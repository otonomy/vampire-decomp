// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100e3f10 size=0x1b
#include "FX_Cube.h"
// TARGET: FX_Cube::vfunc3
bool FX_Cube::vfunc3()
{
	return m_flUnk30 > 0.0;
}
// END FUNCTION

// FUNCTION: 0x100e3f30 size=0x34
#include "FX_Cube.h"
// TARGET: ??_GFX_Cube@@UAEPAXI@Z
FX_Cube *pcd_emit_100e3f30() { return new FX_Cube(0); }
// END FUNCTION
