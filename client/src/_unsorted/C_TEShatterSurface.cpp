// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10037cb0 size=0x68
#include "C_TEShatterSurface.h"


// TARGET: ??0C_TEShatterSurface@@QAE@XZ
C_TEShatterSurface::C_TEShatterSurface()
{
	m_vecOrigin.Init();
	m_vecAngles.Init();
	m_vecForce.Init();
	m_vecForcePos.Init();
	m_flWidth = 16.0;
	m_flHeight = 16.0;
	m_flShardSize = 3;
	m_nSurfaceType = 0;
	m_uchFrontColor[0] = 255;
	m_uchFrontColor[1] = 255;
	m_uchFrontColor[2] = 255;
	m_uchBackColor[0] = 255;
	m_uchBackColor[1] = 255;
	m_uchBackColor[2] = 255;
}
// END FUNCTION

// FUNCTION: 0x10037d20 size=0x1e
#include "C_TEShatterSurface.h"

// VC6 writes C_TEShatterSurface's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEShatterSurface *pcd_emit_10037d20(const C_TEShatterSurface &other) { return new C_TEShatterSurface(other); }

// TARGET: ??_GC_TEShatterSurface@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10038210 size=0x6
#include "C_TEShatterSurface.h"
namespace lifted {
extern char g_1027f998;
}
int C_TEShatterSurface::vfunc9()
{
    return (int)&lifted::g_1027f998;
}
// END FUNCTION

// FUNCTION: 0x10038220 size=0x3
#include "C_TEShatterSurface.h"
int C_TEShatterSurface::vfunc8()
{
    return 0;
}
// END FUNCTION
