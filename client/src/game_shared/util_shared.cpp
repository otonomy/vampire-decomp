// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 4 blocks
#include "client.h"

// FUNCTION: 0x1004b5e0 size=0x3
// TARGET: sub_1004b5e0
int sub_1004b5e0()
{
	return 0;
}
// END FUNCTION

// FUNCTION: 0x1004b5f0 size=0x180
#include "CTraceFilterSimple.h"
#include "ScopeTrace.h"

#define V1(n) virtual void n();
#define V10(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3) V1(p##4) V1(p##5) V1(p##6) V1(p##7) V1(p##8) V1(p##9)
struct Coll_1004b5f0
{
	V10(a) V1(b0) V1(b1)
	virtual int vfunc12();
};
struct Ent_1004b5f0
{
	V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k)
	V1(l0) V1(l1) V1(l2) V1(l3) V1(l4)
	virtual bool vfunc115();
	char m_pad[0x10d4 - 4];
	bool m_b10d4;
};
struct HE_1004b5f0
{
	V10(a) V10(b)
	V1(c0) V1(c1) V1(c2) V1(c3) V1(c4) V1(c5)
	virtual Ent_1004b5f0 *vfunc26();
	V10(d) V10(e) V10(f)
	V1(h0) V1(h1) V1(h2) V1(h3) V1(h4) V1(h5) V1(h6) V1(h7)
	virtual bool vfunc65(int group, int mask);
	V10(j) V10(k) V10(l) V10(m) V10(n)
	V1(o0)
	virtual bool vfunc117(HE_1004b5f0 *other);
	char m_pad4[8];
	Coll_1004b5f0 m_Collide;
};
struct Rules_1004b5f0
{
	V1(a0) V1(a1) V1(a2) V1(a3) V1(a4)
	virtual bool vfunc5(int group0, int group1);
};
extern Rules_1004b5f0 *g_104a56fc;
extern bool sub_1004b510(void *pHandleEntity, int contentsMask);
extern bool sub_1004b4b0(void *pHandleEntity, const void *pPassEnt);

// CTraceFilterSimple::ShouldHitEntity (slot 0 of the game's vtable; the header declares it as sub_1004b5f0)
bool CTraceFilterSimple::sub_1004b5f0(const void *pHandleEntityArg, int contentsMask)
{
	HE_1004b5f0 *pHandleEntity = (HE_1004b5f0 *)pHandleEntityArg;
	ScopeTrace st("CTraceFilterSimple::ShouldHitEntity", g_102de300);
	if (!sub_1004b510(pHandleEntity, contentsMask))
		return false;
	if (m_pPassEnt)
	{
		if (!sub_1004b4b0(pHandleEntity, m_pPassEnt))
			return false;
	}
	if (!pHandleEntity->vfunc65(m_collisionGroup, contentsMask))
		return false;
	Ent_1004b5f0 *pEntity = pHandleEntity->vfunc26();
	if (pEntity)
	{
		if (!pEntity->m_b10d4 || pEntity->vfunc115())
			return false;
	}
	if (!g_104a56fc->vfunc5(m_collisionGroup, pHandleEntity->m_Collide.vfunc12()))
		return false;
	if (contentsMask != 0x46004003)
	{
		HE_1004b5f0 *pPass = (HE_1004b5f0 *)m_pPassEnt;
		if (pPass)
		{
			if (pHandleEntity->vfunc117(pPass) || pPass->vfunc117(pHandleEntity))
				return false;
		}
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x1004b770 size=0x2d
namespace lifted {
extern char g_10227c84;
int __stdcall sub_1004b5c0(int, int);
}
struct CUnknown1004b770 { void * sub_1004b770(int); };
void * CUnknown1004b770::sub_1004b770(int a0)
{
    int t0 = lifted::sub_1004b5c0(0, a0);
    *(int *)((char *)this + 0xc) = 0;
    *(int *)((char *)this + 0x10) = 0;
    *(int *)((char *)this + 0x14) = 0;
    *(int *)((char *)this + 0x18) = 0;
    *(int *)((char *)this + 0x1c) = 0;
    *(int *)this = (int)&lifted::g_10227c84;
    return this;
}
// END FUNCTION

// FUNCTION: 0x1004b7a0 size=0x3a
#include "CTraceFilterSimpleList.h"
// TARGET: CTraceFilterSimpleList::vfunc0
bool CTraceFilterSimpleList::vfunc0(const void *pHandleEntity, int contentsMask)
{
	if (m_PassEntities.Find(pHandleEntity) != -1)
		return false;
	return CTraceFilterSimple::sub_1004b5f0(pHandleEntity, contentsMask);
}
// END FUNCTION
