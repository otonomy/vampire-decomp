// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x10035950 size=0x39
#include "C_TEBubbleTrail.h"
// TARGET: ??0C_TEBubbleTrail@@QAE@XZ
C_TEBubbleTrail::C_TEBubbleTrail()
{
	m_vecMins.Init();
	m_vecMaxs.Init();
	m_flWaterZ = 0;
	m_nModelIndex = 0;
	m_nCount = 0;
	m_fSpeed = 0;
}
// END FUNCTION

// FUNCTION: 0x10035990 size=0x1e
#include "C_TEBubbleTrail.h"

// VC6 writes C_TEBubbleTrail's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBubbleTrail *pcd_emit_10035990(const C_TEBubbleTrail &other) { return new C_TEBubbleTrail(other); }

// TARGET: ??_GC_TEBubbleTrail@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100359b0 size=0x12
namespace lifted {
extern char g_102263a0;
extern char g_102263d4;
int sub_1002c390();
}
struct CUnknown100359b0 { int sub_100359b0(); };
int CUnknown100359b0::sub_100359b0()
{
    *(int *)this = (int)&lifted::g_102263d4;
    *(int *)((char *)this + 4) = (int)&lifted::g_102263a0;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x100359d0 size=0x2a
namespace lifted {
extern int g_1028073c;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual int f9(int, int, int, int, int, int); };
}
int sub_100359d0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    return ((lifted::V *)lifted::g_1028073c)->f9(a2, a3, a4, a5, a6, a7);
}
// END FUNCTION

// FUNCTION: 0x10035a00 size=0x2a
struct ITempEnts_1028073c {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(float *mins, float *maxs, int a, int b, int c, int d);
};
extern ITempEnts_1028073c *g_1028073c;
struct VNet_bubbletrail {
	int m_unk0; int m_unk4; int m_unk8;
	float m_vMins[3]; float m_vMaxs[3];
	int m_a; int m_b; int m_c; int m_d;
	void sub_10035a00(int unused);
};
void VNet_bubbletrail::sub_10035a00(int unused)
{
	g_1028073c->v9(m_vMins, m_vMaxs, m_a, m_b, m_c, m_d);
}
// END FUNCTION

// FUNCTION: 0x10035a30 size=0x6
#include "C_TEBubbleTrail.h"
namespace lifted {
extern char g_1027eaac;
}
int C_TEBubbleTrail::vfunc9()
{
    return (int)&lifted::g_1027eaac;
}
// END FUNCTION

// FUNCTION: 0x10035a40 size=0x3
#include "C_TEBubbleTrail.h"
int C_TEBubbleTrail::vfunc8()
{
    return 0;
}
// END FUNCTION
