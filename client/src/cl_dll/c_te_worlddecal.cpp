// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 8 blocks
#include "client.h"

// FUNCTION: 0x100410b0 size=0x2a
#include "C_TEWorldDecal.h"
C_TEWorldDecal::C_TEWorldDecal()
{
	m_vecOrigin.Init();
	m_nIndex = 0;
	m_pDecals = 0;
}
// END FUNCTION

// FUNCTION: 0x100410e0 size=0x1e
#include "C_TEWorldDecal.h"

// VC6 writes C_TEWorldDecal's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEWorldDecal *pcd_emit_100410e0(const C_TEWorldDecal &other) { return new C_TEWorldDecal(other); }

// TARGET: ??_GC_TEWorldDecal@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10041100 size=0x12
namespace lifted {
extern char g_102276d0;
extern char g_10227704;
int sub_1002c390();
}
struct CUnknown10041100 { int sub_10041100(); };
int CUnknown10041100::sub_10041100()
{
    *(int *)this = (int)&lifted::g_10227704;
    *(int *)((char *)this + 4) = (int)&lifted::g_102276d0;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10041120 size=0x18
#include "C_TEWorldDecal.h"
namespace lifted {
extern char g_1027e718;
extern int g_104a57e0;
struct V { virtual void u0(); virtual void u1(); virtual int f2(int); };
}
void C_TEWorldDecal::vfunc13()
{
    int t0 = ((lifted::V *)lifted::g_104a57e0)->f2((int)&lifted::g_1027e718);
    *(int *)((char *)this + 0x20) = t0;
}
// END FUNCTION

// FUNCTION: 0x10041140 size=0x79
#include "C_TEWorldDecal.h"
#include "ConVar.h"
#include "engineclient.h"
#include "CClientEntityList.h"
#include "C_BaseEntity.h"

// TARGET: C_TEWorldDecal::PostDataUpdate
void C_TEWorldDecal::PostDataUpdate(int updateType)
{
	if (m_pDecals && m_pDecals->GetInt())
	{
		C_BaseEntity *ent = cl_entitylist->GetEnt(0);
		if (ent)
		{
			effects->DecalShoot(effects->Draw_DecalIndex(m_nIndex), 0, *(int *)((char *)ent + 0x40), ent->GetAbsOrigin(), ent->GetAbsAngles(), m_vecOrigin, 0, 0);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100411c0 size=0x84
#include "CClientEntityList.h"
#include "engineclient.h"
#include "ConVar.h"
#include "CClientEntityList.h"
#include "C_BaseEntity.h"
#include "Vector.h"
#include "QAngle.h"




void sub_100411c0(void *filter, float delay, const Vector *pos, int index)
{
	ConVar *r_decals = cvar->FindVar("r_decals");
	if (r_decals && r_decals->GetInt())
	{
		C_BaseEntity *ent = cl_entitylist->sub_100d0cf0(0);
		if (ent)
		{
			effects->DecalShoot(
				effects->Draw_DecalIndex(index),
				0,
				*(int *)((char *)ent + 0x40),
				ent->GetAbsOrigin(),
				ent->GetAbsAngles(),
				*pos,
				0,
				0);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10041250 size=0x6
#include "C_TEWorldDecal.h"
namespace lifted {
extern char g_102825c4;
}
int C_TEWorldDecal::vfunc9()
{
    return (int)&lifted::g_102825c4;
}
// END FUNCTION

// FUNCTION: 0x10041260 size=0x3
#include "C_TEWorldDecal.h"
int C_TEWorldDecal::vfunc8()
{
    return 0;
}
// END FUNCTION
