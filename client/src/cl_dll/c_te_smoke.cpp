// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x1003ee10 size=0x2d
#include "C_TESmoke.h"
C_TESmoke::C_TESmoke()
{
	m_vecOrigin.Init(0, 0, 0);
	m_vecDirection.Init(0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x1003ee40 size=0x1e
#include "C_TESmoke.h"

// VC6 writes C_TESmoke's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TESmoke *pcd_emit_1003ee40(const C_TESmoke &other) { return new C_TESmoke(other); }

// TARGET: ??_GC_TESmoke@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003ee60 size=0x12
namespace lifted {
extern char g_10227210;
extern char g_10227244;
int sub_1002c390();
}
struct CUnknown1003ee60 { int sub_1003ee60(); };
int CUnknown1003ee60::sub_1003ee60()
{
    *(int *)this = (int)&lifted::g_10227244;
    *(int *)((char *)this + 4) = (int)&lifted::g_10227210;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x1003ee80 size=0x30
struct ITE_1003ee80 { virtual void v0(); virtual void v1(); virtual void v2(void *, int, float, float); };
extern ITE_1003ee80 *g_102ba388;
struct Smoke_1003ee80 {
	char m_unk[0xc];
	char m_org[0xc];
	int m_i18;
	float m_f1c;
	int m_i20;
	void sub_1003ee80(int a);
};
void Smoke_1003ee80::sub_1003ee80(int a)
{
	g_102ba388->v2(m_org, m_i18, m_f1c * 10.0f, (float)m_i20);
}
// END FUNCTION

// FUNCTION: 0x1003eeb0 size=0x2e
struct ITE_1003eeb0 { virtual void v0(); virtual void v1(); virtual void v2(int, int, float, float); };
extern ITE_1003eeb0 *g_102ba388;
void sub_1003eeb0(int a0, int a1, int a2, int a3, float a4, int a5)
{
	g_102ba388->v2(a2, a3, a4 * 10.0f, (float)a5);
}
// END FUNCTION

// FUNCTION: 0x1003eee0 size=0x6
#include "C_TESmoke.h"
namespace lifted {
extern char g_10281674;
}
int C_TESmoke::vfunc9()
{
    return (int)&lifted::g_10281674;
}
// END FUNCTION

// FUNCTION: 0x1003eef0 size=0x3
#include "C_TESmoke.h"
int C_TESmoke::vfunc8()
{
    return 0;
}
// END FUNCTION
