// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 9 blocks
#include "client.h"

// FUNCTION: 0x100e2070 size=0x17f
#include "utlvector.h"
#include "CBaseEntityList.h"

struct S100fa600 { void sub_100e2970(int num); };
struct S100fa3a0 { void sub_100e27a0(unsigned short node); };
extern "C" void *__cdecl memset(void *, int, unsigned int);
void __cdecl sub_100e2950(CBaseEntityListNode *pNode, unsigned short *pValue);
extern void (__cdecl *g_101e310c)(const char *);

struct LLOps : CBaseEntityListLL
{
	unsigned short AllocInternal()
	{
		unsigned short elem;
		if (m_FirstFree == 0xffff) {
			if (m_NumAlloced == m_allocationCount)
				((S100fa600 *)this)->sub_100e2970(1);
			elem = m_NumAlloced++;
			if (elem == 0xffff)
				g_101e310c("CUtlLinkedList overflow!\n");
		} else {
			elem = m_FirstFree;
			m_FirstFree = m_pMemory[m_FirstFree].m_Next;
		}
		m_pMemory[elem].m_Previous = elem;
		m_pMemory[elem].m_Next = elem;
		m_pElements = m_pMemory;
		return elem;
	}
	void LinkToTail(unsigned short node)
	{
		((S100fa3a0 *)this)->sub_100e27a0(node);
		CBaseEntityListNode &n = m_pMemory[node];
		n.m_Next = 0xffff;
		n.m_Previous = m_Tail;
		m_Tail = node;
		if (n.m_Previous == 0xffff)
			m_Head = node;
		else
			m_pMemory[n.m_Previous].m_Next = node;
		m_ElementCount++;
	}
	unsigned short AddToTail(unsigned short &src)
	{
		unsigned short node = AllocInternal();
		LinkToTail(node);
		sub_100e2950(&m_pMemory[node], &src);
		return node;
	}
};

CBaseEntityList::CBaseEntityList()
{
	for (unsigned short i = 0x800; i < 0x2000; i++)
		((LLOps *)&m_Second)->AddToTail(i);
	memset(m_EntPtrArray, 0, sizeof(m_EntPtrArray));
}
// END FUNCTION

// FUNCTION: 0x100e21f0 size=0x144
#include "utlrbtree.h"
#include "CBaseEntityList.h"

extern void *vt_10234ad4[];
extern void (*g_101e30fc)(void *);

inline void ListRemoveAll(CBaseEntityListLL *p)
{
    if (p->m_NumAlloced) {
        unsigned short prev = CBaseEntityListLL::InvalidIndex();
        for (int i = (int)p->m_NumAlloced; --i >= 0; ) {
            p->InternalElement(i).m_Next = prev;
            p->InternalElement(i).m_Previous = i;
            prev = i;
        }
        p->m_FirstFree = 0;
        p->m_Head = CBaseEntityListLL::InvalidIndex();
        p->m_Tail = CBaseEntityListLL::InvalidIndex();
        p->m_ElementCount = 0;
    }
}

inline void ListPurge(CBaseEntityListLL *p)
{
    if (p->m_growSize != -1) {
        if (p->m_pMemory) {
            g_101e30fc(p->m_pMemory);
            p->m_pMemory = 0;
        }
        p->m_allocationCount = 0;
    }
}

void CBaseEntityList::sub_100e21f0()
{
    unsigned short i = m_Live.m_Head;
    *(void **)this = vt_10234ad4;
    while (i != CBaseEntityListLL::InvalidIndex()) {
        unsigned short element = m_Live.InternalElement(i).m_Element;
        unsigned short next = m_Live.InternalElement(i).m_Next;
        sub_100e2590(element);
        i = next;
    }
    {
        CBaseEntityListLL *pSecond = &m_Second;
        ListRemoveAll(pSecond);
        ListPurge(pSecond);
    }
    {
        CBaseEntityListLL *pLive = &m_Live;
        ListRemoveAll(pLive);
        ListPurge(pLive);
    }
}
// END FUNCTION

// FUNCTION: 0x100e2340 size=0x20
namespace lifted {
struct C100e24a0 { int sub_100e24a0(int, int, int, int); };
}
struct CUnknown100e2340 { int sub_100e2340(int, int, int, int); };
int CUnknown100e2340::sub_100e2340(int a0, int a1, int a2, int a3)
{
    ((lifted::C100e24a0 *)this)->sub_100e24a0(a0, a1, a2, a3);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100e2360 size=0x112
#include "CBaseEntityList.h"
#include "CUtlLinkedList6.h"
#include "CBaseHandle.h"

extern void (__cdecl *g_101e310c)(const char *, ...);	// tier0 Error

struct IHandleEnt_100e24a0;

struct CEntityListNonNet_100e2360 : CBaseEntityList
{
	CBaseHandle sub_100e24a0(IHandleEnt_100e24a0 *pEnt, int iSlot, int iForcedSerialNum);	// AddEntityAtSlot
	CBaseHandle sub_100e2360(IHandleEnt_100e24a0 *pEnt);	// AddNonNetworkableEntity
};

// TARGET: CEntityListNonNet_100e2360::sub_100e2360
CBaseHandle CEntityListNonNet_100e2360::sub_100e2360(IHandleEnt_100e24a0 *pEnt)
{
	// Find a slot for it.
	if (((CUtlLinkedList6 *)&m_Second)->Count() == 0)
		g_101e310c("CBaseEntityList::AddNonNetworkableEntity: no free slots!");

	// Move from the free list into the allocated list.
	unsigned short iSlot = ((CUtlLinkedList6 *)&m_Second)->Element(((CUtlLinkedList6 *)&m_Second)->Head());
	((CUtlLinkedList6 *)&m_Second)->Remove(((CUtlLinkedList6 *)&m_Second)->Head());

	return sub_100e24a0(pEnt, iSlot, -1);
}
// END FUNCTION

// FUNCTION: 0x100e2480 size=0x12
#include "CBaseEntityList.h"
void __fastcall sub_100e2480(CBaseEntityList *self, int edx, int i)
{
	self->sub_100e2590(i & 0x1fff);
}
// END FUNCTION

// FUNCTION: 0x100e24a0 size=0xe2
#include "CBaseEntityList.h"
#include "CUtlLinkedList6.h"
#include "CBaseHandle.h"

extern void __cdecl sub_100e2950(CUtlLinkedList6Node *pNode, const unsigned short *pValue);

struct IHandleEnt_100e24a0
{
	virtual void SetRefEHandle(const CBaseHandle &handle);
};

struct IEntityListCb_100e24a0
{
	virtual void OnAddEntity(IHandleEnt_100e24a0 *pEnt, CBaseHandle handle);
};

struct LL6Add_100e24a0 : CUtlLinkedList6
{
	void LinkToTail(unsigned short elem)
	{
		sub_100e27a0(elem);
		CUtlLinkedList6Node &newElem = InternalElement(elem);
		newElem.m_Next = InvalidIndex();
		newElem.m_Previous = m_Tail;
		m_Tail = elem;
		if (newElem.m_Previous == InvalidIndex())
			m_Head = elem;
		else
			InternalElement(newElem.m_Previous).m_Next = elem;
		++m_ElementCount;
	}

	unsigned short AddToTail(const unsigned short &src)
	{
		unsigned short elem = sub_100e2840(false);
		LinkToTail(elem);
		sub_100e2950(&InternalElement(elem), &src);
		return elem;
	}
};

struct CEntityListAdd_100e24a0 : CBaseEntityList
{
	CBaseHandle sub_100e24a0(IHandleEnt_100e24a0 *pEnt, int iSlot, int iForcedSerialNum);
};

// TARGET: CEntityListAdd_100e24a0::sub_100e24a0
CBaseHandle CEntityListAdd_100e24a0::sub_100e24a0(IHandleEnt_100e24a0 *pEnt, int iSlot, int iForcedSerialNum)
{
	CBaseEntityListEntry *pSlot = &m_EntPtrArray[iSlot];
	pSlot->m_pEntity = pEnt;

	if (iForcedSerialNum != -1)
	{
		pSlot->m_SerialNumber = iForcedSerialNum;
	}

	unsigned short idx = (unsigned short)iSlot;
	*(unsigned short *)&pSlot->m_pad = ((LL6Add_100e24a0 *)&m_Live)->AddToTail(idx);

	CBaseHandle retVal(iSlot, pSlot->m_SerialNumber);
	pEnt->SetRefEHandle(retVal);
	((IEntityListCb_100e24a0 *)this)->OnAddEntity(pEnt, retVal);

	return retVal;
}
// END FUNCTION

// FUNCTION: 0x100e2590 size=0x1ec
#include "utlrbtree.h"
#include "utlvector.h"
#include "CBaseEntityList.h"
#include "CUtlLinkedList6.h"
#include "CBaseHandle.h"
struct S100fa600 { void sub_100e2970(int n); };
struct EntView { virtual void v0(int *p); };
struct ListView { virtual void v0(int, int); virtual void v1(void *pEnt, CBaseHandle h); };
extern void (__cdecl *g_101e310c)(const char *, ...);
struct LL6 : CUtlLinkedList6 {
	CUtlLinkedList6Node &InternalElement(unsigned short i) { return m_pMemory[i]; }
	CUtlLinkedList6Node &InternalElementW(unsigned short i) { return *(CUtlLinkedList6Node *)((char *)m_pMemory + i * sizeof(CUtlLinkedList6Node)); }
	unsigned short Alloc()
	{
		unsigned short elem;
		if (m_FirstFree == InvalidIndex()) {
			if (m_TotalElements == m_allocationCount)
				((S100fa600 *)this)->sub_100e2970(1);
			elem = m_TotalElements;
			++m_TotalElements;
			if (elem == InvalidIndex())
				g_101e310c("CUtlLinkedList overflow!\n");
		} else {
			elem = m_FirstFree;
			m_FirstFree = InternalElement(m_FirstFree).m_Next;
		}
		InternalElementW(elem).m_Next = InternalElementW(elem).m_Previous = elem;
		m_pElements = m_pMemory;
		return elem;
	}
	void LinkToTail(unsigned short elem)
	{
		sub_100e27a0(elem);
		CUtlLinkedList6Node &newElem = InternalElement(elem);
		newElem.m_Next = InvalidIndex();
		newElem.m_Previous = m_Tail;
		m_Tail = elem;
		if (newElem.m_Previous == InvalidIndex())
			m_Head = elem;
		else
			InternalElement(newElem.m_Previous).m_Next = elem;
		++m_ElementCount;
	}
};
void CBaseEntityList::sub_100e2590(unsigned int element)
{
	CBaseEntityListEntry *pEntry = &*(m_EntPtrArray + (int)element);
	if (!(pEntry->m_pEntity)) return; int hTmp = -1;
		((EntView *)pEntry->m_pEntity)->v0(&hTmp);
		int t0; int t1 = pEntry->m_SerialNumber; t0 = t1; ((ListView *)this)->v1(pEntry->m_pEntity, CBaseHandle(element, t0));
		pEntry->m_SerialNumber = pEntry->m_SerialNumber + 1;
		pEntry->m_pEntity = 0;
		((CUtlLinkedList6 *)&m_Live)->Remove(*(unsigned short *)&pEntry->m_pad);
		if ((int)element >= 0x800) {
			unsigned short newElem;
			LL6 *l = (LL6 *)&m_Second; newElem = l->Alloc();
			l->LinkToTail(newElem);
			unsigned short *pe = &l->Element(newElem);
			if (pe)
				*pe = (unsigned short)element;
		}
}
// END FUNCTION

// FUNCTION: 0x100e2780 size=0x3
#include "CBaseEntityList.h"
void CBaseEntityList::vfunc0(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x100e2790 size=0x3
#include "CBaseEntityList.h"
void CBaseEntityList::vfunc1(int a0, int a1)
{
}
// END FUNCTION
