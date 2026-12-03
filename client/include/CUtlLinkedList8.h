// CUtlLinkedList8: a CUtlLinkedList<T, unsigned short> whose nodes are 8 bytes (4 bytes of data, previous, next).
#pragma once

extern "C" void *(__cdecl *_imp__Plat_Alloc)(unsigned int);

struct CUtlLinkedList8Node
{
	int m_Data;
	unsigned short m_Previous;
	unsigned short m_Next;
};

class CUtlLinkedList8
{
public:
	CUtlLinkedList8Node *m_pMemory;	// 0x00
	int m_allocationCount;	// 0x04
	int m_growSize;	// 0x08
	unsigned short m_Head;	// 0x0c
	unsigned short m_Tail;	// 0x0e
	unsigned short m_FirstFree;	// 0x10
	unsigned short m_ElementCount;	// 0x12
	unsigned short m_NumAlloced;	// 0x14
	short m_pad16;
	void *m_pElements;	// 0x18

	CUtlLinkedList8(int growSize = 0, int initSize = 0)	// the SDK's CUtlLinkedList(growSize, initSize)
		: m_pMemory(0), m_allocationCount(initSize), m_growSize(growSize)
	{
		if (m_allocationCount)
			m_pMemory = (CUtlLinkedList8Node *)_imp__Plat_Alloc(m_allocationCount * sizeof(CUtlLinkedList8Node));
		m_Head = InvalidIndex();
		m_Tail = InvalidIndex();
		m_FirstFree = InvalidIndex();
		m_ElementCount = m_NumAlloced = 0;
		ResetDbgInfo();
	}
	bool IsInList(unsigned short i) const { return i < m_NumAlloced && m_pMemory[i].m_Previous != i; }
	CUtlLinkedList8Node &InternalElement(unsigned short i) { return m_pMemory[i]; }
	static unsigned short InvalidIndex() { return (unsigned short)~0; }
	void ResetDbgInfo() { m_pElements = m_pMemory; }
	void Unlink(unsigned short elem)
	{
		if (IsInList(elem)) {
			CUtlLinkedList8Node *pBase = m_pMemory;
			CUtlLinkedList8Node *pOldElem = &pBase[elem];
			if (pOldElem->m_Previous != InvalidIndex())
				pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
			else
				m_Head = pOldElem->m_Next;
			if (pOldElem->m_Next != InvalidIndex())
				pBase[pOldElem->m_Next].m_Previous = pOldElem->m_Previous;
			else
				m_Tail = pOldElem->m_Previous;
			pOldElem->m_Previous = pOldElem->m_Next = elem;
			--m_ElementCount;
		}
	}
	void Free(unsigned short elem)
	{
		Unlink(elem);
		CUtlLinkedList8Node &internalElem = InternalElement(elem);
		internalElem.m_Next = m_FirstFree;
		m_FirstFree = elem;
	}
	void Remove(unsigned short elem) { Free(elem); }

	void sub_100d3500();
	void sub_100d1240(int num);	// m_Memory.Grow(num)
	void sub_10117d70(int);
	void sub_10117c30(int n);
	unsigned short sub_100d3b10(bool multilist);

	void sub_1002c080(unsigned short elem);	// "CUtlLinkedList::Unlink"
	void sub_100d1190(unsigned short elem);
	void sub_100d3a80(unsigned short elem);
	void sub_100efee0(unsigned short elem);
	void sub_10117ba0(unsigned short elem);
	void sub_10117c70(unsigned short elem);
};
