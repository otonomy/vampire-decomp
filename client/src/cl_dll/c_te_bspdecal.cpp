// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 8 blocks
#include "client.h"

// FUNCTION: 0x10035230 size=0x2d
#include "C_TEBSPDecal.h"
C_TEBSPDecal::C_TEBSPDecal()
{
	m_vecOrigin.Init(0, 0, 0);
	m_vecEnd.Init(0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x10035260 size=0x1e
#include "C_TEBSPDecal.h"

// VC6 writes C_TEBSPDecal's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBSPDecal *pcd_emit_10035260(const C_TEBSPDecal &other) { return new C_TEBSPDecal(other); }

// TARGET: ??_GC_TEBSPDecal@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10035280 size=0x12
namespace lifted {
extern char g_102262b0;
extern char g_102262e4;
int sub_1002c390();
}
struct CUnknown10035280 { int sub_10035280(); };
int CUnknown10035280::sub_10035280()
{
    *(int *)this = (int)&lifted::g_102262e4;
    *(int *)((char *)this + 4) = (int)&lifted::g_102262b0;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x100352a0 size=0x18
#include "C_TEBSPDecal.h"
namespace lifted {
extern char g_1027e718;
extern int g_104a57e0;
struct V { virtual void u0(); virtual void u1(); virtual int f2(int); };
}
void C_TEBSPDecal::vfunc13()
{
    int t0 = ((lifted::V *)lifted::g_104a57e0)->f2((int)&lifted::g_1027e718);
    *(int *)((char *)this + 0x24) = t0;
}
// END FUNCTION

// FUNCTION: 0x100352c0 size=0x9d
#include "CClientEntityList.h"
#include "engineclient.h"
#include "ConVar.h"
#include "C_BaseEntity.h"
#include "Vector.h"
#include "QAngle.h"
extern "C++" __declspec(dllimport) void DevMsg(int, const char *, ...);
// TARGET: sub_100352c0
void sub_100352c0(void *filter, float delay, const Vector *pos, int entity, int index)
{
	C_BaseEntity *ent;
	if (!(ent = cl_entitylist->sub_100d0cf0(entity)))
	{
		DevMsg(1, "Decal: entity = %i", entity);
		return;
	}

	const ConVar *decals = cvar->FindVar("r_decals");

	if (decals && ((ConVar *)decals)->GetInt())
	{
		effects->DecalShoot(effects->Draw_DecalIndex(index), entity, *(int *)((char *)ent + 0x40), ent->GetAbsOrigin(), ent->GetAbsAngles(), *pos, 0, 1);
	}
}
// END FUNCTION

// FUNCTION: 0x10035360 size=0x97
#include "engineclient.h"
#include "ConVar.h"
#include "CClientEntityList.h"
#include "C_BaseEntity.h"
#include "Vector.h"
#include "QAngle.h"
extern "C" __declspec(dllimport) void DevMsg(int level, const char *fmt, ...);
struct BSP35360 {
	char pad[0xc]; Vector m_vecOrigin; int m_nEntity; int m_nIndex; const ConVar *m_pDecals;
	void sub_10035360(int updateType);
};
void BSP35360::sub_10035360(int updateType)
{
	C_BaseEntity *ent;
	int entnum = m_nEntity;
	if (!(ent = cl_entitylist->sub_100d0cf0(entnum)))
	{
		DevMsg(1, "Decal: entity = %i", m_nEntity);
		return;
	}

	if (m_pDecals && ((ConVar *)m_pDecals)->GetInt())
	{
		effects->DecalShoot(effects->Draw_DecalIndex(m_nIndex), m_nEntity, *(int *)((char *)ent + 0x40), ent->GetAbsOrigin(), ent->GetAbsAngles(), m_vecOrigin, 0, 1);
	}
}
// END FUNCTION

// FUNCTION: 0x10035400 size=0x6
#include "C_TEBSPDecal.h"
namespace lifted {
extern char g_1027e738;
}
int C_TEBSPDecal::vfunc9()
{
    return (int)&lifted::g_1027e738;
}
// END FUNCTION

// FUNCTION: 0x10035410 size=0x3
#include "C_TEBSPDecal.h"
int C_TEBSPDecal::vfunc8()
{
    return 0;
}
// END FUNCTION
