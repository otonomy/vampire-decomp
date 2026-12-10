// CUtlLinkedList240: a CUtlLinkedList<T, unsigned short> whose nodes are 0xf0 bytes (0xec of data, previous, next).
#pragma once
#include "utlmemory.h"

struct CUtlLinkedList240Node
{
	char m_Data[0xec];
	void sub_100d8dc0();
	unsigned short m_Previous;
	unsigned short m_Next;
};

class CUtlLinkedList240
{
public:
	CUtlLinkedList240Node *m_pMemory;	// 0x00
	int m_allocationCount;	// 0x04
	int m_growSize;	// 0x08
	unsigned short m_Head;	// 0x0c
	unsigned short m_Tail;	// 0x0e
	unsigned short m_FirstFree;	// 0x10
	unsigned short m_ElementCount;	// 0x12
	unsigned short m_TotalElements;	// 0x14
	unsigned short m_pad16;
	CUtlLinkedList240Node *m_pElements;	// 0x18 (debug pointer)
#ifdef PCD_INITIALIZERS	// the initializer unit: CClientShadowMgr's m_Shadows is built inline (the SDK's constructor:
				// the memory's, ConstructList, ResetDbgInfo)
	CUtlLinkedList240()
	{
		m_pMemory = 0; m_allocationCount = 0; m_growSize = 0;
		m_Head = InvalidIndex(); m_Tail = InvalidIndex(); m_FirstFree = InvalidIndex();
		m_TotalElements = 0; m_ElementCount = 0;
		m_pElements = 0;
	}
#endif

	static unsigned short InvalidIndex() { return (unsigned short)~0; }
	CUtlLinkedList240Node &InternalElement(unsigned short i) { return m_pMemory[i]; }

	unsigned short sub_100d8c90(bool multilist);
	void sub_100d8b40(unsigned short before, unsigned short elem);	// "CUtlLinkedList::LinkBefore"
	bool IsInList(unsigned short i) const { return i < m_TotalElements && m_pMemory[i].m_Previous != i; }	// "CUtlLinkedList::AllocInternal"
	void Unlink(unsigned short elem)
	{
		if (IsInList(elem))
		{
			CUtlLinkedList240Node *pBase = m_pMemory;
			CUtlLinkedList240Node *pOld = &pBase[elem];
			if (pOld->m_Previous != 0xffff)
				pBase[pOld->m_Previous].m_Next = pOld->m_Next;
			else
				m_Head = pOld->m_Next;
			if (pOld->m_Next != 0xffff)
				pBase[pOld->m_Next].m_Previous = pOld->m_Previous;
			else
				m_Tail = pOld->m_Previous;
			pOld->m_Next = elem;
			pOld->m_Previous = elem;
			--m_ElementCount;
		}
	}
	bool IsValidIndex(unsigned short i) const { return (i < m_TotalElements) && (i >= 0) && ((m_pMemory[i].m_Previous != i) || (m_pMemory[i].m_Next == i)); }
	static void Destruct(void *) {}
	void RemoveAll()
	{
		if (m_TotalElements == 0)
			return;
		unsigned short prev = InvalidIndex();
		for (int i = (int)m_TotalElements; --i >= 0; )
		{
			if (IsValidIndex((unsigned short)i))
				Destruct(&InternalElement((unsigned short)i));
			InternalElement((unsigned short)i).m_Next = prev;
			InternalElement((unsigned short)i).m_Previous = (unsigned short)i;
			prev = (unsigned short)i;
		}
		m_FirstFree = 0;
		m_Head = InvalidIndex();
		m_Tail = InvalidIndex();
		m_ElementCount = 0;
	}
	bool sub_100d88c0(unsigned short i);	// IsValidIndex, out of line (0x100d88c0)
	// the SDK's ~CUtlLinkedList: RemoveAll (IsValidIndex out of line here), then the memory's Purge
	~CUtlLinkedList240()
	{
		if (m_TotalElements != 0)
		{
			unsigned short prev = InvalidIndex();
			for (int i = (int)m_TotalElements; --i >= 0; )
			{
				if (sub_100d88c0((unsigned short)i))
					Destruct(&InternalElement((unsigned short)i));
				InternalElement((unsigned short)i).m_Next = prev;
				InternalElement((unsigned short)i).m_Previous = (unsigned short)i;
				prev = (unsigned short)i;
			}
			m_FirstFree = 0;
			m_Head = InvalidIndex();
			m_Tail = InvalidIndex();
			m_ElementCount = 0;
		}
		if (m_growSize != -1)
		{
			if (m_pMemory)
			{
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_allocationCount = 0;
		}
	}
	void Remove(unsigned short elem)
	{
		Unlink(elem);
		m_pMemory[elem].m_Next = m_FirstFree;
		m_FirstFree = elem;
	}
};
