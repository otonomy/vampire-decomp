// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10002bc0 size=0x6
#include "C_Corpse.h"
namespace lifted {
extern char g_102710cc;
}
int C_Corpse::vfunc16()
{
    return (int)&lifted::g_102710cc;
}
// END FUNCTION

// FUNCTION: 0x10002bd0 size=0x3
#include "C_Corpse.h"
int C_Corpse::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10002dc0 size=0x1e
#include "C_Corpse.h"

// VC6 writes C_Corpse's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_Corpse *pcd_emit_10002dc0(const C_Corpse &other) { return new C_Corpse(other); }

// TARGET: ??_GC_Corpse@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10002de0 size=0x9f
#include "C_Corpse.h"
#include "engineclient.h"
#include "CClientEntityList.h"

#define EF_NODRAW 0x020

int C_Corpse::DrawModel(int flags, int a1)
{
	int drawn = 0;
	if (*(int *)((char *)this + 0x790) <= 0 ||
		*(int *)((char *)this + 0x790) > engine->GetMaxClients())
	{
		return drawn;
	}

	if (!vfunc71())
		return drawn;

	if (!*(bool *)((char *)this + 0xe0))
		return 0;

	C_BaseEntity *player = cl_entitylist->GetEnt(*(int *)((char *)this + 0x790));
	if (player && *(int *)((char *)player + 0x3f8))
	{
		*(int *)((char *)this + 0x74) |= EF_NODRAW;
		drawn = vfunc125(flags, a1);
	}
	GetSolid();
	return drawn;
}
// END FUNCTION
