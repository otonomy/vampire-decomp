// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100bd700 size=0x6
#include "C_DynamicProp.h"
namespace lifted {
extern char g_102b58e0;
}
int C_DynamicProp::vfunc16()
{
    return (int)&lifted::g_102b58e0;
}
// END FUNCTION

// FUNCTION: 0x100bd710 size=0x3
#include "C_DynamicProp.h"
int C_DynamicProp::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100bd8e0 size=0x1e
#include "C_DynamicProp.h"

// VC6 writes C_DynamicProp's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_DynamicProp *pcd_emit_100bd8e0(const C_DynamicProp &other) { return new C_DynamicProp(other); }

// TARGET: ??_GC_DynamicProp@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100bd900 size=0x27
#include "C_DynamicProp.h"
// TARGET: ??1C_DynamicProp@@UAE@XZ
C_DynamicProp::~C_DynamicProp()
{
}
// END FUNCTION
