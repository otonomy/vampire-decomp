// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x10033140 size=0x1e
#include "C_TEBeamLaser.h"

// VC6 writes C_TEBeamLaser's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBeamLaser *pcd_emit_10033140() { return new C_TEBeamLaser; }

// TARGET: ??_GC_TEBeamLaser@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10033160 size=0x12
namespace lifted {
extern char g_10225e88;
extern char g_10225ebc;
int sub_100326c0();
}
struct CUnknown10033160 { int sub_10033160(); };
int CUnknown10033160::sub_10033160()
{
    *(int *)this = (int)&lifted::g_10225ebc;
    *(int *)((char *)this + 4) = (int)&lifted::g_10225e88;
    return lifted::sub_100326c0();
}
// END FUNCTION

// FUNCTION: 0x10033180 size=0x85
struct IBeam18 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void Create(int, int, int, int, int, int, int, int, float, int, float, float, int, float, float, float, float, int);
};
extern IBeam18 *g_102d5050;
// TARGET: sub_10033180
void sub_10033180(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18)
{
	g_102d5050->Create(a3, a4, a5, a6, 0, a9, a10, a11, (float)a12, a13, (float)a17, (float)a18 * 0.1, a7, (float)a8 * 0.1, (float)a14, (float)a15, (float)a16, 0x1b);
}
// END FUNCTION

// FUNCTION: 0x10033210 size=0x7b
#include "C_TEBeamLaser.h"

struct TEBeamLaserView
{
	char m_pad0[0xc];
	int m_0c;
	int m_10;
	int m_14;
	int m_18;
	int m_1c;
	int m_20;
	int m_24;
	int m_28;
	int m_2c;
	int m_30;
	int m_34;
	int m_38;
	int m_3c;
	int m_40;
	int m_44;
	int m_48;
};

struct EffectsView
{
	virtual void e0();
	virtual void e1();
	virtual void e2();
	virtual void e3();
	virtual void e4();
	virtual void e5();
	virtual void e6();
	virtual void e7(int, int, int, int, int, int, int, int, float, int, float, float, int, float, float, float, float, int);
};

extern EffectsView *g_102d5050;

void C_TEBeamLaser::sub_10033210(int updateType)
{
	TEBeamLaserView *p = (TEBeamLaserView *)this;

	g_102d5050->e7(p->m_44, p->m_48, p->m_0c, p->m_10, 0, p->m_1c, p->m_20, p->m_24,
		(float)p->m_28, p->m_2c, (float)p->m_3c, (float)(p->m_40 * 0.1),
		p->m_14, (float)(p->m_18 * 0.1), (float)p->m_30, (float)p->m_34,
		(float)p->m_38, 0x1b);
}
// END FUNCTION

// FUNCTION: 0x10033290 size=0x6
#include "C_TEBeamLaser.h"
namespace lifted {
extern char g_1027d838;
}
int C_TEBeamLaser::vfunc9()
{
    return (int)&lifted::g_1027d838;
}
// END FUNCTION

// FUNCTION: 0x100332a0 size=0x3
#include "C_TEBeamLaser.h"
int C_TEBeamLaser::vfunc8()
{
    return 0;
}
// END FUNCTION
