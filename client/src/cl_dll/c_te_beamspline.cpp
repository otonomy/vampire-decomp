// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x10033ef0 size=0x37
#include "C_TEBeamSpline.h"
// TARGET: ??0C_TEBeamSpline@@QAE@XZ
C_TEBeamSpline::C_TEBeamSpline() { for (int i = 0; i < 16; i++) m_vecPoints[i].Init(0, 0, 0); m_nPoints = 0; }
// END FUNCTION

// FUNCTION: 0x10033f30 size=0x1e
#include "C_TEBeamSpline.h"

// VC6 writes C_TEBeamSpline's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBeamSpline *pcd_emit_10033f30(const C_TEBeamSpline &other) { return new C_TEBeamSpline(other); }

// TARGET: ??_GC_TEBeamSpline@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10033f50 size=0x12
namespace lifted {
extern char g_10226068;
extern char g_1022609c;
int sub_1002c390();
}
struct CUnknown10033f50 { int sub_10033f50(); };
int CUnknown10033f50::sub_10033f50()
{
    *(int *)this = (int)&lifted::g_1022609c;
    *(int *)((char *)this + 4) = (int)&lifted::g_10226068;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10033f70 size=0x16
extern "C" __declspec(dllimport) void DevMsg(int level, const char *pszFormat, ...);

class IRecipientFilter;
class Vector;

void sub_10033f70(IRecipientFilter &filter, float delay, int points, Vector *rgPoints)
{
	DevMsg(1, "Beam spline with %i points invoked\n", points);
}
// END FUNCTION

// FUNCTION: 0x10033f90 size=0x1a
extern "C" __declspec(dllimport) void DevMsg(int level, const char *pszFormat, ...);
namespace lifted {
extern char g_1027df08;
}
struct CUnknown10033f90 { void sub_10033f90(int); };
void CUnknown10033f90::sub_10033f90(int a0)
{
    DevMsg(1, (const char *)((int)&lifted::g_1027df08), *(int *)((char *)this + 0xcc));
}
// END FUNCTION

// FUNCTION: 0x10033fb0 size=0x6
#include "C_TEBeamSpline.h"
namespace lifted {
extern char g_1027df30;
}
int C_TEBeamSpline::vfunc9()
{
    return (int)&lifted::g_1027df30;
}
// END FUNCTION

// FUNCTION: 0x10033fc0 size=0x3
#include "C_TEBeamSpline.h"
int C_TEBeamSpline::vfunc8()
{
    return 0;
}
// END FUNCTION
