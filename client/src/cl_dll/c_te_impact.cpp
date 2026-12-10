// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 9 blocks
#include "client.h"

// FUNCTION: 0x10039e90 size=0x37
#include "C_TEImpact.h"
C_TEImpact::C_TEImpact()
{
	m_vecOrigin.Init(); m_vecNormal.Init(); m_unk2c = 0; m_unk28 = -1;
}
// END FUNCTION

// FUNCTION: 0x10039ed0 size=0x1e
#include "C_TEImpact.h"

// VC6 writes C_TEImpact's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEImpact *pcd_emit_10039ed0(const C_TEImpact &other) { return new C_TEImpact(other); }

// TARGET: ??_GC_TEImpact@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10039ef0 size=0x12
namespace lifted {
extern char g_102269dc;
extern char g_10226a14;
int sub_1002c390();
}
struct CUnknown10039ef0 { int sub_10039ef0(); };
int CUnknown10039ef0::sub_10039ef0()
{
    *(int *)this = (int)&lifted::g_10226a14;
    *(int *)((char *)this + 4) = (int)&lifted::g_102269dc;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10039f10 size=0x1
#include "C_TEImpact.h"
void C_TEImpact::vfunc13()
{
}
// END FUNCTION

// FUNCTION: 0x10039f20 size=0x3
void __stdcall sub_10039f20(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x10039f30 size=0x3
#include "C_TEImpact.h"
void C_TEImpact::vfunc16(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x10039f40 size=0x3
#include "C_TEImpact.h"
void C_TEImpact::vfunc17(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x10039f50 size=0x6
#include "C_TEImpact.h"
namespace lifted {
extern char g_10280228;
}
int C_TEImpact::vfunc9()
{
    return (int)&lifted::g_10280228;
}
// END FUNCTION

// FUNCTION: 0x10039f60 size=0x3
#include "C_TEImpact.h"
int C_TEImpact::vfunc8()
{
    return 0;
}
// END FUNCTION
