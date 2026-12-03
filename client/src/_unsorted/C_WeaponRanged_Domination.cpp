// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100066d0 size=0x6
#include "C_WeaponRanged_Domination.h"
namespace lifted {
extern char g_10272138;
}
int C_WeaponRanged_Domination::vfunc17()
{
    return (int)&lifted::g_10272138;
}
// END FUNCTION

// FUNCTION: 0x10006730 size=0x6
#include "C_WeaponRanged_Domination.h"

// TARGET: C_WeaponRanged_Domination::vfunc16
int C_WeaponRanged_Domination::vfunc16()
{
	return (int)"C_WeaponRanged_Domination";
}
// END FUNCTION

// FUNCTION: 0x10006740 size=0x3
#include "C_WeaponRanged_Domination.h"
int C_WeaponRanged_Domination::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10007040 size=0x6d
#include "C_WeaponRanged_Domination.h"
#include "StatOwner2.h"
// TARGET: ??0C_WeaponRanged_Domination@@QAE@XZ
C_WeaponRanged_Domination::C_WeaponRanged_Domination()
{
	m_i978 = 6;
	m_i99c = g_105f93c0.sub_1015f160("UI_Dom_Targeting");
}
// END FUNCTION

// FUNCTION: 0x100070b0 size=0x1e
#include "C_WeaponRanged_Domination.h"

// VC6 writes C_WeaponRanged_Domination's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_WeaponRanged_Domination *pcd_emit_100070b0(const C_WeaponRanged_Domination &other) { return new C_WeaponRanged_Domination(other); }

// TARGET: ??_GC_WeaponRanged_Domination@@UAEPAXI@Z
// END FUNCTION
