// utllinkedlist.h: Source's CUtlLinkedList<T, I> (public/utllinkedlist.h, 2003 tree form) as client.dll compiled it:
// an index-based list over CUtlMemory<ListElem_t> (element, then previous and next index). Only the members the
// game's code shows so far; add the SDK's others as they are needed. Head, Previous, IsInList, Remove, Free and
// Unlink are the 2003 tree's bodies verbatim (out of class; Remove / Free / Unlink without `inline`, as there): the map
// list's next-map step 0x1002bde0 inlines Remove(Head()) in exactly that shape.
//
// Layout (I = unsigned short: 0x1c bytes): node memory +0/+4/+8, head +0xc, tail +0xe, first free +0x10, element
// count +0x12, total elements +0x14, m_pElements +0x18 (kept for the debugger, in release builds too).
// IsValidIndex has the 2003 tree's `|| m_Next == i` clause: the game's out-of-line copy (0x100e1000, the
// CDetailModel list) tests it.
#pragma once

#include "utlmemory.h"

#ifndef Assert
#define Assert( _exp ) ((void)0)
#endif

#define INVALID_LLIST_IDX ((I)~0)

template <class T, class I = unsigned short>
class CUtlLinkedList
{
public:
	typedef T ElemType_t;
	typedef I IndexType_t;

	CUtlLinkedList(int growSize = 0, int initSize = 0);
	~CUtlLinkedList();

	T &Element(I i) { return m_Memory[i].m_Element; }
	T &operator[](I i) { return m_Memory[i].m_Element; }

	static I InvalidIndex() { return (I)~0; }
	bool IsValidIndex(I i) const { return (i < m_TotalElements) && (i >= 0) && ((m_Memory[i].m_Previous != i) || (m_Memory[i].m_Next == i)); }

	int Count() const { return m_ElementCount; }

	// Traversing the list
	I Head() const;
	I Previous(I i) const;

	// Are nodes in the list or valid?
	bool IsInList(I i) const;

	// Removal methods
	void Remove(I elem);
	void RemoveAll();

	// Memory deallocation
	void Free(I elem);

	// Unlink one of the nodes
	void Unlink(I elem);

protected:
	struct ListElem_t
	{
		T m_Element;
		I m_Previous;
		I m_Next;
	};

	void ConstructList();
	ListElem_t &InternalElement(I i) { return m_Memory[i]; }
	ListElem_t const &InternalElement(I i) const { return m_Memory[i]; }
	void ResetDbgInfo() { m_pElements = m_Memory.Base(); }

	CUtlMemory<ListElem_t> m_Memory;
	I m_Head;
	I m_Tail;
	I m_FirstFree;
	I m_ElementCount;	// the number actually in the list
	I m_TotalElements;	// the number allocated
	ListElem_t *m_pElements;
};

template <class T, class I>
inline CUtlLinkedList<T, I>::CUtlLinkedList(int growSize, int initSize)
	: m_Memory(growSize, initSize)
{
	ConstructList();
	ResetDbgInfo();
}

template <class T, class I>
inline CUtlLinkedList<T, I>::~CUtlLinkedList()
{
	RemoveAll();
}

template <class T, class I>
inline void CUtlLinkedList<T, I>::ConstructList()
{
	m_Head = InvalidIndex();
	m_Tail = InvalidIndex();
	m_FirstFree = InvalidIndex();
	m_ElementCount = m_TotalElements = 0;
}

template <class T, class I>
inline void CUtlLinkedList<T, I>::RemoveAll()
{
	if (m_TotalElements == 0)
		return;

	// put everything into the free list
	I prev = InvalidIndex();
	for (int i = (int)m_TotalElements; --i >= 0; )
	{
		// invoke the destructor
		if (IsValidIndex((I)i))
			Destruct(&Element((I)i));

		// next points to the next free list item
		InternalElement((I)i).m_Next = prev;

		// indicates it's in the free list
		InternalElement((I)i).m_Previous = (I)i;
		prev = (I)i;
	}

	// first free points to the first element
	m_FirstFree = 0;

	// clear everything else out
	m_Head = InvalidIndex();
	m_Tail = InvalidIndex();
	m_ElementCount = 0;
}

//-----------------------------------------------------------------------------
// Traversing the list
//-----------------------------------------------------------------------------

template <class T, class I>
inline I  CUtlLinkedList<T,I>::Head() const
{
	return m_Head;
}

template <class T, class I>
inline I  CUtlLinkedList<T,I>::Previous( I i ) const
{
	Assert( IsValidIndex(i) );
	return InternalElement(i).m_Previous;
}

//-----------------------------------------------------------------------------
// Are nodes in the list or valid?
//-----------------------------------------------------------------------------

template <class T, class I>
inline bool CUtlLinkedList<T,I>::IsInList( I i ) const
{
	return (i < m_TotalElements) && (i >= 0) && (Previous(i) != i);
}

template <class T, class I>
void  CUtlLinkedList<T,I>::Free( I elem )
{
	Assert( IsValidIndex(elem) );
	Unlink(elem);

	ListElem_t &internalElem = InternalElement(elem);
	Destruct( &internalElem.m_Element );
	internalElem.m_Next = m_FirstFree;
	m_FirstFree = elem;
}

template <class T, class I>
void  CUtlLinkedList<T,I>::Remove( I elem )
{
	Free( elem );
}

template <class T, class I>
void  CUtlLinkedList<T,I>::Unlink( I elem )
{
	Assert( IsValidIndex(elem) );
	if (IsInList(elem))
	{
		ListElem_t *pBase = m_Memory.Base();
		ListElem_t *pOldElem = &pBase[elem];

		// If we're the first guy, reset the head
		// otherwise, make our previous node's next pointer = our next
		if ( pOldElem->m_Previous != INVALID_LLIST_IDX )
		{
			pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
		}
		else
		{
			m_Head = pOldElem->m_Next;
		}

		// If we're the last guy, reset the tail
		// otherwise, make our next node's prev pointer = our prev
		if ( pOldElem->m_Next != INVALID_LLIST_IDX )
		{
			pBase[pOldElem->m_Next].m_Previous = pOldElem->m_Previous;
		}
		else
		{
			m_Tail = pOldElem->m_Previous;
		}

		// This marks this node as not in the list,
		// but not in the free list either
		pOldElem->m_Previous = pOldElem->m_Next = elem;

		// One less puppy
		--m_ElementCount;
	}
}
