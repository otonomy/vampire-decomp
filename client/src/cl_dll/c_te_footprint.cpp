// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 12 blocks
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

// FUNCTION: 0x10037850 size=0x6
namespace lifted {
extern char g_102ede9c;
}
int sub_10037850()
{
    return (int)&lifted::g_102ede9c;
}
// END FUNCTION

// FUNCTION: 0x100378f0 size=0x6
namespace lifted {
extern char g_102edebc;
}
int sub_100378f0()
{
    return (int)&lifted::g_102edebc;
}
// END FUNCTION

// FUNCTION: 0x10037900 size=0xa
#include "RecvTable.h"
RecvTable g_102edf00;
// END FUNCTION

// FUNCTION: 0x10037940 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEFootprintDecal { struct ignored; }
template <> int ClientClassInit<DT_TEFootprintDecal::ignored>(DT_TEFootprintDecal::ignored *);
int g_102edefc = ClientClassInit((DT_TEFootprintDecal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10037960 size=0xf5
#include "RecvTable.h"
extern RecvTable g_102edf00;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_1027c4e8;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_TEFootprintDecal { struct ignored; }
template <> int ClientClassInit<DT_TEFootprintDecal::ignored>(DT_TEFootprintDecal::ignored *)
{
	char *pRecvTableName = "DT_TEFootprintDecal";
	RecvTable &RecvTable = g_102edf00;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_1027c4e8, DataTableRecvProxy_StaticDataTable),
		RecvPropVector("m_vecOrigin", 16, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_vecDirection", 28, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("m_nEntity", 52, 4, 0, 0),
		RecvPropInt("m_nIndex", 56, 4, 0, 0),
		RecvPropInt("m_chMaterialType", 60, 1, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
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

// FUNCTION: 0x10037ad0 size=0x12
namespace lifted {
extern char g_1022672c;
extern char g_10226764;
int sub_1002c390();
}
struct CUnknown10037ad0 { int sub_10037ad0(); };
int CUnknown10037ad0::sub_10037ad0()
{
    *(int *)this = (int)&lifted::g_10226764;
    *(int *)((char *)this + 4) = (int)&lifted::g_1022672c;
    return lifted::sub_1002c390();
}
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
