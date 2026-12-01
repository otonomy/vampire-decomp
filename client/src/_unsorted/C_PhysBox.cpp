// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100bca30 size=0x6
#include "C_PhysBox.h"
namespace lifted {
extern char g_102b520c;
}
int C_PhysBox::vfunc16()
{
    return (int)&lifted::g_102b520c;
}
// END FUNCTION

// FUNCTION: 0x100bca40 size=0x3
#include "C_PhysBox.h"
int C_PhysBox::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100bcc30 size=0x1e
#include "C_PhysBox.h"

// VC6 writes C_PhysBox's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_PhysBox *pcd_emit_100bcc30(const C_PhysBox &other) { return new C_PhysBox(other); }

// TARGET: ??_GC_PhysBox@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100bcc50 size=0x11
#include "C_PhysBox.h"
int C_PhysBox::vfunc86()
{
	return sub_1009f140(0x60) ? 0 : 2;
}
// END FUNCTION

// FUNCTION: 0x100bcc70 size=0x27
#include "C_PhysBox.h"
C_PhysBox::~C_PhysBox()
{
}
// END FUNCTION
