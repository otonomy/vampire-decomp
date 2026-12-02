// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10037830 size=0x6
#include "C_TEFootprintDecal.h"
namespace lifted {
extern char g_1027f704;
}
int C_TEFootprintDecal::vfunc9()
{
    return (int)&lifted::g_1027f704;
}
// END FUNCTION

// FUNCTION: 0x10037840 size=0x3
#include "C_TEFootprintDecal.h"
int C_TEFootprintDecal::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10037a70 size=0x3a
#include "C_TEFootprintDecal.h"
C_TEFootprintDecal::C_TEFootprintDecal()
{
	m_vecOrigin.Init(); m_unk28 = 0; m_unk2c = 0; m_unk30 = 0; m_unk34 = 0; m_unk38 = 0; m_unk40 = 0; m_unk3c = 'C';
}
// END FUNCTION

// FUNCTION: 0x10037ab0 size=0x1e
#include "C_TEFootprintDecal.h"

// VC6 writes C_TEFootprintDecal's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEFootprintDecal *pcd_emit_10037ab0(const C_TEFootprintDecal &other) { return new C_TEFootprintDecal(other); }

// TARGET: ??_GC_TEFootprintDecal@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10037af0 size=0x18
#include "C_TEFootprintDecal.h"
namespace lifted {
extern char g_1027e718;
extern int g_104a57e0;
struct V { virtual void u0(); virtual void u1(); virtual int f2(int); };
}
void C_TEFootprintDecal::vfunc13()
{
    int t0 = ((lifted::V *)lifted::g_104a57e0)->f2((int)&lifted::g_1027e718);
    *(int *)((char *)this + 0x40) = t0;
}
// END FUNCTION

// FUNCTION: 0x10037b10 size=0x7f
#include "engineclient.h"
#include "ConVar.h"
#include "CClientEntityList.h"
#include "C_BaseEntity.h"
#include "C_TEFootprintDecal.h"

// TARGET: C_TEFootprintDecal::PostDataUpdate
void C_TEFootprintDecal::PostDataUpdate(int updateType)
{
	if (m_unk40 && ((ConVar *)m_unk40)->GetInt())	// m_pDecals (r_decals)
	{
		C_BaseEntity *ent = cl_entitylist->GetEnt(m_unk34);	// m_nEntity
		if (ent)
		{
			effects->DecalShoot(effects->Draw_DecalIndex(m_unk38),	// m_nIndex
				m_unk34, *(int *)((char *)ent + 0x40), ent->GetAbsOrigin(), ent->GetAbsAngles(), m_vecOrigin, &m_vecDirection, 0);
		}
	}
}
// END FUNCTION
