// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 8 blocks
#include "client.h"

// FUNCTION: 0x10036500 size=0x33
#include "C_TEEnergySplash.h"
// TARGET: ??0C_TEEnergySplash@@QAE@XZ
C_TEEnergySplash::C_TEEnergySplash()
{
	m_vecPos.Init();
	m_vecDir.Init();
	m_bExplosive = false;
	m_pModel = 0;
}
// END FUNCTION

// FUNCTION: 0x10036540 size=0x1e
#include "C_TEEnergySplash.h"

// VC6 writes C_TEEnergySplash's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEEnergySplash *pcd_emit_10036540(const C_TEEnergySplash &other) { return new C_TEEnergySplash(other); }

// TARGET: ??_GC_TEEnergySplash@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10036560 size=0x12
namespace lifted {
extern char g_10226508;
extern char g_1022653c;
int sub_1002c390();
}
struct CUnknown10036560 { int sub_10036560(); };
int CUnknown10036560::sub_10036560()
{
    *(int *)this = (int)&lifted::g_1022653c;
    *(int *)((char *)this + 4) = (int)&lifted::g_10226508;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10036580 size=0x1
#include "C_TEEnergySplash.h"
void C_TEEnergySplash::vfunc13()
{
}
// END FUNCTION

// FUNCTION: 0x10036590 size=0x20
struct IGlobal_102ba388
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(void *, void *, char);
};
extern IGlobal_102ba388 *g_102ba388;
struct Obj_10036590
{
	int m_unk0, m_unk4, m_unk8;
	int m_unkc, m_unk10, m_unk14;
	int m_unk18, m_unk1c, m_unk20;
	char m_c24;
	void sub_10036590(int);
};
// TARGET: Obj_10036590::sub_10036590
void Obj_10036590::sub_10036590(int)
{
	g_102ba388->v7(&m_unkc, &m_unk18, m_c24);
}
// END FUNCTION

// FUNCTION: 0x100365b0 size=0x1b
namespace lifted {
extern int g_102ba388;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual int f7(int, int, int); };
}
int sub_100365b0(int a0, int a1, int a2, int a3, int a4)
{
    return ((lifted::V *)lifted::g_102ba388)->f7(a2, a3, a4);
}
// END FUNCTION

// FUNCTION: 0x100365d0 size=0x6
#include "C_TEEnergySplash.h"
namespace lifted {
extern char g_1027efc4;
}
int C_TEEnergySplash::vfunc9()
{
    return (int)&lifted::g_1027efc4;
}
// END FUNCTION

// FUNCTION: 0x100365e0 size=0x3
#include "C_TEEnergySplash.h"
int C_TEEnergySplash::vfunc8()
{
    return 0;
}
// END FUNCTION
