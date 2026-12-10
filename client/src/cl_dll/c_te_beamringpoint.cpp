// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x10033b60 size=0x2a
#include "C_TEBeamRingPoint.h"
C_TEBeamRingPoint::C_TEBeamRingPoint()
{
	m_vecCenter.Init(0, 0, 0);
	m_flStartRadius = 0;
	m_flEndRadius = 0;
}
// END FUNCTION

// FUNCTION: 0x10033b90 size=0x1e
#include "C_TEBeamRingPoint.h"

// VC6 writes C_TEBeamRingPoint's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBeamRingPoint *pcd_emit_10033b90(const C_TEBeamRingPoint &other) { return new C_TEBeamRingPoint(other); }

// TARGET: ??_GC_TEBeamRingPoint@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10033bb0 size=0x12
namespace lifted {
extern char g_10225ff0;
extern char g_10226024;
int sub_100326c0();
}
struct CUnknown10033bb0 { int sub_10033bb0(); };
int CUnknown10033bb0::sub_10033bb0()
{
    *(int *)this = (int)&lifted::g_10226024;
    *(int *)((char *)this + 4) = (int)&lifted::g_10225ff0;
    return lifted::sub_100326c0();
}
// END FUNCTION

// FUNCTION: 0x10033bd0 size=0x8b
struct CBeamRingView {
virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14();
virtual void vfunc15(int, int, int, int, int, int, int, int, float, int, int, float, float, int, float, float, float, float);
};
extern CBeamRingView *g_102d5050;
void sub_10033bd0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17)
{
	g_102d5050->vfunc15(a2, a3, a4, a5, a6, 0, a9, a10, a11 * 0.1, 0, a12, a16, a17 * 0.1, a7, a8 * 0.1, a13, a14, a15);
}
// END FUNCTION

// FUNCTION: 0x10033c60 size=0x7d
#include "Vector.h"
struct BeamsV15 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual void CreateBeamRingPoint(const Vector &center, float startRadius, float endRadius,
		int modelIndex, int haloIndex, float haloScale, float life, float width, float amplitude,
		float brightness, float speed, float a12, float a13, int startFrame, float a15, float r, float g, float b);
};
struct TERingNet {
	int m_unk00, m_unk04, m_unk08;
	int m_unk0c, m_unk10, m_unk14;
	int m_unk18;
	float m_unk1c, m_unk20, m_unk24;
	int m_unk28;
	float m_unk2c;
	int m_unk30, m_unk34, m_unk38, m_unk3c, m_unk40;
	Vector m_vecCenter;
	float m_flStartRadius, m_flEndRadius;
	void sub_10033c60(int updateType);
};
extern BeamsV15 *g_102d5050;
void TERingNet::sub_10033c60(int updateType)
{
	g_102d5050->CreateBeamRingPoint(m_vecCenter, m_flStartRadius, m_flEndRadius, m_unk0c, m_unk10, 0,
		m_unk1c, m_unk20, m_unk24, m_unk28, m_unk2c, m_unk3c, m_unk40 * 0.1, m_unk14, m_unk18 * 0.1,
		m_unk30, m_unk34, m_unk38);
}
// END FUNCTION

// FUNCTION: 0x10033ce0 size=0x6
#include "C_TEBeamRingPoint.h"
namespace lifted {
extern char g_1027dd0c;
}
int C_TEBeamRingPoint::vfunc9()
{
    return (int)&lifted::g_1027dd0c;
}
// END FUNCTION

// FUNCTION: 0x10033cf0 size=0x3
#include "C_TEBeamRingPoint.h"
int C_TEBeamRingPoint::vfunc8()
{
    return 0;
}
// END FUNCTION
