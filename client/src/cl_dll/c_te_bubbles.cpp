// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x10035610 size=0x39
#include "C_TEBubbles.h"
C_TEBubbles::C_TEBubbles()
{
	m_vecMins.Init(); m_vecMaxs.Init(); m_unk28 = 0; m_unk2c = 0; m_unk30 = 0; m_unk34 = 0;
}
// END FUNCTION

// FUNCTION: 0x10035650 size=0x1e
#include "C_TEBubbles.h"

// VC6 writes C_TEBubbles's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBubbles *pcd_emit_10035650(const C_TEBubbles &other) { return new C_TEBubbles(other); }

// TARGET: ??_GC_TEBubbles@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10035670 size=0x12
namespace lifted {
extern char g_10226328;
extern char g_1022635c;
int sub_1002c390();
}
struct CUnknown10035670 { int sub_10035670(); };
int CUnknown10035670::sub_10035670()
{
    *(int *)this = (int)&lifted::g_1022635c;
    *(int *)((char *)this + 4) = (int)&lifted::g_10226328;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10035690 size=0x2a
namespace lifted {
extern int g_1028073c;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual int f8(int, int, int, int, int, int); };
}
int sub_10035690(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    return ((lifted::V *)lifted::g_1028073c)->f8(a2, a3, a4, a5, a6, a7);
}
// END FUNCTION

// FUNCTION: 0x100356c0 size=0x2a
struct ITempEnts_1028073c {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(float *mins, float *maxs, int a, int b, int c, int d);
};
extern ITempEnts_1028073c *g_1028073c;
struct VNet_bubbles {
	int m_unk0; int m_unk4; int m_unk8;
	float m_vMins[3]; float m_vMaxs[3];
	int m_a; int m_b; int m_c; int m_d;
	void sub_100356c0(int unused);
};
void VNet_bubbles::sub_100356c0(int unused)
{
	g_1028073c->v8(m_vMins, m_vMaxs, m_a, m_b, m_c, m_d);
}
// END FUNCTION

// FUNCTION: 0x100356f0 size=0x6
#include "C_TEBubbles.h"
namespace lifted {
extern char g_1027e8e8;
}
int C_TEBubbles::vfunc9()
{
    return (int)&lifted::g_1027e8e8;
}
// END FUNCTION

// FUNCTION: 0x10035700 size=0x3
#include "C_TEBubbles.h"
int C_TEBubbles::vfunc8()
{
    return 0;
}
// END FUNCTION
