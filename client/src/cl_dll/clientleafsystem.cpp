// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 50 blocks
#include "client.h"

// FUNCTION: 0x100d13e0 size=0xec
#include "CClientLeafSystem.h"

// TARGET: ??0CClientLeafSystem@@QAE@XZ
CClientLeafSystem::CClientLeafSystem()
	: m_unkc(0), m_unk10(0), m_unk14(0), m_unk18(0), m_unk1c(0), m_bd8(true), m_bd9(true)
{
	m_c.SetFns(sub_100d1550, sub_100d1530);
	m_d.SetFns(sub_100d1590, sub_100d1570);
}
// END FUNCTION

// FUNCTION: 0x100d14d0 size=0x3
char sub_100d14d0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100d14e0 size=0x1
void sub_100d14e0()
{
}
// END FUNCTION

// FUNCTION: 0x100d14f0 size=0x3
void __stdcall sub_100d14f0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100d1500 size=0x1
void sub_100d1500()
{
}
// END FUNCTION

// FUNCTION: 0x100d1510 size=0x1
#include "CClientLeafSystem.h"
void CClientLeafSystem::vfunc22()
{
}
// END FUNCTION

// FUNCTION: 0x100d1520 size=0x1
#include "CClientLeafSystem.h"
void CClientLeafSystem::vfunc23()
{
}
// END FUNCTION

// FUNCTION: 0x100d1530 size=0x11
struct S12_100d1530 { int a, b, c; };
extern S12_100d1530 *g_104cee1c;
// TARGET: sub_100d1530
S12_100d1530 *sub_100d1530(int i) { return &g_104cee1c[i]; }
// END FUNCTION

// FUNCTION: 0x100d1550 size=0x19
struct CUnknown104cee30Elem { int m_unk[13]; };
extern char *g_104cee30;
CUnknown104cee30Elem *sub_100d1550(unsigned int idx)
{
	return (CUnknown104cee30Elem *)(g_104cee30 + 0x10 + (idx & 0xffff) * sizeof(CUnknown104cee30Elem));
}
// END FUNCTION

// FUNCTION: 0x100d1570 size=0x12
struct S12_100d1570 { int a, b, c; };
struct S14_100d1570 { char pad[2]; };
extern S12_100d1570 *g_104cee1c;
short *sub_100d1570(int i) { return &((short *)&g_104cee1c[i])[1]; }
// END FUNCTION

// FUNCTION: 0x100d1590 size=0x16
struct S12_100d1590 { int a, b, c; };
extern S12_100d1590 *g_104cee4c;
S12_100d1590 *sub_100d1590(unsigned short i) { return &g_104cee4c[i]; }
// END FUNCTION

// FUNCTION: 0x100d15b0 size=0x22
struct CUnknown100b7a90 {
	void sub_100d1630();
	void *sub_100d15b0(unsigned int flags);
};

// TARGET: CUnknown100b7a90::sub_100d15b0
void *CUnknown100b7a90::sub_100d15b0(unsigned int flags)
{
	sub_100d1630();
	if (flags & 1) {
		operator delete((char *)this - 4);
	}
	return (char *)this - 4;
}
// END FUNCTION

// FUNCTION: 0x100d15e0 size=0x2b
#include "IGameSystem.h"
struct XBase { virtual void f0(); };
struct YSys : public IGameSystem {
	void *sub_100d15e0(unsigned int flags);
};
struct XSys : public XBase, public YSys { };
void *YSys::sub_100d15e0(unsigned int flags)
{
	((IGameSystem *)(XSys *)((char *)this - 4))->sub_100f3f80();
	if (flags & 1)
		operator delete((char *)this - 4);
	return (char *)this - 4;
}
// END FUNCTION

// FUNCTION: 0x100d1610 size=0x1e
#include "IGameSystem.h"
namespace lifted {
int sub_100f3f80();
int sub_101d1296(int);
}
IGameSystem * IGameSystem::vfunc8(unsigned int a0)
{
    int t0 = lifted::sub_100f3f80();
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x100d1630 size=0x138
#include "UtlMem.h"
#include "CUtlLinkedList8.h"
#include "IGameSystem.h"
extern "C" __declspec(dllimport) void Plat_Free(void *);
extern char vt_1023450c[];
extern char vt_102344e4[];
extern char vt_102344dc[];
struct CUtlLinkedList12u { void sub_100d35b0(); void sub_100d3400(); };
struct LLView2 { void sub_100d3330(int); };
struct CUnknown100d3370 { void sub_100d3370(); };
struct LL52Node { char pad[0x30]; unsigned short m_Previous; unsigned short m_Next; };
struct LL52 {
	LL52Node *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_NumAlloced;
	void RemoveAll()
	{
		unsigned short prev = 0xffff;
		for (int i = (int)m_NumAlloced - 1; i >= 0; --i) {
			((LLView2 *)this)->sub_100d3330(i);
			m_pMemory[(unsigned short)i].m_Next = prev;
			m_pMemory[(unsigned short)i].m_Previous = i;
			prev = i;
		}
		m_FirstFree = 0;
		m_Head = 0xffff;
		m_Tail = 0xffff;
		m_ElementCount = 0;
	}
};
struct PurgeMem {
	void *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	void Purge()
	{
		if (m_growSize != -1) {
			if (m_pMemory) {
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_allocationCount = 0;
		}
	}
};
struct ListPair {
	CUtlLinkedList8 a;
	char b[0x1c];
	void Destruct()
	{
		((CUtlLinkedList12u *)b)->sub_100d35b0();
		((UtlMem *)b)->sub_100d3e00();
		a.sub_100d3500();
		((UtlMem *)&a)->sub_100d3cc0();
	}
};
struct LeafSysIGS {
	void sub_100d1630();
};
// this = the IGameSystem part of CClientLeafSystem (object + 4)
void LeafSysIGS::sub_100d1630()
{
	char *p = (char *)this;
	*(char **)(p - 4) = vt_1023450c;
	*(char **)p = vt_102344e4;
	*(char **)(p + 4) = vt_102344dc;
	((ListPair *)(p + 0x94))->Destruct();
	((ListPair *)(p + 0x54))->Destruct();
	((CUtlLinkedList12u *)(p + 0x38))->sub_100d3400();
	((PurgeMem *)(p + 0x38))->Purge();
	LL52 *l4 = (LL52 *)(p + 0x1c);
	if (l4->m_NumAlloced)
		l4->RemoveAll();
	((UtlMem *)l4)->sub_100d33d0();
	UtlMem *m5 = (UtlMem *)(p + 8);
	((CUnknown100d3370 *)m5)->sub_100d3370();
	m5->sub_100d3380();
	((int *)m5)[4] = (int)m5->m_pMemory;
	((PurgeMem *)m5)->Purge();
	IGameSystem *gs = (p - 4) ? (IGameSystem *)p : 0;
	gs->IGameSystem::~IGameSystem();
}
// END FUNCTION

// FUNCTION: 0x100d1770 size=0xd
#include "CClientLeafSystem.h"
bool CClientLeafSystem::vfunc15(char a0)
{
    *(char *)((char *)this + 0xd8) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x100d1780 size=0xd
#include "CClientLeafSystem.h"
bool CClientLeafSystem::vfunc16(char a0)
{
    *(char *)((char *)this + 0xd9) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x100d1790 size=0x1cc
#include "CClientLeafSystem.h"
#include "engineclient.h"
extern "C" __declspec(dllimport) void *Plat_Alloc(unsigned int);
extern "C" __declspec(dllimport) void *Plat_Realloc(void *, unsigned int);
extern "C" void *memmove(void *, const void *, unsigned int);

// CUtlMemory<T>::EnsureCapacity (2003 tier0 utlmemory.h), inline for these element sizes
#define LEAF_MEMORY(Name, size) \
struct Name \
{ \
	char *m_pMemory; int m_nAllocationCount; int m_nGrowSize; \
	char *Base() { return m_pMemory; } \
	void EnsureCapacity(int num) \
	{ \
		if (m_nAllocationCount >= num) \
			return; \
		if (m_nGrowSize == -1) \
			return; \
		m_nAllocationCount = num; \
		if (m_pMemory) \
			m_pMemory = (char *)Plat_Realloc(m_pMemory, m_nAllocationCount * size); \
		else \
			m_pMemory = (char *)Plat_Alloc(m_nAllocationCount * size); \
	} \
	void sub_100d3e30(int num); \
};
LEAF_MEMORY(LeafMem52, 52)
LEAF_MEMORY(LeafMem12, 12)
struct LeafMem8 { char *m_pMemory; int m_nAllocationCount; int m_nGrowSize; char *Base() { return m_pMemory; } void sub_100d3c70(int num); };

// CUtlLinkedList<T, unsigned short>: memory, head, tail, first free, count, total, m_pElements (0x1c bytes)
struct LeafList52 { LeafMem52 m_Memory; unsigned short m_Head, m_Tail, m_FirstFree, m_ElementCount, m_TotalElements; char *m_pElements;
	void EnsureCapacity(int num) { m_Memory.EnsureCapacity(num); m_pElements = m_Memory.Base(); } };
struct LeafList12 { LeafMem12 m_Memory; unsigned short m_Head, m_Tail, m_FirstFree, m_ElementCount, m_TotalElements; char *m_pElements;
	void EnsureCapacity(int num) { m_Memory.EnsureCapacity(num); m_pElements = m_Memory.Base(); } };
struct LeafList8 { LeafMem8 m_Memory; unsigned short m_Head, m_Tail, m_FirstFree, m_ElementCount, m_TotalElements; char *m_pElements;
	void EnsureCapacity(int num) { m_Memory.sub_100d3c70(num); m_pElements = m_Memory.Base(); } };

// CBidirectionalSet<..., unsigned short>
struct LeafBidirSet { LeafList8 m_ElementsInBucket; LeafList12 m_BucketsUsedByElement; void *m_FirstBucket; void *m_FirstElement;
	void EnsureCapacity(int count) { m_ElementsInBucket.EnsureCapacity(count); m_BucketsUsedByElement.m_Memory.EnsureCapacity(count); m_BucketsUsedByElement.m_pElements = m_BucketsUsedByElement.m_Memory.Base(); } };

struct ClientLeaf_t
{
	unsigned short m_FirstElement;
	unsigned short m_FirstShadow;
	unsigned short m_FirstDetailProp;
	unsigned short m_DetailPropCount;
	int m_DetailPropRenderFrame;
};

// CUtlVector<ClientLeaf_t> (2003 utlvector.h)
struct LeafVector
{
	LeafMem12 m_Memory;
	int m_Size;
	ClientLeaf_t *m_pElements;

	ClientLeaf_t &Element(int i) { return ((ClientLeaf_t *)m_Memory.m_pMemory)[i]; }
	void ResetDbgInfo() { m_pElements = (ClientLeaf_t *)m_Memory.Base(); }
	void EnsureCapacity(int num) { m_Memory.EnsureCapacity(num); ResetDbgInfo(); }
	void GrowVector(int num = 1)
	{
		if (m_Size + num > m_Memory.m_nAllocationCount)
			m_Memory.sub_100d3e30(m_Size + num - m_Memory.m_nAllocationCount);
		m_Size += num;
		ResetDbgInfo();
	}
	void ShiftElementsRight(int elem, int num = 1)
	{
		int numToMove = m_Size - elem - num;
		if ((numToMove > 0) && (num > 0))
			memmove(&Element(elem + num), &Element(elem), numToMove * sizeof(ClientLeaf_t));
	}
	int InsertBefore(int elem, const ClientLeaf_t &src)
	{
		GrowVector();
		ShiftElementsRight(elem);
		ClientLeaf_t *pMemory = &Element(elem);
		if (pMemory)
			*pMemory = src;
		return elem;
	}
	int AddToTail(const ClientLeaf_t &src) { return InsertBefore(m_Size, src); }
};

struct LeafSystemView
{
	char pad0[8];
	LeafVector m_Leaf;	// 0x08
	LeafList52 m_Renderables;	// 0x1c
	char pad38[0x54 - 0x38];
	LeafBidirSet m_RenderablesInLeaf;	// 0x54
	LeafBidirSet m_ShadowsInLeaf;	// 0x94
};

// TARGET: CClientLeafSystem::sub_100d1790
void CClientLeafSystem::sub_100d1790()
{
	LeafSystemView *p = (LeafSystemView *)this;
	p->m_Renderables.EnsureCapacity(1024);
	p->m_RenderablesInLeaf.EnsureCapacity(1024);
	p->m_ShadowsInLeaf.EnsureCapacity(256);

	// Add all the leaves we'll need
	int leafCount = engine->vfunc86();
	p->m_Leaf.EnsureCapacity(leafCount);

	ClientLeaf_t newLeaf;
	newLeaf.m_FirstElement = 0xffff;
	newLeaf.m_FirstShadow = 0xffff;
	newLeaf.m_FirstDetailProp = 0;
	newLeaf.m_DetailPropCount = 0;
	newLeaf.m_DetailPropRenderFrame = -1;
	while (--leafCount >= 0)
	{
		p->m_Leaf.AddToTail(newLeaf);
	}
}
// END FUNCTION

// FUNCTION: 0x100d1960 size=0x1
void sub_100d1960()
{
}
// END FUNCTION

// FUNCTION: 0x100d1970 size=0x1a5
#include "UtlMem.h"
#include "CUtlLinkedList8.h"
extern "C" __declspec(dllimport) void Plat_Free(void *);
struct CUtlLinkedList12u { void sub_100d35b0(); };
struct LLView2 { void sub_100d3330(int); };
struct LLView { void sub_100d3930(int); };
struct LL52Node { char pad[0x30]; unsigned short m_Previous; unsigned short m_Next; };
struct LL52 {
	LL52Node *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_NumAlloced;
	short m_pad16;
	void *m_pElements;
	__forceinline void RemoveAll()
	{
		unsigned short prev = 0xffff;
		for (int i = (int)m_NumAlloced - 1; i >= 0; --i) {
			((LLView2 *)this)->sub_100d3330(i);
			m_pMemory[(unsigned short)i].m_Next = prev;
			m_pMemory[(unsigned short)i].m_Previous = i;
			prev = i;
		}
		m_FirstFree = 0;
		m_Head = 0xffff;
		m_Tail = 0xffff;
		m_ElementCount = 0;
	}
	__forceinline void Purge()
	{
		if (m_NumAlloced)
			RemoveAll();
		((UtlMem *)this)->sub_100d33d0();
		m_FirstFree = 0xffff;
		m_NumAlloced = 0;
		m_pElements = m_pMemory;
	}
};
struct LL12Node { char pad[8]; unsigned short m_Previous; unsigned short m_Next; };
struct LL12 {
	LL12Node *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_NumAlloced;
	short m_pad16;
	void *m_pElements;
	__forceinline void RemoveAll()
	{
		unsigned short prev = 0xffff;
		for (int i = (int)m_NumAlloced - 1; i >= 0; --i) {
			((LLView *)this)->sub_100d3930(i);
			m_pMemory[(unsigned short)i].m_Next = prev;
			m_pMemory[(unsigned short)i].m_Previous = i;
			prev = i;
		}
		m_FirstFree = 0;
		m_Head = 0xffff;
		m_Tail = 0xffff;
		m_ElementCount = 0;
	}
	__forceinline void Purge()
	{
		if (m_NumAlloced)
			RemoveAll();
		((UtlMem *)this)->sub_100d3470();
		m_FirstFree = 0xffff;
		m_NumAlloced = 0;
		m_pElements = m_pMemory;
	}
};
struct PurgeVec {
	void *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	int m_Size;
	void *m_pElements;
	__forceinline void Purge()
	{
		m_Size = 0;
		if (m_growSize != -1) {
			if (m_pMemory) {
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_allocationCount = 0;
		}
		m_pElements = m_pMemory;
	}
};
struct PurgeLL {
	void *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	unsigned short m_Head, m_Tail, m_FirstFree, m_ElementCount, m_NumAlloced;
	short m_pad16;
	void *m_pElements;
	__forceinline void PurgeB1()
	{
		((CUtlLinkedList12u *)this)->sub_100d35b0();
		if (m_growSize != -1) {
			if (m_pMemory) {
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_allocationCount = 0;
		}
		m_FirstFree = 0xffff;
		m_NumAlloced = 0;
		m_pElements = m_pMemory;
	}
	__forceinline void PurgeB2()
	{
		((CUtlLinkedList12u *)this)->sub_100d35b0();
		((UtlMem *)this)->sub_100d3e00();
		m_FirstFree = 0xffff;
		m_NumAlloced = 0;
		m_pElements = m_pMemory;
	}
};
struct ListPair {
	CUtlLinkedList8 a;
	PurgeLL b;
	__forceinline void PurgeA()
	{
		a.sub_100d3500();
		((UtlMem *)&a)->sub_100d3cc0();
		a.m_FirstFree = 0xffff;
		a.m_NumAlloced = 0;
		a.m_pElements = a.m_pMemory;
	}
	__forceinline void Purge1()
	{
		PurgeA();
		b.PurgeB1();
	}
	__forceinline void Purge2()
	{
		PurgeA();
		b.PurgeB2();
	}
};
struct LeafSysIGS
{
	char m_pad0[8];
	PurgeVec m_vec;			// 0x08
	LL52 m_l4;				// 0x1c
	LL12 m_l12;				// 0x38
	ListPair m_p1;			// 0x54
	char m_pad8c[8];
	ListPair m_p2;			// 0x94
	void sub_100d1970();
};

// TARGET: LeafSysIGS::sub_100d1970
void LeafSysIGS::sub_100d1970()
{
	m_l4.Purge();
	m_p1.Purge1();
	m_l12.Purge();
	m_vec.Purge();
	m_p2.Purge2();
}
// END FUNCTION

// FUNCTION: 0x100d1b20 size=0x38
struct ILeaf100d { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
 virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); };
struct Node100d { ILeaf100d *m_p; char pad[0x2e]; unsigned short m_next; };
struct List100d {
    char pad[0x1c]; Node100d *m_nodes; int m20; int m24; unsigned short m_head;
    void sub_100d1b20();
};
// TARGET: List100d::sub_100d1b20
void List100d::sub_100d1b20()
{
    unsigned short i = m_head;
    while (i != 0xffff) {
        m_nodes[i].m_p->v11();
        i = m_nodes[i].m_next;
    }
}
// END FUNCTION

// FUNCTION: 0x100d1b60 size=0xb0
#include "CClientLeafSystem.h"
#include "CUtlLinkedList52.h"
#include "IClientRenderable.h"
#include "engineclient.h"
#include "Vector.h"

struct RenderableInfo100d1b60
{
	IClientRenderable *m_pRenderable;
	int m_RenderFrame;
	int m_RenderFrame2;
	int m_EnumCount;
	unsigned short m_LeafList;
	unsigned short m_RenderLeaf;
	unsigned char m_Flags;
	unsigned char m_RenderGroup;
	Vector m_vecBloatedAbsMins;
	Vector m_vecBloatedAbsMaxs;
};

// TARGET: CClientLeafSystem::sub_100d1b60
unsigned short CClientLeafSystem::sub_100d1b60(IClientRenderable *pRenderable, int group, int flags)
{
	CUtlLinkedList52 &list = *(CUtlLinkedList52 *)((char *)this + 0x20);
	unsigned short handle = list.sub_100d3710(false);
	list.sub_100d3600(0xffff, handle);
	RenderableInfo100d1b60 &info = *(RenderableInfo100d1b60 *)&list.m_pMemory[handle];

	if (modelinfo->GetModelType(pRenderable->GetModel()) == 1)
		flags |= 4;

	info.m_pRenderable = pRenderable;
	info.m_RenderFrame = -1;
	info.m_RenderFrame2 = -1;
	info.m_LeafList = 0xffff;
	info.m_Flags = flags;
	info.m_RenderGroup = (unsigned char)group;
	info.m_EnumCount = 0;
	info.m_RenderLeaf = 0xFFFF;
	info.m_vecBloatedAbsMins.Init(1e24f, 1e24f, 1e24f);
	info.m_vecBloatedAbsMaxs.Init(-1e24f, -1e24f, -1e24f);
	return handle;
}
// END FUNCTION

// FUNCTION: 0x100d1c10 size=0x5d
#include "engineclient.h"
#include "CClientLeafSystem.h"
#include "IClientRenderable.h"



void CClientLeafSystem::vfunc0(IClientRenderable *pRenderable, bool bRenderWithViewModels)
{
	int group = pRenderable->IsTransparent() ? 2 : 1;

	bool bTwoPass = false;
	if (group == 2)
	{
		bTwoPass = modelinfo->vfunc10(pRenderable->GetModel());
	}

	int flags = bRenderWithViewModels ? 2 : 0;
	if (bTwoPass)
		flags |= 1;

	sub_100d1b60(pRenderable, group, flags);
}
// END FUNCTION

// FUNCTION: 0x100d1c70 size=0x1d
struct El1c70 { char pad[0x15]; char f; char pad2[0x34 - 0x16]; };
struct V1c70 { char pad[0x20]; El1c70 *arr; void sub_100d1c70(unsigned int h, char v); };
void V1c70::sub_100d1c70(unsigned int h, char v) { arr[h & 0xffff].f = v; }
// END FUNCTION

// FUNCTION: 0x100d1c90 size=0x60
#include "CClientLeafSystem.h"
struct RendView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void GetBounds(float *mins, float *maxs); };
unsigned short CClientLeafSystem::vfunc4(IClientRenderable *pRenderable, int group)
{
    bool b = false;
    if (group == 3) { b = true; group = 2; }
    float mins[3], maxs[3];
    unsigned short h = sub_100d1b60(pRenderable, group, b ? 1 : 0);
    ((RendView *)pRenderable)->GetBounds(mins, maxs);
    sub_100d2800(h, mins, maxs);
    return h;
}
// END FUNCTION

// FUNCTION: 0x100d1cf0 size=0xe3
#include "CClientLeafSystem.h"

struct LNode52 { char m_pad[0x30]; unsigned short m_Previous; unsigned short m_Next; };
struct LList52
{
	LNode52 *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_NumAlloced;
};

// TARGET: CClientLeafSystem::vfunc1
void CClientLeafSystem::vfunc1(unsigned short elem)
{
	LList52 &list = *(LList52 *)((char *)this + 0x20);
	if (elem < list.m_NumAlloced && (list.m_pMemory[elem].m_Previous != elem || list.m_pMemory[elem].m_Next == elem))
	{
		sub_100d28a0(elem);
		if (elem < list.m_NumAlloced && list.m_pMemory[elem].m_Previous != elem)
		{
			LNode52 *p = list.m_pMemory;
			unsigned short prev = p[elem].m_Previous;
			if (prev != 0xffff)
				p[prev].m_Next = p[elem].m_Next;
			else
				list.m_Head = p[elem].m_Next;
			unsigned short next = p[elem].m_Next;
			if (next != 0xffff)
				p[next].m_Previous = p[elem].m_Previous;
			else
				list.m_Tail = p[elem].m_Previous;
			p[elem].m_Next = elem;
			p[elem].m_Previous = elem;
			list.m_ElementCount--;
		}
		list.m_pMemory[elem].m_Next = list.m_FirstFree;
		list.m_FirstFree = elem;
	}
}
// END FUNCTION

// FUNCTION: 0x100d1de0 size=0x23
#include "CClientLeafSystem.h"
struct LeafRec { int a0, a4, a8, ac; unsigned short w10; short w12; int a14, a18, a1c, a20, a24, a28, a2c, a30; };
// TARGET: ?vfunc5@CClientLeafSystem@@UAE_NG@Z
bool CClientLeafSystem::vfunc5(unsigned short h) { return ((LeafRec *)m_a.m_pData)[h].w10 != 0xffff; }
// END FUNCTION

// FUNCTION: 0x100d1e10 size=0x9c
#include "CClientLeafSystem.h"
#define D8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
struct IEng100d1e10 {
	D8(a) D8(b) D8(c) D8(d) D8(e) D8(f) D8(g) D8(h) D8(i) D8(j) D8(k) D8(l)
	virtual void m0();
	virtual unsigned short v97(int *p, int n);
};
extern IEng100d1e10 *g_104a57d4;
struct Elem100d1e10 { int m0; int m4; unsigned short m8; unsigned short ma; };
struct LS100d1e10 {
	char pad[0x20]; char *m20; char pad2[0x74 - 0x24]; Elem100d1e10 *m74; char pad3[0x90 - 0x78]; unsigned short *(*fn90)(unsigned short);
	unsigned short sub_100d1e10(unsigned short h);
};
unsigned short LS100d1e10::sub_100d1e10(unsigned short h)
{
	if (*(unsigned short *)(m20 + h * 52 + 0x10) == 0xffff)
		return 0;
	int buf[128];
	int n = 0;
	unsigned short *p = fn90(h);
	for (int cur = *p; cur != 0xffff; ) {
		Elem100d1e10 *e = &m74[(unsigned short)cur];
		buf[n++] = e->m0;
		if (n >= 128) break;
		cur = e->ma;
	}
	return g_104a57d4->v97(buf, n);
}
// END FUNCTION

// FUNCTION: 0x100d1eb0 size=0x29
#include "CClientLeafSystem.h"
struct CLeafEnt_12 { int m_n0; unsigned short m_s4; unsigned short m_s6; int m_n8; };
void CClientLeafSystem::vfunc6(int idx, unsigned short a, unsigned short b)
{
	CLeafEnt_12 *e = &((CLeafEnt_12 *)m_unkc)[idx];
	e->m_s4 = a;
	e = &((CLeafEnt_12 *)m_unkc)[idx];
	e->m_s6 = b;
}
// END FUNCTION

// FUNCTION: 0x100d1ee0 size=0x2f
#include "CClientLeafSystem.h"
struct Ent_100d1ee0 { int m_u0; unsigned short m_w4; unsigned short m_w6; int m_u8; };
struct View_100d1ee0 { char pad[0xc]; Ent_100d1ee0 *m_pEnts; };
void CClientLeafSystem::vfunc7(int idx, unsigned int *a, unsigned int *b)
{
	Ent_100d1ee0 *p = ((View_100d1ee0 *)this)->m_pEnts;
	*a = p[idx].m_w4;
	*b = ((View_100d1ee0 *)this)->m_pEnts[idx].m_w6;
}
// END FUNCTION

// FUNCTION: 0x100d1f10 size=0x50
#include "CClientLeafSystem.h"
#include "CUtlLinkedList12S.h"

// stand-in for the proposed header member: CUtlLinkedList12S m_Shadows at +0x3c (header_patch.md)
struct LeafSystemView100d1f10
{
	char m_pad[0x3c];
	CUtlLinkedList12S m_Shadows;
};

// TARGET: CClientLeafSystem::vfunc17
unsigned short CClientLeafSystem::vfunc17(unsigned short userId)
{
	unsigned short idx = ((LeafSystemView100d1f10 *)this)->m_Shadows.sub_100d3970(false);
	((LeafSystemView100d1f10 *)this)->m_Shadows.sub_100d3830(0xffff, idx);
	((LeafSystemView100d1f10 *)this)->m_Shadows.InternalElement(idx).m_a2 = userId;
	((LeafSystemView100d1f10 *)this)->m_Shadows.InternalElement(idx).m_a0 = 0xffff;
	((LeafSystemView100d1f10 *)this)->m_Shadows.InternalElement(idx).m_a4 = 0;
	return idx;
}
// END FUNCTION

// FUNCTION: 0x100d1f60 size=0xaa
#include "CClientLeafSystem.h"
#include "CUtlLinkedList12S.h"

// TARGET: CClientLeafSystem::vfunc18
void CClientLeafSystem::vfunc18(unsigned short elem)
{
	sub_100d2220(elem);
	CUtlLinkedList12S &list = *(CUtlLinkedList12S *)((char *)this + 0x3c);
	if (elem < list.m_NumAlloced && list.m_pMemory[elem].m_Previous != elem)
	{
		CUtlLinkedList12SNode *p = list.m_pMemory;
		unsigned short prev = p[elem].m_Previous;
		if (prev != 0xffff)
			p[prev].m_Next = p[elem].m_Next;
		else
			list.m_Head = p[elem].m_Next;
		unsigned short next = p[elem].m_Next;
		if (next != 0xffff)
			p[next].m_Previous = p[elem].m_Previous;
		else
			list.m_Tail = p[elem].m_Previous;
		p[elem].m_Next = elem;
		p[elem].m_Previous = elem;
		list.m_ElementCount--;
	}
	list.m_pMemory[elem].m_Next = list.m_FirstFree;
	list.m_FirstFree = elem;
}
// END FUNCTION

// FUNCTION: 0x100d2010 size=0x20f
#include "CUtlLinkedList8.h"
struct Node12X { int a; unsigned short b; unsigned short pad; unsigned short prev; unsigned short next; };
struct Tbl12
{
	Node12X *m_pMemory; int m_alloc; int m_grow;
	unsigned short m_Head; unsigned short m_Tail; unsigned short m_FirstFree; unsigned short m_Count; unsigned short m_NumAlloced;
	Node12X *m_pDbg;
	bool sub_100d3ea0(unsigned short i);
	unsigned short sub_100d3cf0(bool b);
	Node12X &InternalElement(unsigned short i) { return m_pMemory[i]; }
	void Unlink(unsigned short elem)
	{
		if (sub_100d3ea0(elem))
		{
			Node12X *pBase = m_pMemory;
			Node12X *pOldElem = &pBase[elem];
			if (pOldElem->prev != 0xffff)
				pBase[pOldElem->prev].next = pOldElem->next;
			else
				m_Head = pOldElem->next;
			if (pOldElem->next != 0xffff)
				pBase[pOldElem->next].prev = pOldElem->prev;
			else
				m_Tail = pOldElem->prev;
			pOldElem->next = elem;
			pOldElem->prev = elem;
			m_Count--;
		}
	}
	void LinkBefore(unsigned short before, unsigned short elem)
	{
		Unlink(elem);
		Node12X &newElem = InternalElement(elem);
		newElem.next = before;
		if (before == 0xffff)
		{
			newElem.prev = m_Tail;
			m_Tail = elem;
		}
		else
		{
			Node12X &beforeElem = InternalElement(before);
			newElem.prev = beforeElem.prev;
			beforeElem.prev = elem;
		}
		if (newElem.prev == 0xffff)
			m_Head = elem;
		else
			InternalElement(newElem.prev).next = elem;
		++m_Count;
	}
};
struct ElemPair_2010 { unsigned short m_Element; unsigned short m_BucketListIndex; };
struct LL8Alloc : CUtlLinkedList8
{
	unsigned short sub_100d3b10(bool b);
	ElemPair_2010 &operator[](unsigned short i) { return *(ElemPair_2010 *)&m_pMemory[i].m_Data; }
	void LinkBefore(unsigned short before, unsigned short elem)
	{
		sub_100d3a80(elem);
		CUtlLinkedList8Node &newElem = InternalElement(elem);
		newElem.m_Next = before;
		if (before == 0xffff)
		{
			newElem.m_Previous = m_Tail;
			m_Tail = elem;
		}
		else
		{
			CUtlLinkedList8Node &beforeElem = InternalElement(before);
			newElem.m_Previous = beforeElem.m_Previous;
			beforeElem.m_Previous = elem;
		}
		if (newElem.m_Previous == 0xffff)
			m_Head = elem;
		else
			InternalElement(newElem.m_Previous).m_Next = elem;
		++m_ElementCount;
	}
};
struct LeafMultiY
{
	LL8Alloc m_A;
	Tbl12 m_B;
	unsigned short &(__cdecl *m_pfnRendHead)(unsigned short);
	unsigned short &(__cdecl *m_pfnLeafHead)(int);
};
struct LeafSysY
{
	char pad[0x98];
	LeafMultiY m_Multi;
	void sub_100d2010(int leaf, unsigned short renderable);
};
// TARGET: ?sub_100d2010@LeafSysY@@QAEXHG@Z
void LeafSysY::sub_100d2010(int bucket, unsigned short element)
{
	LeafMultiY *s = &m_Multi;
	unsigned short idx = s->m_A.sub_100d3b10(true);
	unsigned short list = s->m_B.sub_100d3cf0(true);
	s->m_A[idx].m_Element = element;
	s->m_A[idx].m_BucketListIndex = list;
	s->m_B.InternalElement(list).a = bucket;
	s->m_B.InternalElement(list).b = idx;
	unsigned short &first = s->m_pfnLeafHead(bucket);
	if (first != 0xffff)
		s->m_A.LinkBefore(first, idx);
	first = idx;
	unsigned short &firstB = s->m_pfnRendHead(element);
	if (firstB != 0xffff)
		s->m_B.LinkBefore(firstB, list);
	firstB = list;
}
// END FUNCTION

// FUNCTION: 0x100d2220 size=0x167
#include "CClientLeafSystem.h"

struct BucketListElem8
{
	int m_Element;
	unsigned short m_Previous;
	unsigned short m_Next;
};

struct ElementListElem12
{
	int m_Bucket;
	unsigned short m_ElementListIndex;
	unsigned short m_Pad;
	unsigned short m_Previous;
	unsigned short m_Next;
};

struct CLinkedList8
{
	BucketListElem8 *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_TotalElements;
	unsigned short m_Pad;
	BucketListElem8 *m_pElements;

	void sub_100d3a80(unsigned short elem);
	unsigned short Next(unsigned short i) const { return m_pMemory[i].m_Next; }
	void Free(unsigned short elem)
	{
		sub_100d3a80(elem);
		BucketListElem8 &internalElem = m_pMemory[elem];
		internalElem.m_Next = m_FirstFree;
		m_FirstFree = elem;
	}
};

struct CLinkedList12
{
	ElementListElem12 *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_TotalElements;
	unsigned short m_Pad;
	ElementListElem12 *m_pElements;

	bool sub_100d3ea0(unsigned short elem) const;
	unsigned short Next(unsigned short i) const { return m_pMemory[i].m_Next; }
	static unsigned short InvalidIndex() { return 0xffff; }

	void Unlink(unsigned short elem)
	{
		if (sub_100d3ea0(elem))
		{
			ElementListElem12 *pBase = m_pMemory;
			ElementListElem12 *pOldElem = &pBase[elem];

			if (pOldElem->m_Previous != 0xffff)
			{
				pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
			}
			else
			{
				m_Head = pOldElem->m_Next;
			}

			if (pOldElem->m_Next != 0xffff)
			{
				pBase[pOldElem->m_Next].m_Previous = pOldElem->m_Previous;
			}
			else
			{
				m_Tail = pOldElem->m_Previous;
			}

			pOldElem->m_Previous = pOldElem->m_Next = elem;
			--m_ElementCount;
		}
	}

	void Free(unsigned short elem)
	{
		Unlink(elem);
		ElementListElem12 &internalElem = m_pMemory[elem];
		internalElem.m_Next = m_FirstFree;
		m_FirstFree = elem;
	}
};

struct CBidirectionalSetView
{
	CLinkedList8 m_ElementsInBucket;
	CLinkedList12 m_BucketsUsedByElement;
	unsigned short &(*m_FirstBucket)(int);
	unsigned short &(*m_FirstElement)(int);

	void RemoveElement(int element)
	{
		unsigned short i = m_FirstBucket(element);
		while (i != m_BucketsUsedByElement.InvalidIndex())
		{
			int bucket = m_BucketsUsedByElement.m_pMemory[i].m_Bucket;
			unsigned short elementListIndex = m_BucketsUsedByElement.m_pMemory[i].m_ElementListIndex;

			if (elementListIndex == m_FirstElement(bucket))
				m_FirstElement(bucket) = m_ElementsInBucket.Next(elementListIndex);
			m_ElementsInBucket.Free(elementListIndex);

			unsigned short prevNode = i;
			i = m_BucketsUsedByElement.Next(i);
			m_BucketsUsedByElement.Free(prevNode);
		}
		m_FirstBucket(element) = m_BucketsUsedByElement.InvalidIndex();
	}
};

// TARGET: CClientLeafSystem::sub_100d2220
void CClientLeafSystem::sub_100d2220(int handle)
{
	((CBidirectionalSetView *)((char *)this + 0x98))->RemoveElement(handle);
}
// END FUNCTION

// FUNCTION: 0x100d2390 size=0xdb
#include "CClientLeafSystem.h"
#include "CShadowLeafEnum.h"
#include "Ray_t.h"
#include "engineclient.h"

struct ILeafQuery
{
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void EnumerateLeavesAlongRay(Ray_t &ray, ISpatialLeafEnumerator *pEnum, int context);
};

// TARGET: CClientLeafSystem::vfunc19
void CClientLeafSystem::vfunc19(unsigned short elem, const Vector &origin, const Vector &dir, const float *size, float scale)
{
	sub_100d2220(elem);
	(*(int *)((char *)this + 0xdc))++;
	Ray_t ray;
	ray.m_Extents[0] = 0;
	ray.m_Extents[1] = 0;
	ray.m_Start[0] = origin.x;
	ray.m_Start[1] = origin.y;
	ray.m_Start[2] = origin.z;
	ray.m_Extents[2] = 0;
	ray.m_Delta[0] = scale * dir.x;
	ray.m_Delta[1] = scale * dir.y;
	ray.m_Delta[2] = scale * dir.z;
	float r = (size[1] < size[0] ? size[0] : size[1]) * 0.5f;
	ray.m_StartOffset[0] = r;
	ray.m_StartOffset[1] = r;
	ray.m_StartOffset[2] = r;
	ray.m_IsRay = false;
	ray.m_IsSwept = true;
	CShadowLeafEnum e;
	((ILeafQuery *)engine->vfunc87())->EnumerateLeavesAlongRay(ray, &e, elem);
}
// END FUNCTION

// FUNCTION: 0x100d2470 size=0x19
#include "CShadowLeafEnum.h"
namespace lifted {
extern char g_104cee10;
struct C100d2010 { int sub_100d2010(int, int); };
}
bool CShadowLeafEnum::vfunc0(int a0, int a1)
{
    ((lifted::C100d2010 *)((int)&lifted::g_104cee10))->sub_100d2010(a0, a1);
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100d2490 size=0xc2
struct LeafEnumV { virtual bool Enum(unsigned short leaf); };
template <class T> struct LMem {
	T *m_pMemory; int m_nAllocationCount; int m_nGrowSize;
	T &operator[](int i) { return m_pMemory[i]; }
};
template <class T, class I> struct LList {
	struct ListElem_t { T m_Element; I m_Previous; I m_Next; };
	LMem<ListElem_t> m_Memory;
	T &operator[](I i) { return m_Memory[i].m_Element; }
	I Next(I i) const { return ((LList *)this)->m_Memory[i].m_Next; }
};
struct ShadowInfo_t { unsigned short m_FirstLeaf; unsigned short m_Shadow; int m_EnumCount; };
struct ElementListInfo_t { unsigned short m_Element; unsigned short m_BucketListIndex; };
struct CLSView {
	char pad0[0x3c]; LList<ShadowInfo_t, unsigned short> m_Shadows;
	char pad1[0x98 - 0x48]; LList<ElementListInfo_t, unsigned short> m_ElementsInBucket;
	char pad2[0xd4 - 0xa4]; unsigned short &(__cdecl *m_FirstElement)(int);
	int pad3; int m_ShadowEnum;
	unsigned short FirstElement(int leaf) { return m_FirstElement(leaf); }
	unsigned short NextElement(unsigned short i) { return m_ElementsInBucket.Next(i); }
	unsigned short Element(unsigned short i) { return m_ElementsInBucket[i].m_Element; }
};
// TARGET: sub_100d2490
void __fastcall sub_100d2490(CLSView *s, int edx, int leafCount, int *pLeaves, LeafEnumV *pEnum)
{
	if (leafCount == 0)
		return;

	++s->m_ShadowEnum;

	for (int i = 0; i < leafCount; ++i)
	{
		int leaf = pLeaves[i];

		unsigned short j = s->FirstElement(leaf);
		while (j != 0xffff)
		{
			unsigned short shadow = s->Element(j);
			ShadowInfo_t &info = s->m_Shadows[shadow];

			if (info.m_EnumCount != s->m_ShadowEnum)
			{
				if (!pEnum->Enum(info.m_Shadow))
					return;

				info.m_EnumCount = s->m_ShadowEnum;
			}

			j = s->NextElement(j);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100d2560 size=0x20c
#include "CUtlLinkedList8.h"
struct Node12X { int a; unsigned short b; unsigned short pad; unsigned short prev; unsigned short next; };
struct Tbl12
{
	Node12X *m_pMemory; int m_alloc; int m_grow;
	unsigned short m_Head; unsigned short m_Tail; unsigned short m_FirstFree; unsigned short m_Count; unsigned short m_NumAlloced;
	Node12X *m_pDbg;
	bool sub_100d3ea0(unsigned short i);
	unsigned short sub_100d3cf0(bool b);
	Node12X &InternalElement(unsigned short i) { return m_pMemory[i]; }
	void Unlink(unsigned short elem)
	{
		if (sub_100d3ea0(elem))
		{
			Node12X *pBase = m_pMemory;
			Node12X *pOldElem = &pBase[elem];
			if (pOldElem->prev != 0xffff)
				pBase[pOldElem->prev].next = pOldElem->next;
			else
				m_Head = pOldElem->next;
			if (pOldElem->next != 0xffff)
				pBase[pOldElem->next].prev = pOldElem->prev;
			else
				m_Tail = pOldElem->prev;
			pOldElem->next = elem;
			pOldElem->prev = elem;
			m_Count--;
		}
	}
	void LinkBefore(unsigned short before, unsigned short elem)
	{
		Unlink(elem);
		Node12X &newElem = InternalElement(elem);
		newElem.next = before;
		if (before == 0xffff)
		{
			newElem.prev = m_Tail;
			m_Tail = elem;
		}
		else
		{
			Node12X &beforeElem = InternalElement(before);
			newElem.prev = beforeElem.prev;
			beforeElem.prev = elem;
		}
		if (newElem.prev == 0xffff)
			m_Head = elem;
		else
			InternalElement(newElem.prev).next = elem;
		++m_Count;
	}
};
struct ElemPair_2560 { unsigned short m_Element; unsigned short m_BucketListIndex; };
struct LL8Alloc : CUtlLinkedList8
{
	unsigned short sub_100d3b10(bool b);
	ElemPair_2560 &operator[](unsigned short i) { return *(ElemPair_2560 *)&m_pMemory[i].m_Data; }
	void LinkBefore(unsigned short before, unsigned short elem)
	{
		sub_100d3a80(elem);
		CUtlLinkedList8Node &newElem = InternalElement(elem);
		newElem.m_Next = before;
		if (before == 0xffff)
		{
			newElem.m_Previous = m_Tail;
			m_Tail = elem;
		}
		else
		{
			CUtlLinkedList8Node &beforeElem = InternalElement(before);
			newElem.m_Previous = beforeElem.m_Previous;
			beforeElem.m_Previous = elem;
		}
		if (newElem.m_Previous == 0xffff)
			m_Head = elem;
		else
			InternalElement(newElem.m_Previous).m_Next = elem;
		++m_ElementCount;
	}
};
struct LeafMultiX
{
	LL8Alloc m_A;
	Tbl12 m_B;
	unsigned short &(__cdecl *m_pfnRendHead)(unsigned short);
	unsigned short &(__cdecl *m_pfnLeafHead)(int);
};
struct LeafSysX
{
	char pad[0x58];
	LeafMultiX m_Multi;
	void sub_100d2560(int leaf, unsigned short renderable);
};
// TARGET: ?sub_100d2560@LeafSysX@@QAEXHG@Z
void LeafSysX::sub_100d2560(int bucket, unsigned short element)
{
	LeafMultiX *s = &m_Multi;
	unsigned short idx = s->m_A.sub_100d3b10(true);
	unsigned short list = s->m_B.sub_100d3cf0(true);
	s->m_A[idx].m_Element = element;
	s->m_A[idx].m_BucketListIndex = list;
	s->m_B.InternalElement(list).a = bucket;
	s->m_B.InternalElement(list).b = idx;
	unsigned short &first = s->m_pfnLeafHead(bucket);
	if (first != 0xffff)
		s->m_A.LinkBefore(first, idx);
	first = idx;
	unsigned short &firstB = s->m_pfnRendHead(element);
	if (firstB != 0xffff)
		s->m_B.LinkBefore(firstB, list);
	firstB = list;
}
// END FUNCTION

// FUNCTION: 0x100d2770 size=0x68
#include "CClientLeafSystem.h"
struct IVf { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(void *, void *); };
struct LSView { unsigned short sub_100d1e10(unsigned short); };
// TARGET: CClientLeafSystem::vfunc2
void CClientLeafSystem::vfunc2(unsigned short arg, int count, unsigned short *list)
{
    for (int i = 0; i < count; i++)
        sub_100d2560(list[i], arg);
    char *base = (char *)m_a.m_pData + (arg & 0xffff) * 0x34;
    *(unsigned short *)(base + 0x16) = ((LSView *)this)->sub_100d1e10(arg);
    char *item = (char *)m_a.m_pData + (arg & 0xffff) * 0x34;
    (*(IVf **)item)->v19(item + 0x18, item + 0x24);
}
// END FUNCTION

// FUNCTION: 0x100d27e0 size=0x17
namespace lifted {
struct C100d2560 { int sub_100d2560(int, int); };
}
struct CUnknown100d27e0 { char sub_100d27e0(int, int); };
char CUnknown100d27e0::sub_100d27e0(int a0, int a1)
{
    ((lifted::C100d2560 *)(this + -8))->sub_100d2560(a0, a1);
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100d2800 size=0x9d
#include "CClientLeafSystem.h"
struct LS100d1e10 { unsigned short sub_100d1e10(unsigned short); };
#define T10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct VE0 { T10(a) T10(b) T10(c) T10(d) T10(e) T10(f) T10(g) T10(h) };
struct VEng : VE0 { virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void* v87(); };
struct VObj { virtual void x0(); virtual void x1(); virtual void Do(float *a, float *b, void *c, int d); };
extern VEng *g_104a57d4;
struct V3 { float x, y, z; };
struct LRec { char pad[0x16]; unsigned short w16; V3 mins; V3 maxs; int pad2; };
struct LView { char pad[8]; char m8[0x18]; char *m20; char pad2[0xdc-0x24]; int mdc; };
void CClientLeafSystem::sub_100d2800(unsigned short h, float *mins, float *maxs)
{
	LView *v = (LView *)this;
	v->mdc++;
	VObj *o = (VObj *)g_104a57d4->v87();
	o->Do(mins, maxs, v->m8, h);
	int off = h * sizeof(LRec);
	LRec *r = (LRec *)(v->m20 + off);
	r->w16 = ((LS100d1e10 *)this)->sub_100d1e10(h);
	V3 *p = (V3 *)(v->m20 + off + 0x18);
	p->x = mins[0]; p->y = mins[1]; p->z = mins[2];
	V3 *q = (V3 *)(v->m20 + off + 0x24);
	q->x = maxs[0]; q->y = maxs[1]; q->z = maxs[2];
}
// END FUNCTION

// FUNCTION: 0x100d28a0 size=0x164
#include "CClientLeafSystem.h"

struct BucketListElem8
{
	int m_Element;
	unsigned short m_Previous;
	unsigned short m_Next;
};

struct ElementListElem12
{
	int m_Bucket;
	unsigned short m_ElementListIndex;
	unsigned short m_Pad;
	unsigned short m_Previous;
	unsigned short m_Next;
};

struct CLinkedList8
{
	BucketListElem8 *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_TotalElements;
	unsigned short m_Pad;
	BucketListElem8 *m_pElements;

	void sub_100d3a80(unsigned short elem);
	unsigned short Next(unsigned short i) const { return m_pMemory[i].m_Next; }
	void Free(unsigned short elem)
	{
		sub_100d3a80(elem);
		BucketListElem8 &internalElem = m_pMemory[elem];
		internalElem.m_Next = m_FirstFree;
		m_FirstFree = elem;
	}
};

struct CLinkedList12
{
	ElementListElem12 *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	unsigned short m_Head;
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_TotalElements;
	unsigned short m_Pad;
	ElementListElem12 *m_pElements;

	bool sub_100d3ea0(unsigned short elem) const;
	unsigned short Next(unsigned short i) const { return m_pMemory[i].m_Next; }
	static unsigned short InvalidIndex() { return 0xffff; }

	void Unlink(unsigned short elem)
	{
		if (sub_100d3ea0(elem))
		{
			ElementListElem12 *pBase = m_pMemory;
			ElementListElem12 *pOldElem = &pBase[elem];

			if (pOldElem->m_Previous != 0xffff)
				pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
			else
				m_Head = pOldElem->m_Next;

			if (pOldElem->m_Next != 0xffff)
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
		ElementListElem12 &internalElem = m_pMemory[elem];
		internalElem.m_Next = m_FirstFree;
		m_FirstFree = elem;
	}
};

struct CBidirectionalSet_100d28a0
{
	CLinkedList8 m_ElementsInBucket;	// +0x00
	CLinkedList12 m_BucketsUsedByElement;	// +0x1c
	unsigned short *(*m_FirstBucket)(int element);	// +0x38
	unsigned short *(*m_FirstElement)(int bucket);	// +0x3c

	void RemoveElement(int element)
	{
		unsigned short i = *m_FirstBucket(element);
		while (i != m_BucketsUsedByElement.InvalidIndex())
		{
			int bucket = m_BucketsUsedByElement.m_pMemory[i].m_Bucket;
			unsigned short elemInBucket = m_BucketsUsedByElement.m_pMemory[i].m_ElementListIndex;
			if (elemInBucket == *m_FirstElement(bucket))
				*m_FirstElement(bucket) = m_ElementsInBucket.Next(elemInBucket);
			m_ElementsInBucket.Free(elemInBucket);
			unsigned short prevNode = i;
			i = m_BucketsUsedByElement.Next(i);
			m_BucketsUsedByElement.Free(prevNode);
		}
		*m_FirstBucket(element) = m_BucketsUsedByElement.InvalidIndex();
	}
};

void CClientLeafSystem::sub_100d28a0(int handle)
{
	((CBidirectionalSet_100d28a0 *)((char *)this + 0x58))->RemoveElement(handle);
}
// END FUNCTION

// FUNCTION: 0x100d2a10 size=0x25
#include "CClientLeafSystem.h"
namespace lifted {
struct C100d2800 { int sub_100d2800(int, int, int); };
struct C100d28a0 { int sub_100d28a0(int); };
}
int CClientLeafSystem::vfunc10(int a0, int a1, int a2)
{
    ((lifted::C100d28a0 *)this)->sub_100d28a0(a0);
    return ((lifted::C100d2800 *)this)->sub_100d2800(a0, a1, a2);
}
// END FUNCTION

// FUNCTION: 0x100d2a40 size=0xbf
#include "CClientLeafSystem.h"
struct RendV {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void GetRenderBounds(float *mins, float *maxs);
};
struct LeafV {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void Changed(int handle, float *mins, float *maxs);
};
// TARGET: CClientLeafSystem::sub_100d2a40
void CClientLeafSystem::sub_100d2a40(int handle, int group)
{
    CClientLeafSystem::Item_t *p = &((CClientLeafSystem::Item_t *)m_a.m_pData)[handle & 0xffff];
    unsigned char flags = *(unsigned char *)&p->m_a14;
    if (group == 3) {
        group = 2;
        flags |= 1;
    } else {
        flags &= 0xfe;
    }
    *(unsigned char *)&p->m_a14 = flags;
    float maxs[3], mins[3];
    ((RendV *)p->m_a0)->GetRenderBounds(mins, maxs);
    float *pf = (float *)&p->m_a18;
    if (pf[0] != mins[0] || pf[1] != mins[1] || pf[2] != mins[2] || pf[3] != maxs[0] || pf[4] != maxs[1] || pf[5] != maxs[2])
        ((LeafV *)this)->Changed(handle, mins, maxs);
    ((unsigned char *)&p->m_a14)[1] = (unsigned char)group;
}
// END FUNCTION

// FUNCTION: 0x100d2b00 size=0x2f
#include "CClientLeafSystem.h"
struct Ent_100d2b00 { int m_u0; unsigned short m_w4; unsigned short m_w6; int m_u8; };
struct View_100d2b00 { char pad[0xc]; Ent_100d2b00 *m_pEnts; };
void CClientLeafSystem::vfunc8(int idx, int v, unsigned int *a, unsigned int *b)
{
	Ent_100d2b00 *p = &((View_100d2b00 *)this)->m_pEnts[idx];
	p->m_u8 = v;
	*a = p->m_w4;
	*b = p->m_w6;
}
// END FUNCTION

// FUNCTION: 0x100d2b30 size=0x1e
#include "CClientLeafSystem.h"
struct LeafE_100d2b30 { int a, b, c; };
struct LeafView_100d2b30 { char pad[0xc]; LeafE_100d2b30 *m_p; };
// TARGET: CClientLeafSystem::vfunc9
bool CClientLeafSystem::vfunc9(int i, int v)
{
	return ((LeafView_100d2b30 *)this)->m_p[i].c == v;
}
// END FUNCTION

// FUNCTION: 0x100d2b50 size=0x1f4
#include "CClientLeafSystem.h"
__declspec(dllimport) void vtune( bool resume );

class CCycleCount
{
public:
	__int64 m_Int64;
	CCycleCount &operator+=(const CCycleCount &other) { m_Int64 += other.m_Int64; return *this; }
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov ecx, pSample
			rdtsc
			mov [ecx], eax
			mov [ecx+4], edx
		}
	}
};

class CFastTimer
{
public:
	CCycleCount m_Duration;
	void Start()
	{
		m_Duration.Sample();
	}
	void End()
	{
		CCycleCount cnt;
		cnt.m_Int64 = 0;
		cnt.Sample();
		m_Duration.m_Int64 = cnt.m_Int64 - m_Duration.m_Int64;
	}
	const CCycleCount &GetDuration() const
	{
		return m_Duration;
	}
};

class CVProfNode;

class CVProfile
{
public:
	bool m_bVTuneGroupEnabled;	// 0x0
	int m_nVTuneGroupID;	// 0x4
	int m_BudgetGroupStack[1024];	// 0x8
	int m_nBudgetGroupStackPtr;	// 0x1008
	int m_enabled;	// 0x100c
	bool m_fAtRoot;	// 0x1010
	CVProfNode *m_pCurNode;	// 0x1014
	CVProfNode *m_pRoot;	// 0x1018

	inline void EnterScope( const char *pszName, int detailLevel, const char *pBudgetGroupName );
	inline void ExitScope();
	inline void PushBudgetGroup( int id )
	{
		m_BudgetGroupStack[m_nBudgetGroupStackPtr] = id;
		m_nBudgetGroupStackPtr++;
		if ( m_BudgetGroupStack[m_nBudgetGroupStackPtr - 2] != id && m_bVTuneGroupEnabled && id == m_nVTuneGroupID )
			vtune( true );
	}
	inline void PopBudgetGroup()
	{
		m_nBudgetGroupStackPtr--;
		int id = m_BudgetGroupStack[m_nBudgetGroupStackPtr + 1];
		if ( m_BudgetGroupStack[m_nBudgetGroupStackPtr] != id && m_bVTuneGroupEnabled && id == m_nVTuneGroupID )
			vtune( false );
	}
};

extern "C" __declspec(dllimport) CVProfile g_VProfCurrentProfile;

class CVProfNode
{
public:
	const char *m_pszName;	// 0x00
	int m_unk04;
	CFastTimer m_Timer;	// 0x08
	int m_nRecursions;	// 0x10
	int m_nCalls;	// 0x14
	CCycleCount m_CurFrameTime;	// 0x18
	char m_pad[0x48 - 0x20];
	CVProfNode *m_pParent;	// 0x48
	char m_pad2[0x54 - 0x4c];
	int m_BudgetGroupID;	// 0x54

	__declspec(dllimport) CVProfNode *GetSubNode( const char *pszName, int detailLevel, const char *pBudgetGroupName );

	__declspec(dllimport) void EnterScope();
	inline bool ExitScope()
	{
		if ( --m_nRecursions == 0 && m_nCalls != 0 )
		{
			m_Timer.End();
			m_CurFrameTime += m_Timer.GetDuration();
			g_VProfCurrentProfile.PopBudgetGroup();
		}
		return m_nRecursions == 0;
	}
};

inline void CVProfile::EnterScope( const char *pszName, int detailLevel, const char *pBudgetGroupName )
{
	if ( m_enabled || !m_fAtRoot )
	{
		if ( m_pCurNode->m_pszName != pszName )
			m_pCurNode = m_pCurNode->GetSubNode( pszName, detailLevel, pBudgetGroupName );
		m_pCurNode->EnterScope();
		m_fAtRoot = false;
	}
}

inline void CVProfile::ExitScope()
{
	if ( !m_fAtRoot || m_enabled )
	{
		if ( m_pCurNode->ExitScope() )
			m_pCurNode = m_pCurNode->m_pParent;
		m_fAtRoot = ( m_pCurNode == m_pRoot );
	}
}


struct RenderableInfo_t { int m_pRenderable; int m_RenderFrame; int m_RenderFrame2; int m_EnumCount; unsigned short m_LeafList; unsigned short m_RenderLeaf; unsigned char m_Flags; unsigned char m_RenderGroup; unsigned short m_FirstShadow; int a18; int a1c; int a20; int a24; int a28; int a2c; int a30; };
template <class T> struct LMem {
	T *m_pMemory; int m_nAllocationCount; int m_nGrowSize;
	T &operator[](int i) { return m_pMemory[i]; }
	const T &operator[](int i) const { return m_pMemory[i]; }
};
template <class T, class I> struct LList {
	struct ListElem_t { T m_Element; I m_Previous; I m_Next; };
	LMem<ListElem_t> m_Memory;
	T &operator[](I i) { return m_Memory[i].m_Element; }
	const T &operator[](I i) const { return m_Memory[i].m_Element; }
	I Next(I i) const { return m_Memory[i].m_Next; }
};
struct ElementListInfo_t { unsigned short m_Element; unsigned short m_BucketListIndex; };
struct LeafView {
	char pad0[0x20]; LMem<RenderableInfo_t> m_Renderables;
	char pad1[0x58 - 0x2c]; LList<ElementListInfo_t, unsigned short> m_ElementsInBucket;
	char pad2[0x94 - 0x64]; unsigned short &(__cdecl *m_FirstElement)(int);
	unsigned short FirstElement(int leaf) const { return m_FirstElement(leaf); }
	unsigned short NextElement(unsigned short i) const { return m_ElementsInBucket.Next(i); }
	unsigned short Element(unsigned short i) const { return m_ElementsInBucket[i].m_Element; }
};
void CClientLeafSystem::vfunc12(int count, int *pLeafList, int *pLeafFogVolumeList, int frameNumber)
{
	g_VProfCurrentProfile.EnterScope( "CDetailObjectSystem::BuildDetailObjectRenderLists", 0, "Unaccounted" );
	LeafView *v = (LeafView *)this;
	for (int i = 0; i < count; ++i )
	{
		int leaf = pLeafList[i];

		unsigned short idx = v->FirstElement(leaf);
		while (idx != 0xffff)
		{
			RenderableInfo_t& info = v->m_Renderables[v->Element(idx)];
			if( info.m_RenderFrame != frameNumber )
			{
				if( info.m_RenderGroup == 2 )
				{
					info.m_RenderLeaf = leaf;
				}
				info.m_RenderFrame = frameNumber;
				info.m_Flags &= ~( 0x10 | 0x08 );
			}
			if( pLeafFogVolumeList[i] == -1 )
			{
				info.m_Flags |= 0x10;
			}
			else
			{
				info.m_Flags |= 0x08;
			}

			idx = v->NextElement(idx);
		}
	}
	g_VProfCurrentProfile.ExitScope();
}
// END FUNCTION

// FUNCTION: 0x100d2d50 size=0xae
#include "CClientLeafSystem.h"
#include "CUtlVector4.h"
struct LeafItem { int m_a0; int m_a4; int m_a8; int m_ac; int m_a10; unsigned char m_a14; unsigned char m_type; unsigned char m_a16; unsigned char m_a17; int m_a18; int m_a1c; int m_a20; int m_a24; int m_a28; int m_a2c; unsigned short m_a30; unsigned short m_next; };
// TARGET: CClientLeafSystem::vfunc14
void CClientLeafSystem::vfunc14(CUtlVector4 *out)
{
	unsigned short i = *(unsigned short *)((char *)this + 0x2c);
	while (i != 0xffff) {
		LeafItem *it = &((LeafItem *)*(void **)((char *)this + 0x20))[i];
		if (it->m_type == 4)
			out->AddToTailNew(it->m_a0);
		i = ((LeafItem *)*(void **)((char *)this + 0x20))[i].m_next;
	}
}
// END FUNCTION

// FUNCTION: 0x100d2e00 size=0x506
#include "CClientLeafSystem.h"
class __declspec(dllimport) CVProfNode
{
public:
	const char *m_pszName;
	char m_pad[0x44];
	CVProfNode *m_pParent;
	CVProfNode *GetSubNode(const char *pszName, int detailLevel, const char *pBudgetGroupName);
	void EnterScope();
	bool ExitScope();
};
struct VProf_Cur {
	char pad[0x100c];
	int m_Enabled;
	bool m_bAtRoot;
	char pad1011[3];
	CVProfNode *m_pCurNode;
	CVProfNode *m_pRootNode;
};
extern VProf_Cur *g_101e3138;
struct CV_13 {
	virtual void v0();
	virtual bool IsOff();
	char m_pad[0x28];
	int m_n2c;
};
extern CV_13 *g_104cef4c;
struct IRend_13 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual bool vf4();
	virtual void v5();
	virtual bool vf6();
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual int vf12();
	virtual void v13();
	virtual bool vf14();
};
struct RInfo_13 {
	IRend_13 *m_pRenderable;
	int m_u4;
	int m_nFrame;
	int m_uc;
	short m_w10;
	unsigned short m_w12;
	unsigned char m_Flags;
	unsigned char m_Group;
	short m_w16;
	float m_Mins[3];
	float m_Maxs[3];
	int m_u30;
};
struct RLEntry_13 { void *m_pRenderable; short m_iLeaf; short m_Handle; void *m_pBounds; };
struct RList_13 { RLEntry_13 m_Groups[6][0x1000]; int m_Counts[6]; };
struct SetupInfo_13 { RList_13 *m_pList; int m_n4; bool m_b8; bool m_b9; };
struct A1_13 { char pad[0xc]; int *m_p; };
struct Leaf_13 { int m_u0; unsigned short m_First; unsigned short m_Count; int m_u8; };
struct EngT_13 { char pad[0xf0]; void (__cdecl *Con_NPrintf)(void *self, int i, const char *fmt, ...); };
struct EngV_13 {
	EngT_13 *t;
};
struct EngI_13 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
	virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9();
	virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
	virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9();
	virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8(); virtual void h9();
	virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7();
	virtual bool vf98(const float *mins, const float *maxs, int leaf);
};
extern EngV_13 *g_104a57d4;
struct Detail_13 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual IRend_13 *vf9(unsigned int idx);
	virtual void v10();
	virtual void *vf11(unsigned int idx);
};
Detail_13 *sub_100dfdf0();
struct CLS_13 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual bool vf9(int leaf, int frame);
	int m_u4; int m_u8;
	Leaf_13 *m_pLeafs;
	char m_pad10[0x20 - 0x10];
	char *m_pRends;
	char m_pad24[0x58 - 0x24];
	char *m_pNodes;
	char m_pad5c[0x94 - 0x5c];
	unsigned short *(__cdecl *m_pfnLeafList)(int leaf);
	char m_pad98[0xd8 - 0x98];
	bool m_bD8;
	bool m_bD9;
};
static inline void AddToList_13(RList_13 &list, void *rend, int iLeaf, int group, int handle, void *bounds)
{
	int &curCount = list.m_Counts[group];
	if (curCount < 0x1000)
	{
		RLEntry_13 *pEntry = &list.m_Groups[group][curCount];
		pEntry->m_pRenderable = rend;
		pEntry->m_iLeaf = iLeaf;
		pEntry->m_Handle = handle;
		pEntry->m_pBounds = bounds;
		curCount++;
	}
	else
	{
		g_104a57d4->t->Con_NPrintf(g_104a57d4, 10, "Warning: overflowed CRenderList group %d", group);
	}
}
static inline void ProfExit_13()
{
	VProf_Cur *g = g_101e3138;
	if (!g->m_bAtRoot || g->m_Enabled)
	{
		if (g->m_pCurNode->ExitScope())
			g->m_pCurNode = g->m_pCurNode->m_pParent;
		g->m_bAtRoot = (g->m_pCurNode == g->m_pRootNode);
	}
}
// TARGET: CClientLeafSystem::vfunc13
void CClientLeafSystem::vfunc13(void *a1, int leaf, int a3, void *infoV)
{
	CLS_13 *self = (CLS_13 *)this;
	SetupInfo_13 *info = (SetupInfo_13 *)infoV;
	unsigned short idx = *self->m_pfnLeafList(leaf);
	while (idx != 0xffff)
	{
		RInfo_13 *r = (RInfo_13 *)(self->m_pRends + *(unsigned short *)((int)idx * 8 + (int)self->m_pNodes) * 52);
		if (!self->m_bD8 && (r->m_Flags & 2))
			goto next;
		if (!self->m_bD9 && (r->m_Maxs[0] - r->m_Mins[0] < 50.0f) && (r->m_Maxs[1] - r->m_Mins[1] < 50.0f))
			goto next;
		if (r->m_Group != 2)
		{
			if (r->m_nFrame == info->m_n4)
				goto next;
			r->m_nFrame = info->m_n4;
		}
		if (!g_104cef4c->IsOff() && g_104cef4c->m_n2c)
		{
			VProf_Cur *g = g_101e3138;
			if (g->m_Enabled || !g->m_bAtRoot)
			{
				if (g->m_pCurNode->m_pszName != "r_PortalTestEnts")
					g->m_pCurNode = g->m_pCurNode->GetSubNode("r_PortalTestEnts", 0, "Unaccounted");
				g->m_pCurNode->EnterScope();
				g->m_bAtRoot = false;
			}
			if (r->m_w16 != -1)
			{
				if (!((EngI_13 *)g_104a57d4)->vf98(r->m_Mins, r->m_Maxs, r->m_w16))
				{
					ProfExit_13();
					goto next;
				}
			}
			ProfExit_13();
		}
		if (info->m_b9)
		{
			if (!r->m_pRenderable->vf6())
				goto next;
		}
		if (r->m_Group == 2)
		{
			if (r->m_w12 != leaf)
				goto next;
			if (r->m_pRenderable->vf14())
			{
				AddToList_13(*info->m_pList, r->m_pRenderable, a3, r->m_Group, r->m_Flags, r->m_Mins);
				if (r->m_Flags & 1)
					AddToList_13(*info->m_pList, r->m_pRenderable, a3, 1, r->m_Flags, r->m_Mins);
			}
		}
		else
		{
			if (r->m_pRenderable->vf14())
				AddToList_13(*info->m_pList, r->m_pRenderable, a3, r->m_Group, r->m_Flags, r->m_Mins);
		}
next:
		idx = *(unsigned short *)((int)idx * 8 + (int)self->m_pNodes + 6);
	}
	if (info->m_b8 && self->vf9(leaf, info->m_n4))
	{
		Leaf_13 *pLeaf = &self->m_pLeafs[leaf];
		unsigned short first = pLeaf->m_First;
		bool bSecond = ((A1_13 *)a1)->m_p[a3] == -1;
		int handle = bSecond ? 16 : 8;
		for (int i = pLeaf->m_Count - 1; i >= 0; i--)
		{
			IRend_13 *d = sub_100dfdf0()->vf9(first);
			if (d)
			{
				if (d->vf4())
				{
					if (d->vf12() > 0)
					{
						void *b = sub_100dfdf0()->vf11(first);
						AddToList_13(*info->m_pList, d, a3, 2, handle, b);
					}
				}
				else
				{
					void *b = sub_100dfdf0()->vf11(first);
					AddToList_13(*info->m_pList, d, a3, 1, handle, b);
				}
			}
			first++;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100d3310 size=0x19
#include "CClientLeafSystem.h"
// TARGET: CClientLeafSystem::vfunc21
void *CClientLeafSystem::vfunc21(unsigned short h) { return &m_a.m_pData->m_Items[h]; }
// END FUNCTION
