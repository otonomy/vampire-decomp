// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x10032dd0 size=0x1e
#include "C_TEBeamEnts.h"

// VC6 writes C_TEBeamEnts's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBeamEnts *pcd_emit_10032dd0() { return new C_TEBeamEnts; }

// TARGET: ??_GC_TEBeamEnts@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10032df0 size=0x12
namespace lifted {
extern char g_10225e10;
extern char g_10225e44;
int sub_100326c0();
}
struct CUnknown10032df0 { int sub_10032df0(); };
int CUnknown10032df0::sub_10032df0()
{
    *(int *)this = (int)&lifted::g_10225e44;
    *(int *)((char *)this + 4) = (int)&lifted::g_10225e10;
    return lifted::sub_100326c0();
}
// END FUNCTION

// FUNCTION: 0x10032e10 size=0x85
struct BeamsV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(int a0, int a1, int a2, int a3, float a4, int a5, int a6, int a7, float a8, int a9, float a10, float a11, int a12, float a13, float a14, float a15, float a16, int a17);
};
extern BeamsV *g_102d5050;
// TARGET: sub_10032e10
void sub_10032e10(int i0, int i1, int i2, int i3, int i4, int i5, int i6, int i7, int i8, int i9, int i10, int i11, int i12, int i13, int i14, int i15, int i16, int i17)
{
	g_102d5050->v7(i2, i3, i4, i5, 0.0f, i8, i9, i10, (float)i11, i12, (float)i16, (float)(i17 * 0.1), i6, (float)(i7 * 0.1), (float)i13, (float)i14, (float)i15, -1);
}
// END FUNCTION

// FUNCTION: 0x10032ea0 size=0x7b
#include "C_TEBeamEnts.h"

struct CVEff {
	virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
	virtual void e4(); virtual void e5(); virtual void e6();
	virtual void DrawBeamEnts(int, int, int, int, int, int, int, int,
		float, int, float, float, int, float, float, float, float, int);
};
extern CVEff *g_102d5050;

// TARGET: C_TEBeamEnts::sub_10032ea0
void C_TEBeamEnts::sub_10032ea0(int updateType)
{
	g_102d5050->DrawBeamEnts(
		m_unk44, m_unk48, m_unkC, m_unk10, 0, m_unk1c, m_unk20, m_unk24,
		(float)m_unk28, m_unk2c, (float)m_unk3c, (float)(m_unk40 * 0.1),
		m_unk14, (float)(m_unk18 * 0.1), (float)m_unk30, (float)m_unk34,
		(float)m_unk38, -1);
}
// END FUNCTION

// FUNCTION: 0x10032f20 size=0x6
#include "C_TEBeamEnts.h"
namespace lifted {
extern char g_1027d6a0;
}
int C_TEBeamEnts::vfunc9()
{
    return (int)&lifted::g_1027d6a0;
}
// END FUNCTION

// FUNCTION: 0x10032f30 size=0x3
#include "C_TEBeamEnts.h"
int C_TEBeamEnts::vfunc8()
{
    return 0;
}
// END FUNCTION
