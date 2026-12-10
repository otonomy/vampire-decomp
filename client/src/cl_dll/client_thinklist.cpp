// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 13 blocks
#include "client.h"

// FUNCTION: 0x100cfd10 size=0x66
#define CCLIENTTHINKLIST_DATA
#include "CClientThinkList.h"

extern void sub_100d0480();

CClientThinkList::CClientThinkList()
{
	int &lf = *(int *)&m_unk20.m_LessFunc;
	if (lf == 0)
		lf = (int)sub_100d0480;
}
// END FUNCTION

// FUNCTION: 0x100cfd80 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc2()
{
}
// END FUNCTION

// FUNCTION: 0x100cfd90 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc3()
{
}
// END FUNCTION

// FUNCTION: 0x100cfda0 size=0x1e
#include "CClientThinkList.h"

class CClientThinkList_100cfdc0
{
public:
	void sub_100cfdc0();
};

void *CClientThinkList::vfunc8(char flags)
{
	((CClientThinkList_100cfdc0 *)this)->sub_100cfdc0();
	if (flags & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x100cfdc0 size=0xd6
#include "IGameSystem.h"
#include "utlrbtree.h"

extern void *vt_1023442c;

struct ThinkEntry_100cfdc0
{
	int a, b, c;
};

template <class T, class I>
class CUtlLinkedList_100cfdc0
{
public:
	struct ListElem_t
	{
		T m_Element;
		I m_Previous;
		I m_Next;
	};

	static I InvalidIndex() { return (I)~0; }

	void RemoveAll()
	{
		if (m_NumAlloced == 0)
			return;

		I prev = InvalidIndex();
		for (int i = (int)m_NumAlloced; --i >= 0; )
		{
			m_Memory[(I)i].m_Next = prev;
			m_Memory[(I)i].m_Previous = (I)i;
			prev = (I)i;
		}

		m_Head = InvalidIndex();
		m_Tail = InvalidIndex();
		m_FirstFree = 0;
		m_ElementCount = 0;
	}

	CUtlMemory<ListElem_t> m_Memory;
	I m_Head;
	I m_Tail;
	I m_FirstFree;
	I m_ElementCount;
	I m_NumAlloced;
	ListElem_t *m_pElements;
};

struct LocalVec_100cfdc0
{
	void *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	int m_Size;
	void *m_pElements;

	__forceinline void Destroy()
	{
		m_Size = 0;
		if (m_nGrowSize != -1) {
			if (m_pMemory) {
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_nAllocationCount = 0;
		}
		m_pElements = m_pMemory;
		if (m_nGrowSize != -1) {
			if (m_pMemory) {
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_nAllocationCount = 0;
		}
	}
};

struct CClientThinkList_100cfdc0
{
	void **m_vtable;
	CUtlLinkedList_100cfdc0<ThinkEntry_100cfdc0, unsigned short> m_list;
	CUtlRBTree<int, int> m_tree;
	LocalVec_100cfdc0 m_vec;

	void sub_100cfdc0();
};

void CClientThinkList_100cfdc0::sub_100cfdc0()
{
	*(void ***)this = &vt_1023442c;
	m_vec.Destroy();
	m_tree.m_Elements.Purge();
	m_list.RemoveAll();
	m_list.m_Memory.Purge();
	((IGameSystem *)this)->sub_100f3f80();
}

// TARGET: ?sub_100cfdc0@CClientThinkList_100cfdc0@@QAEXXZ
// END FUNCTION

// FUNCTION: 0x100cfea0 size=0x15a
#include "engineclient.h"
#include "CBaseHandle.h"
#include "CClientThinkList.h"
#include "IClientThinkable.h"
#include "utlmemory.h"

extern "C" __declspec(dllimport) void Error(const char *, ...);

struct ThinkHolder_100cfea0
{
	virtual void vfunc0();
	virtual void vfunc1(CBaseHandle h);
};

class CClientEntityList_100cfea0
{
public:
	IClientThinkable *sub_100d0e20(CBaseHandle hEnt);
	char m_pad[0x1803c];
	ThinkHolder_100cfea0 m_Holder;
};

extern CClientEntityList_100cfea0 *sub_1009e230();

struct ThinkEntry_t
{
	CBaseHandle m_hEnt;
	float m_flNextClientThink;
	float m_flLastClientThink;
};

struct ThinkEntryNode_t
{
	ThinkEntry_t m_Element;
	unsigned short m_Previous;
	unsigned short m_Next;
};

class ThinkEntryList_t
{
public:
	ThinkEntryNode_t *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_TotalElements;
	unsigned short m_pad16;
	ThinkEntryNode_t *m_pElements;

	void sub_100d05d0(int);
	void sub_100d04a0(unsigned short, unsigned short);

	static unsigned short InvalidIndex() { return (unsigned short)~0; }
	ThinkEntryNode_t &InternalElement(unsigned short i) { return m_pMemory[i]; }
	ThinkEntry_t &Element(unsigned short i) { return m_pMemory[i].m_Element; }
	ThinkEntry_t &operator[](unsigned short i) { return m_pMemory[i].m_Element; }
	void ResetDbgInfo() { m_pElements = m_pMemory; }

	unsigned short AllocInternal(bool multilist = false)
	{
		unsigned short elem;
		if (m_FirstFree == InvalidIndex())
		{
			if (m_TotalElements == m_allocationCount)
				sub_100d05d0(1);
			elem = m_TotalElements;
			++m_TotalElements;
			if (elem == InvalidIndex())
			{
				Error("CUtlLinkedList overflow!\n");
			}
		}
		else
		{
			elem = m_FirstFree;
			m_FirstFree = InternalElement(m_FirstFree).m_Next;
		}
		if (!multilist)
			InternalElement(elem).m_Next = InternalElement(elem).m_Previous = elem;
		else
			InternalElement(elem).m_Next = InternalElement(elem).m_Previous = InvalidIndex();
		ResetDbgInfo();
		return elem;
	}

	unsigned short InsertBefore(unsigned short before)
	{
		unsigned short newNode = AllocInternal();
		sub_100d04a0(before, newNode);
		Construct(&Element(newNode));
		return newNode;
	}

	unsigned short AddToTail()
	{
		return InsertBefore(InvalidIndex());
	}
};

class CClientThinkList_100cfea0
{
public:
	int m_pad0;
	ThinkEntryList_t m_ThinkEntries;
	void sub_100d0000(CBaseHandle h);
	void sub_100cfea0(CBaseHandle hEnt, float flNextTime);
	ThinkEntry_t *GetThinkEntry(void *hThink) { return &m_ThinkEntries[(unsigned long)hThink]; }
};

// TARGET: CClientThinkList_100cfea0::sub_100cfea0
void CClientThinkList_100cfea0::sub_100cfea0(CBaseHandle hEnt, float flNextTime)
{
	if (flNextTime == -1.0f)
	{
		sub_100d0000(hEnt);
	}
	else
	{
		IClientThinkable *pThink = sub_1009e230()->sub_100d0e20(hEnt);
		sub_1009e230()->m_Holder.vfunc1(hEnt);
		if (pThink)
		{
			void *hThink = pThink->GetThinkHandle();
			if (hThink == (void *)0xffff)
			{
				hThink = (void *)m_ThinkEntries.AddToTail();
				pThink->SetThinkHandle(hThink);
				GetThinkEntry(hThink)->m_hEnt = hEnt;
			}
			GetThinkEntry(hThink)->m_flNextClientThink = flNextTime;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100d0000 size=0xdd
#define CCLIENTTHINKLIST_DATA
#include "CClientThinkList.h"
#include "CBaseHandle.h"

struct ThinkableV_100d0000
{
	virtual void ClientThink();
	virtual int GetThinkHandle();
	virtual void SetThinkHandle(int hThink);
};
struct EntListV_100d0000
{
	ThinkableV_100d0000 *sub_100d0e20(CBaseHandle hEnt);	// GetClientThinkableFromHandle
};
struct ThinkListV_100d0000 : public CUtlLinkedList16
{
	bool sub_100d05a0(unsigned short i);	// IsInList, out of line
};
EntListV_100d0000 *sub_1009e230();

void CClientThinkList::sub_100d0000(CBaseHandle hEnt)
{
	ThinkableV_100d0000 *pThink = sub_1009e230()->sub_100d0e20(hEnt);
	if (!pThink)
		return;
	int hThink = pThink->GetThinkHandle();
	if (hThink == 0xffff)
		return;

	ThinkListV_100d0000 *pList = (ThinkListV_100d0000 *)&m_list;
	unsigned short elem = (unsigned short)hThink;
	if (pList->sub_100d05a0(elem))
	{
		CUtlLinkedList16Node *pBase = (CUtlLinkedList16Node *)pList->m_pMemory;
		CUtlLinkedList16Node *pOldElem = &pBase[elem];
		if (pOldElem->m_Previous != pList->InvalidIndex())
			pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
		else
			pList->m_Head = pOldElem->m_Next;
		if (pOldElem->m_Next != pList->InvalidIndex())
			pBase[pOldElem->m_Next].m_Previous = pOldElem->m_Previous;
		else
			pList->m_Tail = pOldElem->m_Previous;
		pOldElem->m_Previous = pOldElem->m_Next = elem;
		--pList->m_ElementCount;
	}
	pList->InternalElement(elem).m_Next = pList->m_FirstFree;
	pList->m_FirstFree = elem;

	pThink->SetThinkHandle(0xffff);
}
// END FUNCTION

// FUNCTION: 0x100d00e0 size=0x3
#include "CClientThinkList.h"
bool CClientThinkList::vfunc0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100d00f0 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc1()
{
}
// END FUNCTION

// FUNCTION: 0x100d0100 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x100d0110 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc5()
{
}
// END FUNCTION

// FUNCTION: 0x100d0120 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc6()
{
}
// END FUNCTION

// FUNCTION: 0x100d0130 size=0x3
#include "CClientThinkList.h"

// TARGET: CClientThinkList::vfunc7
void CClientThinkList::vfunc7(int)
{
}
// END FUNCTION
