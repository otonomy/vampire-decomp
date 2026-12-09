// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 22 blocks
#include "client.h"

// FUNCTION: 0x100d09c0 size=0x7f
#include "CClientEntityList.h"
// TARGET: ??0CClientEntityList@@QAE@XZ
CClientEntityList::CClientEntityList()
{
	m_i18048 = -1;
	m_i18044 = 0;
	sub_100d0b40();
}
// END FUNCTION

// FUNCTION: 0x100d0a40 size=0x2c
#include "CEntListView.h"
// TARGET: CEntListView::sub_100d0a40
void *CEntListView::sub_100d0a40(unsigned int hHandle)
{
	if (hHandle != 0xFFFFFFFF) {
		CBaseEntityListEntry *e = (CBaseEntityListEntry *)((char *)this - 0x18038) + (hHandle & 0x1fff);
		if (e->m_SerialNumber == (int)(hHandle >> 13))
			return e->m_pEntity;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100d0a70 size=0x1e
#include "CClientEntityList.h"

void *CClientEntityList::vfunc2(char flags)
{
	this->~CClientEntityList();
	if (flags & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x100d0a90 size=0xaa
#include "CClientEntityList.h"
extern void (*g_101e30fc)(void *);
struct TailNode { unsigned short a; unsigned short b; unsigned short prev; unsigned short next; };
// TARGET: ??1CClientEntityList@@QAE@XZ
CClientEntityList::~CClientEntityList()
{
	sub_100d0b40();
	unsigned short n = m_tail.h;
	if (n != 0) {
		unsigned short nx = 0xffff;
		for (int k = n - 1; k >= 0; k--) {
			unsigned short i = k;
			TailNode *base = (TailNode *)m_tail.a;
			base[i].next = nx;
			TailNode *q = (TailNode *)m_tail.a;
			q[i].prev = k;
			nx = k;
		}
		m_tail.f = 0; m_tail.d = 0xffff; m_tail.e = 0xffff; m_tail.g = 0;
	}
	if (m_tail.c != -1) {
		if (m_tail.a) { g_101e30fc((void *)m_tail.a); m_tail.a = 0; }
		m_tail.b = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100d0b40 size=0xf2
#include "CClientEntityList.h"
#include "CBaseHandle.h"

struct CListNode2
{
    unsigned short m_Element;
    unsigned short m_Previous;
    unsigned short m_Next;
};

struct IVListA
{
    virtual void *v0();
    virtual void *v1(CBaseHandle);
    virtual void *v2();
    virtual void *v3();
};

struct IVListB
{
    virtual void *v0();
    virtual void *v1();
    virtual void *v2();
    virtual void *v3();
};

struct CVList2
{
    void *sub_100d0e20(CBaseHandle);
    void sub_100e2480(CBaseHandle);
};

// TARGET: CClientEntityList::sub_100d0b40
void CClientEntityList::sub_100d0b40()
{
    CBaseHandle handle;
    unsigned short h = m_Live.m_Head;
    if (h == 0xffff)
        goto end;

    {
        unsigned int elem = ((CListNode2 *)m_Live.m_pMemory)[h].m_Element;
        handle.m_Index = ((unsigned int)m_EntPtrArray[elem].m_SerialNumber << 13) | elem;
        if (handle.m_Index == 0xffffffff)
            goto end;
    }

    {
        IVListA *pList = (IVListA *)((char *)this + 0x1803c);
        do
        {
            int next;
            unsigned int idx = (handle.m_Index & 0x1fff) + 1;
            int e2 = *(unsigned short *)((char *)this + idx * 12);
            int nx = ((CListNode2 *)m_Live.m_pMemory)[e2].m_Next;
            if (nx == 0xffff)
                next = -1;
            else
            {
                unsigned int elem2 = ((CListNode2 *)m_Live.m_pMemory)[(unsigned short)nx].m_Element;
                next = (int)(((unsigned int)m_EntPtrArray[elem2].m_SerialNumber << 13) | elem2);
            }

            void *p = pList->v1(handle);
            if (p)
                ((IVListB *)p)->v1();
            else
            {
                void *q = ((CVList2 *)this)->sub_100d0e20(handle);
                if (q)
                    ((IVListB *)q)->v3();
            }
            ((CVList2 *)this)->sub_100e2480(handle);
            handle.m_Index = (unsigned int)next;
        } while (handle.m_Index != 0xffffffff);
    }

end:
    m_i18048 = -1;
    m_i18040 = 0;
    m_i18044 = 0;
}
// END FUNCTION

// FUNCTION: 0x100d0c40 size=0xb
struct SEntry { int a; int b; };
struct CView { int m0, m4, m8, mC; SEntry e[1]; int sub_100d0c40(int i); };
// TARGET: ?sub_100d0c40@CView@@QAEHH@Z
int CView::sub_100d0c40(int i) { return e[i].a; }
// END FUNCTION

// FUNCTION: 0x100d0c50 size=0x23
struct Ent_100d0c50
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual int v5();
};
struct Entry_100d0c50 { Ent_100d0c50 *m_pEnt; int m_a; int m_b; };
struct List_100d0c50
{
	int sub_100d0c50(int i);
};
// TARGET: List_100d0c50::sub_100d0c50
int List_100d0c50::sub_100d0c50(int i)
{
	if (i >= 0)
	{
		Ent_100d0c50 *e = ((Entry_100d0c50 *)((char *)this - 0x18038))[i].m_pEnt;
		if (e)
			return e->v5();
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100d0c80 size=0x4
struct CUnknown100d0c80 { int sub_100d0c80(); };
int CUnknown100d0c80::sub_100d0c80()
{
    return *(int *)((char *)this + 4);
}
// END FUNCTION

// FUNCTION: 0x100d0c90 size=0xa
struct CUnknown100d0c90 { int sub_100d0c90(int); };
int CUnknown100d0c90::sub_100d0c90(int a0)
{
    *(int *)((char *)this + 8) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100d0ca0 size=0x4
struct CUnknown100d0ca0 { int sub_100d0ca0(); };
int CUnknown100d0ca0::sub_100d0ca0()
{
    return *(int *)((char *)this + 8);
}
// END FUNCTION

// FUNCTION: 0x100d0cb0 size=0x4
struct CUnknown100d0cb0 { int sub_100d0cb0(); };
int CUnknown100d0cb0::sub_100d0cb0()
{
    return *(int *)((char *)this + 0xc);
}
// END FUNCTION

// FUNCTION: 0x100d0cc0 size=0x2e
#include "CClientEntityList.h"
void CClientEntityList::sub_100d0cc0()
{
	int i = 0x7ff;
	m_i18048 = -1;
	do {
		if (i < 0)
			continue;
		if (m_EntPtrArray[i].m_pEntity != 0) {
			m_i18048 = i;
			return;
		}
	} while (--i >= 0);
}
// END FUNCTION

// FUNCTION: 0x100d0cf0 size=0x20
#include "CClientEntityList.h"
#include "IClientUnknown.h"

C_BaseEntity *CClientEntityList::sub_100d0cf0(int entnum)
{
	if (entnum >= 0)
	{
		if (IClientUnknown *pEnt = (IClientUnknown *)m_EntPtrArray[entnum].m_pEntity)
			return pEnt->GetBaseEntity();
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100d0d10 size=0x20
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual int f2(); };
}
struct CUnknown100d0d10 { int sub_100d0d10(int); };
int CUnknown100d0d10::sub_100d0d10(int a0)
{
    if (a0 >= 0) {
        if ((*(int *)((char *)this + (a0 * 3) * 4 + 4)) != 0) {
            return ((lifted::V *)(*(int *)((char *)this + (a0 * 3) * 4 + 4)))->f2();
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100d0d30 size=0x21
#include "CBaseHandle.h"
struct Ent_100d0d30
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual int v3();
};
struct List_100d0d30
{
	virtual void v0(); virtual void v1();
	virtual Ent_100d0d30 *v2(CBaseHandle h);
	int sub_100d0d30(CBaseHandle h);
};
// TARGET: List_100d0d30::sub_100d0d30
int List_100d0d30::sub_100d0d30(CBaseHandle h)
{
	Ent_100d0d30 *p = v2(h);
	if (p)
		return p->v3();
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100d0d60 size=0x21
#include "CBaseHandle.h"
struct Ent_100d0d60
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual int v5();
};
struct List_100d0d60
{
	virtual void v0(); virtual void v1();
	virtual Ent_100d0d60 *v2(CBaseHandle h);
	int sub_100d0d60(CBaseHandle h);
};
// TARGET: List_100d0d60::sub_100d0d60
int List_100d0d60::sub_100d0d60(CBaseHandle h)
{
	Ent_100d0d60 *p = v2(h);
	if (p)
		return p->v5();
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100d0d90 size=0x27
#include "CClientEntityList.h"
struct N100d0d90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int v4(); };
struct IV100d0d90 { virtual void v0(); virtual void v1(); virtual N100d0d90 *v2(CBaseHandle h); };
int CClientEntityList::sub_100d0d90(CBaseHandle h)
{
	N100d0d90 *p = ((IV100d0d90 *)((char *)this + 0x1803c))->v2(h);
	if (p)
		return p->v4();
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100d0dc0 size=0x27
#include "CClientEntityList.h"
struct N100d0dc0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual C_BaseEntity *v6(); };
struct IV100d0dc0 { virtual void v0(); virtual void v1(); virtual N100d0dc0 *v2(CBaseHandle h); };
C_BaseEntity *CClientEntityList::sub_100d0dc0(CBaseHandle h)
{
	N100d0dc0 *p = ((IV100d0dc0 *)((char *)this + 0x1803c))->v2(h);
	if (p)
		return p->v6();
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100d0df0 size=0x27
#include "CClientEntityList.h"
struct IRes { virtual int v0(); virtual int v1(); virtual int v2(); };
struct IMgr { virtual int v0(); virtual int v1(); virtual IRes *v2(CBaseHandle h); };
struct VList { char pad[0x1803c]; IMgr m_mgr; int sub_100d0df0(CBaseHandle h); };
// TARGET: ?sub_100d0df0@VList@@QAEHVCBaseHandle@@@Z
int VList::sub_100d0df0(CBaseHandle h) { IRes *p = m_mgr.v2(h); if (p) return p->v2(); return 0; }
// END FUNCTION

// FUNCTION: 0x100d0e20 size=0x27
#include "CClientEntityList.h"
struct IRes { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); };
struct IMgr { virtual int v0(); virtual int v1(); virtual IRes *v2(CBaseHandle h); };
struct VList { char pad[0x1803c]; IMgr m_mgr; int sub_100d0e20(CBaseHandle h); };
// TARGET: ?sub_100d0e20@VList@@QAEHVCBaseHandle@@@Z
int VList::sub_100d0e20(CBaseHandle h) { IRes *p = m_mgr.v2(h); if (p) return p->v7(); return 0; }
// END FUNCTION

// FUNCTION: 0x100d0e50 size=0x152
#include "CClientEntityList.h"
#include "CUtlLinkedList8.h"

extern "C" __declspec(dllimport) void Error(const char *, ...);
void sub_100d1220(void *pMemory, void *const *src);	// CopyConstruct

struct IClientUnknown100d0e50
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void *GetClientNetworkable();
	virtual void v4(); virtual void v5();
	virtual void *GetBaseEntity();
};

struct EntityCacheInfo100d0e50
{
	void *m_pNetworkable;
	unsigned short m_BaseEntitiesIndex;
};

static inline unsigned short AllocInternal100d0e50(CUtlLinkedList8 &list)
{
	unsigned short elem;
	if (list.m_FirstFree == list.InvalidIndex())
	{
		if ((int)list.m_NumAlloced == list.m_allocationCount)
			list.sub_100d1240(1);
		elem = list.m_NumAlloced;
		++list.m_NumAlloced;
		if (elem == list.InvalidIndex())
			Error("CUtlLinkedList overflow!\n");
	}
	else
	{
		elem = list.m_FirstFree;
		list.m_FirstFree = list.InternalElement(list.m_FirstFree).m_Next;
	}
	list.InternalElement(elem).m_Next = list.InternalElement(elem).m_Previous = elem;
	list.ResetDbgInfo();
	return elem;
}

static inline void LinkBefore100d0e50(CUtlLinkedList8 &list, unsigned short before, unsigned short elem)
{
	list.sub_100d1190(elem);
	CUtlLinkedList8Node &newElem = list.InternalElement(elem);
	newElem.m_Next = before;
	if (before == list.InvalidIndex())
	{
		newElem.m_Previous = list.m_Tail;
		list.m_Tail = elem;
	}
	else
	{
		newElem.m_Previous = list.InternalElement(before).m_Previous;
		list.InternalElement(before).m_Previous = elem;
	}
	if (newElem.m_Previous == list.InvalidIndex())
		list.m_Head = elem;
	else
		list.InternalElement(newElem.m_Previous).m_Next = elem;
	++list.m_ElementCount;
}

static inline unsigned short AddToTail100d0e50(CUtlLinkedList8 &list, void *const &src)
{
	unsigned short newNode = AllocInternal100d0e50(list);
	LinkBefore100d0e50(list, list.InvalidIndex(), newNode);
	sub_100d1220(&list.InternalElement(newNode), &src);
	return newNode;
}

// TARGET: CClientEntityList::vfunc0
void CClientEntityList::vfunc0(int pEnt, int handle)
{
	int entnum = handle & 0x1fff;
	EntityCacheInfo100d0e50 *pCache = &((EntityCacheInfo100d0e50 *)((char *)this + 0x1804c))[entnum];

	if (entnum >= 0 && entnum < 0x800)
	{
		m_i18040++;
		if (entnum > m_i18048)
			m_i18048 = entnum;
		pCache->m_pNetworkable = ((IClientUnknown100d0e50 *)pEnt)->GetClientNetworkable();
	}

	IClientUnknown100d0e50 *pUnknown = (IClientUnknown100d0e50 *)pEnt;
	void *pBaseEntity = pUnknown->GetBaseEntity();
	if (pBaseEntity)
		pCache->m_BaseEntitiesIndex = AddToTail100d0e50(*(CUtlLinkedList8 *)&m_tail, pBaseEntity);
	else
		pCache->m_BaseEntitiesIndex = CUtlLinkedList8::InvalidIndex();
}
// END FUNCTION

// FUNCTION: 0x100d0fb0 size=0x111
#include "CClientEntityList.h"
#include "CUtlLinkedList8.h"

struct EntityCacheInfo100d0fb0
{
	void *m_pNetworkable;
	unsigned short m_BaseEntitiesIndex;
};

void CClientEntityList::sub_100d0cc0()
{
	m_i18048 = -1;
	for (int i = 0x7ff; i >= 0; i--)
	{
		if (m_EntPtrArray[i].m_pEntity != 0)
		{
			m_i18048 = i;
			break;
		}
	}
}

// TARGET: CClientEntityList::vfunc1
void CClientEntityList::vfunc1(int pEnt, int handle)
{
	int entnum = handle & 0x1fff;
	EntityCacheInfo100d0fb0 *pCache = &((EntityCacheInfo100d0fb0 *)((char *)this + 0x1804c))[entnum];

	if (entnum >= 0 && entnum < 0x800)
	{
		pCache->m_pNetworkable = 0;
		m_i18040--;
		if (entnum >= m_i18048)
			sub_100d0cc0();
	}

	CUtlLinkedList8 &baseEntities = *(CUtlLinkedList8 *)&m_tail;
	if (pCache->m_BaseEntitiesIndex != baseEntities.InvalidIndex())
		baseEntities.Remove(pCache->m_BaseEntitiesIndex);

	pCache->m_BaseEntitiesIndex = baseEntities.InvalidIndex();
}
// END FUNCTION
