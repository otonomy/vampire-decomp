// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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

// FUNCTION: 0x101191d0 size=0x3
#include "CPhysicsSystem.h"

// TARGET: CPhysicsSystem::vfunc7
void CPhysicsSystem::vfunc7(int)
{
}
// END FUNCTION
