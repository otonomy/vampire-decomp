// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 35 blocks
#include "client.h"

// FUNCTION: 0x10119060 size=0x68
#include "CPhysicsSystem.h"
#include "utlvector.h"

void __cdecl sub_101d1296(void *p);

CAutoGameSystem *CPhysicsSystem::vfunc8(unsigned int flags)
{
	((CUtlVector<int> *)((char *)this + 0x8))->~CUtlVector<int>();
	sub_100f3f80();
	if (flags & 1)
		sub_101d1296(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x101190d0 size=0x6
namespace lifted {
extern char g_104e0a74;
}
int sub_101190d0()
{
    return (int)&lifted::g_104e0a74;
}
// END FUNCTION

// FUNCTION: 0x101190e0 size=0x3
// TARGET: sub_101190e0
bool sub_101190e0()
{
	return true;
}
// END FUNCTION

// FUNCTION: 0x101190f0 size=0x1
#include "CPhysicsSystem.h"

// TARGET: CPhysicsSystem::vfunc1
void CPhysicsSystem::vfunc1()
{
}
// END FUNCTION

// FUNCTION: 0x10119100 size=0x8
#include "CPhysicsSystem.h"
void CPhysicsSystem::vfunc2() { m_unk14 = 0; }
// END FUNCTION

// FUNCTION: 0x10119120 size=0x15
#include "CPhysicsSystem.h"
namespace lifted {
extern int g_104e0c90;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual int f43(int); };
}
void CPhysicsSystem::vfunc4()
{
    if (lifted::g_104e0c90 != 0) {
        ((lifted::V *)lifted::g_104e0c90)->f43(1);
    }
}
// END FUNCTION

// FUNCTION: 0x10119140 size=0x46
#include "engineclient.h"
#include "CPhysicsSystem.h"
extern void *g_104e0c90;
extern void *g_104e0c98;
extern int g_104e0c88;
// TARGET: CPhysicsSystem::sub_10119140
void CPhysicsSystem::sub_10119140() {
	if (g_104e0c90)
		physics->vfunc1(g_104e0c90);
	physics->vfunc4(g_104e0c98);
	g_104e0c98 = 0;
	g_104e0c90 = 0;
	g_104e0c88 = 0;
}
// END FUNCTION

// FUNCTION: 0x10119190 size=0x1
// TARGET: sub_10119190
void sub_10119190()
{
}
// END FUNCTION

// FUNCTION: 0x101191a0 size=0x2c
namespace lifted {
int sub_1011a2c0(int, int, int, int, int, int, int, int);
}
struct CUnknown101191a0 { int sub_101191a0(int, int, int, int, int); };
int CUnknown101191a0::sub_101191a0(int a0, int a1, int a2, int a3, int a4)
{
    return lifted::sub_1011a2c0((int)this + 8, a0, 0, 6, a1, a2, a3, a4);
}
// END FUNCTION

// FUNCTION: 0x101191d0 size=0x3
#include "CPhysicsSystem.h"

// TARGET: CPhysicsSystem::vfunc7
void CPhysicsSystem::vfunc7(int)
{
}
// END FUNCTION

// FUNCTION: 0x101191e0 size=0x230
#include <malloc.h>
#include "CVProfile.h"
#include "CGlobalVarsBase.h"
#include "ConVar.h"

struct CCycleCount_101191e0
{
	unsigned __int64 m_Int64;
	CCycleCount_101191e0() { m_Int64 = 0; }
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

extern "C" __declspec(dllimport) void vtune(bool);
extern CVProfile *g_101e3138;

struct IPhysicsObject_101191e0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5();
	virtual void *GetGameData();
};

struct IPhysicsEnvironment_101191e0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25();
	virtual void Simulate(float deltaTime);
	virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
	virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
	virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
	virtual void v43();
	virtual int GetActiveObjectCount();
	virtual void GetActiveObjects(IPhysicsObject_101191e0 **pOutputObjectList);
};

struct CCollProp_101191e0 {
	void sub_100442b0();
	bool sub_100442d0();
};

struct CEntity_101191e0 {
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
	virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
	virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
	virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
	virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
	virtual void v88();
	virtual void VPhysicsUpdate(IPhysicsObject_101191e0 *pPhysics);
	char pad[0x18c];
	CCollProp_101191e0 m_Collision;
};

struct CUnknown10119600 {
	char pad[0x30];
	bool m_bBufferTouchEvents;
	int sub_10119600();
};

extern IPhysicsEnvironment_101191e0 *g_104e0c90;
extern ConVar *g_104e0a94;
extern CUnknown10119600 g_104e09f8;
extern bool g_104e0a28;
extern void sub_1011a060(void *);

struct CPhysicsSystem_101191e0 {
	char pad[8];
	int m_impactSounds;
	void sub_101191e0();
};

// TARGET: CPhysicsSystem_101191e0::sub_101191e0
void CPhysicsSystem_101191e0::sub_101191e0()
{
	CVProfile *g = g_101e3138;
	if (g->m_nPause || !g->m_fAtRoot) {
		if (g->m_pCurNode->m_unk0 != (int)"CPhysicsSystem::PhysicsSimulate")
			g->m_pCurNode = g->m_pCurNode->GetSubNode("CPhysicsSystem::PhysicsSimulate", 0, "Physics");
		g->m_pCurNode->EnterScope();
		g->m_fAtRoot = false;
	}

	float frametime = gpGlobals->frametime;
	if (g_104e0c90) {
		g_104e0a28 = true;
		float scale = g_104e0a94->vfunc1() ? 0.0f : g_104e0a94->m_fValue;
		g_104e0c90->Simulate(frametime * scale);

		int activeCount = g_104e0c90->GetActiveObjectCount();
		if (activeCount) {
			IPhysicsObject_101191e0 **pActiveList = (IPhysicsObject_101191e0 **)_alloca(sizeof(IPhysicsObject_101191e0 *) * activeCount);
			g_104e0c90->GetActiveObjects(pActiveList);
			for (int i = 0; i < activeCount; i++) {
				CEntity_101191e0 *pEntity = (CEntity_101191e0 *)pActiveList[i]->GetGameData();
				if (pEntity) {
					if (pEntity->m_Collision.sub_100442d0())
						pEntity->m_Collision.sub_100442b0();
					pEntity->VPhysicsUpdate(pActiveList[i]);
				}
			}
		}
		g_104e0a28 = false;
		g_104e09f8.sub_10119600();
	}

	sub_1011a060(&m_impactSounds);

	g = g_101e3138;
	if (!g->m_fAtRoot || g->m_nPause) {
		CVProfNode *n = g->m_pCurNode;
		if (--n->m_nRecursions == 0 && n->m_nCurFrameCalls != 0) {
			CCycleCount_101191e0 cnt;
			cnt.Sample();
			n->m_CurFrameTime.v = cnt.m_Int64 - n->m_CurFrameTime.v;
			n->m_TotalTime += n->m_CurFrameTime;
			CVProfile *g2 = g_101e3138;
			int cur = --g2->m_nDepth;
			int to = g2->m_Stack[cur + 1];
			if (g2->m_Stack[cur] != to && g2->m_bEnabled && to == g2->m_nCurBudget)
				vtune(false);
		}
		if (n->m_nRecursions == 0)
			g->m_pCurNode = g->m_pCurNode->m_pParent;
		g->m_fAtRoot = (g->m_pCurNode == g->m_pRoot);
	}
}
// END FUNCTION

// FUNCTION: 0x10119410 size=0xa
namespace lifted {
extern char g_104e0a74;
struct C101191e0 { int sub_101191e0(); };
}
int sub_10119410()
{
    return ((lifted::C101191e0 *)((int)&lifted::g_104e0a74))->sub_101191e0();
}
// END FUNCTION

// FUNCTION: 0x10119420 size=0x37
#include "CCollisionEvent.h"
CCollisionEvent::CCollisionEvent()
{
}
// TARGET: ??0CCollisionEvent@@QAE@XZ
// END FUNCTION

// FUNCTION: 0x10119460 size=0x3
// TARGET: sub_10119460
void __stdcall sub_10119460(int)
{
}
// END FUNCTION

// FUNCTION: 0x10119470 size=0x1
#include "CCollisionEvent.h"

// TARGET: CCollisionEvent::vfunc7
void CCollisionEvent::vfunc7()
{
}
// END FUNCTION

// FUNCTION: 0x10119480 size=0x3
// TARGET: sub_10119480
void __stdcall sub_10119480(int, int)
{
}
// END FUNCTION

// FUNCTION: 0x10119490 size=0x3
#include "CCollisionEvent.h"
void CCollisionEvent::vfunc9(int, int) {}
// END FUNCTION

// FUNCTION: 0x101194a0 size=0x5
char __stdcall sub_101194a0(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x101194b0 size=0x5
int __stdcall sub_101194b0(int a0)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101194c0 size=0x8a
#include "CCollisionEvent.h"
struct CPhysObjView { virtual void v0(); virtual char vfunc1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void *vfunc6(); };
struct CCollisionImpact { CPhysObjView *m_pObj[2]; int m_nId[2]; int m_n10; float m_f14; float m_flSpeed; };
struct CUnknown101191a0 { void sub_101191a0(void *, CPhysObjView *, int, int, float); };
extern CUnknown101191a0 g_104e0a74;
void CCollisionEvent::sub_101194c0(int index, CCollisionImpact *pImpact)
{
	CPhysObjView *pObj = pImpact->m_pObj[index];
	if (!pObj)
		return;
	if (pObj->vfunc1())
		return;
	float flScale = pImpact->m_flSpeed * pImpact->m_flSpeed;
	int nId = pImpact->m_nId[index];
	void *pOther = pObj->vfunc6();
	if (!pOther)
		return;
	flScale = flScale * 9.765625e-6f;
	if (flScale > 1.0f)
		flScale = 1.0f;
	if (nId < 0)
		return;
	g_104e0a74.sub_101191a0(pOther, pObj, nId, pImpact->m_nId[index == 0], flScale);
}
// END FUNCTION

// FUNCTION: 0x10119550 size=0x97
#include "CCollisionEvent.h"
struct CCollisionImpact { void *m_pObj[2]; int m_unk8[3]; float m14; float m18; };
struct CGlobal104e0c44 { virtual void v0(); virtual bool v1(); char pad[0x28]; int m2c; };
extern CGlobal104e0c44 *g_104e0c44;
void sub_101201b0(void *, float);
// TARGET: CCollisionEvent::vfunc1
void CCollisionEvent::vfunc1(CCollisionImpact *p)
{
    for (int i = 0; i < 2; i++) {
        void *pObj = p->m_pObj[i];
        if (pObj && p->m14 < 1.0 && !g_104e0c44->v1() && g_104e0c44->m2c)
            sub_101201b0(pObj, p->m14);
    }
    if (p->m14 > 0.1f && p->m18 > 70.0f) {
        sub_101194c0(0, p);
        sub_101194c0(1, p);
    }
}
// END FUNCTION

// FUNCTION: 0x101195f0 size=0x3
#include "CCollisionEvent.h"

// TARGET: CCollisionEvent::vfunc2
void CCollisionEvent::vfunc2(int, int, int, int, int)
{
}
// END FUNCTION

// FUNCTION: 0x10119600 size=0x10
namespace lifted {
struct C10119610 { int sub_10119610(); };
struct C10119e00 { int sub_10119e00(); };
}
struct CUnknown10119600 { int sub_10119600(); };
int CUnknown10119600::sub_10119600()
{
    ((lifted::C10119610 *)this)->sub_10119610();
    return ((lifted::C10119e00 *)this)->sub_10119e00();
}
// END FUNCTION

// FUNCTION: 0x10119610 size=0x47
namespace lifted {
struct C10119730 { int sub_10119730(int, int); };
struct C101197b0 { int sub_101197b0(int, int); };
}
struct CUnknown10119610 { int sub_10119610(); };
int CUnknown10119610::sub_10119610()
{
    int r0;
    int r1;
    int r2;
    r0 = 0;
    r1 = *(int *)((char *)this + 0x28);
    if (r1 > 0) {
        r2 = 0;
        do {
            if ((*(int *)((char *)((*(int *)((char *)this + 0x1c)) + r2) + 8)) == 0) {
                ((lifted::C10119730 *)this)->sub_10119730(*(int *)((char *)((*(int *)((char *)this + 0x1c)) + r2)), *(int *)((char *)((*(int *)((char *)this + 0x1c)) + r2) + 4));
            } else {
                ((lifted::C101197b0 *)this)->sub_101197b0(*(int *)((char *)((*(int *)((char *)this + 0x1c)) + r2)), *(int *)((char *)((*(int *)((char *)this + 0x1c)) + r2) + 4));
            }
            r1 = *(int *)((char *)this + 0x28);
            r0 = r0 + 1;
            r2 = r2 + 0xc;
        } while (r0 < r1);
    }
    *(int *)((char *)this + 0x28) = 0;
    return r1;
}
// END FUNCTION

// FUNCTION: 0x10119660 size=0x82
#include "CUtlMemory12.h"
extern "C" void *memmove(void *, const void *, unsigned int);
struct Elem12 { int m_a, m_b, m_c; };
struct Vec12 : CUtlMemory12 {
	int m_Size;
	Elem12 *m_pElements;
	Elem12 &Element(int i) { return ((Elem12 *)m_pMemory)[i]; }
	void GrowVector(int num)
	{
		if (m_Size + num > m_allocationCount)
			sub_10119fe0(m_Size + num - m_allocationCount);
		m_Size += num;
		m_pElements = (Elem12 *)m_pMemory;
	}
	void ShiftElementsRight(int elem, int num)
	{
		int numToMove = m_Size - elem - num;
		if (numToMove > 0)
			memmove(&Element(elem + num), &Element(elem), numToMove * sizeof(Elem12));
	}
	int InsertBefore(int elem, int a, int b, int c)
	{
		GrowVector(1);
		ShiftElementsRight(elem, 1);
		Elem12 *p = &Element(elem);
		p->m_a = a;
		p->m_b = b;
		p->m_c = c;
		return elem;
	}
	int AddToTail(int a, int b, int c) { return InsertBefore(m_Size, a, b, c); }
};
struct OwnerV12 {
	char m_pad[0x1c];
	Vec12 m_List;
	void sub_10119660(int a, int b, int c);
};
void OwnerV12::sub_10119660(int a, int b, int c)
{
	if (a && b)
		m_List.AddToTail(a, b, c);
}
// END FUNCTION

// FUNCTION: 0x101196f0 size=0x3b
#include "CCollisionEvent.h"
struct OwnerV12 { void sub_10119660(int, int, int); };
struct IObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int GetId(); };
// TARGET: CCollisionEvent::vfunc3
void CCollisionEvent::vfunc3(IObj *a, IObj *b, int c)
{
	int ia = a->GetId();
	int ib = b->GetId();
	if (!m_flag)
		sub_10119730(ia, ib);
	else
		((OwnerV12 *)this)->sub_10119660(ia, ib, 0);
}
// END FUNCTION

// FUNCTION: 0x10119730 size=0x35
namespace lifted {
struct C1011be90 { int sub_1011be90(int); };
}
int __stdcall sub_10119730(int a0, int a1)
{
    int t0 = ((lifted::C1011be90 *)a0)->sub_1011be90(a1);
    if (t0 != 0) {
        *(int *)((char *)t0 + 4) = -1;
    }
    int t1 = ((lifted::C1011be90 *)a1)->sub_1011be90(a0);
    if (t1 != 0) {
        *(int *)((char *)t1 + 4) = -1;
    }
    return t1;
}
// END FUNCTION

// FUNCTION: 0x10119770 size=0x3b
#include "CCollisionEvent.h"
struct OwnerV12 { void sub_10119660(int, int, int); };
struct IObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int GetId(); };
// TARGET: CCollisionEvent::vfunc4
void CCollisionEvent::vfunc4(IObj *a, IObj *b, int c)
{
	int ia = a->GetId();
	int ib = b->GetId();
	if (!m_flag)
		sub_101197b0(ia, ib);
	else
		((OwnerV12 *)this)->sub_10119660(ia, ib, 1);
}
// END FUNCTION

// FUNCTION: 0x101197b0 size=0x20
class C_BaseEntity;
void sub_1011ba80(C_BaseEntity *, C_BaseEntity *);
// TARGET: sub_101197b0
void __stdcall sub_101197b0(C_BaseEntity *a, C_BaseEntity *b)
{
	sub_1011ba80(a, b);
	sub_1011ba80(b, a);
}
// END FUNCTION

// FUNCTION: 0x101197d0 size=0x5bd
// 0x101197d0: PhysicsSplash (2003 SDK cl_dll/physics.cpp), VtMB's client copy with the FX_GunshotSplash calls removed.
// The out-of-line Vector ctor / operator*(float) / loop operator= are VC6 declining those inlines (the function's
// inline budget, 2 * its IL size, runs out), as in the vampire.dll twin 0x10151150.
#include "C_BaseEntity.h"
#include "engineclient.h"
#include "matrix3x4_t.h"

#define FVPHYSICS_PART_OF_RAGDOLL	0x0008	// game_shared/physics_shared.h

struct IPhysicsFluidController_101197d0
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void GetSurfacePlane(Vector *pNormal, float *pDist);
};

struct IPhysicsObject_101197d0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7();
	virtual unsigned short GetGameFlags() const;
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
	virtual const void *GetCollide() const;
};

// the SDK's C_BaseEntity::EntityToWorldTransform (2003 c_baseentity.h): CalcAbsolutePosition() + m_rgflCoordinateFrame
struct C_BaseEntity_101197d0 : public C_BaseEntity
{
	matrix3x4_t &EntityToWorldTransform()
	{
		sub_1009f8a0();
		return *(matrix3x4_t *)((char *)this + 0x26c);
	}
};

int sub_10119d90(const matrix3x4_t &matrix, const Vector &normal);	// BestAxisMatchingNormal
void sub_10108510(const matrix3x4_t &matrix, int column, Vector &out);	// MatrixGetColumn

// 2003 SDK public/vector.h
inline Vector CrossProduct(const Vector &a, const Vector &b)
{
	return Vector(a.y*b.z - a.z*b.y, a.z*b.x - a.x*b.z, a.x*b.y - a.y*b.x);
}

inline Vector RandomVector(vec_t minVal, vec_t maxVal)
{
	Vector random;
	random.sub_10004ce0(minVal, maxVal);	// Vector::Random
	return random;
}

void sub_101197d0(IPhysicsFluidController_101197d0 *pFluid, IPhysicsObject_101197d0 *pObject, C_BaseEntity_101197d0 *pEntity)
{
	//FIXME: For now just allow ragdolls for E3 - jdw
	if ((pObject->GetGameFlags() & FVPHYSICS_PART_OF_RAGDOLL) == false)
		return;

	Vector normal;
	float dist;
	pFluid->GetSurfacePlane(&normal, &dist);

	matrix3x4_t &matrix = pEntity->EntityToWorldTransform();

	// Find the local axis that best matches the water surface normal
	int bestAxis = sub_10119d90(matrix, normal);

	Vector tangent, binormal;
	sub_10108510(matrix, (bestAxis + 1) % 3, tangent);
	binormal = CrossProduct(normal, tangent);
	VectorNormalize(binormal);
	tangent = CrossProduct(binormal, normal);
	VectorNormalize(tangent);

	// Get object extents in basis
	Vector tanPts[2], binPts[2];
	tanPts[0] = physcollision->vfunc17(pObject->GetCollide(), pEntity->GetAbsOrigin(), pEntity->GetAbsAngles(), -tangent);
	tanPts[1] = physcollision->vfunc17(pObject->GetCollide(), pEntity->GetAbsOrigin(), pEntity->GetAbsAngles(), tangent);
	binPts[0] = physcollision->vfunc17(pObject->GetCollide(), pEntity->GetAbsOrigin(), pEntity->GetAbsAngles(), -binormal);
	binPts[1] = physcollision->vfunc17(pObject->GetCollide(), pEntity->GetAbsOrigin(), pEntity->GetAbsAngles(), binormal);

	// now compute the centered bbox
	float mins[2], maxs[2], center[2], extents[2];
	mins[0] = DotProduct(tanPts[0], tangent);
	maxs[0] = DotProduct(tanPts[1], tangent);

	mins[1] = DotProduct(binPts[0], binormal);
	maxs[1] = DotProduct(binPts[1], binormal);

	center[0] = 0.5 * (mins[0] + maxs[0]);
	center[1] = 0.5 * (mins[1] + maxs[1]);

	extents[0] = maxs[0] - center[0];
	extents[1] = maxs[1] - center[1];

	Vector centerPoint = center[0] * tangent + center[1] * binormal + dist * normal;

	Vector axes[2];
	axes[0] = (maxs[0] - center[0]) * tangent;
	axes[1] = (maxs[1] - center[1]) * binormal;

	Vector corner[4];

	corner[0] = centerPoint - axes[0] - axes[1];
	corner[1] = centerPoint + axes[0] - axes[1];
	corner[2] = centerPoint + axes[0] + axes[1];
	corner[3] = centerPoint - axes[0] + axes[1];

	int splashes = 4;
	Vector point;

	for (int i = 0; i < splashes; i++)
	{
		point = RandomVector(-32.0f, 32.0f);
		point[2] = 0.0f;

		point += corner[i];
	}
}
// END FUNCTION

// FUNCTION: 0x10119d90 size=0x6b
#include "matrix3x4_t.h"
#include <math.h>

void sub_10108510(const matrix3x4_t &mat, int iCol, Vector &out);

int sub_10119d90(const matrix3x4_t &mat, const Vector &dir)
{
	int iBest = 0;
	float flBest = -1.0f;
	for (int i = 0; i < 3; i++) {
		Vector axis;
		sub_10108510(mat, i, axis);
		float flDot = fabs(DotProduct(axis, dir));
		if (flDot > flBest) {
			flBest = flDot;
			iBest = i;
		}
	}
	return iBest;
}
// END FUNCTION

// FUNCTION: 0x10119e00 size=0x53
#include "utlvector.h"
#include "CGlobalVarsBase.h"
extern "C" void *__cdecl memmove(void *, const void *, unsigned int);

struct Entry10119e00
{
	int m_unk0;
	float m_flTime;
};

struct CUnknown10119e00
{
	int m_unk0;
	int m_unk4;
	CUtlVector<Entry10119e00> m_Entries;	// +0x8
	void sub_10119e00();
};

static inline void FastRemove10119e00(CUtlVector<Entry10119e00> &v, int elem)
{
	if ( v.m_Size > 0 )
	{
		memmove(&v.Element(elem), &v.Element(v.m_Size - 1), sizeof(Entry10119e00));
		--v.m_Size;
	}
}

void CUnknown10119e00::sub_10119e00()
{
	for ( int i = m_Entries.Count() - 1; i >= 0; i-- )
	{
		if ( gpGlobals->curtime - m_Entries[i].m_flTime > 2.0f )
			FastRemove10119e00(m_Entries, i);
	}
}
// END FUNCTION

// FUNCTION: 0x10119e60 size=0x99
#include "CCollisionEvent.h"
#include "CCollisionTimeEntry.h"
#include "CGlobalVarsBase.h"
#include "utlvector.h"

struct CCollisionEventView { char pad[8]; CUtlVector<CCollisionTimeEntry> m_fluidEvents; };
#define m_fluidEvents ((CCollisionEventView *)this)->m_fluidEvents

extern float g_10235a3c;	// FLUID_TIME_MAX

// TARGET: CCollisionEvent::sub_10119e60
float CCollisionEvent::sub_10119e60(int hEntity)
{
	for (int i = m_fluidEvents.Count() - 1; i >= 0; --i)
	{
		if (m_fluidEvents[i].handle == hEntity)
		{
			return gpGlobals->curtime - m_fluidEvents[i].time;
		}
	}

	int index = m_fluidEvents.AddToTail();
	m_fluidEvents[index].handle = hEntity;
	m_fluidEvents[index].time = gpGlobals->curtime;
	return g_10235a3c;
}
// END FUNCTION

// FUNCTION: 0x10119f00 size=0x4a
#include "CCollisionEvent.h"
struct IObjA { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual int a6(); };
void sub_101197d0(IObjA *, IObjA *, int);
// TARGET: CCollisionEvent::vfunc5
void CCollisionEvent::vfunc5(IObjA *p1, IObjA *p2)
{
	if (p1 && p2) {
		int h = p1->a6();
		if (h) {
			if (!(sub_10119e60(h) < 0.5f))
				sub_101197d0(p2, p1, h);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10119f50 size=0x3
#include "CCollisionEvent.h"
void CCollisionEvent::vfunc6(int, int) {}
// END FUNCTION
