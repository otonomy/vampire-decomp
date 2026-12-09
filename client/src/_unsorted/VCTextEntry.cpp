// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10176380 size=0x1e
#include "VCTextEntry.h"

// VC6 writes VCTextEntry's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
VCTextEntry *pcd_emit_10176380(const VCTextEntry &other) { return new VCTextEntry(other); }

// TARGET: ??_GVCTextEntry@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x101763b0 size=0x5
#include "VCTextEntry.h"
struct TEV
{
	int sub_101ace00(int a);	// TextEntry's ApplySchemeSettings (TextEntry.cpp's TEV view)
};
int VCTextEntry::vfunc74(int a)
{
	return ((TEV *)this)->sub_101ace00(a);
}
// END FUNCTION
