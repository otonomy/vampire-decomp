// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1007f2e0 size=0x6
#include "C_BaseParticleEntity.h"
namespace lifted {
extern char g_102ac998;
}
int C_BaseParticleEntity::vfunc16()
{
    return (int)&lifted::g_102ac998;
}
// END FUNCTION

// FUNCTION: 0x1007f2f0 size=0x3
#include "C_BaseParticleEntity.h"
int C_BaseParticleEntity::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007f490 size=0x6
#include "C_BaseParticleEntity.h"
namespace lifted {
extern char g_102ac96c;
}
int C_BaseParticleEntity::vfunc17()
{
    return (int)&lifted::g_102ac96c;
}
// END FUNCTION

// FUNCTION: 0x1007f4f0 size=0x3f
#include "C_BaseParticleEntity.h"

// VC6 writes C_BaseParticleEntity's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseParticleEntity *pcd_emit_1007f4f0(const C_BaseParticleEntity &other) { return new C_BaseParticleEntity(other); }

// TARGET: ??_GC_BaseParticleEntity@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1007f530 size=0x1
#include "C_BaseParticleEntity.h"
void C_BaseParticleEntity::vfunc120()
{
}
// END FUNCTION

// FUNCTION: 0x1007f540 size=0x5
#include "C_BaseParticleEntity.h"
namespace lifted {
int sub_100a2930();
}
void C_BaseParticleEntity::vfunc95()
{
    lifted::sub_100a2930();
}
// END FUNCTION
