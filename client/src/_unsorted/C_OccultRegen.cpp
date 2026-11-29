// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10003cd0 size=0x6
#include "C_OccultRegen.h"
namespace lifted {
extern char g_10271850;
}
int C_OccultRegen::vfunc17()
{
    return (int)&lifted::g_10271850;
}
// END FUNCTION

// FUNCTION: 0x10003d60 size=0x6
#include "C_OccultRegen.h"

// TARGET: C_OccultRegen::vfunc16
int C_OccultRegen::vfunc16()
{
	return (int)"C_OccultRegen";
}
// END FUNCTION

// FUNCTION: 0x10003d70 size=0x3
#include "C_OccultRegen.h"
int C_OccultRegen::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003f60 size=0x40
#include "C_OccultRegen.h"
// TARGET: ??_GC_OccultRegen@@UAEPAXI@Z
C_OccultRegen *pcd_emit_10003f60() { return new C_OccultRegen; }
// END FUNCTION
