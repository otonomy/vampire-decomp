// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10006400 size=0x6
#include "C_WeaponRanged_Dementation.h"
namespace lifted {
extern char g_1027211c;
}
int C_WeaponRanged_Dementation::vfunc17()
{
    return (int)&lifted::g_1027211c;
}
// END FUNCTION

// FUNCTION: 0x10006460 size=0x6
#include "C_WeaponRanged_Dementation.h"

// TARGET: C_WeaponRanged_Dementation::vfunc16
int C_WeaponRanged_Dementation::vfunc16()
{
	return (int)"C_WeaponRanged_Dementation";
}
// END FUNCTION

// FUNCTION: 0x10006470 size=0x3
#include "C_WeaponRanged_Dementation.h"
int C_WeaponRanged_Dementation::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10007020 size=0x1e
#include "C_WeaponRanged_Dementation.h"

// VC6 writes C_WeaponRanged_Dementation's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_WeaponRanged_Dementation *pcd_emit_10007020(const C_WeaponRanged_Dementation &other) { return new C_WeaponRanged_Dementation(other); }

// TARGET: ??_GC_WeaponRanged_Dementation@@UAEPAXI@Z
// END FUNCTION
