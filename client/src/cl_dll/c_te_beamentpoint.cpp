// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x100329f0 size=0x27
#include "C_TEBeamEntPoint.h"
// TARGET: ??0C_TEBeamEntPoint@@QAE@XZ
C_TEBeamEntPoint::C_TEBeamEntPoint()
{
	m_nStartEntity = 0;
	m_vecEndPoint.Init();
}
// END FUNCTION

// FUNCTION: 0x10032a20 size=0x1e
#include "C_TEBeamEntPoint.h"

// VC6 writes C_TEBeamEntPoint's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBeamEntPoint *pcd_emit_10032a20(const C_TEBeamEntPoint &other) { return new C_TEBeamEntPoint(other); }

// TARGET: ??_GC_TEBeamEntPoint@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10032a40 size=0x12
namespace lifted {
extern char g_10225d98;
extern char g_10225dcc;
int sub_100326c0();
}
struct CUnknown10032a40 { int sub_10032a40(); };
int CUnknown10032a40::sub_10032a40()
{
    *(int *)this = (int)&lifted::g_10225dcc;
    *(int *)((char *)this + 4) = (int)&lifted::g_10225d98;
    return lifted::sub_100326c0();
}
// END FUNCTION

// FUNCTION: 0x10032a60 size=0x8d
struct BeamsIface {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void CreateBeamEntPoint(int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11, float p12, int p13, float p14, float p15, int p16, float p17, float p18, float p19, float p20);
};
extern BeamsIface *g_102d5050;
void sub_10032a60(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19)
{
	g_102d5050->CreateBeamEntPoint(a2, a3, a4, a5, a6, a7, 0, a10, a11, a12, (float)a13, a14, (float)a18, (float)(a19 * 0.1), a8, a9 * 0.1f, (float)a15, (float)a16, (float)a17);
}
// END FUNCTION

// FUNCTION: 0x10032af0 size=0x81
#include "C_TEBeamEntPointNW.h"
struct TEBeamsIface {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void CreateBeamEntPoint(int nStartEntity, const float *pStart, int nEndEntity, const float *pEnd,
		int modelIndex, int haloIndex, float haloScale, float life, float width, float endWidth,
		float fadeLength, float amplitude, float brightness, float speed, int startFrame,
		float framerate, float r, float g, float b);
};
extern TEBeamsIface *g_102d5050;
// TARGET: ?sub_10032af0@C_TEBeamEntPointNW@@QAEXH@Z
void C_TEBeamEntPointNW::sub_10032af0(int updateType)
{
	g_102d5050->CreateBeamEntPoint(m_nStartEntity, m_vecStart, m_nEndEntity, m_vecEnd,
		m_nModelIndex, m_nHaloIndex, 0, m_fLife, m_fWidth, m_fEndWidth,
		m_nFadeLength, m_fAmplitude, m_nBrightness, m_nSpeed * 0.1, m_nStartFrame,
		m_nFrameRate * 0.1, m_nR, m_nG, m_nB);
}
// END FUNCTION

// FUNCTION: 0x10032b80 size=0x6
#include "C_TEBeamEntPoint.h"
namespace lifted {
extern char g_1027d4bc;
}
int C_TEBeamEntPoint::vfunc9()
{
    return (int)&lifted::g_1027d4bc;
}
// END FUNCTION

// FUNCTION: 0x10032b90 size=0x3
#include "C_TEBeamEntPoint.h"
int C_TEBeamEntPoint::vfunc8()
{
    return 0;
}
// END FUNCTION
