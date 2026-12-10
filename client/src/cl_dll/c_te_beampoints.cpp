// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x10033480 size=0x2d
#include "C_TEBeamPoints.h"
C_TEBeamPoints::C_TEBeamPoints()
{
	m_vecStart.Init();
	m_vecEnd.Init();
}
// END FUNCTION

// FUNCTION: 0x100334b0 size=0x1e
#include "C_TEBeamPoints.h"

// VC6 writes C_TEBeamPoints's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBeamPoints *pcd_emit_100334b0(const C_TEBeamPoints &other) { return new C_TEBeamPoints(other); }

// TARGET: ??_GC_TEBeamPoints@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100334d0 size=0x12
namespace lifted {
extern char g_10225f00;
extern char g_10225f34;
int sub_100326c0();
}
struct CUnknown100334d0 { int sub_100334d0(); };
int CUnknown100334d0::sub_100334d0()
{
    *(int *)this = (int)&lifted::g_10225f34;
    *(int *)((char *)this + 4) = (int)&lifted::g_10225f00;
    return lifted::sub_100326c0();
}
// END FUNCTION

// FUNCTION: 0x100334f0 size=0x83
struct IBeamsV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
 virtual void Create(int, int, int, int, int, int, int, int, float, int, float, float, int, float, float, float, float); };
extern IBeamsV *g_102d5050;
// TARGET: sub_100334f0
void sub_100334f0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17)
{
	g_102d5050->Create(a2, a3, a4, a5, 0, a8, a9, a10, a11, a12, a16, a17 * 0.1, a6, a7 * 0.1, a13, a14, a15);
}
// END FUNCTION

// FUNCTION: 0x10033580 size=0x79
#include "C_TEBeamPoints.h"
#include "Vector.h"

extern void *g_102d5050;

struct IViewEffectsView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual void Beam(const Vector &start, const Vector &end, int a, int b, int c,
		int d, int e, int f, float g, int h, float i, float j, int k,
		float l, float m, float n, float o);
};

void C_TEBeamPoints::sub_10033580(int updateType)
{
	((IViewEffectsView *)g_102d5050)->Beam(
		*(Vector *)((char *)this + 0x44),
		*(Vector *)((char *)this + 0x50),
		*(int *)((char *)this + 0xc),
		*(int *)((char *)this + 0x10),
		0,
		*(int *)((char *)this + 0x1c),
		*(int *)((char *)this + 0x20),
		*(int *)((char *)this + 0x24),
		(float)*(int *)((char *)this + 0x28),
		*(int *)((char *)this + 0x2c),
		(float)*(int *)((char *)this + 0x3c),
		(float)*(int *)((char *)this + 0x40) * 0.1,
		*(int *)((char *)this + 0x14),
		(float)*(int *)((char *)this + 0x18) * 0.1,
		(float)*(int *)((char *)this + 0x30),
		(float)*(int *)((char *)this + 0x34),
		(float)*(int *)((char *)this + 0x38));
}
// END FUNCTION

// FUNCTION: 0x10033600 size=0x6
#include "C_TEBeamPoints.h"
namespace lifted {
extern char g_1027d9d4;
}
int C_TEBeamPoints::vfunc9()
{
    return (int)&lifted::g_1027d9d4;
}
// END FUNCTION

// FUNCTION: 0x10033610 size=0x3
#include "C_TEBeamPoints.h"
int C_TEBeamPoints::vfunc8()
{
    return 0;
}
// END FUNCTION
