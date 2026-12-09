// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x100326a0 size=0x1e
#include "C_TEBaseBeam.h"

// VC6 writes C_TEBaseBeam's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBaseBeam *pcd_emit_100326a0(const C_TEBaseBeam &other) { return new C_TEBaseBeam(other); }

// TARGET: ??_GC_TEBaseBeam@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100326c0 size=0x12
namespace lifted {
extern char g_10225d20;
extern char g_10225d54;
int sub_1002c390();
}
struct CUnknown100326c0 { int sub_100326c0(); };
int CUnknown100326c0::sub_100326c0()
{
    *(int *)this = (int)&lifted::g_10225d54;
    *(int *)((char *)this + 4) = (int)&lifted::g_10225d20;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x100326e0 size=0x3
void __stdcall sub_100326e0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100326f0 size=0x3
void __stdcall sub_100326f0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x10032700 size=0x6
#include "C_TEBaseBeam.h"
namespace lifted {
extern char g_1027d288;
}
int C_TEBaseBeam::vfunc9()
{
    return (int)&lifted::g_1027d288;
}
// END FUNCTION

// FUNCTION: 0x10032710 size=0x3
#include "C_TEBaseBeam.h"
int C_TEBaseBeam::vfunc8()
{
    return 0;
}
// END FUNCTION
