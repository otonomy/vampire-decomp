// CUtlLinkedList16: a CUtlLinkedList<T, unsigned short> whose nodes are 16 bytes (12-byte element, previous, next; short indices).
#pragma once

struct CUtlLinkedList16Node
{
	int m_Data[3];
	unsigned short m_Previous;	// 0x0c
	unsigned short m_Next;	// 0x0e
};

class CUtlLinkedList16
{
public:
	static unsigned short InvalidIndex() { return (unsigned short)~0; }
	bool IsInList(unsigned short i) const
	{
		return i < m_NumAlloced && ((CUtlLinkedList16Node *)m_pMemory)[i].m_Previous != i;
	}
	CUtlLinkedList16Node &InternalElement(unsigned short i) { return ((CUtlLinkedList16Node *)m_pMemory)[i]; }
	void Unlink(unsigned short elem)
	{
		if (IsInList(elem)) {
			CUtlLinkedList16Node *pBase = (CUtlLinkedList16Node *)m_pMemory;
			CUtlLinkedList16Node *pOldElem = &pBase[elem];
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
	void sub_100d04a0(unsigned short before, unsigned short elem);	// LinkBefore
	void sub_100ccaa0(unsigned short elem);	// Unlink, out of line
	void *m_pMemory;	// 0x00
	int m_allocationCount;	// 0x04
	int m_growSize;	// 0x08
	unsigned short m_Head;	// 0x0c
	unsigned short m_Tail;	// 0x0e
	unsigned short m_FirstFree;	// 0x10
	unsigned short m_ElementCount;	// 0x12
	unsigned short m_NumAlloced;	// 0x14
	void *m_pElements;	// 0x18

	CUtlLinkedList16()
	{
		m_pMemory = 0;
		m_allocationCount = 0;
		m_growSize = 0;
		m_Head = 0xffff;
		m_Tail = 0xffff;
		m_FirstFree = 0xffff;
		m_NumAlloced = 0;
		m_ElementCount = 0;
		m_pElements = 0;
	}
};
