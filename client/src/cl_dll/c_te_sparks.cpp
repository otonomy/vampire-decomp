// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x1003f120 size=0x1e
#include "C_TESparks.h"

// VC6 writes C_TESparks's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TESparks *pcd_emit_1003f120() { return new C_TESparks; }

// TARGET: ??_GC_TESparks@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003f140 size=0x12
namespace lifted {
extern char g_10227288;
extern char g_102272bc;
int sub_1002c390();
}
struct CUnknown1003f140 { int sub_1003f140(); };
int CUnknown1003f140::sub_1003f140()
{
    *(int *)this = (int)&lifted::g_102272bc;
    *(int *)((char *)this + 4) = (int)&lifted::g_10227288;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x1003f160 size=0x1
#include "C_TESparks.h"
void C_TESparks::vfunc13()
{
}
// END FUNCTION

// FUNCTION: 0x1003f170 size=0x22
struct IG_102ba388
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void v3(const void *, int, int, const void *);
};
extern IG_102ba388 *g_102ba388;
struct Obj_1003f170
{
	int m_unk0, m_unk4, m_unk8;
	float m_a[3];
	int m_b;
	int m_c;
	int m_d;
	void sub_1003f170(int);
};
void Obj_1003f170::sub_1003f170(int)
{
	g_102ba388->v3(m_a, m_b, m_c, &m_d);
}
// END FUNCTION

// FUNCTION: 0x1003f1a0 size=0x20
namespace lifted {
extern int g_102ba388;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int, int, int, int); };
}
int sub_1003f1a0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    return ((lifted::V *)lifted::g_102ba388)->f3(a2, a3, a4, a5);
}
// END FUNCTION

// FUNCTION: 0x1003f1c0 size=0x6
#include "C_TESparks.h"
namespace lifted {
extern char g_10281800;
}
int C_TESparks::vfunc9()
{
    return (int)&lifted::g_10281800;
}
// END FUNCTION

// FUNCTION: 0x1003f1d0 size=0x3
#include "C_TESparks.h"
int C_TESparks::vfunc8()
{
    return 0;
}
// END FUNCTION
