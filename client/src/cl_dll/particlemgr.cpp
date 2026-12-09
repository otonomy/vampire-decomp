// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 36 blocks
#include "client.h"

// FUNCTION: 0x10115d40 size=0x83
#include "CParticleEffectBinding.h"
// TARGET: ??0CParticleEffectBinding@@QAE@XZ
CParticleEffectBinding::CParticleEffectBinding()
{
	m_unk30 = 0;
	m_unk2c = 0;
	m_unk34 = 0x9c;
	m_Min.Init(-50.0f, -50.0f, -50.0f);
	m_Max.Init(50.0f, 50.0f, 50.0f);
	m_unk08 = 0xffff;
	m_unk28 = 0xffff;
	m_unk24 = 0;
	m_unk26 = 0;
}
// END FUNCTION

// FUNCTION: 0x10115dd0 size=0x5
int __stdcall sub_10115dd0(int a0, int a1)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10115de0 size=0x3
char sub_10115de0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10115df0 size=0x3
char sub_10115df0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10115e00 size=0x5
int __stdcall sub_10115e00(int a0, int a1)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10115e10 size=0x8f
#include "CParticleEffectBinding.h"
extern "C" __declspec(dllimport) void Plat_Free(void *);
struct PEBElem { unsigned short pad0, pad2, m_Prev, m_Next; };
CParticleEffectBinding::~CParticleEffectBinding()
{
	if (m_unk30)
		m_unk30->sub_101176b0(this);
	sub_10116e10();
	if (m_List.m_s14 != 0)
	{
		unsigned short prev = 0xffff;
		for (int i = m_List.m_s14 - 1; i >= 0; --i)
		{
			((PEBElem *)m_List.m_a)[(unsigned short)i].m_Next = prev;
			((PEBElem *)m_List.m_a)[(unsigned short)i].m_Prev = i;
			prev = i;
		}
		m_List.m_s10 = 0;
		m_List.m_s0c = -1;
		m_List.m_s0e = -1;
		m_List.m_s12 = 0;
	}
	if (m_List.m_c != -1)
	{
		if (m_List.m_a)
		{
			Plat_Free((void *)m_List.m_a);
			m_List.m_a = 0;
		}
		m_List.m_b = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x10115ea0 size=0x3a
struct SVal10115 { int a, b, c; ~SVal10115() {} };
struct SOwner10115 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(SVal10115 *p); };
struct COwner10115 {
	char pad[0x28];
	SOwner10115 *m_pOwner;
	SVal10115 *sub_10115ea0();
};
SVal10115 *COwner10115::sub_10115ea0()
{
	static SVal10115 s;
	m_pOwner->v6(&s);
	return &s;
}
// END FUNCTION

// FUNCTION: 0x10115ef0 size=0x6
namespace lifted {
extern char g_104d5190;
}
int sub_10115ef0()
{
    return (int)&lifted::g_104d5190;
}
// END FUNCTION

// FUNCTION: 0x10115f00 size=0x60
#include "CBounds10115f00.h"

void CBounds10115f00::sub_10115f00(Vector *pMins, Vector *pMaxs)
{
	Vector origin;
	m_pOwner->GetOrigin(&origin);
	*pMins = m_vecMins - origin;
	*pMaxs = m_vecMaxs - origin;
}
// END FUNCTION

// FUNCTION: 0x10115f60 size=0x2d
struct CUnknown10115f60 { int sub_10115f60(int, int); };
int CUnknown10115f60::sub_10115f60(int a0, int a1)
{
    *(int *)((char *)a0) = *(int *)((char *)this + 8);
    *(int *)((char *)a0 + 4) = *(int *)((char *)this + 0xc);
    *(int *)((char *)a0 + 8) = *(int *)((char *)this + 0x10);
    *(int *)((char *)a1) = *(int *)((char *)this + 0x14);
    *(int *)((char *)a1 + 4) = *(int *)((char *)this + 0x18);
    *(int *)((char *)a1 + 8) = *(int *)((char *)this + 0x1c);
    return a1;
}
// END FUNCTION

// FUNCTION: 0x10115f90 size=0x3
char sub_10115f90()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10115fa0 size=0x3
char sub_10115fa0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10115fb0 size=0x60
struct CUnknown10115fb0 { void sub_10115fb0(char, int, int); };
void CUnknown10115fb0::sub_10115fb0(char a0, int a1, int a2)
{
    if (a0 != 0) {
        if (((*(char *)((char *)this + 0x34)) & 8) != 0) {
            *(int *)((char *)a1) = 0x7f7fffff;
            *(int *)((char *)a1 + 4) = 0x7f7fffff;
            *(int *)((char *)a1 + 8) = 0x7f7fffff;
            *(int *)((char *)a2) = -8388609;
            *(int *)((char *)a2 + 4) = -8388609;
            *(int *)((char *)a2 + 8) = -8388609;
            return;
        }
        return;
    }
    *(int *)((char *)a1) = *(int *)((char *)this + 0xc);
    *(int *)((char *)a1 + 4) = *(int *)((char *)this + 0x10);
    *(int *)((char *)a1 + 8) = *(int *)((char *)this + 0x14);
    *(int *)((char *)a2) = *(int *)((char *)this + 0x18);
    *(int *)((char *)a2 + 4) = *(int *)((char *)this + 0x1c);
    *(int *)((char *)a2 + 8) = *(int *)((char *)this + 0x20);
}
// END FUNCTION

// FUNCTION: 0x10116010 size=0x58
struct CUnknown10116010 { void sub_10116010(char, char, int, int); };
void CUnknown10116010::sub_10116010(char a0, char a1, int a2, int a3)
{
    if (a0 != 0) {
        if (((*(char *)((char *)this + 0x34)) & 8) != 0) {
            if (a1 == 0) {
                *(int *)((char *)this + 0xc) = 0;
                *(int *)((char *)this + 0x10) = 0;
                *(int *)((char *)this + 0x14) = 0;
                *(int *)((char *)this + 0x18) = 0;
                *(int *)((char *)this + 0x1c) = 0;
                *(int *)((char *)this + 0x20) = 0;
                return;
            }
            *(int *)((char *)this + 0xc) = *(int *)((char *)a2);
            *(int *)((char *)this + 0x10) = *(int *)((char *)a2 + 4);
            *(int *)((char *)this + 0x14) = *(int *)((char *)a2 + 8);
            *(int *)((char *)this + 0x18) = *(int *)((char *)a3);
            *(int *)((char *)this + 0x1c) = *(int *)((char *)a3 + 4);
            *(int *)((char *)this + 0x20) = *(int *)((char *)a3 + 8);
        }
        return;
    }
    *(int *)((char *)this + 0xc) = *(int *)((char *)a2);
    *(int *)((char *)this + 0x10) = *(int *)((char *)a2 + 4);
    *(int *)((char *)this + 0x14) = *(int *)((char *)a2 + 8);
    *(int *)((char *)this + 0x18) = *(int *)((char *)a3);
    *(int *)((char *)this + 0x1c) = *(int *)((char *)a3 + 4);
    *(int *)((char *)this + 0x20) = *(int *)((char *)a3 + 8);
}
// END FUNCTION

// FUNCTION: 0x10116070 size=0x322
#include "CParticleEffectBinding.h"
#include "IClientMode.h"
#include "ConVar.h"
#include "engineclient.h"

// tier0/fasttimer.h
class CCycleCount
{
public:
	CCycleCount() { m_Int64 = 0; }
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
	__int64 m_Int64;
};

class CFastTimer
{
public:
	void Start() { m_Duration.Sample(); }
	void sub_100befd0();	// CFastTimer::End, out of line
	CCycleCount m_Duration;
};

class CTimeAdder
{
public:
	CTimeAdder(CCycleCount *pTotal) { m_pTotal = pTotal; m_Timer.Start(); }
	CCycleCount *m_pTotal;
	CFastTimer m_Timer;
};

struct IMaterialV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25();
	virtual bool vfunc26();	// NeedsFrameBufferTexture
};

struct VMatrixV { float m[4][4]; };

struct MaterialNodeV	// CUtlLinkedList<CEffectMaterial *, unsigned short> node
{
	void *m_Element;
	unsigned short m_Previous;
	unsigned short m_Next;
};

struct MaterialListV	// CUtlLinkedList<CEffectMaterial *, unsigned short> at +0x38
{
	MaterialNodeV *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	unsigned short m_Head;

	unsigned short Head() const { return m_Head; }
	unsigned short Next(unsigned short i) const { return m_pMemory[i].m_Next; }
	void *Element(unsigned short i) const { return m_pMemory[i].m_Element; }
};

extern ConVar g_104e0920;	// r_drawparticles
extern ConVar g_106192f0;	// particle wireframe
extern IClientMode *g_105f99d8;
extern CCycleCount g_104e09b8;
float sub_10117b40();
int sub_10198260();

int CParticleEffectBinding::DrawModel(int flags, int a1)
{
	if (!g_104e0920.GetInt())
		return 0;

	bool bNoRender = (flags == 0);
	if (!g_105f99d8->vfunc13() && !bNoRender)
		return 0;

	CTimeAdder adder(&g_104e09b8);

	SetDrawn(true);

	if (!m_unk24) {
		if (adder.m_pTotal) {
			adder.m_Timer.sub_100befd0();
			adder.m_pTotal->m_Int64 += adder.m_Timer.m_Duration.m_Int64;
		}
		return 1;
	}

	VMatrixV mTempModel, mTempView;
	if (!bNoRender)
		sub_10116bb0((VMatrix *)&mTempModel, (VMatrix *)&mTempView);

	bool bBucketSort = enginerandom->RandomInt(0, 8) == 0;

	Vector vMins(0, 0, 0);
	Vector vMaxs(0, 0, 0);
	sub_10115fb0(bBucketSort, &vMins, &vMaxs);

	float flFrameTime = 0;
	if (m_unk26 != *(unsigned short *)((char *)m_unk30 + 4)) {
		m_unk26 = *(unsigned short *)((char *)m_unk30 + 4);
		flFrameTime = sub_10117b40();
	}

	MaterialListV &list = *(MaterialListV *)&m_List;
	bool bWireframe = false;
	for (int i = list.Head(); i != 0xffff; i = list.Next(i)) {
		void *pMaterial = list.Element(i);
		if (!bNoRender) {
			IMaterialV *pPage = (IMaterialV *)sub_101165c0(i);
			if (pPage && pPage->vfunc26()) {
				materials->vfunc65(0);
				int pTexture = sub_10198260();
				materials->vfunc61(pTexture);
				materials->vfunc62(pTexture, 0);
			}
		}
		sub_10116720(bBucketSort, bNoRender, pMaterial, flFrameTime, &vMins, &vMaxs, &bWireframe, false);
	}

	if (g_106192f0.GetInt()) {
		for (int j = list.Head(); j != 0xffff; j = list.Next(j)) {
			sub_10116720(bBucketSort, bNoRender, list.Element(j), flFrameTime, &vMins, &vMaxs, &bWireframe, true);
		}
	}

	sub_10116010(bBucketSort, bWireframe, &vMins, &vMaxs);

	if (!bNoRender)
		sub_10116ca0((VMatrix *)&mTempModel, (VMatrix *)&mTempView);

	if (adder.m_pTotal) {
		CCycleCount cnt;
		cnt.Sample();
		adder.m_Timer.m_Duration.m_Int64 = cnt.m_Int64 - adder.m_Timer.m_Duration.m_Int64;
		adder.m_pTotal->m_Int64 += adder.m_Timer.m_Duration.m_Int64;
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x101163a0 size=0x1d1
#include "CParticleEffectBinding.h"
#include "CUtlLinkedList8.h"
#include <string.h>
extern int __cdecl _strcmpi(const char *, const char *);
extern void (__cdecl *g_101e310c)(const char *, ...);
void sub_10117b80(void *, void *);
struct CMem8b_t { void sub_10117d00(int); };
struct PMat { virtual const char *GetName(); virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();
 virtual void *FindVar(const char *, bool *, bool); virtual void v12(int); };
struct PMatSys { virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();
 virtual PMat *FindMaterial(const char *, bool *, bool);
 virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();virtual void v40();virtual void v41();virtual void v42();virtual void v43();virtual void v44();virtual void v45();virtual void v46();virtual void v47();virtual void v48();virtual void v49();virtual void v50();virtual void v51();virtual void v52();
 virtual void Bind(PMat *, void *); };
struct PEntry { int a0; PEntry *m_next; PEntry *m_prev; int pad; int pad2; int pad3; PMat *m_pMat; void *m_pFrameVar; };
struct POwnerView { char pad[0x168]; PMatSys *m_pMatSys; };
struct PList : public CUtlLinkedList8
{
    unsigned short AddToTail(PEntry *const &src)
    {
        unsigned short node;
        if (m_FirstFree == 0xffff) {
            if (m_NumAlloced == m_allocationCount)
                ((CMem8b_t *)this)->sub_10117d00(1);
            node = m_NumAlloced++;
            if (node == 0xffff)
                g_101e310c("CUtlLinkedList overflow!\n");
        } else {
            node = m_FirstFree;
            m_FirstFree = m_pMemory[m_FirstFree].m_Next;
        }
        m_pMemory[node].m_Previous = node;
        m_pMemory[node].m_Next = node;
        m_pElements = m_pMemory;
        sub_10117c70(node);
        CUtlLinkedList8Node &n = m_pMemory[node];
        n.m_Next = 0xffff;
        n.m_Previous = m_Tail;
        m_Tail = node;
        if (n.m_Previous == 0xffff)
            m_Head = node;
        else
            m_pMemory[n.m_Previous].m_Next = node;
        m_ElementCount++;
        sub_10117b80(&m_pMemory[node], (void *)&src);
        return node;
    }
};
#define OWNER ((POwnerView *)m_unk30)
// TARGET: CParticleEffectBinding::sub_101163a0
char CParticleEffectBinding::sub_101163a0(const char *name)
{
    if (!m_unk30 || !OWNER->m_pMatSys)
        return -1;
    unsigned short idx = 0;
    if (sub_10117260(name, &idx))
        return (char)idx;
    PMat *mat = OWNER->m_pMatSys->FindMaterial(name, 0, true);
    if (_strcmpi(mat->GetName(), name) != 0) {
        if (sub_10117260(mat->GetName(), &idx))
            return (char)idx;
    }
    PEntry *pNew;
    idx = ((PList *)&m_List)->AddToTail(pNew = new PEntry);
    mat->v12(0);
    PEntry *p = pNew;
    {
        bool found;
        p->m_next = p;
        p->m_prev = p;
        p->m_pMat = mat;
        p->m_pFrameVar = mat->FindVar("$frame", &found, false);
    }
    OWNER->m_pMatSys->Bind(mat, m_unk30);
    return (char)idx;
}
// END FUNCTION

// FUNCTION: 0x10116580 size=0x34
struct Elem { int pad; unsigned short a; unsigned short b; };
struct CL {
	char pad[0x38];
	Elem *m_p;
	int m_unk3c[4];
	unsigned short m_n;
	int sub_10116580(unsigned char c);
};
int CL::sub_10116580(unsigned char c)
{
	unsigned short i = c;
	if (i < m_n) {
		if (m_p[i].a != i || m_p[i].b == i)
			return 1;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x101165c0 size=0x2d
struct Obj { char pad[0x18]; int m_v; };
struct Elem { Obj *p; unsigned short a; unsigned short b; };
struct CL {
	char pad[0x38];
	Elem *m_p;
	int m_unk3c[4];
	unsigned short m_n;
	bool sub_10116580(unsigned char c);
	int sub_101165c0(unsigned char c);
};
int CL::sub_101165c0(unsigned char c)
{
	if (!sub_10116580(c))
		return 0;
	return m_p[c].p->m_v;
}
// END FUNCTION

// FUNCTION: 0x101165f0 size=0x8f
extern "C" int rand(void);

struct Node_101165f0 {
	unsigned char id;
	Node_101165f0 *prev;
	Node_101165f0 *next;
	char pad[0x74];
};
struct Ent_101165f0 {
	Node_101165f0 *head;
	int unk;
};
struct PoolOwner_101165f0 {
	Node_101165f0 *sub_10117580(int size);
};
struct G_101165f0 {
	virtual void v0();
	virtual bool v1();
	char pad[0x28];
	int m2c;
};
extern G_101165f0 *g_104e096c;

struct CL_101165f0 {
	char pad0[0x24];
	unsigned short m24;
	char pad1[0xa];
	PoolOwner_101165f0 *m30;
	int m34;
	Ent_101165f0 *m38;
	bool sub_10116580(unsigned char id);
	Node_101165f0 *sub_101165f0(int a, unsigned char id);
};

Node_101165f0 *CL_101165f0::sub_101165f0(int a, unsigned char id)
{
	if (!g_104e096c->v1() && g_104e096c->m2c && rand() % 10 <= 6)
		return 0;
	if (!sub_10116580(id))
		return 0;
	Node_101165f0 *n = m30->sub_10117580(0x80);
	if (!n)
		return 0;
	n->id = id;
	Node_101165f0 *h = m38[id].head;
	n->prev = h;
	n->next = h->next;
	h->next = n;
	n->next->prev = n;
	m24++;
	return n;
}
// END FUNCTION

// FUNCTION: 0x10116680 size=0x4d
struct CLNode
{
	unsigned char m_byte0;
	char m_pad[3];
	CLNode *m_prev;
	CLNode *m_next;
};

struct CLBucket
{
	CLNode *m_pData;
	unsigned short m_prev;
	unsigned short m_next;
};

struct CL
{
	char m_pad0[0x38];
	CLBucket *m_pBuckets;
	char m_pad3c[0x4c - 0x3c];
	unsigned short m_count;

	bool sub_10116580(unsigned char e);
	void sub_10116680(CLNode *pNode, int e);
};

void CL::sub_10116680(CLNode *pNode, int e)
{
	if ( sub_10116580(e) )
	{
		pNode->m_byte0 = (unsigned char)e;
		int idx = e & 0xff;
		pNode->m_prev->m_next = pNode->m_next;
		pNode->m_next->m_prev = pNode->m_prev;
		CLNode *head = m_pBuckets[idx].m_pData;
		pNode->m_prev = head;
		pNode->m_next = head->m_next;
		head->m_next = pNode;
		pNode->m_next->m_prev = pNode;
	}
}
// END FUNCTION

// FUNCTION: 0x101166d0 size=0x3d
struct V3 { float x, y, z; };
struct S { int u0, u4, u8; V3 a; V3 b; int u24, u28, u2c, u30; unsigned long flags; };
void __fastcall sub_101166d0(S *self, int edx, const V3 *a, const V3 *b, bool c)
{
	self->a.x = a->x; self->a.y = a->y; self->a.z = a->z;
	self->b.x = b->x; self->b.y = b->y; self->b.z = b->z;
	if (c)
		self->flags &= ~8;
}
// END FUNCTION

// FUNCTION: 0x10116710 size=0x7
#include "CParticleEffectBinding.h"

// TARGET: CParticleEffectBinding::sub_10116710
int CParticleEffectBinding::sub_10116710()
{
	return m_unk24;
}
// END FUNCTION

// FUNCTION: 0x10116720 size=0x470
#define pmin(a, b) ((a) < (b) ? (a) : (b))
#define pmax(a, b) ((a) > (b) ? (a) : (b))
extern int g_104e0760;
struct PVec { float x, y, z; };
struct PNode { int p0; PNode *prev; PNode *next; int m0c; int m10; int m14; };
struct PEffMat { PNode m_Particles; void *m_pMaterial; };
struct PDrawX { void *builder; void *material; float dt; PDrawX() { material = 0; } void sub_10116b90(void *b, void *m, float d); };
struct PBuilderX
{
	char pad0[0x80]; int m80; int m84; int m88; int m8c; int m90; int m94; int m98; int m9c; int ma0; char ma4; char pad1[0x1f];
	PBuilderX() { m80 = 0; m88 = 0; m8c = 0; m90 = 0; m94 = 0; m98 = 0; m9c = 0; ma4 = 0; }
	void sub_10041b10(void *mesh, int type, int n); void sub_10041c90(void *mesh, int a);
};
struct PMatSysX { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void *FindMaterial(const char *name, void *g, bool b);
	virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
	virtual void Bind(void *mat, void *proxy);
	virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110();
	virtual void *GetDynamicMesh(bool a, void *b, void *c, void *d); };
struct PMgrView { char pad[0x168]; PMatSysX *m_pMaterialSystem; };
struct PEngX { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool SimulateAndRender(PNode *p, PDrawX *draw, float *sortKey); virtual void v4(); virtual void v5(); virtual void v6(); virtual void GetPos(PNode *p, PVec *out); };
struct PBindingX
{
	char pad[0x2c];
	PEngX *m_pEng;
	PMgrView *m_pMgr;
	int sub_10116720(bool bBucket, bool bOnlySimulate, PEffMat *pMat, float dt, PVec *mins, PVec *maxs, bool *pbSet, bool bWireframe);
	void sub_10116f00(PNode *p);
	void sub_10116f40(bool bOnlySimulate, void *pMesh, PBuilderX *b, int *pCount);
	void sub_10116d00(PEffMat *m, float *list, int n, float a, float b);
};

int PBindingX::sub_10116720(bool bBucket, bool bOnlySimulate, PEffMat *pMat, float dt, PVec *mins, PVec *maxs, bool *pbSet, bool bWireframe)
{
	float sortlist[0x4000];
	PBuilderX builder;
	PDrawX draw;
	void *pMesh = 0;

	if (bOnlySimulate)
	{
		draw.builder = 0;
		draw.material = pMat;
		draw.dt = dt;
	}
	else
	{
		if (bWireframe)
		{
			void *mat = m_pMgr->m_pMaterialSystem->FindMaterial("debug/debugparticlewireframe", 0, true);
			m_pMgr->m_pMaterialSystem->Bind(mat, 0);
		}
		else
		{
			m_pMgr->m_pMaterialSystem->Bind(pMat->m_pMaterial, m_pMgr);
		}
		pMesh = m_pMgr->m_pMaterialSystem->GetDynamicMesh(true, 0, 0, 0);
		builder.sub_10041b10(pMesh, 7, 0x320);
		draw.sub_10116b90(&builder, pMat, dt);
	}

	int nSorted = 0;
	float flMin = 1e24f;
	float flMax = -1e24f;
	int nBatch = 0;
	int nDrawn = 0;
	int i = 0;
	float flLast = 0;
	PNode *pNext;
	for (PNode *pParticle = pMat->m_Particles.next; pParticle != &pMat->m_Particles; pParticle = pNext)
	{
		pNext = pParticle->next;
		float dist;
		if (m_pEng->SimulateAndRender(pParticle, &draw, &dist))
		{
			g_104e0760++;
			if (bBucket)
			{
				flMin = pmin(dist, flMin);
				flMax = pmax(dist, flMax);
				if (nSorted < 0x4000)
					sortlist[nSorted++] = dist;
				PVec vB;
				m_pEng->GetPos(pParticle, &vB);
				mins->x = pmin(mins->x, vB.x);
				mins->y = pmin(mins->y, vB.y);
				mins->z = pmin(mins->z, vB.z);
				maxs->x = pmax(maxs->x, vB.x);
				maxs->y = pmax(maxs->y, vB.y);
				maxs->z = pmax(maxs->z, vB.z);
				*pbSet = true;
			}
			else
			{
				if ((i++ & 7) == 0)
				{
					PVec vA;
					m_pEng->GetPos(pParticle, &vA);
					mins->x = pmin(mins->x, vA.x);
					mins->y = pmin(mins->y, vA.y);
					mins->z = pmin(mins->z, vA.z);
					maxs->x = pmax(maxs->x, vA.x);
					maxs->y = pmax(maxs->y, vA.y);
					maxs->z = pmax(maxs->z, vA.z);
				}
				if (pParticle != pMat->m_Particles.next && flLast > dist)
				{
					PNode *pPrev = pParticle->prev;
					pParticle->prev->next = pParticle->next;
					pParticle->next->prev = pParticle->prev;
					pParticle->next = pPrev;
					pParticle->prev = pPrev->prev;
					pParticle->prev->next = pParticle;
					pParticle->next->prev = pParticle;
				}
				else
				{
					flLast = dist;
				}
			}
			nDrawn++;
		}
		else
		{
			sub_10116f00(pParticle);
		}
		sub_10116f40(bOnlySimulate, pMesh, &builder, &nBatch);
	}
	if (bBucket)
		sub_10116d00(pMat, sortlist, nSorted, flMin, flMax);
	if (!bOnlySimulate)
		builder.sub_10041c90(0, 1);
	return nDrawn;
}
// END FUNCTION

// FUNCTION: 0x10116b90 size=0x17
struct CUnknown10116b90 { int sub_10116b90(int, int, int); };
int CUnknown10116b90::sub_10116b90(int a0, int a1, int a2)
{
    *(int *)this = a0;
    *(int *)((char *)this + 4) = a1;
    *(int *)((char *)this + 8) = a2;
    return a2;
}
// END FUNCTION

// FUNCTION: 0x10116bb0 size=0xe3
#include "CParticleEffectBinding.h"
#include "VMatrix.h"

void *sub_101a0f80(void *m);

class CBlock64_t {
public:
	CBlock64_t *sub_101a1650(const CBlock64_t *src);
};

struct IMgr82 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
	virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
	virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
	virtual void v68(); virtual void v69();
	virtual void v70(int);
	virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
	virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78();
	virtual void v79();
	virtual void v80(int, void *);
	virtual void v81();
};

struct IOther3 {
	virtual void v0(); virtual void v1(); virtual void v2();
};

// TARGET: CParticleEffectBinding::sub_10116bb0
void CParticleEffectBinding::sub_10116bb0(VMatrix *a1, VMatrix *a2)
{
	if (*(unsigned char *)((char *)this + 0x34) & 0x80) {
		((IMgr82 *)*(void **)((char *)*(void **)((char *)this + 0x30) + 0x168))->v80(0, a2);
		((IMgr82 *)*(void **)((char *)*(void **)((char *)this + 0x30) + 0x168))->v80(10, a1);
		VMatrix local;
		VMatrix *pm = a2->sub_101a1f60(local);
		char *pDst = (char *)*(void **)((char *)this + 0x30) + 0x16c;
		((CBlock64_t *)pDst)->sub_101a1650((const CBlock64_t *)pm);
		((IMgr82 *)*(void **)((char *)*(void **)((char *)this + 0x30) + 0x168))->v70(10);
		((IMgr82 *)*(void **)((char *)*(void **)((char *)this + 0x30) + 0x168))->v81();
		((IMgr82 *)*(void **)((char *)*(void **)((char *)this + 0x30) + 0x168))->v70(0);
		((IMgr82 *)*(void **)((char *)*(void **)((char *)this + 0x30) + 0x168))->v81();
	} else {
		char *pDst = (char *)*(void **)((char *)this + 0x30) + 0x16c;
		VMatrix local;
		void *pm = sub_101a0f80(&local);
		((CBlock64_t *)pDst)->sub_101a1650((const CBlock64_t *)pm);
	}
	((IOther3 *)*(void **)((char *)this + 0x2c))->v2();
}
// END FUNCTION

// FUNCTION: 0x10116ca0 size=0x60
struct Emitter {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(int);
	virtual void v71(); virtual void v72(); virtual void v73();
	virtual void v74(int);
};
struct Mgr {
	char pad[0x168];
	Emitter *m168;
};
struct Obj {
	char pad30[0x30];
	Mgr *m30;
	char m34;
	void sub_10116ca0(int a, int b);
};
void Obj::sub_10116ca0(int a, int b)
{
	if (m34 & 0x80) {
		m30->m168->v70(10);
		m30->m168->v74(a);
		m30->m168->v70(0);
		m30->m168->v74(b);
	}
}
// END FUNCTION

// FUNCTION: 0x10116d00 size=0xe6
struct PNode
{
    void *m_pData;
    PNode *m_pPrev;
    PNode *m_pNext;
    int m_a, m_b, m_c;
};

// TARGET: sub_10116d00
void __stdcall sub_10116d00(PNode *pList, float *pValues, int nCount, float flMin, float flMax)
{
    PNode buckets[32];
    for (int i = 0; i < 32; i++)
    {
        buckets[i].m_pNext = &buckets[i];
        buckets[i].m_pPrev = &buckets[i];
    }

    PNode *pNode = pList->m_pNext;
    int n = 0;
    while (pNode != pList)
    {
        PNode *pNext = pNode->m_pNext;
        if (n >= nCount)
            break;

        pNode->m_pPrev->m_pNext = pNode->m_pNext;
        pNode->m_pNext->m_pPrev = pNode->m_pPrev;

        int idx = (int)(((pValues[n] - flMin) / (flMax - flMin)) * -31.9999f);
        PNode *pBucket = &buckets[31 + idx];

        pNode->m_pPrev = pBucket;
        pNode->m_pNext = pBucket->m_pNext;
        pBucket->m_pNext = pNode;
        pNode->m_pNext->m_pPrev = pNode;

        n++;
        pNode = pNext;
    }

    for (int j = 0; j < 32; j++)
    {
        PNode *pElem = buckets[j].m_pNext;
        while (pElem != &buckets[j])
        {
            PNode *pNext = pElem->m_pNext;
            pElem->m_pPrev = pList;
            pElem->m_pNext = pList->m_pNext;
            pList->m_pNext = pElem;
            pElem->m_pNext->m_pPrev = pElem;
            pElem = pNext;
        }
    }
}
// END FUNCTION

// FUNCTION: 0x10116df0 size=0x11
struct CUnknown10116df0 { int sub_10116df0(int, int); };
int CUnknown10116df0::sub_10116df0(int a0, int a1)
{
    *(int *)((char *)this + 0x2c) = a1;
    *(int *)((char *)this + 0x30) = a0;
    return a1;
}
// END FUNCTION

// FUNCTION: 0x10116e10 size=0xe9
#include <stddef.h>
#include "CParticleEffectBinding.h"

extern char g_104e09c0;	// g_bParticleMgrConstructed
extern void (__cdecl *g_101e30fc)(void *);	// free

struct Particle
{
	int m_unk0;
	Particle *m_pPrev;
	Particle *m_pNext;
};
struct PGroupV { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void f13(int); };
struct CEffectMaterial
{
	Particle m_Particles;
	int m_unkc; int m_unk10; int m_unk14;
	PGroupV *m_pMaterial;	// 0x18
};
struct MatListElem { CEffectMaterial *m_Element; unsigned short m_Previous; unsigned short m_Next; };
struct MatMemory	// CUtlMemory<ListElem_t>
{
	MatListElem *m_pMemory; int m_nAllocationCount; int m_nGrowSize;
	MatListElem &operator[](int i) { return m_pMemory[i]; }
	const MatListElem &operator[](int i) const { return m_pMemory[i]; }
	MatListElem *Base() { return m_pMemory; }
	bool IsExternallyAllocated() const { return m_nGrowSize == -1; }
	void Purge()
	{
		if (!IsExternallyAllocated())
		{
			if (m_pMemory)
			{
				g_101e30fc(m_pMemory);
				m_pMemory = 0;
			}
			m_nAllocationCount = 0;
		}
	}
};
struct MatList	// CUtlLinkedList<CEffectMaterial *, unsigned short> at +0x38
{
	MatMemory m_Memory;
	unsigned short m_Head; unsigned short m_Tail; unsigned short m_FirstFree; unsigned short m_ElementCount;
	unsigned short m_TotalElements; short m_pad16;
	MatListElem *m_pElements;

	static unsigned short InvalidIndex() { return (unsigned short)~0; }
	unsigned short Head() const { return m_Head; }
	unsigned short Next(unsigned short i) const { return m_Memory[i].m_Next; }
	CEffectMaterial *&operator[](unsigned short i) { return m_Memory[i].m_Element; }
	MatListElem &InternalElement(unsigned short i) { return m_Memory[i]; }
	void ResetDbgInfo() { m_pElements = m_Memory.Base(); }
	void RemoveAll()
	{
		if (m_TotalElements == 0)
			return;
		unsigned short prev = InvalidIndex();
		for (int i = (int)m_TotalElements; --i >= 0; )
		{
			InternalElement((unsigned short)i).m_Next = prev;
			InternalElement((unsigned short)i).m_Previous = (unsigned short)i;
			prev = (unsigned short)i;
		}
		m_FirstFree = 0;
		m_Head = InvalidIndex();
		m_Tail = InvalidIndex();
		m_ElementCount = 0;
	}
	void Purge()
	{
		RemoveAll();
		m_Memory.Purge();
		m_FirstFree = InvalidIndex();
		m_TotalElements = 0;
		ResetDbgInfo();
	}
};
struct BindV { void sub_10116f00(Particle *); };	// RemoveParticle

#define m_Materials (*(MatList *)&m_List)

void CParticleEffectBinding::sub_10116e10()
{
	if( !m_unk30 || !g_104e09c0 )
		return;

	// Free materials.
	for( int iMaterial=m_Materials.Head(); iMaterial != m_Materials.InvalidIndex(); iMaterial = m_Materials.Next( iMaterial ) )
	{
		CEffectMaterial *pMaterial = m_Materials[iMaterial];

		// Remove all particles tied to this effect.
		Particle *pNext = NULL;
		for(Particle *pCur = pMaterial->m_Particles.m_pNext; pCur != &pMaterial->m_Particles; pCur=pNext )
		{
			pNext = pCur->m_pNext;

			((BindV *)this)->sub_10116f00( pCur );
		}

		pMaterial->m_pMaterial->f13(0);	// DecrementReferenceCount
		delete pMaterial;
	}
	m_Materials.Purge();
}
// END FUNCTION

// FUNCTION: 0x10116f00 size=0x35
struct PNode { int m_0; PNode *m_pPrev; PNode *m_pNext; };
struct IPObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(PNode *); };
struct CUnknown101175a0 { void sub_101175a0(PNode *); };
struct PMgr {
  char pad[0x24]; short m_n; short pad26; int pad28;
  IPObj *m_pObj;
  CUnknown101175a0 *m_pPool;
  void sub_10116f00(PNode *p);
};
// TARGET: PMgr::sub_10116f00
void PMgr::sub_10116f00(PNode *p)
{
  p->m_pPrev->m_pNext = p->m_pNext;
  p->m_pNext->m_pPrev = p->m_pPrev;
  m_n--;
  m_pObj->v5(p);
  m_pPool->sub_101175a0(p);
}
// END FUNCTION

// FUNCTION: 0x10116f40 size=0x1bb
#include "CMeshBuilder.h"

struct PMeshV
{
	virtual void Lock(int, int, void *);
	virtual void Unlock(int, int, void *);
	virtual void v2();
	virtual void v3();
	virtual void GenerateSequentialIndexBuffer(void *, int, int);
	virtual void GenerateQuadIndexBuffer(void *, int, int);
	virtual void GeneratePolygonIndexBuffer(void *, int, int);
	virtual void GenerateLineStripIndexBuffer(void *, int, int);
	virtual void GenerateLineLoopIndexBuffer(void *, int, int);
	virtual void v9();
	virtual void SetPrimitiveType(int);
	virtual void v11();
	virtual void Draw(int, int);
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void ModifyEnd(void *);
};

struct PBuilderV
{
	char pad0[0x3c];
	int m_n3c;
	char pad40[0x7c - 0x40];
	void *m_pIdx;
	PMeshV *m_pMesh;
	bool m_bModify;
	int m_MaxVertexCount;
	int m_MaxIndexCount;
	int m_VertexCount;
	int m_IndexCount;
	int m_pad98[2];
	int m_Type;
	bool m_bGenerateIndices;

	inline void End(bool bSpewData, bool bDraw)
	{
		if (m_bGenerateIndices)
		{
			int n = m_VertexCount;
			if (m_Type == 7)
				n = n * 6 / 4;
			else if (m_Type == 6)
				n = n * 3 - 6;
			else if (m_Type == 4)
				n = n * 2 - 2;
			else if (m_Type == 5)
				n = n * 2;
			m_IndexCount = n;

			if (m_Type == 7)
				m_pMesh->GenerateQuadIndexBuffer(m_pIdx, m_IndexCount, m_n3c);
			else if (m_Type == 6)
				m_pMesh->GeneratePolygonIndexBuffer(m_pIdx, m_IndexCount, m_n3c);
			else if (m_Type == 4)
				m_pMesh->GenerateLineStripIndexBuffer(m_pIdx, m_IndexCount, m_n3c);
			else if (m_Type == 5)
				m_pMesh->GenerateLineLoopIndexBuffer(m_pIdx, m_IndexCount, m_n3c);
			else if (m_Type != 0)
				m_pMesh->GenerateSequentialIndexBuffer(m_pIdx, m_IndexCount, m_n3c);
		}
		if (m_VertexCount > 0)
			m_pMesh->ModifyEnd(this);
		m_pMesh->Unlock(m_VertexCount, m_IndexCount, this);
		if (bDraw)
			m_pMesh->Draw(-1, 0);
	}

	inline void Begin(PMeshV *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_bModify = false;
		m_MaxVertexCount = numPrimitives * 4;
		m_MaxIndexCount = numPrimitives * 6;
		m_IndexCount = 0;
		m_VertexCount = 0;
		m_bGenerateIndices = true;
		m_Type = type;
		m_pMesh->SetPrimitiveType(2);
		m_pMesh->Lock(m_MaxVertexCount, m_MaxIndexCount, this);
		((CMeshBuilder *)this)->sub_100422e0();
	}
};

struct PBindingV_10116f40
{
	void sub_10116f40(bool bOnlySimulate, PMeshV *pMesh, PBuilderV *b, int &count);
};

// TARGET: PBindingV_10116f40::sub_10116f40
void PBindingV_10116f40::sub_10116f40(bool bOnlySimulate, PMeshV *pMesh, PBuilderV *b, int &count)
{
	if (++count >= 200)
	{
		if (!bOnlySimulate)
		{
			b->End(false, true);
			b->Begin(pMesh, 7, 800);
		}
		count = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x10117100 size=0x157
#include "CParticleEffectBinding.h"

struct PartNode { int m_a; int m_b; PartNode *m_pNext; };
struct ListEntry { PartNode *m_pHead; short m_s4; unsigned short m_nNext; };
struct IEffect
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(Vector *);
	virtual void v7(PartNode *, Vector *);
};
struct PEBView
{
	char m_pad0000[0xc];
	Vector m_Min;	// 0xc
	Vector m_Max;	// 0x18
	unsigned short m_n24;
	char m_pad0026[6];
	IEffect *m_pEffect;	// 0x2c
	char m_pad0030[8];
	ListEntry *m_pList;	// 0x38
	char m_pad003c[8];
	unsigned short m_nFirst;	// 0x44
};

// TARGET: CParticleEffectBinding::sub_10117100
bool CParticleEffectBinding::sub_10117100()
{
	PEBView *v = (PEBView *)this;
	if (v->m_n24 == 0)
	{
		v->m_pEffect->v6(&v->m_Min);
		v->m_Max = v->m_Min;
		return false;
	}
	*(int *)&v->m_Min.x = 0x6e013f39;
	*(int *)&v->m_Min.y = 0x6e013f39;
	*(int *)&v->m_Min.z = 0x6e013f39;
	*(int *)&v->m_Max.x = 0xee013f39;
	*(int *)&v->m_Max.y = 0xee013f39;
	*(int *)&v->m_Max.z = 0xee013f39;
	int idx = v->m_nFirst;
	while (idx != 0xffff)
	{
		PartNode *head = v->m_pList[idx & 0xffff].m_pHead;
		for (PartNode *p = head->m_pNext; p != head; p = p->m_pNext)
		{
			Vector pos;
			v->m_pEffect->v7(p, &pos);
			v->m_Min.x = (v->m_Min.x < pos.x) ? v->m_Min.x : pos.x;
			v->m_Min.y = (v->m_Min.y < pos.y) ? v->m_Min.y : pos.y;
			v->m_Min.z = (v->m_Min.z < pos.z) ? v->m_Min.z : pos.z;
			v->m_Max.x = (v->m_Max.x > pos.x) ? v->m_Max.x : pos.x;
			v->m_Max.y = (v->m_Max.y > pos.y) ? v->m_Max.y : pos.y;
			v->m_Max.z = (v->m_Max.z > pos.z) ? v->m_Max.z : pos.z;
		}
		idx = v->m_pList[idx & 0xffff].m_nNext;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10117260 size=0x6d
#include "CParticleEffectBinding.h"

extern "C" int _strcmpi(const char *s1, const char *s2);

class IParticleNameView
{
public:
	virtual const char *GetName();
};

void *CParticleEffectBinding::sub_10117260(const char *name, unsigned short *pIndex)
{
	int i = (unsigned short)m_List.m_s0c;
	if ( i == 0xffff )
		return 0;

	do
	{
		unsigned long offset = (unsigned short)i * 8;
		void *pElement = *(void **)((char *)m_List.m_a + offset);
		IParticleNameView *pName = (IParticleNameView *)*(void **)((char *)pElement + 0x18);

		if ( _strcmpi( pName->GetName(), name ) == 0 )
		{
			if ( pIndex )
				*pIndex = i;
			return pElement;
		}

		i = *(unsigned short *)((char *)m_List.m_a + offset + 6);
	} while ( i != 0xffff );

	return 0;
}
// END FUNCTION

// FUNCTION: 0x101172d0 size=0x6c
#include <stddef.h>
#include "CParticleMgr.h"

extern char g_104e09c0;	// g_bParticleMgrConstructed

// the 2003 SDK's CParticleMgr::CParticleMgr (cl_dll/particlemgr.cpp); m_list's constructor runs first
CParticleMgr::CParticleMgr()
{
	m_pPool = NULL;
	m_bUpdatingEffects = false;

	g_104e09c0 = 1;
	sub_10117a80();	// InitializePointSourceLights

	m_FrameCode = 1;
}
// END FUNCTION

// FUNCTION: 0x10117340 size=0x1e
#include "CParticleMgr.h"

// VC6 writes CParticleMgr's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CParticleMgr *pcd_emit_10117340(const CParticleMgr &other) { return new CParticleMgr(other); }

// TARGET: ??_GCParticleMgr@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10117360 size=0xa0
#include "CParticleMgr.h"
extern "C" __declspec(dllimport) void Plat_Free(void *);
extern unsigned char g_104e09c0;
// TARGET: ??1CParticleMgr@@UAE@XZ
CParticleMgr::~CParticleMgr()
{
	sub_10117460();
	g_104e09c0 = 0;
	if (m_list.m_NumAlloced != 0)
	{
		unsigned short next = 0xffff;
		for (int i = m_list.m_NumAlloced - 1; i >= 0; --i)
		{
			m_list.InternalElement(i).m_Next = next;
			m_list.InternalElement(i).m_Previous = (unsigned short)i;
			next = i;
		}
		m_list.m_FirstFree = 0;
		m_list.m_Head = 0xffff;
		m_list.m_Tail = 0xffff;
		m_list.m_ElementCount = 0;
	}
	if (m_list.m_growSize != -1)
	{
		if (m_list.m_pMemory)
		{
			Plat_Free(m_list.m_pMemory);
			m_list.m_pMemory = 0;
		}
		m_list.m_allocationCount = 0;
	}
}
// END FUNCTION
