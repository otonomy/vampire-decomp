// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x10033820 size=0x1e
#include "C_TEBeamRing.h"

// VC6 writes C_TEBeamRing's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBeamRing *pcd_emit_10033820() { return new C_TEBeamRing; }

// TARGET: ??_GC_TEBeamRing@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10033840 size=0x12
namespace lifted {
extern char g_10225f78;
extern char g_10225fac;
int sub_100326c0();
}
struct CUnknown10033840 { int sub_10033840(); };
int CUnknown10033840::sub_10033840()
{
    *(int *)this = (int)&lifted::g_10225fac;
    *(int *)((char *)this + 4) = (int)&lifted::g_10225f78;
    return lifted::sub_100326c0();
}
// END FUNCTION

// FUNCTION: 0x10033860 size=0x86
struct BeamsV13 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(int a0, int a1, int a2, int a3, float a4, int a5, int a6, float a7, float a8, int a9, float a10, float a11, int a12, float a13, float a14, float a15, float a16);
};
extern BeamsV13 *g_102d5050;
// TARGET: sub_10033860
void sub_10033860(int i0, int i1, int i2, int i3, int i4, int i5, int i6, int i7, int i8, int i9, int i10, int i11, int i12, int i13, int i14, int i15, int i16)
{
	g_102d5050->v13(i2, i3, i4, i5, 0.0f, i8, i9, (float)(i10 * 0.1), 0.0f, i11, (float)i15, (float)(i16 * 0.1), i6, (float)(i7 * 0.1), (float)i12, (float)i13, (float)i14);
}
// END FUNCTION

// FUNCTION: 0x100338f0 size=0x79
extern void *g_102d5050;

struct EffV
{
	virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4();
	virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();
	virtual void e10(); virtual void e11(); virtual void e12();
	virtual void vfunc13(int, int, int, int, int, int, int, int, float, int, float, float, int, float, float, float, float);
};

struct TERingV
{
	void sub_100338f0(int unused);
};

void TERingV::sub_100338f0(int unused)
{
	int *p = (int *)this;
	((EffV *)g_102d5050)->vfunc13(
		p[0x44 / 4], p[0x48 / 4], p[0xc / 4], p[0x10 / 4], 0,
		p[0x1c / 4], p[0x20 / 4], p[0x24 / 4],
		(float)p[0x28 / 4], p[0x2c / 4],
		(float)p[0x3c / 4], (float)p[0x40 / 4] * 0.1,
		p[0x14 / 4],
		(float)p[0x18 / 4] * 0.1, (float)p[0x30 / 4], (float)p[0x34 / 4], (float)p[0x38 / 4]);
}
// END FUNCTION

// FUNCTION: 0x10033970 size=0x6
#include "C_TEBeamRing.h"
namespace lifted {
extern char g_1027db70;
}
int C_TEBeamRing::vfunc9()
{
    return (int)&lifted::g_1027db70;
}
// END FUNCTION

// FUNCTION: 0x10033980 size=0x3
#include "C_TEBeamRing.h"
int C_TEBeamRing::vfunc8()
{
    return 0;
}
// END FUNCTION
