// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 147 blocks
#include "client.h"

// FUNCTION: 0x10002af0 size=0xe
struct V_10002af0 { int m_unk[0x19cc / 4]; int m_n19cc; };
// TARGET: sub_10002af0
int __fastcall sub_10002af0(V_10002af0 *self)
{
	return self->m_n19cc != 0;
}
// END FUNCTION

// FUNCTION: 0x10002b00 size=0x7
#include "C_BasePlayer.h"
int C_BasePlayer::vfunc84()
{
    return *(int *)((char *)this + 0x1990);
}
// END FUNCTION

// FUNCTION: 0x10002b10 size=0x2d
#include "CBaseEntityList.h"
#include "C_BasePlayer.h"
#include "CBaseEntityList.h"
C_BaseCombatWeapon *C_BasePlayer::vfunc167()
{
	unsigned int h = *(unsigned int *)((char *)this + 0x1a08);
	if (h != 0xffffffff) {
		CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[h & 0x1fff];
		if (e->m_SerialNumber == (int)(h >> 13))
			return (C_BaseCombatWeapon *)e->m_pEntity;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10002b40 size=0x2d
#include "CBaseEntityList.h"
#include "C_BasePlayer.h"
struct EntInfo_10002b40 { void *m_pEntity; int m_SerialNumber; EntInfo_10002b40 *m_pPrev; };
struct EntList_10002b40 { int m_unk0; EntInfo_10002b40 m_Info[0x2000]; };
struct View_10002b40 { char pad[0x1a0c]; unsigned long m_hHandle; void *sub_10002b40(); };
void *View_10002b40::sub_10002b40()
{
	unsigned long h = m_hHandle;
	if (h != 0xffffffff)
	{
		EntInfo_10002b40 *pInfo = &((EntList_10002b40 *)g_pEntityList)->m_Info[h & 0x1fff];
		if (pInfo->m_SerialNumber == (int)(h >> 13))
			return pInfo->m_pEntity;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10002b70 size=0x5
#include "C_BasePlayer.h"
int C_BasePlayer::vfunc175(int a0, int a1)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10002b80 size=0x7
#include "C_BasePlayer.h"
namespace lifted {
extern float g_101e34ec;
}
float C_BasePlayer::vfunc176()
{
    return lifted::g_101e34ec;
}
// END FUNCTION

// FUNCTION: 0x1002a2f0 size=0xaf
#include "CBaseEntityList.h"
#include "C_BasePlayer.h"
#include "ehandle.h"
#include "QAngle.h"
#include "matrix3x4_t.h"
void sub_10108a50(const matrix3x4_t &a, const matrix3x4_t &b, matrix3x4_t &out);
void sub_10107eb0(const matrix3x4_t &m, QAngle &out);
struct CVehicleView { char pad[0x26c]; matrix3x4_t m_mat; void sub_1009f8a0(); };
struct QAngleD : QAngle { ~QAngleD() {} };
int C_BasePlayer::vfunc108()
{
	unsigned long h = *(unsigned long *)((char *)this + 0x208);
	CVehicleView *pVehicle = 0;
	if (h != 0xffffffff) {
		CBaseEntityListEntry &e = g_pEntityList->m_EntPtrArray[h & 0x1fff];
		if (e.m_SerialNumber == (int)(h >> 13))
			pVehicle = (CVehicleView *)e.m_pEntity;
	}
	if (!pVehicle)
		return (int)((char *)this + 0x1888);
	matrix3x4_t m0, m1;
	sub_101094e0(*(QAngle *)((char *)this + 0x1888), m0);
	pVehicle->sub_1009f8a0();
	sub_10108a50(pVehicle->m_mat, m0, m1);
	static QAngleD s_angles;
	sub_10107eb0(m1, s_angles);
	return (int)&s_angles;
}
// END FUNCTION

// FUNCTION: 0x1002a3b0 size=0x7
#include "C_BasePlayer.h"
char * C_BasePlayer::vfunc109()
{
    return (char *)this + 0x1888;
}
// END FUNCTION

// FUNCTION: 0x1002a3c0 size=0x11
#include "C_BasePlayer.h"

// EyePosition: the base class's (0x1007dbb0, GetAbsOrigin() + view offset)
Vector C_BasePlayer::vfunc107()
{
	return C_BaseEntity::vfunc107();
}
// END FUNCTION

// FUNCTION: 0x100a49f0 size=0x6
#include "C_BasePlayer.h"
namespace lifted {
extern char g_102b0be8;
}
int C_BasePlayer::vfunc16()
{
    return (int)&lifted::g_102b0be8;
}
// END FUNCTION

// FUNCTION: 0x100a4a00 size=0x3
#include "C_BasePlayer.h"
int C_BasePlayer::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a4a10 size=0x6
namespace lifted {
extern char g_1049fdac;
}
int sub_100a4a10()
{
    return (int)&lifted::g_1049fdac;
}
// END FUNCTION

// FUNCTION: 0x100a4a70 size=0x39
#include "C_BasePlayer.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_BasePlayer; its ClientClass's initializer stores its address
IClientNetworkable *_C_BasePlayer_CreateObject(int entnum, int serialNum)
{
	C_BasePlayer *pRet = new C_BasePlayer;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100a4ab0 size=0xa
#include "RecvTable.h"
RecvTable g_1049fd54;
// END FUNCTION

// FUNCTION: 0x100a4af0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BasePlayer { struct ignored; }
template <> int ClientClassInit<DT_BasePlayer::ignored>(DT_BasePlayer::ignored *);
int g_1049fd50 = ClientClassInit((DT_BasePlayer::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100a4b10 size=0x700
#include "RecvTable.h"
extern RecvTable g_1049fd54;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ae708;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
extern RecvTable g_1049e4fc;
extern RecvTable g_104a0c18;
RecvProp RecvPropEHandle(char *, int, int);
RecvProp InternalRecvPropArray(int, int, char *, void (*)(void *, int, int));
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_BasePlayer { struct ignored; }
template <> int ClientClassInit<DT_BasePlayer::ignored>(DT_BasePlayer::ignored *)
{
	char *pRecvTableName = "DT_BasePlayer";
	RecvTable &RecvTable = g_1049fd54;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ae708, DataTableRecvProxy_StaticDataTable),
		RecvPropDataTable("localdata", 0, 0, &g_1049e4fc, DataTableRecvProxy_StaticDataTable),
		RecvPropDataTable("pl", 6276, 0, &g_104a0c18, DataTableRecvProxy_StaticDataTable),
		RecvPropInt("m_bInVehicle", 6600, 1, 0, 0),
		RecvPropEHandle("m_hVehicle", 6596, 4),
		RecvPropInt("m_iAmmo[0]", 4060, 4, 0, 0),
		InternalRecvPropArray(32, 4, "m_iAmmo", 0),
		RecvPropFloat("m_flMaxspeed", 6348, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_iHealth", 6544, 4, 0, 0),
		RecvPropFloat("m_flWalkForwardSpeeds[0]", 6416, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(8, 4, "m_flWalkForwardSpeeds", 0),
		RecvPropFloat("m_flWalkSideSpeeds[0]", 6448, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(8, 4, "m_flWalkSideSpeeds", 0),
		RecvPropFloat("m_flRunForwardSpeeds[0]", 6352, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(8, 4, "m_flRunForwardSpeeds", 0),
		RecvPropFloat("m_flRunSideSpeeds[0]", 6384, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(8, 4, "m_flRunSideSpeeds", 0),
		RecvPropFloat("m_flSneakForwardSpeeds[0]", 6480, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(8, 4, "m_flSneakForwardSpeeds", 0),
		RecvPropFloat("m_flSneakSideSpeeds[0]", 6512, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(8, 4, "m_flSneakSideSpeeds", 0),
		RecvPropInt("m_iVAttributesBase[0]", 4488, 4, 0, 0),
		InternalRecvPropArray(35, 4, "m_iVAttributesBase", 0),
		RecvPropInt("m_iVAttributesBase[v_attribute_autolevel_template]", 4620, 4, 0, 0),
		RecvPropInt("m_iVAttributesBase[v_attribute_experience]", 4624, 4, 0, 0),
		RecvPropInt("m_iVAbilitiesBase[0]", 4776, 4, 0, 0),
		InternalRecvPropArray(13, 4, "m_iVAbilitiesBase", 0),
		RecvPropInt("m_iVDisciplinesBase[0]", 4888, 4, 0, 0),
		InternalRecvPropArray(17, 4, "m_iVDisciplinesBase", 0),
		RecvPropInt("m_iVActiveDisciplinesBase[0]", 5032, 4, 0, 0),
		InternalRecvPropArray(17, 4, "m_iVActiveDisciplinesBase", 0),
		RecvPropFloat("m_flClientBeginVActiveDisciplineTimers[0]", 5176, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(17, 4, "m_flClientBeginVActiveDisciplineTimers", 0),
		RecvPropFloat("m_flClientVActiveDisciplineDurations[0]", 5244, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(17, 4, "m_flClientVActiveDisciplineDurations", 0),
		RecvPropInt("m_tEffectList.m_iCount", 4320, 4, 0, 0),
		RecvPropInt("m_tEffectList.m_teIDList[0]", 4324, 4, 0, 0),
		InternalRecvPropArray(32, 4, "m_tEffectList.m_teIDList", 0),
		RecvPropInt("m_bIsFrenzyGrapple", 5356, 1, 0, 0),
		RecvPropInt("m_iVHistoryID", 5312, 4, 0, 0),
		RecvPropInt("m_mpEquipData._iCurPackage", 5316, 4, 0, 0),
		RecvPropInt("m_iMoney", 5320, 4, 0, 0),
		RecvPropInt("m_iClientFeedMaxBloodPool", 5324, 4, 0, 0),
		RecvPropFloat("m_flNextFeedDuration", 5328, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_bIsDrinkingBlood", 5332, 1, 0, 0),
		RecvPropInt("m_bAllowResyncHandsOffset", 5333, 1, 0, 0),
		RecvPropInt("m_iLastDiscipline", 5336, 4, 0, 0),
		RecvPropInt("m_bLastDiscScrolled", 5340, 1, 0, 0),
		RecvPropInt("m_iLastDiscTgtMode", 5344, 4, 0, 0),
		RecvPropInt("m_iCurrentRangedAccuracy", 5604, 4, 0, 0),
		RecvPropInt("m_iForceCamera", 5608, 4, 0, 0),
		RecvPropInt("m_bObfWasMoving", 5600, 1, 0, 0),
		RecvPropEHandle("m_hLastWeapon", 6672, 4),
		RecvPropVector("m_vecAbsOrigin", 692, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_vecVelocity", 168, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("m_iDebugFlags", 5620, 4, 0, 0),
		RecvPropInt("m_iDebugStealthFeat", 5624, 4, 0, 0),
		RecvPropInt("m_iDebugStealthLight", 5628, 4, 0, 0),
		RecvPropInt("m_iDebugStealthSound", 5632, 4, 0, 0),
		RecvPropFloat("m_flStealthVisionScalar", 5636, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flStealthHearingDist", 5640, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_bIsSpectator", 5644, 1, 0, 0),
		RecvPropInt("m_bIsImmobilized", 5645, 1, 0, 0),
		RecvPropInt("m_bfMPFlags", 5648, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100a5220 size=0x6
#include "C_BasePlayer.h"
namespace lifted {
extern char g_102b0bd0;
}
int C_BasePlayer::vfunc17()
{
    return (int)&lifted::g_102b0bd0;
}
// END FUNCTION

// FUNCTION: 0x100a5260 size=0x1b
namespace lifted {
int sub_100a1eb0(int);
struct C100a52a0 { int sub_100a52a0(); };
}
int sub_100a5260()
{
    int t0 = lifted::sub_100a1eb0(0x1b10);
    if (t0 != 0) {
        return ((lifted::C100a52a0 *)t0)->sub_100a52a0();
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a5280 size=0x9
struct CUnknown100a5280 { int sub_100a5280(int); };
int CUnknown100a5280::sub_100a5280(int a0)
{
    *(int *)this = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a5290 size=0xa
struct CUnknown100a5290 { int sub_100a5290(int); };
int CUnknown100a5290::sub_100a5290(int a0)
{
    *(int *)((char *)this + 4) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a52a0 size=0x161
#include "C_BasePlayer.h"
#include "ehandle.h"

extern int g_104a0d4c;

// TARGET: C_BasePlayer::C_BasePlayer
C_BasePlayer::C_BasePlayer()
{
	m_vec19f8.Init();
	m_h19f4.Set(0);
	m_n18c8 = 0;
	m_h1a0c.Set(0);
	m_h1a08.Set(0);
	m_fl15f0 = 0;
	g_104a0d4c = 0;
	m_n1624 = 0;
	m_n1638 = 0;
	m_Local.m_n16dc = 0;
	m_n15e8 = 0;
	m_n15ec = 0;
	m_unk14e4 = 0;
	m_n1628 = 1;
	*(C_BasePlayer **)((char *)this + 0x3f8) = this;
	*(C_BasePlayer **)((char *)this + 0x3f4) = this;
	m_fl1648 = 1.0f;
	m_h14e8.Set(0);
	for (int i = 0; i < 0x3c; i++)
		m_a14f0[i] = 0;
}
// END FUNCTION

// FUNCTION: 0x100a5410 size=0x3
struct CUnknown100a5410 { void * sub_100a5410(); };
void * CUnknown100a5410::sub_100a5410()
{
    return this;
}
// END FUNCTION

// FUNCTION: 0x100a5420 size=0x53
struct SInit {
	int m_n0;
	int m_n4, m_n8, m_nc, m_n10, m_n14, m_n18, m_n1c, m_n20, m_n24, m_n28;
	char m_b2c;
	int m_n30, m_n34;
	char m_b38;
	int m_n3c, m_n40;
	char m_b44, m_b45, m_b46, m_b47;
	int m_n48, m_n4c, m_n50, m_n54, m_n58;
	char m_b5c;

	void sub_100a5420();
};

void SInit::sub_100a5420()
{
	m_n4 = 0; m_n8 = 0; m_nc = 0; m_n10 = 0; m_n14 = 0; m_n18 = 0; m_n1c = 0; m_n20 = 0; m_n24 = 0; m_n28 = 0;
	m_b2c = 0;
	m_n30 = 0; m_n34 = 0;
	m_b38 = 0;
	m_n3c = 0; m_n40 = 0;
	m_b44 = 1; m_b45 = 1; m_b46 = 0; m_b47 = 0;
	m_n48 = 0; m_n4c = 0; m_n50 = 0; m_n54 = 0; m_n58 = 0;
	m_b5c = 0;
}
// END FUNCTION

// FUNCTION: 0x100a5480 size=0x20
namespace lifted {
extern char g_1022e8d4;
int sub_101d1296(int);
}
struct CUnknown100a5480 { void * sub_100a5480(char); };
void * CUnknown100a5480::sub_100a5480(char a0)
{
    *(int *)this = (int)&lifted::g_1022e8d4;
    if ((a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x100a54a0 size=0x1e
#include "C_BasePlayer.h"

// VC6 writes C_BasePlayer's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BasePlayer *pcd_emit_100a54a0(const C_BasePlayer &other) { return new C_BasePlayer(other); }

// TARGET: ??_GC_BasePlayer@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100a54c0 size=0x56
#include "CGlobalVarsBase.h"
#include "C_BasePlayer.h"
#include "CUnknown101e0f00.h"

extern CUnknown101e0f00 g_105e80d0;

// TARGET: C_BasePlayer::sub_100a54c0
bool C_BasePlayer::sub_100a54c0(int a, int b)
{
	int idx = g_105e80d0.sub_10149d40(a, b);
	if ( idx != -1 )
	{
		CUnknown101e0f00Entry *pEntry = g_105e80d0.sub_10149ce0(idx);
		float flElapsed = gpGlobals->curtime - *(float *)((char *)this + 0x14f0 + idx * 4);
		float flRecovery = pEntry->m_flRecoveryTime;
		if ( flElapsed < flRecovery )
			return false;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x100a5520 size=0x16
namespace lifted {
extern int g_102b8494;
}
struct CUnknown100a5520 { int sub_100a5520(int); };
int CUnknown100a5520::sub_100a5520(int a0)
{
    *(int *)((char *)this + a0 * 4 + 0x14f0) = *(int *)((char *)lifted::g_102b8494 + 0xc);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a5540 size=0x168
#include "C_BasePlayer.h"
#include "ehandle.h"

struct CUnknown100af100 { void sub_100af100(C_BasePlayer *p); };
struct CUnknown100aeed0 { void sub_100aeed0(); };
void sub_100ca040(void *p);

C_BasePlayer::~C_BasePlayer()
{
	if (m_h14e8.Get())
	{
		((CUnknown100af100 *)m_h14e8.Get())->sub_100af100(this);
		((CUnknown100aeed0 *)m_h14e8.Get())->sub_100aeed0();
		m_h14e8 = CBaseHandle();
	}
	sub_100ca040(m_h19f4.Get());
	if (this == g_pLocalPlayer)
		g_pLocalPlayer = 0;
}
// END FUNCTION

// FUNCTION: 0x100a56b0 size=0x20
#include "CPlayerLocalPredictedData.h"
namespace lifted {
extern char g_1022e8dc;
int sub_101d1296(int);
}
void * CPlayerLocalPredictedData::vfunc0(char a0)
{
    *(int *)this = (int)&lifted::g_1022e8dc;
    if ((a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x100a56d0 size=0x1c1
#include "C_BasePlayer.h"
#include "CCollisionProperty.h"
#include "CGlobalVarsBase.h"
#include "ConVar.h"

extern ConVar g_104df818;
void sub_100aac90();

struct Blk_100a56d0
{
	int a, b, c, d;
	Blk_100a56d0(int a_, int b_, int c_, int d_) : a(a_), b(b_), c(c_), d(d_) {}
};

struct CColView_100a56d0 : CCollisionProperty
{
	void AddSolidFlags(int flags) { sub_100432a0(m_unk44 | flags); }
};

struct CPlrView_100a56d0
{
	char p0[0x20];
	Blk_100a56d0 m_blk20; // 0x20
	char p30[0x1c];
	int m_4c; // 0x4c
	char p50[0x24];
	int m_74; // 0x74
	char p78[0x0c];
	int m_84; // 0x84
	int m_88; // 0x88
	char p8c[0x10];
	float m_9c; // 0x9c
	char pa0[0xf0];
	CColView_100a56d0 m_Collision; // 0x190 (CCollisionProperty, 0x64)
	char p1d8[0x63c - 0x190 - sizeof(CColView_100a56d0)];
	int m_63c; // 0x63c
	char p640[0xfd8 - 0x640];
	float m_fd8; // 0xfd8
	char pfdc[0x14e4 - 0xfdc];
	int m_14e4; // 0x14e4
	int m_14e8; // 0x14e8
	char p14ec[0x1624 - 0x14ec];
	int m_1624; // 0x1624
	int m_1628; // 0x1628
	char p162c[0x1690 - 0x162c];
	int m_1690; // 0x1690
	char p1694[0x16a4 - 0x1694];
	int m_16a4; // 0x16a4
	char p16a8[0x1704 - 0x16a8];
	int m_1704; // 0x1704
	char p1708[0x1730 - 0x1708];
	bool m_1730; // 0x1730
	char p1731[0x0f];
	float m_1740; // 0x1740
	bool m_1744; // 0x1744
	char p1745[0x1884 - 0x1745];
	int m_1884; // 0x1884
	char p1888[0x18cc - 0x1888];
	int m_18cc; // 0x18cc
	char p18d0[0x1990 - 0x18d0];
	int m_1990; // 0x1990

	void sub_100a2460();
};

// TARGET: C_BasePlayer::vfunc19
void C_BasePlayer::vfunc19()
{
	CPlrView_100a56d0 *v = (CPlrView_100a56d0 *)this;
	v->m_1884 = 0;
	v->m_1730 = true;
	v->m_1740 = g_104df818.GetFloat();
	v->m_1744 = true;
	v->m_1990 = 100;
	v->m_84 = 2;
	v->m_Collision.sub_10043230(2);
	v->m_Collision.AddSolidFlags(0x10);
	sub_1009fc60(3, 0);
	v->m_18cc = 0;
	v->sub_100a2460();
	sub_100a23f0(0x80);
	sub_100a23f0(0x10000);
	v->m_9c = 1.0f;
	v->m_74 &= 0x20;
	v->m_88 = 0;
	v->m_1690 = 0;
	v->m_16a4 = 0;
	v->m_4c = 0;
	v->m_fd8 = gpGlobals->curtime;
	m_unk14e4 = 0;
	m_h14e8.m_Index = 0xffffffff;
	int &r1704 = v->m_1704;
	r1704 = 0;
	v->m_63c = sub_10095b90(1, -1, -1);
	if (sub_100a2450() & 2)
	{
		Vector maxs(16.0f, 16.0f, 36.0f);
		Vector mins(-16.0f, -16.0f, 0.0f);
		sub_100a2850(&mins, &maxs);
	}
	else
	{
		Vector maxs(16.0f, 16.0f, 72.0f);
		Vector mins(-16.0f, -16.0f, 0.0f);
		sub_100a2850(&mins, &maxs);
	}
	vfunc21();
	v->m_blk20 = Blk_100a56d0(0, 0, 0, -1);
	v->m_1624 = 0;
	v->m_1628 = 1;
	sub_100aac90();
}
// END FUNCTION

// FUNCTION: 0x100a58a0 size=0x9
#include "C_BasePlayer.h"
void C_BasePlayer::vfunc177() { IsTransparent(); }
// END FUNCTION

// FUNCTION: 0x100a58b0 size=0x45
#include "CBaseEntityList.h"
#include "C_BasePlayer.h"
#include "CBaseEntityList.h"
// TARGET: C_BasePlayer::vfunc119
void C_BasePlayer::vfunc119(int ent) {
	unsigned int *ph = (unsigned int *)((char *)this + 0x14e8);
	void *p;
	if (*ph == 0xffffffff)
		p = 0;
	else {
		CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[*ph & 0x1fff];
		p = (e->m_SerialNumber == (int)(*ph >> 13)) ? e->m_pEntity : 0;
	}
	if ((void *)ent == p)
		*ph = 0xffffffff;
}
// END FUNCTION

// FUNCTION: 0x100a5900 size=0x9
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); };
void __fastcall sub_100a5900(char *self, int edx) { ((V *)(self + 4))->v11(); }
// END FUNCTION

// FUNCTION: 0x100a5910 size=0x1c
#include "CInput.h"
#include "C_BasePlayer.h"
struct V5910;
struct V5910 { bool sub_100a5910(); };
bool V5910::sub_100a5910() { if (((V5910 *)C_BasePlayer::GetLocalPlayer()) != this) return true; return input->vfunc29() ? true : false; }
// END FUNCTION

// FUNCTION: 0x100a5930 size=0x47
#include "CInput.h"
struct RView100a5930 {
	bool sub_100a5930();
	bool sub_100a99d0();
	bool sub_10098780();
};
// TARGET: RView100a5930::sub_100a5930
bool RView100a5930::sub_100a5930()
{
	if (((RView100a5930 *)((char *)this - 4))->sub_100a99d0()) {
		float v = input->vfunc53();
		if (v > 0.01 && v < 1.0)
			return true;
	}
	return sub_10098780();
}
// END FUNCTION

// FUNCTION: 0x100a5980 size=0x99
#include "Vector.h"
#include "C_BasePlayer.h"
#include "CInput.h"
#define V10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct PlrX { V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5(); virtual void k6(); virtual Vector vfunc107(); };
struct InX { V10(a) V10(b) V10(c) virtual void d0(); virtual void d1(); virtual void vfunc32(Vector &ofs); };

Vector C_BasePlayer::sub_100a5980()
{
	Vector v;
	if (sub_100a5910())
	{
		Vector ofs;
		((InX *)input)->vfunc32(ofs);
		v = ofs + GetAbsOrigin();
	}
	else
	{
		v = ((PlrX *)this)->vfunc107();
	}
	return v;
}
// END FUNCTION

// FUNCTION: 0x100a5a20 size=0x5
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual int f9(); };
}
struct CUnknown100a5a20 { int sub_100a5a20(); };
int CUnknown100a5a20::sub_100a5a20()
{
    return ((lifted::V *)this)->f9();
}
// END FUNCTION

// FUNCTION: 0x100a5a30 size=0x5
namespace lifted {
int sub_1009f2b0();
}
int sub_100a5a30()
{
    return lifted::sub_1009f2b0();
}
// END FUNCTION

// FUNCTION: 0x100a5a40 size=0x5
namespace lifted {
int sub_100950c0();
}
int sub_100a5a40()
{
    return lifted::sub_100950c0();
}
// END FUNCTION

// FUNCTION: 0x100a5a50 size=0x29
namespace lifted {
extern char g_102de300;
extern int g_104a38f8;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual int f9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual int f128(int); };
}
struct CUnknown100a5a50 { int sub_100a5a50(); };
int CUnknown100a5a50::sub_100a5a50()
{
    if (lifted::g_104a38f8 != 0) {
        return ((lifted::V *)lifted::g_104a38f8)->f128(((lifted::V *)((int)this + 8))->f9());
    }
    return (int)&lifted::g_102de300;
}
// END FUNCTION

// FUNCTION: 0x100a5a90 size=0x40
#include "C_BasePlayer.h"
#include "engineclient.h"
#include <stdio.h>

void C_BasePlayer::vfunc188(int nRole)
{
	if (!*((bool *)this + 0x19c8))
		return;
	if (nRole > 0)
		return;
	char szCmd[64];
	sprintf(szCmd, "vehicleRole %i\n", nRole);
	engine->vfunc27(szCmd, true);
}
// END FUNCTION

// FUNCTION: 0x100a5ad0 size=0x55
#include "C_BasePlayer.h"
#include "C_BaseAnimating.h"

extern int g_104a0d4c;

struct PlayerPre_100a5ad0
{
	void sub_100a99d0();
	int sub_10097f80(int i);
};

struct PlayerData_100a5ad0
{
	char m_pad0[0x16f4];
	int m_n16f4;	// 0x16f4
	char m_pad16f8[0x19c8 - 0x16f8];
	char m_b19c8;	// 0x19c8
	char m_b19c9;	// 0x19c9
	char m_pad19ca[0x1a28 - 0x19ca];
	int m_nOldStats[32];	// 0x1a28: compared by OnDataChanged
};

#define SELF ((PlayerData_100a5ad0 *)this)

void C_BasePlayer::OnPreDataChanged(int updateType)
{
	((PlayerPre_100a5ad0 *)this)->sub_100a99d0();
	g_104a0d4c = SELF->m_n16f4;
	for (int i = 0; i < 32; i++)
		SELF->m_nOldStats[i] = ((PlayerPre_100a5ad0 *)this)->sub_10097f80(i);
	SELF->m_b19c9 = SELF->m_b19c8;
	// BaseClass::OnPreDataChanged: C_BaseAnimating's slot-4 override, called with the networkable part
	((C_BaseAnimating *)((char *)this + 8))->sub_100948d0(updateType);
}
// END FUNCTION

// FUNCTION: 0x100a5b30 size=0x29
namespace lifted {
extern int g_104a0d50;
struct C100978e0 { int sub_100978e0(int); };
struct C100a99d0 { bool sub_100a99d0(); };
}
struct CUnknown100a5b30 { int sub_100a5b30(int); };
int CUnknown100a5b30::sub_100a5b30(int a0)
{
    bool t0 = ((lifted::C100a99d0 *)((char *)this + -8))->sub_100a99d0();
    if (t0 != 0) {
        lifted::g_104a0d50 = (int)((char *)this + -8);
    }
    return ((lifted::C100978e0 *)this)->sub_100978e0(a0);
}
// END FUNCTION

// FUNCTION: 0x100a5b60 size=0x451
#include "C_BasePlayer.h"
#include "ehandle.h"
#include "CInput.h"
#include "CHud.h"
#include "ConVar.h"
#include "engineclient.h"
#include <stdlib.h>

struct Obj_100a99d0 { bool sub_100a99d0(); };
struct CUnknown100a2e40 { void sub_100a2e40(int); };
struct CUnknown100a6920 { bool sub_100a6920(); };
struct CHost_10097f80 { int sub_10097f80(int); };
struct PV { bool sub_100aa320(int, int); };

struct WeaponData_100a5b60 { char m_pad[0x2428]; int m_iFlags; };
struct WeaponRes_100a5b60 { WeaponData_100a5b60 *sub_101a92d0(int iAmmo); };
extern WeaponRes_100a5b60 g_10678dd4;

struct CHudHistoryResource_100a5b60 { void sub_100f0250(int type, int id, int count); };

struct WeaponInfoHolder_100a5b60 { char m_pad[0x2440]; int m_n2440; };
struct Weapon_100a5b60 { WeaponInfoHolder_100a5b60 *sub_1007b160(); };

struct Sub63Obj_100a5b60 { virtual void OnPlayerData(C_BasePlayer *pPlayer); };
#define EV(n) virtual void e##n();
#define EV10(p) EV(p##0) EV(p##1) EV(p##2) EV(p##3) EV(p##4) EV(p##5) EV(p##6) EV(p##7) EV(p##8) EV(p##9)
struct Ent_100a5b60
{
    EV10(0) EV10(1) EV10(2) EV10(3) EV10(4) EV10(5)
    EV(60) EV(61) EV(62)
    virtual Sub63Obj_100a5b60 *vfunc63();
};
struct PlayerV_100a5b60
{
    EV10(0) EV10(1) EV10(2) EV10(3) EV10(4) EV10(5) EV10(6) EV10(7) EV10(8) EV10(9)
    EV10(10) EV10(11) EV10(12) EV10(13)
    EV(140) EV(141) EV(142) EV(143) EV(144) EV(145) EV(146) EV(147)
    virtual Weapon_100a5b60 *vfunc148();
};
struct Renderable_100a5b60
{
    virtual void r0();
    virtual const Vector &GetRenderOrigin();
};

extern ConVar g_105f9990;
extern ConVar g_104d3fc0;
extern ConVar g_104a0b88;
extern float g_104cfe5c;

bool sub_1018c840();
void sub_101713c0(int);
void sub_10101b90(bool);
void sub_100c0c90(void *);
void sub_10171390();
float sub_100cd330(const Vector *pos, float minz, float maxz);

#define PL(type, off) (*(type *)((char *)this + (off)))

void C_BasePlayer::OnDataChanged(int updateType)
{
    if (((Obj_100a99d0 *)this)->sub_100a99d0())
        ((CUnknown100a2e40 *)this)->sub_100a2e40(1);

    C_BaseVCombatCharacter::OnDataChanged(updateType);

    if (((Obj_100a99d0 *)this)->sub_100a99d0())
    {
        switch (PL(int, 0x15e8))
        {
        case 8:
            input->vfunc35();
            break;
        case 0x10:
            input->vfunc37();
            break;
        }
        PL(int, 0x15e8) = 0;

        *render->vfunc41() = (unsigned char *)this + 0x166c;

        if (((CUnknown100a6920 *)this)->sub_100a6920() && PL(CBaseHandle, 0x19c4).Get() &&
            ((Ent_100a5b60 *)PL(CBaseHandle, 0x19c4).Get())->vfunc63())
        {
            ((Ent_100a5b60 *)PL(CBaseHandle, 0x19c4).Get())->vfunc63()->OnPlayerData(this);
        }

        if ((PL(unsigned int, 0x1610) & 1) && sub_1018c840())
        {
            PL(unsigned int, 0x1610) &= ~1;
            sub_101713c0(1);
            engine->ClientCmd("chooseteam");
        }

        for (int i = 0; i < 32; i++)
        {
            if (((CHost_10097f80 *)this)->sub_10097f80(i) > ((int *)((char *)this + 0x1a28))[i])
            {
                WeaponData_100a5b60 *pWeaponData = g_10678dd4.sub_101a92d0(i);
                if (!pWeaponData || !(pWeaponData->m_iFlags & 0x40))
                {
                    CHudHistoryResource_100a5b60 *pHudHR = (CHudHistoryResource_100a5b60 *)gHUD.FindElement("CHudHistoryResource");
                    pHudHR->sub_100f0250(1, i, abs(((CHost_10097f80 *)this)->sub_10097f80(i) - ((int *)((char *)this + 0x1a28))[i]));
                }
            }
        }

        int nMax = g_105f9990.GetInt();
        if (PL(int, 0x1690) == 0)
            PL(int, 0x1690) = nMax;
        if (PL(int, 0x1690) == nMax)
            g_104cfe5c = 0;
        else
            g_104cfe5c = (float)PL(int, 0x1690) / nMax * g_104d3fc0.GetFloat() * g_104a0b88.GetFloat();

        sub_10101b90(vfunc84() <= 0);
        const float &flFrameRate = PL(float, 0x1078);
        float flRate = vfunc84() > 0 ? 1.0f / flFrameRate : 0.2f;
        engine->vfunc43(flRate);

        sub_100c0c90((char *)this + 0x17f8);
        sub_10171390();

        bool bShow = false;
        Weapon_100a5b60 *pWeapon = ((PlayerV_100a5b60 *)this)->vfunc148();
        if (pWeapon && pWeapon->sub_1007b160()->m_n2440 == 0x10)
            bShow = true;
        if (((PV *)this)->sub_100aa320(0x10, 0) || ((PV *)this)->sub_100aa320(0x200, 0) || ((PV *)this)->sub_100aa320(2, 0))
            bShow = true;
        if (vfunc84() <= 0)
            bShow = true;

        if (PL(int, 0x90) == 3 || (PL(int, 0x90) > 1 && !(sub_100a2450() & 1)))
        {
            Renderable_100a5b60 *pRend = (Renderable_100a5b60 *)((char *)this + 4);
            Vector vecOrigin = pRend->GetRenderOrigin();
            float flDepth = sub_100cd330(&vecOrigin, vecOrigin.z, vecOrigin.z + 512.0f);
            flDepth = flDepth - pRend->GetRenderOrigin().z - PL(float, 0x150);
            if (PL(int, 0x90) == 3)
                input->vfunc46(-1, *(int *)&flDepth);
            else
                input->vfunc46(1, *(int *)&flDepth);
            bShow = true;
        }
        else
        {
            input->vfunc46(0, 0);
        }

        if (bShow)
            input->vfunc37();
        else
            input->vfunc38();
    }
    sub_100a5fc0();
}
// END FUNCTION

// FUNCTION: 0x100a5fc0 size=0x409
#include "C_BasePlayer.h"
#include "C_BaseAnimating.h"
#include "CStatusFlagList.h"
#include "ehandle.h"
#include "engineclient.h"

struct CHudStatSound
{
	void sub_1004f0c0(int a, float f, int v, int b);
	void sub_1004f1b0(int a, float f, int v, int b);
	void sub_1004eff0(int a, int b);
};
extern CHudStatSound *g_103ede78;
extern CStatusFlagList g_105e80d0;

struct Obj_100a99d0 { char sub_100a99d0(); };
struct PlrView14d8 { const char *sub_100a6420(); };
struct CUnknown100af100 { void sub_100af100(C_BasePlayer *p); };
struct CUnknown100aeed0 { void sub_100aeed0(); };
struct CUnknown100af0d0 { void sub_100af0d0(C_BasePlayer *p); };
struct CUnknown100af150 { void sub_100af150(); };

void sub_10171390();
C_BaseEntity *sub_100a2a90(int index);
C_BaseEntity *sub_100b47b0(const char *name, const Vector *org, const QAngle *ang, C_BaseEntity *p, int a, int bone, float f0, float f1, float f2, float f3);

void C_BasePlayer::sub_100a5fc0()
{
	if (m_StatListManager.sub_1015e580(entindex()))
		sub_10171390();
	if (((Obj_100a99d0 *)this)->sub_100a99d0())
		sub_100a6450();
	if (engine->Time(0) < m_fl1634)
		return;
	m_fl1634 = engine->Time(0) + 0.1f;
	if (!((Obj_100a99d0 *)this)->sub_100a99d0())
		return;

	int n = m_StatListManager.Find(3)->sub_1015dbd0(10);
	if (n > 0)
	{
		int target = n * 5 + 95;
		if (m_unk162c < target)
		{
			m_unk162c++;
			g_103ede78->sub_1004f0c0(10, 1.0f, m_unk162c, 2);
		}
		else if (m_unk162c > target)
		{
			m_unk162c--;
			g_103ede78->sub_1004f0c0(10, 1.0f, m_unk162c, 2);
		}
	}
	else
	{
		m_unk162c = 95;
	}

	static unsigned int s_mask = g_105e80d0.sub_1014a020(10);
	if (s_mask & m_unk10b8)
	{
		int level = 1;
		static unsigned int s_first = g_105e80d0.sub_10149f70(10, 0);
		unsigned int mask = s_first;
		for (int i = 0; i < 5; mask <<= 1, i++)
		{
			if (mask & m_unk10b8)
			{
				level = i;
				break;
			}
		}
		if (m_unk1630 < level * 5 + 95)
		{
			m_unk1630++;
			g_103ede78->sub_1004f1b0(10, m_unk1630 * 0.008333334f, m_unk1630, 3);
		}
	}
	else
	{
		if (m_unk1630 > 100)
		{
			m_unk1630--;
			if (m_unk1630 == 100)
				g_103ede78->sub_1004eff0(10, 0);
			else
				g_103ede78->sub_1004f1b0(10, m_unk1630 * 0.008333334f, m_unk1630, 3);
		}
		else
		{
			m_unk1630 = 95;
		}
	}

	if (m_Local.m_unk16b0 == m_unk14e4)
		return;

	if (m_unk14e4 > 0)
	{
		C_BaseEntity *pOld = sub_100a2a90(m_unk14e4);
		if (pOld && *(C_BaseAnimating **)((char *)pOld + 0x3f0) && m_h14e8.Get())
		{
			((CUnknown100af100 *)m_h14e8.Get())->sub_100af100(this);
			((CUnknown100aeed0 *)m_h14e8.Get())->sub_100aeed0();
			m_h14e8.m_Index = 0xffffffff;
		}
	}
	if (m_Local.m_unk16b0 > 0)
	{
		C_BaseEntity *pEnt = sub_100a2a90(m_Local.m_unk16b0);
		if (pEnt)
		{
			C_BaseAnimating *pAnim = *(C_BaseAnimating **)((char *)pEnt + 0x3f0);
			if (pAnim)
			{
				const char *name = ((PlrView14d8 *)this)->sub_100a6420();
				if (name)
				{
					int bone = pAnim->LookupBone("Bip01 Head");
					Vector org = *(const Vector *)pEnt->vfunc43();
					QAngle ang = *(const QAngle *)pEnt->vfunc45();
					C_BaseEntity *pNew = sub_100b47b0(name, &org, &ang, pEnt, 2, bone, 1.0f, 1.0f, 1.0f, 1.0f);
					if (pNew)
					{
						((CUnknown100af150 *)pNew)->sub_100af150();
						m_h14e8.m_Index = *pNew->vfunc1();
						((CUnknown100af0d0 *)m_h14e8.Get())->sub_100af0d0(this);
					}
				}
			}
		}
	}
	m_unk14e4 = m_Local.m_unk16b0;
}
// END FUNCTION

// FUNCTION: 0x100a63d0 size=0x49
#include "CUnknown101e0f00.h"
extern CUnknown101e0f00 g_105e80d0;
struct PlrView14d8 {
    char pad[0x14d8]; int m_iType; int m_u14dc; int m_iRef;
    int sub_100a63d0();
};
int PlrView14d8::sub_100a63d0()
{
    switch (m_iType) {
    case 0:
    case 5:
    case 6:
    case 12:
        return g_105e80d0.sub_10149d40(m_iType, m_iRef);
    }
    return -1;
}
// END FUNCTION

// FUNCTION: 0x100a6420 size=0x2b
struct SEntry { char pad[0x1c]; const char *m_psz; };
struct SList { SEntry *sub_10149ce0(int); };
extern SList g_105e80d0;
extern char g_102de300[];
struct PlrView14d8 {
	int sub_100a63d0();
	const char *sub_100a6420();
};
// TARGET: ?sub_100a6420@PlrView14d8@@QAEPBDXZ
const char *PlrView14d8::sub_100a6420()
{
	int n = sub_100a63d0();
	if (n != -1) {
		const char *const *pp = &g_105e80d0.sub_10149ce0(n)->m_psz;
		const char *s = *pp;
		if (!s)
			s = g_102de300;
		if (*s)
			return s;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100a6450 size=0x271
#define PCD_LPF_CTOR
#include "C_BasePlayer.h"
#include "C_RecipientFilter.h"
#include "CVStatList_t.h"
#include "ConVar.h"

struct PlayerSoundView	// g_104a5818: engine sound
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7();
	virtual void vfunc8(IRecipientFilter &filter, int value);
	virtual void vfunc9(IRecipientFilter &filter, int value);
	virtual void v10(); virtual void v11(); virtual void v12();
	virtual void vfunc13(int value);
};
extern PlayerSoundView *g_104a5818;

struct PlayerEngineView	// g_104a57d4: engine client
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void vfunc9(float value);
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
	virtual float vfunc39(int a);
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50();
	virtual int vfunc51();
};
extern PlayerEngineView *g_104a57d4;

extern ConVar *g_104a0ca4;
extern ConVar *g_1049fe0c;
extern const float g_1022e4d8;
extern "C" float sub_100cd9e0(float cur, float target, float dt, float rate);

void C_BasePlayer::sub_100a6450()
{
	static CLocalPlayerFilter filter;

	if ((g_104a0ca4->vfunc1() ? 0 : g_104a0ca4->m_nValue) != -1)
		g_104a5818->vfunc9(filter, g_104a0ca4->vfunc1() ? 0 : g_104a0ca4->m_nValue);
	else
		g_104a5818->vfunc9(filter, *(int *)((char *)this + 0x17a0));

	if ((g_1049fe0c->vfunc1() ? 0 : g_1049fe0c->m_nValue) != -1)
		g_104a5818->vfunc8(filter, g_1049fe0c->vfunc1() ? 0 : g_1049fe0c->m_nValue);
	else
		g_104a5818->vfunc8(filter, *(int *)((char *)this + 0x179c));

	g_104a5818->vfunc13(*(int *)((char *)this + 0x16f0));

	static float s_flPerLevel = g_1022e4d8 * 0.2f;
	static float s_flRate = g_1022e4d8 * 1.3333334f;
	static float s_flLastTime = g_104a57d4->vfunc39(0);

	float flNow = g_104a57d4->vfunc39(0);
	if (g_104a57d4->vfunc51() == 1)
	{
		float dt = flNow - s_flLastTime;
		double d = dt;
		dt = (d < 0.001) ? dt : 0.15;
		s_flLastTime = flNow;

		CVStatList_t *pList = ((CVStatListSet *)((char *)this + 0x1164))->Find(3);
		float flTarget = 1.0f - pList->sub_1015dbd0(3) * s_flPerLevel;
		float &flValue = *(float *)((char *)this + 0x1648);
		float f = sub_100cd9e0(flValue, flTarget, dt, s_flRate);
		flValue = f;
		g_104a57d4->vfunc9(f);
	}
}
// END FUNCTION

// FUNCTION: 0x100a6740 size=0x13
namespace lifted {
extern char g_105f8b98;
struct C10157dc0 { int sub_10157dc0(int, int); };
}
struct CUnknown100a6740 { int sub_100a6740(int); };
int CUnknown100a6740::sub_100a6740(int a0)
{
    return ((lifted::C10157dc0 *)((int)&lifted::g_105f8b98))->sub_10157dc0((int)this, a0);
}
// END FUNCTION

// FUNCTION: 0x100a6760 size=0x13
namespace lifted {
extern char g_105f8b98;
struct C10157f10 { int sub_10157f10(int, int); };
}
struct CUnknown100a6760 { int sub_100a6760(int); };
int CUnknown100a6760::sub_100a6760(int a0)
{
    return ((lifted::C10157f10 *)((int)&lifted::g_105f8b98))->sub_10157f10((int)this, a0);
}
// END FUNCTION

// FUNCTION: 0x100a6780 size=0xc6
#include "C_BasePlayer.h"
#include "CVStatList_t.h"
#include "CStatDefault3List.h"
struct SDv { int sub_10160230(int); };
struct StatOwnerV {
	int m0; int m4; int m8;
	int sub_10160500(const char *);
	SDv *sub_10160590(int);
};
extern StatOwnerV g_105f985c;
extern CStatDefault3List g_105e74fc;
struct SD3v { char pad[0xd0]; int *m_pd0; };
int C_BasePlayer::sub_100a6780(int b, int h)
{
	int v;
	if (h == -1 || h == sub_1008ebb0()) {
		CVStatListSet *set = (CVStatListSet *)((char *)this + 0x1164);
		v = set->Find(0)->sub_1015dbd0(0);
	} else {
		v = *((SD3v *)g_105e74fc.sub_10140000(h))->m_pd0;
	}
	int id = g_105f985c.sub_10160500("Attribute_Order_Lookups");
	return g_105f985c.sub_10160590(id)->sub_10160230(v * 3 + b);
}
// END FUNCTION

// FUNCTION: 0x100a6850 size=0xc3
#include "C_BasePlayer.h"
#include "CVStatList_t.h"
#include "CStatDefault3List.h"
struct SDv { int sub_10160230(int); };
struct StatOwnerV {
	int m0; int m4; int m8;
	int sub_10160500(const char *);
	SDv *sub_10160590(int);
};
extern StatOwnerV g_105f985c;
extern CStatDefault3List g_105e74fc;
struct SD3v { char pad[0xd4]; int *m_pd4; };
int C_BasePlayer::sub_100a6850(int b, int h)
{
	int v;
	if (h == -1 || h == sub_1008ebb0()) {
		CVStatListSet *set = (CVStatListSet *)((char *)this + 0x1164);
		v = set->Find(1)->sub_1015dbd0(0);
	} else {
		v = *((SD3v *)g_105e74fc.sub_10140000(h))->m_pd4;
	}
	int id = g_105f985c.sub_10160500("Ability_Order_Lookups");
	return g_105f985c.sub_10160590(id)->sub_10160230(v * 3 + b);
}
// END FUNCTION

// FUNCTION: 0x100a6920 size=0x46
#include "CBaseEntityList.h"
struct CEntInfo
{
	void *m_pEntity;
	int m_SerialNumber;
	CEntInfo *m_pPrev;
};

struct EntList
{
	void *vtable;
	CEntInfo e[8192];
};


struct CBaseHandle
{
	unsigned long m_Index;

	void *Get() const
	{
		if (m_Index == 0xFFFFFFFF)
			return 0;
		CEntInfo *pInfo = &((EntList *)g_pEntityList)->e[m_Index & 0x1FFF];
		if (pInfo->m_SerialNumber != (int)(m_Index >> 13))
			return 0;
		return pInfo->m_pEntity;
	}
};

struct CUnknown100a6920
{
	char pad[0x19c4];
	CBaseHandle m_hEnt;
	bool m_bPrev;
	bool m_bCur;

	bool sub_100a6920();
};

bool CUnknown100a6920::sub_100a6920()
{
	if (m_bCur != m_bPrev && !m_bCur)
	{
		if (m_hEnt.Get() != 0)
			return true;
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x100a6970 size=0x147
#include "C_BasePlayer.h"
#include "vector.h"
#include "QAngle.h"

struct KFV { float time; Vector v1; QAngle v2; };

extern "C" void sub_100a6ac0(float *);
extern "C" void sub_10108fd0(const Vector *, float, const Vector *, Vector *);
extern "C" void sub_100ccf50(const QAngle *, const QAngle *, QAngle *, float);

// TARGET: C_BasePlayer::vfunc149
void C_BasePlayer::vfunc149(float t, Vector *pOut1, QAngle *pOut2)
{
	float f;
	KFV *pPrev, *pNext;
	sub_100a1ef0(t, (void **)&pNext, (void **)&pPrev);
	if (pNext && pPrev) {
		float tPrev = pPrev->time;
		float tNext = pNext->time;
		if (tNext == 0.0f) {
			*pOut1 = pPrev->v1;
			*pOut2 = pPrev->v2;
			return;
		}
		Vector delta;
		VectorSubtract(pNext->v1, pPrev->v1, delta);
		if (tNext == tPrev)
			f = 1.0f;
		else
			f = (t - tPrev) / (tNext - tPrev);
		sub_100a6ac0(&f);
		Vector r1;
		sub_10108fd0(&pPrev->v1, f, &delta, &r1);
		QAngle r2;
		sub_100ccf50(&pPrev->v2, &pNext->v2, &r2, f);
		*pOut1 = r1;
		*pOut2 = r2;
	}
}
// END FUNCTION

// FUNCTION: 0x100a6ac0 size=0x31
// TARGET: sub_100a6ac0
void sub_100a6ac0(float *p)
{
	if (*p < 0.0)
		*p = 0;
	if (*p > 1.0)
		*p = 1.0f;
}
// END FUNCTION

// FUNCTION: 0x100a6b00 size=0x5
namespace lifted {
int sub_10098800();
}
int sub_100a6b00()
{
    return lifted::sub_10098800();
}
// END FUNCTION

// FUNCTION: 0x100a6b10 size=0x71
#include "engineclient.h"
#include "C_BasePlayer.h"
#include "Vector.h"
#include "QAngle.h"




bool __fastcall sub_100a99d0(void *self);

bool C_BasePlayer::sub_100a6b10()
{
	if (!sub_100a99d0(this))
	{
		float dt = engine->Time(0) - render->vfunc42();
		Vector origin;
		QAngle angles;
		vfunc149(dt, &origin, &angles);
		sub_100a2100(angles);
		sub_100a2030(&origin);
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x100a6b90 size=0x3c
#include "CBaseEntityList.h"
struct EntView { int m0; };
struct EntInfo { EntView *ent; int serial; int pad; };
struct EntList { int hdr; EntInfo e[8192]; };
struct Handle {
	unsigned long m_Index;
	EntView *Get() const
	{
		if (m_Index != 0xffffffff) {
			EntInfo *i = &((EntList *)g_pEntityList)->e[m_Index & 0x1fff];
			if (i->serial == (int)(m_Index >> 13))
				return i->ent;
		}
		return 0;
	}
};
struct HV100a {
	char pad[0x19f4];
	Handle h;
	int sub_100a6b90();
};
// TARGET: HV100a::sub_100a6b90
int HV100a::sub_100a6b90()
{
	return h.Get() != 0;
}
// END FUNCTION

// FUNCTION: 0x100a6bd0 size=0x1f4
#include "C_BasePlayer.h"
#include "ehandle.h"
#include "CBaseEntityList.h"
#include "C_BaseEntity.h"
void sub_100ca040(void *);
void sub_100ca010(void *);
void sub_100ca020(void *, int);
IHandleEntity *sub_100c9d90(const Vector *, const Vector *, int);

void C_BasePlayer::sub_100a6bd0(CUserCmd *cmd)
{
	if (g_pEntityList->sub_1007aca0((unsigned int *)&m_h19f4) && (cmd->buttons & 0x801)) {
		void *s = g_pEntityList->sub_1007aca0((unsigned int *)&m_h19f4);
		sub_100ca020(s, cmd->buttons);
		cmd->buttons &= ~0x801;
		return;
	}
	if ((((cmd->buttons & 1) || (cmd->buttons & 0x800)) && !g_pEntityList->sub_1007aca0((unsigned int *)&m_h19f4)) || *((char *)this + 0x19c8))
		goto clear;
	{
		IHandleEntity *old = m_h19f4.Get();
		const Vector &o = GetAbsOrigin();
		const Vector &vo = *(Vector *)((char *)this + 0x148);
		Vector pos;
		pos.x = vo.x + o.x;
		pos.y = o.y;
		pos.y += vo.y;
		pos.z = o.z;
		pos.z += vo.z;
		IHandleEntity *n = sub_100c9d90(&pos, &cmd->viewangles, -1);
		if (n)
			m_h19f4.m_Index = *n->vfunc1();
		else
			m_h19f4.m_Index = 0xffffffff;
		if (old != m_h19f4.Get()) {
			sub_100ca040(old);
			sub_100ca010(m_h19f4.Get());
		}
		if (m_h19f4.Get()) {
			sub_100ca020(m_h19f4.Get(), cmd->buttons);
			cmd->buttons &= ~0x801;
		}
		return;
	}
clear:
	sub_100ca040(g_pEntityList->sub_1007aca0((unsigned int *)&m_h19f4));
	m_h19f4.m_Index = 0xffffffff;
}
// END FUNCTION

// FUNCTION: 0x100a6dd0 size=0x7f
#include "C_BasePlayer.h"
#include "engineclient.h"
extern bool g_104a0d54;

void C_BasePlayer::vfunc152(int a1, CUserCmd *cmd)
{
	if ((sub_100a2450() & 0x20) && g_104a0d54) {
		cmd->viewangles = *(Vector *)((char *)this + 0x19e0);
		engine->SetViewAngles(*(QAngle *)&cmd->viewangles);
	}
	*(Vector *)((char *)this + 0x19e0) = cmd->viewangles;
	g_104a0d54 = ((unsigned int)sub_100a2450() >> 5) & 1;
	sub_100a6bd0(cmd);
}
// END FUNCTION

// FUNCTION: 0x100a6e50 size=0x3
#include "C_BasePlayer.h"
void C_BasePlayer::vfunc154(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100a6e60 size=0x400
#include "C_BasePlayer.h"
#include "engineclient.h"
#include "ConVar.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CTraceFilterSimple.h"
#include "Vector.h"

struct dlight_t
{
	int flags;
	Vector origin;
	float radius;
	unsigned char r, g, b;
	signed char exponent;
	float die;
	float decay;
	float minlight;
	int key;
	int style;
	Vector m_Direction;
	float m_InnerAngle;
	float m_OuterAngle;
};

const Vector &sub_10198d50();
void sub_101659b0(const Vector &start, const Vector &end, int r, int g, int b, bool noDepthTest, float duration);
extern ConVar g_103edd98;

struct EyePosView
{
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
	virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
	virtual const Vector &vfunc9();
};

static inline void UTIL_TraceLine(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	Ray_t ray;
	ray.Init(vecAbsStart, vecAbsEnd);
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	enginetrace->vfunc4((int)&ray, mask, &traceFilter, (int)ptr);
	if (g_103edd98.GetBool())
		sub_101659b0(*(Vector *)ptr->m_startpos, *(Vector *)ptr->m_endpos, 255, 0, 0, true, -1.0f);
}

#define F(type, off) (*(type *)((char *)this + (off)))
#define m_pFlashlight F(dlight_t *, 0x19f8)
#define m_pFlashlightTarget F(dlight_t *, 0x19fc)
#define m_index F(int, 0x44)

void C_BasePlayer::vfunc156()
{
	if (sub_1009f140(8))
	{
		if (!m_pFlashlight || m_pFlashlight->key != m_index)
		{
			m_pFlashlight = (dlight_t *)effects->CL_AllocDlight(m_index);
			m_pFlashlight->flags = 1;
			m_pFlashlight->radius = 1000;
			m_pFlashlight->m_InnerAngle = 6;
			m_pFlashlight->m_OuterAngle = 10;
			m_pFlashlight->r = m_pFlashlight->g = m_pFlashlight->b = 255;
			m_pFlashlight->exponent = 7;
			m_pFlashlight->die = engine->Time(0) + 0.2f;
		}

		if (!m_pFlashlightTarget || m_pFlashlightTarget->key != -m_index)
		{
			m_pFlashlightTarget = (dlight_t *)effects->CL_AllocDlight(-m_index);
			m_pFlashlightTarget->flags = 2;
			m_pFlashlightTarget->radius = 80;
		}

		VectorCopy(((EyePosView *)this)->vfunc9(), m_pFlashlight->origin);
		m_pFlashlight->origin.z += F(float, 0x150);
		VectorCopy(sub_10198d50(), m_pFlashlightTarget->m_Direction);
		VectorCopy(sub_10198d50(), m_pFlashlight->m_Direction);

		CGameTrace tr;
		UTIL_TraceLine(m_pFlashlight->origin, m_pFlashlight->origin + sub_10198d50() * 1000.0f, 0x2000b, 0, 0, &tr);

		VectorCopy(*(Vector *)tr.m_endpos, m_pFlashlightTarget->origin);

		float falloff = tr.m_fraction * 1000;
		if (falloff < 500)
			falloff = 1.0f;
		else
			falloff = 500.0 / falloff;

		m_pFlashlightTarget->radius = 80;
		m_pFlashlightTarget->r = m_pFlashlightTarget->g = m_pFlashlightTarget->b = falloff * falloff * 255;
		m_pFlashlightTarget->exponent = 0;

		m_pFlashlight->die = engine->Time(0) + 0.2f;
		m_pFlashlightTarget->die = engine->Time(0) + 0.2f;

		render->vfunc2(m_pFlashlightTarget);
	}
	else
	{
		if (m_pFlashlight && m_pFlashlight->key == m_index)
		{
			m_pFlashlight->die = engine->Time(0);
			m_pFlashlight = 0;
		}
		if (m_pFlashlightTarget && m_pFlashlightTarget->key == -m_index)
		{
			m_pFlashlightTarget->die = engine->Time(0);
			m_pFlashlightTarget = 0;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100a7260 size=0xa
#include "ConVar.h"
ConVar g_1049e838("vamplight_enabled", "0", 0);
// END FUNCTION

// FUNCTION: 0x100a72b0 size=0xa
#include "ConVar.h"
ConVar g_1049fd68("vamplight_radius", "200", 0);
// END FUNCTION

// FUNCTION: 0x100a7300 size=0xa
#include "ConVar.h"
ConVar g_104a0ce8("vamplight_offset", "0", 0);
// END FUNCTION

// FUNCTION: 0x100a7350 size=0xa
#include "ConVar.h"
ConVar g_1049e7f0("vamplight_exponent", "0", 0);
// END FUNCTION

// FUNCTION: 0x100a73a0 size=0x125
#include "C_BasePlayer.h"
#include "ConVar.h"
#include "engineclient.h"
#include "Vector.h"

struct dlight_t
{
	int m_0;
	Vector origin;
	float radius;
	unsigned char r, g, b;
	signed char exponent;
	float die;
	float decay;
	int m_20;
	int key;
};

extern ConVar *g_1049e7f4;
extern ConVar *g_104a0cec;
extern ConVar *g_1049fd6c;

#define M_DL (*(dlight_t **)((char *)this + 0x1a04))

void C_BasePlayer::sub_100a73a0()
{
	if (!M_DL || M_DL->key != *(int *)((char *)this + 0x44)) {
		M_DL = (dlight_t *)effects->CL_AllocDlight(*(int *)((char *)this + 0x44));
		M_DL->r = 0x5a;
		M_DL->b = M_DL->g = 10;
	}
	M_DL->exponent = g_1049e7f4->vfunc1() ? 0 : g_1049e7f4->m_nValue;
	M_DL->origin = vfunc107();
	M_DL->origin.z += g_104a0cec->vfunc1() ? 0.0f : g_104a0cec->m_fValue;
	M_DL->die = engine->Time(0) + 0.2f;
	M_DL->radius = g_1049fd6c->vfunc1() ? 0 : g_1049fd6c->m_nValue;
}
// END FUNCTION

// FUNCTION: 0x100a74d0 size=0x166
#include "engineclient.h"
#include "C_BasePlayer.h"
#include "CClientEntityList.h"
struct VBase1049 { virtual void v0(); virtual bool vfunc1(); int m_unk[10]; int m_2c; };
extern VBase1049 *g_1049e83c;
struct CUnknown1009f160 { void sub_1009f160(int, char); };
C_BaseEntity *sub_100ab1e0(int);
struct DlightView { int m_flags; float ox, oy, oz; float radius; unsigned char r, g, b, exponent; float die; float decay; float minlight; int key; };
#define m_pFlashlight (*(DlightView **)((char *)this + 0x1a00))
// TARGET: C_BasePlayer::vfunc155
void C_BasePlayer::vfunc155()
{
    if (!g_1049e83c->vfunc1() && g_1049e83c->m_2c)
        sub_100a73a0();
    if (sub_1009f140(4)) {
        if (!m_pFlashlight || m_pFlashlight->key != *(int *)((char *)this + 0x44) + 0x20000000) {
            m_pFlashlight = (DlightView *)effects->CL_AllocDlight(*(int *)((char *)this + 0x44) + 0x20000000);
            m_pFlashlight->r = m_pFlashlight->g = m_pFlashlight->b = 250;
            m_pFlashlight->exponent = 8;
        }
        Vector &o = *(Vector *)&m_pFlashlight->ox;
        o = GetAbsOrigin();
        m_pFlashlight->oz += 16.0f;
        m_pFlashlight->die = engine->Time(0) + 0.2f;
    } else if (m_pFlashlight && m_pFlashlight->key == *(int *)((char *)this + 0x44) + 0x20000000) {
        m_pFlashlight->die = engine->Time(0);
        m_pFlashlight = 0;
    }
    C_BaseEntity *pEnt = cl_entitylist->sub_100d0cf0(render->vfunc39());
    if (pEnt && pEnt->sub_1009f140(2)) {
        for (int i = 0; i < 2; i++) {
            CUnknown1009f160 *p = (CUnknown1009f160 *)sub_100ab1e0(i);
            if (p)
                p->sub_1009f160(2, 1);
        }
    }
}
// END FUNCTION

// FUNCTION: 0x100a7640 size=0x60
#include "C_BasePlayer.h"
#include "Vector.h"

struct CUnknown1009f6e0 { char *sub_1009f6e0(); };

bool C_BasePlayer::vfunc74()
{
	Vector delta;
	delta = *(Vector *)((CUnknown1009f6e0 *)this)->sub_1009f6e0() - *(Vector *)((char *)this + 0x54);
	for (int i = 0; i < 3; i++)
		if (delta[i] > 128.0)
			return true;
	return C_BaseEntity::vfunc74();
}
// END FUNCTION

// FUNCTION: 0x100a76a0 size=0xca
#include "C_BasePlayer.h"
#include "C_BaseEntity.h"
#include "ehandle.h"
#include "IClientRenderable.h"
#include "CBaseEntityList.h"

struct LeafView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual bool v12(void *pEntity);
};
struct CUnknown1009f6e0 { char *sub_1009f6e0(); };
struct CUnknown1009f6f0 { char *sub_1009f6f0(); };

extern LeafView *g_105f99d8;

// TARGET: C_BasePlayer::vfunc37
void C_BasePlayer::vfunc37()
{
	if ( !((IClientRenderable *)((char *)this + 4))->ShouldDraw() )
		return;
	if ( !((LeafView *)g_105f99d8)->v12(this) )
		return;

	CBaseHandle &h = *(CBaseHandle *)((char *)this + 0x188);
	if ( h.Get() )
		sub_1009fc60(0xb, 0);

	if ( sub_1009f140(0x10) )
		vfunc132(0);

	if ( vfunc74() )
	{
		sub_100a2030(((CUnknown1009f6e0 *)this)->sub_1009f6e0());
		sub_100a2100(*(QAngle *)((CUnknown1009f6f0 *)this)->sub_1009f6f0());
		vfunc132(0);
		vfunc68(0);
	}

	vfunc76();
}
// END FUNCTION

// FUNCTION: 0x100a7770 size=0xce
#include "C_BasePlayer.h"
#include "C_BaseCineCamera.h"
#include "CViewSetup.h"
#include "CBaseHandle.h"
#include "CBaseEntityList.h"
#include "ehandle.h"

struct IViewTargetX
{
	virtual void v0();
	virtual void v1(C_BasePlayer *pPlayer, bool bFlag, Vector *pOrigin, QAngle *pAngles);
	virtual void v2(float *pFov);
};
inline bool HandleHasEntity(CBaseHandle hh)
{
	if (hh.IsValid())
	{
		const CBaseEntityListEntry *pInfo = &g_pEntityList->m_EntPtrArray[hh.GetEntryIndex()];
		if (pInfo->m_SerialNumber == hh.GetSerialNumber() && pInfo->m_pEntity)
			return true;
	}
	return false;
}
// TARGET: C_BasePlayer::vfunc187
void C_BasePlayer::vfunc187(CViewSetup *pView)
{
	if (*((char *)this + 0x19c8) && HandleHasEntity(*(CBaseHandle *)((char *)this + 0x19c4)))
	{
		IViewTargetX *pTarget = (IViewTargetX *)((C_BaseEntity *)((CBaseHandle *)((int *)this + 0x19c4 / 4))->Get())->vfunc63();
		if (pTarget)
		{
			pTarget->v1(this, *((char *)this + 0x19c9) == 0, &pView->origin, &pView->angles);
			pTarget->v2(&pView->fov);
		}
	}
	C_BaseCineCamera *pCam = (C_BaseCineCamera *)sub_100a7890();
	if (pCam && pCam->sub_10001970())
		pCam->sub_10001b50(pView);
}
// END FUNCTION

// FUNCTION: 0x100a7840 size=0xa
#include "ConVar.h"
ConVar g_104a0c58("camera_ignore", "0", 0);
// END FUNCTION

// FUNCTION: 0x100a7890 size=0xfb
#include "CClientEntityList.h"
#include "C_BasePlayer.h"
#include "ehandle.h"

struct GameRulesV {
	virtual void d0();
	virtual bool vfunc1();		// slot 1 (+4)
	int m_pad[10];
	int m_field2c;				// 0x2c
};

struct EntListV {
	void *sub_100d0cf0(int idx);
};

struct ICNV {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
	virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
	virtual int entindex();		// slot 9 (+0x24)
};

struct EntV {
	virtual void d0();
	virtual void *vfunc1();		// slot 1 (+4)
};

extern GameRulesV *g_104a0c5c;

struct PlayerV {
	char m_pad0000[0x1640];
	CBaseHandle m_hSomething;	// 0x1640
	char m_pad1644[0x16e0 - 0x1644];
	int m_iSomething;	// 0x16e0
};

// TARGET: C_BasePlayer::sub_100a7890
C_BaseEntity *C_BasePlayer::sub_100a7890()
{
	if (!g_104a0c5c->vfunc1() && g_104a0c5c->m_field2c)
		return 0;
	if (!((PlayerV *)this)->m_iSomething)
		return 0;
	if (((PlayerV *)this)->m_hSomething.Get()) {
		if (((ICNV *)((char *)((PlayerV *)this)->m_hSomething.Get() + 8))->entindex() == ((PlayerV *)this)->m_iSomething)
			return (C_BaseEntity *)((PlayerV *)this)->m_hSomething.Get();
		((PlayerV *)this)->m_hSomething.Set(0);
	}
	void *e = ((EntListV *)cl_entitylist)->sub_100d0cf0(((PlayerV *)this)->m_iSomething);
	if (!e)
		return 0;
	((PlayerV *)this)->m_hSomething.Set((IHandleEntity *)e);
	return (C_BaseEntity *)((PlayerV *)this)->m_hSomething.Get();
}
// END FUNCTION

// FUNCTION: 0x100a7990 size=0xba
#include "C_BasePlayer.h"
#include "engineclient.h"
float sub_100cd9e0(float, float, float, float);
struct PlayerView100a7990 {
	char m_pad[0x1638];
	float m_fl1638;
	int m_n163c;
	char m_pad2[0x16e4 - 0x1640];
	int m_n16e4;
	int m_n16e8;
};
float C_BasePlayer::sub_100a7990()
{
	PlayerView100a7990 *p = (PlayerView100a7990 *)this;
	if (p->m_n163c != engine->vfunc44())
	{
		p->m_n163c = engine->vfunc44();
		if (!p->m_n16e4)
			p->m_fl1638 = sub_100cd9e0(p->m_fl1638, 0, engine->vfunc41(1), 0.8f);
		else
		{
			float target = 0.8f * (p->m_n16e8 / 255.0);
			p->m_fl1638 = sub_100cd9e0(p->m_fl1638, target, engine->vfunc41(1), 0.8f);
		}
		if (p->m_fl1638 < 0.1)
			return 0;
	}
	return p->m_fl1638;
}
// END FUNCTION

// FUNCTION: 0x100a7a50 size=0x5c
#include "CInput.h"
#include "C_BasePlayer.h"

struct ICN8V {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual bool v8();			// slot 8 (+0x20)
};

struct CBE18V {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
	virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
	virtual void d15(); virtual void d16(); virtual void d17();
	virtual bool v18();			// slot 18 (+0x48)
};

struct VMV {
	bool sub_10001990(void *p);	// 0x10001990
};

struct ObjV {
	bool sub_100a99d0();		// 0x100a99d0
};



// TARGET: sub_100a7a50
bool __fastcall sub_100a7a50(void *self)
{
	if (((ICN8V *)((char *)self + 4))->v8())
		return false;
	C_BasePlayer *base = (C_BasePlayer *)((char *)self - 4);
	if (!((CBE18V *)base)->v18())
		return false;
	void *vm = base->sub_100a7890();
	if (vm)
		return ((VMV *)vm)->sub_10001990(base);
	if (((ObjV *)base)->sub_100a99d0() && input->vfunc29() == 0)
		return false;
	return true;
}
// END FUNCTION

// FUNCTION: 0x100a7ab0 size=0x1a
#include "C_BasePlayer.h"
namespace lifted {
struct C100019a0 { bool sub_100019a0(); };
int sub_100a7890();
}
bool C_BasePlayer::vfunc174()
{
    int t0 = lifted::sub_100a7890();
    if (t0 != 0) {
        bool t1 = ((lifted::C100019a0 *)t0)->sub_100019a0();
        if (t1 == 0) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a7ad0 size=0xac
#include "C_BasePlayer.h"
#include "CInput.h"
#include "engineclient.h"
struct CUnknown100a8dc0
{
	char sub_100a8dc0();
	void sub_100a8de0(C_BasePlayer *pPlayer, bool bFlag);
};
extern unsigned int g_104cfe50;
inline CUnknown100a8dc0 *CurSel(C_BasePlayer *p)
{
	return (CUnknown100a8dc0 *)((char *)p + *(int *)((char *)p + 0x1624) * 8 + 0x1614);
}
// TARGET: C_BasePlayer::vfunc157
void C_BasePlayer::vfunc157(bool bFlag)
{
	g_104cfe50 &= 0xfd7ffffe;
	input->vfunc55(0x2800001);
	if (!CurSel(this))
	{
		vfunc160(false);
		return;
	}
	double t = m_fl15f0;
	if (engine->Time(0) > t)
	{
		m_fl15f0 = engine->Time(0) + 0.01;
		CurSel(this)->sub_100a8de0(this, bFlag);
	}
}
// END FUNCTION

// FUNCTION: 0x100a7b80 size=0xaf
#include "engineclient.h"
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"

extern "C" __declspec(dllimport) int Q_snprintf(char *pDest, int maxLen, const char *pFormat, ...);



// TARGET: C_BasePlayer::vfunc158
void C_BasePlayer::vfunc158()
{
	if (vfunc167()->vfunc169())
	{
		char szBuf[128];
		Q_snprintf(szBuf, sizeof(szBuf), "%s %i", (const char *)vfunc167()->vfunc223(), vfunc167()->vfunc169());
		engine->vfunc27(szBuf, true);
	}
	else
	{
		engine->vfunc27((const char *)vfunc167()->vfunc223(), true);
	}
}
// END FUNCTION

// FUNCTION: 0x100a7c30 size=0xb
#include "C_BasePlayer.h"
bool sub_10050f60();
// TARGET: C_BasePlayer::vfunc163
bool C_BasePlayer::vfunc163() { if (sub_10050f60()) return false; return true; }
// END FUNCTION

// FUNCTION: 0x100a7c40 size=0x288
#define PCD_LPF_CTOR
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include "C_RecipientFilter.h"
#include "engineclient.h"
#include "CHud.h"
#include "ConVar.h"

extern ConVar g_1049e880;
bool sub_1018c770();
bool sub_10170bf0();
void sub_10170c30(int slot);
void sub_1004f810();
void sub_10186e20(C_BasePlayer *pPlayer, int n);

struct CView { int slot; int pos; char sub_100a8db0(); int GetPos() { return pos; } };
struct CUnk100aa4a0 { void sub_100aa4a0(CView *p); };
struct CUnknown101a79f0 { void sub_101a79f0(); };
struct HudSelView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual bool IsActive();	// 10
};
struct NetView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8();
	virtual int entindex();	// 9
};
struct PlayerSelView
{
	char pad0[0x1614];
	CView m_sel[2];	// 0x1614
	int m_iSel;	// 0x1624
	CView *GetSel() { return &m_sel[m_iSel]; }
	CView *sub_100a9000(int slot);
	CView *sub_100a9190(int slot, int pos);
};
#define SELF ((PlayerSelView *)this)

void C_BasePlayer::vfunc159(int slot, int a2, int a3)
{
	if (sub_1018c770())
		return;
	if (8 < slot)
		return;
	if (!vfunc163())
		return;
	if (sub_10170bf0())
	{
		if (slot == 0 || slot == 7)
			return;
		sub_10170c30(slot);
		return;
	}
	HudSelView *pHud = (HudSelView *)gHUD.sub_100f0ed0("CHudWeaponSelection");
	bool bWasActive = pHud->IsActive();
	((CUnknown101a79f0 *)pHud)->sub_101a79f0();
	if (pHud->IsActive() && SELF->GetSel() && SELF->GetSel()->slot == slot)
	{
		enginesound->vfunc0("common/wpn_moveselect.wav", 0);
		CLocalPlayerFilter filter;
		enginesound->EmitSound(filter, ((NetView *)((char *)this + 8))->entindex(), 3, "common/wpn_moveselect.wav", 1.0f, 0, 0, 100, 0, 0, 1, 0);
		if (SELF->GetSel())
		{
			if (bWasActive)
				((CUnk100aa4a0 *)this)->sub_100aa4a0(SELF->sub_100a9190(slot, SELF->GetSel()->GetPos() + 1));
			else
			{
				C_BaseCombatWeapon *pWeapon = (C_BaseCombatWeapon *)vfunc148();
				if (!(pWeapon && pWeapon->vfunc220() == slot - 1 && pWeapon->vfunc176())) ((CUnk100aa4a0 *)this)->sub_100aa4a0(SELF->sub_100a9000(slot)); else vfunc168((int)pWeapon);
			}
		}
		if (!SELF->GetSel())
			((CUnk100aa4a0 *)this)->sub_100aa4a0(SELF->sub_100a9000(slot));
	}
	else
	{
		sub_1004f810();
		vfunc168((int)vfunc164(slot - 1));
		((CUnk100aa4a0 *)this)->sub_100aa4a0(SELF->sub_100a9000(slot));
		if (SELF->GetSel() && g_1049e880.GetBool())
		{
			CView next = *SELF->sub_100a9190(slot, SELF->GetSel()->GetPos() + 1);
			if (!next.sub_100a8db0())
				((CUnk100aa4a0 *)this)->sub_100aa4a0(&next);
		}
	}
	if (!SELF->GetSel()->sub_100a8db0())
		sub_10186e20(this, 0);
	else
		sub_10170bf0();
}

/* judged with these header patches (not saved):
[
 {
  "path": "C_BasePlayer.h",
  "old": "\tvirtual void vfunc159();",
  "new": "\tvirtual void vfunc159(int slot, int, int);"
 },
 {
  "path": "C_BasePlayer.h",
  "old": "\tvirtual void vfunc164();",
  "new": "\tvirtual C_BaseCombatWeapon *vfunc164(int);"
 }
]
*/
// END FUNCTION

// FUNCTION: 0x100a7ed0 size=0x160
#define PCD_LPF_CTOR
#include "C_BasePlayer.h"
#include "C_RecipientFilter.h"
#include "CHud.h"
#include "CHudWeaponSelection.h"
#include "engineclient.h"
bool sub_10186d50();
void sub_10186d30();
bool sub_10170bf0();
void sub_10170bc0();
struct WSlot_100a7ed0 {
	int m_a;
	int m_b;
	void sub_100a8fd0(C_BasePlayer *p);
};
struct Wpn_100a7ed0 {
	virtual void v0();
	virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
	virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
	virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129();
	virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
	virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual Wpn_100a7ed0 *v148();
	virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159();
	virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169();
	virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179();
	virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189();
	virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199();
	virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209();
	virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219();
	virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229();
	virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239();
	virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual int v246(int, int, int);
};
bool C_BasePlayer::vfunc160(bool noSound)
{
	bool result = false;
	CHudWeaponSelection *pHud = (CHudWeaponSelection *)gHUD.FindElement("CHudWeaponSelection");
	if (sub_10186d50()) {
		sub_10186d30();
		result = true;
	}
	if (*(int *)((char *)this + 0x1624) == 1)
		sub_100aa490();
	if (!noSound) {
		if (sub_10170bf0()) {
			sub_10170bc0();
			result = true;
		}
	}
	if (pHud->ShouldDraw()) {
		pHud->sub_101a7a00();
		((WSlot_100a7ed0 *)((char *)this + 0x1614 + *(int *)((char *)this + 0x1624) * 8))->sub_100a8fd0(this);
		enginesound->vfunc0("player/UI/SelectionFrame.wav", 0);
		CLocalPlayerFilter filter;
		enginesound->EmitSound(filter, entindex(), 3, "player/UI/SelectionFrame.wav", 1.0f, 0, 0x2801, 100, 0, 0, 1, 0);
		result = true;
	} else {
		engine->ClientCmd("escape");
		Wpn_100a7ed0 *w = ((Wpn_100a7ed0 *)this)->v148();
		if (w) {
			if (!w->v246(0, 0x98967f, 0))
				return true;
		}
	}
	return result;
}
// END FUNCTION

// FUNCTION: 0x100a8030 size=0x8
#include "C_BasePlayer.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual int f148(); };
}
int C_BasePlayer::vfunc171()
{
    return ((lifted::V *)this)->f148();
}
// END FUNCTION

// FUNCTION: 0x100a8040 size=0x30
#include "CInput.h"
#include "C_BasePlayer.h"
#include "C_BasePlayer.h"
namespace lifted {
struct C100a9af0 { int sub_100a9af0(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual int f29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual int f148(); };
}
int C_BasePlayer::vfunc173()
{
    int t0 = input->vfunc29();
    if (t0 == 0) {
        if (((int)this) == ((int)C_BasePlayer::GetLocalPlayer())) {
            return ((lifted::C100a9af0 *)this)->sub_100a9af0(0);
        }
    }
    return ((lifted::V *)this)->f148();
}
// END FUNCTION

// FUNCTION: 0x100a8070 size=0x3a3
#define PCD_LPF_CTOR
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include "C_RecipientFilter.h"
#include "engineclient.h"
#include "CHud.h"
#include "ehandle.h"

bool sub_1018c770();
bool sub_10170bf0();
void sub_10186e20(C_BasePlayer *pPlayer, int n);

struct CView { int slot; int pos; int GetSlot() { return slot; } int GetPos() { return pos; } char sub_100a8dc0(); void sub_100a5290(int); };
struct CUnk100aa4a0 { void sub_100aa4a0(void *p); };
struct CUnknown101a79f0 { void sub_101a79f0(); };
struct HudSelView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual bool IsActive();	// 10
	virtual void SetActive(int);	// 11
};
struct NetView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8();
	virtual int entindex();	// 9
};
struct PlayerSelView
{
	char pad0[0x1614];
	CView m_sel[2];	// 0x1614
	int m_iSel;	// 0x1624
	CView *GetSel() { return &m_sel[m_iSel]; }
	void *sub_100a9190(int slot, int pos);
};
#define SELF ((PlayerSelView *)this)

void C_BasePlayer::vfunc161()
{
	if (sub_1018c770())
		return;
	if (sub_10170bf0())
		return;
	HudSelView *pHud = (HudSelView *)gHUD.sub_100f0ed0("CHudWeaponSelection");
	if (!pHud->IsActive())
	{
		sub_100aa720();
		return;
	}
	CLocalPlayerFilter filter;
	enginesound->EmitSound(filter, entindex(), 3, "player/UI/SelectionFrame.wav", 0.5f, 0, 0, 100, 0, 0, 1, 0);
	if (SELF->GetSel()->GetSlot() == 0)
	{
		((CUnk100aa4a0 *)this)->sub_100aa4a0(SELF->sub_100a9190(0, SELF->GetSel()->GetPos() + 1));
		if (!SELF->GetSel()->sub_100a8dc0())
		{
			pHud->SetActive(1);
			return;
		}
	}
	else if (SELF->GetSel()->GetSlot() == 7)
	{
		((CUnk100aa4a0 *)this)->sub_100aa4a0(SELF->sub_100a9190(SELF->GetSel()->GetSlot(), SELF->GetSel()->GetPos() + 1));
		if (!SELF->GetSel()->sub_100a8dc0())
		{
			pHud->SetActive(1);
			return;
		}
	}
	else if (SELF->GetSel()->sub_100a8dc0())
	{
		if (!vfunc167())
		{
			if (vfunc171())
			{
				if (((C_BaseCombatWeapon *)vfunc171())->vfunc176())
					vfunc168((int)vfunc171());
				else
					vfunc168((int)vfunc192());
			}
			else
				vfunc168((int)vfunc192());
		}
		int iCur = 0;
		int iPos = 0;
		if (vfunc167())
		{
			if (!pHud->IsActive())
			{
				pHud->SetActive(1);
				sub_10186e20(this, 0);
				((CUnknown101a79f0 *)pHud)->sub_101a79f0();
				return;
			}
			iCur = vfunc167()->vfunc220();
			iPos = vfunc167()->vfunc221() + 1;
		}
		for (; iPos < 7; iPos++)
		{
			C_BaseCombatWeapon *w = vfunc166(iCur, iPos, 0);
			if (w && w->vfunc176())
			{
				pHud->SetActive(1);
				vfunc168((int)w);
				sub_10186e20(this, 0);
				return;
			}
		}
		SELF->GetSel()->sub_100a5290(0);
		vfunc168((int)vfunc165(SELF->GetSel()->GetSlot() - 1, 0));
		if (((CBaseHandle *)((char *)this + 0x1a08))->Get())
		{
			sub_10186e20(this, 0);
			pHud->SetActive(1);
		}
		else
			pHud->SetActive(0);
	}
}
// END FUNCTION

// FUNCTION: 0x100a8420 size=0x3be
#define PCD_LPF_CTOR
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include "C_RecipientFilter.h"
#include "engineclient.h"
#include "CHud.h"
#include "ehandle.h"

bool sub_1018c770();
bool sub_10170bf0();
void sub_10186e20(C_BasePlayer *pPlayer, int n);

struct CView { int slot; int pos; int GetSlot() { return slot; } int GetPos() { return pos; } char sub_100a8dc0(); void sub_100a5290(int); };
struct CUnknown101a79f0 { void sub_101a79f0(); };
struct HudSelView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual bool IsActive();	// 10
	virtual void SetActive(int);	// 11
};
struct PlayerSelView
{
	char pad0[0x1614];
	CView m_sel[2];	// 0x1614
	int m_iSel;	// 0x1624
	CView *GetSel() { return &m_sel[m_iSel]; }
	void *sub_100a9330(int slot, int pos);
};
#define SELF ((PlayerSelView *)this)

void C_BasePlayer::vfunc162()
{
	if (sub_1018c770())
		return;
	if (sub_10170bf0())
		return;
	HudSelView *pHud = (HudSelView *)gHUD.sub_100f0ed0("CHudWeaponSelection");
	if (!pHud->IsActive())
	{
		sub_100aa8d0();
		return;
	}
	CLocalPlayerFilter filter;
	enginesound->EmitSound(filter, entindex(), 3, "player/UI/SelectionFrame.wav", 0.5f, 0, 0x2801, 100, 0, 0, 1, 0);
	if (SELF->GetSel()->GetSlot() == 0)
	{
		sub_100aa4a0(SELF->sub_100a9330(0, SELF->GetSel()->GetPos() + 1));
		if (!SELF->GetSel()->sub_100a8dc0())
		{
			pHud->SetActive(1);
			return;
		}
	}
	else if (SELF->GetSel()->GetSlot() == 7)
	{
		sub_100aa4a0(SELF->sub_100a9330(7, SELF->GetSel()->GetPos() + 1));
		if (!SELF->GetSel()->sub_100a8dc0())
		{
			pHud->SetActive(1);
			return;
		}
	}
	else if (SELF->GetSel()->sub_100a8dc0())
	{
		if (!vfunc167())
		{
			if (vfunc171())
			{
				if (((C_BaseCombatWeapon *)vfunc171())->vfunc176())
					vfunc168((int)vfunc171());
				else
					vfunc168((int)vfunc192());
			}
			else
				vfunc168((int)vfunc192());
		}
		int iPos = 6;
		int iCur = 5;
		if (vfunc167())
		{
			if (!pHud->IsActive())
			{
				pHud->SetActive(1);
				sub_10186e20(this, 0);
				((CUnknown101a79f0 *)pHud)->sub_101a79f0();
				return;
			}
			iCur = vfunc167()->vfunc220();
			iPos = vfunc167()->vfunc221() - 1;
		}
		for (int i = 0; i <= 1; i++)
		{
			for (; iPos >= 0; iPos--)
			{
				C_BaseCombatWeapon *w = vfunc166(iCur, iPos, 0);
				if (w && w->vfunc176())
				{
					pHud->SetActive(1);
					vfunc168((int)w);
					sub_10186e20(this, 0);
					return;
				}
			}
			iPos = 6;
		}
		SELF->GetSel()->sub_100a5290(0);
		vfunc168((int)vfunc165(SELF->GetSel()->GetSlot() - 1, 0));
		if (m_h1a08.Get())
		{
			pHud->SetActive(1);
			sub_10186e20(this, 0);
		}
		else
			pHud->SetActive(0);
	}
}
// END FUNCTION

// FUNCTION: 0x100a87e0 size=0x2a
#include "C_BasePlayer.h"
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
void C_BasePlayer::vfunc168(int a0)
{
    if (a0 != 0) {
        *(int *)((char *)this + 0x1a08) = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return;
    }
    *(int *)((char *)this + 0x1a08) = -1;
}
// END FUNCTION

// FUNCTION: 0x100a8810 size=0x2a
#include "C_BasePlayer.h"
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
void C_BasePlayer::vfunc169(int a0)
{
    if (a0 != 0) {
        *(int *)((char *)this + 0x1a0c) = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return;
    }
    *(int *)((char *)this + 0x1a0c) = -1;
}
// END FUNCTION

// FUNCTION: 0x100a8840 size=0xdc
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include "ehandle.h"
void sub_10186e20(C_BasePlayer *, bool);
struct WpnList_100a8840 { CBaseHandle *m_pMemory; int a; int b; int m_Size; };
extern WpnList_100a8840 g_1049d8f8;
extern WpnList_100a8840 g_1049d978;
// TARGET: C_BasePlayer::vfunc164
C_BaseCombatWeapon *C_BasePlayer::vfunc164(int slot)
{
	WpnList_100a8840 *list = &g_1049d8f8;
	if (*(int *)((char *)this + 0x1624) != 0)
		list = &g_1049d978;
	int val = 7;
	C_BaseCombatWeapon *best = 0;
	for (int i = 0; i < list->m_Size; i++)
	{
		C_BaseCombatWeapon *w = (C_BaseCombatWeapon *)list->m_pMemory[i].Get();
		if (w && w->vfunc220() == slot && w->vfunc177() && w->vfunc176() && w->vfunc221() <= val)
		{
			val = w->vfunc221();
			best = w;
		}
	}
	sub_10186e20(this, false);
	return best;
}
// END FUNCTION

// FUNCTION: 0x100a8920 size=0x100
#include "CBaseEntityList.h"
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include "CBaseHandle.h"
#include "CBaseEntityList.h"
#include "utlvector.h"

extern CUtlVector<CBaseHandle> g_1049d8f8;
extern CUtlVector<CBaseHandle> g_1049d978;

void sub_10186e20(C_BasePlayer *, int);

inline IHandleEntity *CBaseHandle::Get() const
{
	if (!IsValid())
		return 0;
	const CBaseEntityListEntry *pInfo = &g_pEntityList->m_EntPtrArray[GetEntryIndex()];
	if (pInfo->m_SerialNumber != GetSerialNumber())
		return 0;
	return (IHandleEntity *)pInfo->m_pEntity;
}

C_BaseCombatWeapon *C_BasePlayer::vfunc165(int slot, int pos)
{
	CUtlVector<CBaseHandle> *pList = &g_1049d8f8;
	if (*(int *)((char *)this + 0x1624) != 0)
		pList = &g_1049d978;

	if (pos >= 7 || slot >= 6)
		return 0;

	int bestPos = 7;
	C_BaseCombatWeapon *pBest = 0;

	for (int i = 0; i < pList->Count(); i++)
	{
		C_BaseCombatWeapon *pWeapon = (C_BaseCombatWeapon *)(*pList)[i].Get();
		if (!pWeapon)
			continue;
		if (!pWeapon->vfunc176())
			continue;
		if (pWeapon->vfunc220() == slot && pWeapon->vfunc221() <= bestPos && pWeapon->vfunc221() >= pos)
		{
			bestPos = pWeapon->vfunc221();
			pBest = pWeapon;
		}
	}

	sub_10186e20(this, 0);
	return pBest;
}
// END FUNCTION

// FUNCTION: 0x100a8a20 size=0x178
#include "C_BasePlayer.h"
#include "CBaseEntityList.h"
#include "C_BaseCombatWeapon.h"
#include "utlvector.h"

// 2003 SDK basehandle.h / ehandle.h / entitylist_base.h text (stand-ins: the project's CBaseHandle::Get is hand-expanded)
class CBaseHandle_s;

class CEntityList_s : public CBaseEntityList
{
public:
	IHandleEntity *sub_1007aca0(const CBaseHandle_s &handle) const;	// LookupEntity
};

class CBaseHandle_s
{
public:
	bool IsValid() const;
	int GetEntryIndex() const;
	int GetSerialNumber() const;
	IHandleEntity *Get() const;

	unsigned long m_Index;
};

inline bool CBaseHandle_s::IsValid() const
{
	return m_Index != 0xffffffff;
}

inline int CBaseHandle_s::GetEntryIndex() const
{
	return m_Index & 0x1fff;
}

inline int CBaseHandle_s::GetSerialNumber() const
{
	return m_Index >> 13;
}

inline IHandleEntity *CEntityList_s::sub_1007aca0(const CBaseHandle_s &handle) const
{
	if (handle.m_Index == 0xffffffff)
		return 0;

	const CBaseEntityListEntry *pInfo = &m_EntPtrArray[handle.GetEntryIndex()];
	if (pInfo->m_SerialNumber == handle.GetSerialNumber())
		return (IHandleEntity *)pInfo->m_pEntity;
	else
		return 0;
}

inline IHandleEntity *CBaseHandle_s::Get() const
{
	return ((CEntityList_s *)g_pEntityList)->sub_1007aca0(*this);
}

typedef IHandleEntity *(CEntityList_s::*LookupFn_t)(const CBaseHandle_s &) const;
LookupFn_t g_force_emit = &CEntityList_s::sub_1007aca0;

template <class T>
class CHandle_s : public CBaseHandle_s
{
public:
	T *Get() const;
	operator T *();
	operator T *() const;
	bool operator==(T *val) const;
};

template <class T>
inline T *CHandle_s<T>::Get() const
{
	return (T *)CBaseHandle_s::Get();
}

template <class T>
inline CHandle_s<T>::operator T *()
{
	return Get();
}

template <class T>
inline CHandle_s<T>::operator T *() const
{
	return Get();
}

template <class T>
inline bool CHandle_s<T>::operator==(T *val) const
{
	return Get() == val;
}

// CUtlVector<CHandle<C_BaseCombatWeapon> > with its out-of-line ShiftElementsLeft copy (game 0x1007db30) named
class CWeaponList_s : public CUtlVector<CHandle_s<C_BaseCombatWeapon> >
{
public:
	void sub_1007db30(int elem, int num = 1);	// ShiftElementsLeft
	void Remove(int elem);
	void FindAndRemove(CHandle_s<C_BaseCombatWeapon> const &src);
};

inline void CWeaponList_s::Remove(int elem)
{
	Destruct(&Element(elem));
	sub_1007db30(elem);
	--m_Size;
}

inline void CWeaponList_s::FindAndRemove(CHandle_s<C_BaseCombatWeapon> const &src)
{
	int elem = Find(src);
	if (elem != -1)
		Remove(elem);
}

extern CWeaponList_s g_1049d978;
extern CWeaponList_s g_1049d8f8;

// TARGET: C_BasePlayer::vfunc166
C_BaseCombatWeapon *C_BasePlayer::vfunc166(int slot, int pos, bool bAll)
{
	CWeaponList_s &list = (!bAll && *(int *)((char *)this + 0x1624)) ? g_1049d978 : g_1049d8f8;
	int i = 0;
	while (i < list.Count())
	{
		C_BaseCombatWeapon *pWeapon = list[i];
		if (*(int *)((char *)pWeapon + 0x79c) == 0xff)
		{
			list.FindAndRemove(list[i]);
		}
		else
		{
			i++;
		}
	}

	for (int j = 0; j < list.Count(); j++)
	{
		C_BaseCombatWeapon *pWeapon = list[j];
		char *pOwner = (char *)pWeapon->sub_1007b160();
		if (pWeapon->vfunc220() == slot && pWeapon->vfunc221() == pos)
		{
			if (*(int *)(pOwner + 0x2444) != 0)
				return pWeapon;
		}
	}

	return 0;
}
// END FUNCTION

// FUNCTION: 0x100a8ba0 size=0x1b
int __stdcall sub_100a8ba0(int a)
{
	if (a == 4 || a == 5)
		return 0x18;
	return 7;
}
// END FUNCTION

// FUNCTION: 0x100a8bc0 size=0x87
#include "CBaseEntityList.h"
#include "C_BasePlayer.h"
struct CEntInfo8bc0 { void *m_pEntity; int m_Serial; int m_unk; };
struct CEntList8bc0 { int m_unk; CEntInfo8bc0 m_Ent[0x2000]; };
static inline void *HandleToEnt(unsigned long h)
{
	if (h != 0xffffffff)
	{
		CEntInfo8bc0 *e = &((CEntList8bc0 *)g_pEntityList)->m_Ent[h & 0x1fff];
		if (e->m_Serial == (int)(h >> 13))
			return e->m_pEntity;
	}
	return 0;
}
void C_BasePlayer::vfunc172(C_BaseCombatWeapon *pWeapon)
{
	if (HandleToEnt(*(unsigned long *)((char *)this + 0x1a08)) == pWeapon)
		vfunc168(0);
	if (HandleToEnt(*(unsigned long *)((char *)this + 0x1a0c)) == pWeapon)
		*(unsigned long *)((char *)this + 0x1a0c) = 0xffffffff;
}
// END FUNCTION

// FUNCTION: 0x100a8c50 size=0x132
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include "ehandle.h"
inline C_BaseCombatWeapon *GetActive(C_BasePlayer *p)
{
	return (C_BaseCombatWeapon *)((CBaseHandle *)((char *)p + 0x1a08))->Get();
}
inline C_BaseCombatWeapon *GetLast(C_BasePlayer *p)
{
	return (C_BaseCombatWeapon *)((CBaseHandle *)((char *)p + 0x1a0c))->Get();
}
void C_BasePlayer::vfunc190(C_BaseCombatWeapon *pWeapon)
{
	if (!GetActive(this))
		return;
	if (GetActive(this) == pWeapon)
		vfunc168(0);
	if (GetLast(this) == pWeapon)
		((CBaseHandle *)((char *)this + 0x1a0c))->m_Index = 0xffffffff;
	if (GetActive(this))
		return;
	if (*(int *)((char *)pWeapon + 0x79c) == 0xff)
		vfunc159(5, 0, 1);
	else
	{
		int n = pWeapon->vfunc220();
		vfunc168((int)vfunc164(n));
	}
}
// END FUNCTION

// FUNCTION: 0x100a8d90 size=0x10
struct V8d90 { int a, b; V8d90 *sub_100a8d90(); };
// TARGET: V8d90::sub_100a8d90
V8d90 *V8d90::sub_100a8d90() { V8d90 *p = this; p->a = 0; p->b = 0; return p; }
// END FUNCTION

// FUNCTION: 0x100a8da0 size=0xe
struct CUnknown100a8da0 { void sub_100a8da0(); };
void CUnknown100a8da0::sub_100a8da0()
{
    *(int *)this = -1;
    *(int *)((char *)this + 4) = -1;
}
// END FUNCTION

// FUNCTION: 0x100a8db0 size=0x10
struct CView { int a, b; char sub_100a8db0(); };
// TARGET: ?sub_100a8db0@CView@@QAEDXZ
char CView::sub_100a8db0() { if (a == -1) return 1; return b == -1; }
// END FUNCTION

// FUNCTION: 0x100a8dc0 size=0x11
struct CUnknown100a8dc0 { char sub_100a8dc0(); };
char CUnknown100a8dc0::sub_100a8dc0()
{
    if ((*(int *)this) > 0) {
        if ((*(int *)this) < 7) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a8de0 size=0x1a4
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include "engineclient.h"
extern "C" __declspec(dllimport) int __cdecl Q_snprintf(char *, unsigned int, const char *, ...);
struct IEdictIdxX
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual int vfunc9();
};
struct CUnknown100a8dc0
{
	char sub_100a8dc0();
	void sub_100a8de0(C_BasePlayer *pPlayer, bool bFlag);
	int m_nState;
	int m_nDiscipline;
};
extern int g_104a0d48;
char sub_10170bf0();
void sub_10170c20();
int sub_1009b210();
void sub_1004f810();
void sub_101746f0();
// TARGET: CUnknown100a8dc0::sub_100a8de0
void CUnknown100a8dc0::sub_100a8de0(C_BasePlayer *pPlayer, bool bFlag)
{
	if (sub_100a8dc0())
	{
		if (pPlayer->vfunc167())
		{
			if (!sub_10170bf0())
			{
				if ((int)pPlayer->vfunc167() != sub_1009b210())
				{
					C_BaseCombatWeapon *pWeapon = (C_BaseCombatWeapon *)pPlayer->vfunc167();
					char *pInfo = (char *)pWeapon->sub_1007b160();
					if (!*(int *)(pInfo + 0x4fee4))
					{
						pPlayer->vfunc168(0);
						pPlayer->vfunc160(false);
						return;
					}
					if (pPlayer->vfunc163())
					{
						C_BaseCombatWeapon *pCur = (C_BaseCombatWeapon *)pPlayer->vfunc167();
						engine->vfunc27((const char *)pCur->vfunc223(), 1);
						C_BaseCombatWeapon *pCur2 = (C_BaseCombatWeapon *)pPlayer->vfunc167();
						g_104a0d48 = ((IEdictIdxX *)((char *)pCur2 + 8))->vfunc9();
						*(int *)((char *)pPlayer + 0x1a0c) = *(int *)((char *)pPlayer + 0x1a08);
					}
				}
			}
			else
			{
				sub_10170c20();
				return;
			}
		}
		else if (sub_10170bf0())
			return;
		if (bFlag)
		{
			pPlayer->vfunc168(0);
			pPlayer->vfunc160(false);
		}
	}
	else if (m_nState == 0)
	{
		bool bChanged;
		char szCmd[0x30];
		int nValue = pPlayer->sub_100a94d0(m_nDiscipline, &bChanged);
		Q_snprintf(szCmd, 0x30, "vdiscipline_int %d", nValue);
		if (bChanged)
		{
			sub_1004f810();
			engine->vfunc27(szCmd, 1);
		}
		if (bFlag)
			pPlayer->vfunc160(false);
	}
	else if (m_nState == 7)
	{
		pPlayer->vfunc160(false);
		if (!m_nDiscipline)
			sub_101746f0();
	}
}
// END FUNCTION

// FUNCTION: 0x100a8f90 size=0x39
#include "C_BasePlayer.h"
struct CUnknown100a8dc0 {
    int m_state;
    char sub_100a8dc0();
    void sub_100a8f90(C_BasePlayer *p);
};
char sub_10170bf0();
void sub_10186d40();
char CUnknown100a8dc0::sub_100a8dc0()
{
    return m_state > 0 && m_state < 7;
}
// TARGET: CUnknown100a8dc0::sub_100a8f90
void CUnknown100a8dc0::sub_100a8f90(C_BasePlayer *p)
{
    if (sub_100a8dc0()) {
        if (!sub_10170bf0())
            sub_10186d40();
        return;
    }
    if (m_state == 0) {
        sub_10186d40();
    } else if (m_state == 7) {
        p->vfunc160(0);
    }
}
// END FUNCTION

// FUNCTION: 0x100a8fd0 size=0x2c
#include "C_BasePlayer.h"
struct CUnknown100a8dc0 {
	int m_n;
	char sub_100a8dc0();
	void sub_100a8fd0(C_BasePlayer *p);
};
void CUnknown100a8dc0::sub_100a8fd0(C_BasePlayer *p)
{
	if (sub_100a8dc0()) {
		*(int *)((char *)p + 0x1a0c) = *(int *)((char *)p + 0x1a08);
		p->vfunc168(0);
	}
}
// END FUNCTION

// FUNCTION: 0x100a9000 size=0x18e
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"

void __cdecl sub_10186e20(C_BasePlayer *, bool);

struct CWeaponSel100a9000
{
	int m_type;
	int m_val;
	void sub_100a5280(int v);
	void sub_100a5290(int v);
};

struct CPlayerView_100a9000
{
	char pad0[0x1614];
	CWeaponSel100a9000 m_Pair[2];
	int m_nPair;
	CWeaponSel100a9000 &GetCur() { return m_Pair[m_nPair]; }
};

// TARGET: C_BasePlayer::sub_100a9000
void *C_BasePlayer::sub_100a9000(int nSlot)
{
	CPlayerView_100a9000 *pv = (CPlayerView_100a9000 *)this;
	if (nSlot == 0)
	{
		pv->GetCur().sub_100a5280(nSlot);
		pv->GetCur().sub_100a5290(nSlot);
	}
	else if (nSlot == 7)
	{
		pv->GetCur().sub_100a5280(nSlot);
		pv->GetCur().sub_100a5290(0);
	}
	else
	{
		C_BaseCombatWeapon *pWeapon = (C_BaseCombatWeapon *)vfunc148();
		if (pWeapon && pWeapon->vfunc220() == nSlot - 1 && pWeapon->vfunc176())
		{
			pv->GetCur().sub_100a5280(nSlot);
			pv->GetCur().sub_100a5290(pWeapon->vfunc221());
			vfunc168((int)pWeapon);
			sub_10186e20(this, false);
		}
		else
		{
			pWeapon = vfunc164(nSlot - 1);
			if (!pWeapon)
			{
				pv->GetCur().sub_100a5280(nSlot);
				pv->GetCur().sub_100a5290(-1);
				vfunc168((int)pWeapon);
			}
			else
			{
				pv->GetCur().sub_100a5280(nSlot);
				pv->GetCur().sub_100a5290(pWeapon->vfunc221());
				vfunc168((int)pWeapon);
				sub_10186e20(this, false);
			}
		}
	}
	return &pv->GetCur();
}
// END FUNCTION

// FUNCTION: 0x100a9190 size=0x197
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
struct CUnknown100a5290 { int m_type; int m_val; int sub_100a5290(int); };
int CUnknown100a5290::sub_100a5290(int v) { m_val = v; return v; }
void __cdecl sub_10186e20(C_BasePlayer *, bool);
#define SLOT(pl) ((CUnknown100a5290 *)((char *)(pl) + *(int *)((char *)(pl) + 0x1624) * 8 + 0x1614))
// TARGET: C_BasePlayer::sub_100a9190
void *C_BasePlayer::sub_100a9190(int type, int a2)
{
	if (type == 0)
	{
		SLOT(this)->sub_100a5290(SLOT(this)->m_val + 1);
		int v = SLOT(this)->m_val;
		if (v >= sub_100a93e0())
			SLOT(this)->sub_100a5290(0);
	}
	else if (type == 7)
	{
		SLOT(this)->sub_100a5290(SLOT(this)->m_val + 1);
		if (SLOT(this)->m_val > 2)
			SLOT(this)->sub_100a5290(0);
	}
	else
	{
		if (!vfunc167())
		{
			C_BaseCombatWeapon *pActive = (C_BaseCombatWeapon *)vfunc148();
			if (pActive && pActive->vfunc220() == type - 1)
				vfunc168((int)pActive);
			else
				vfunc168((int)vfunc165(type - 1, 0));
		}
		if (vfunc167())
		{
			C_BaseCombatWeapon *pNext = vfunc165(--type, vfunc167()->vfunc221() + 1);
			if (!pNext)
			{
				SLOT(this)->sub_100a5290((int)pNext);
				vfunc168((int)vfunc165(type, (int)pNext));
			}
			else
			{
				SLOT(this)->sub_100a5290(SLOT(this)->m_val + 1);
				vfunc168((int)pNext);
			}
		}
	}
	sub_10186e20(this, false);
	return SLOT(this);
}
// END FUNCTION

// FUNCTION: 0x100a9330 size=0xad
#include "C_BasePlayer.h"
struct CUnknown100a5290 { int m_type; int m_val; void sub_100a5290(int); };
void __cdecl sub_10186e20(C_BasePlayer *, bool);
#define SLOT(pl) ((CUnknown100a5290 *)((char *)(pl) + *(int *)((char *)(pl) + 0x1624) * 8 + 0x1614))
// TARGET: C_BasePlayer::sub_100a9330
void *C_BasePlayer::sub_100a9330(int type, int a2)
{
	if (type == 0)
	{
		SLOT(this)->sub_100a5290(SLOT(this)->m_val - 1);
		if (SLOT(this)->m_val < 0)
		{
			CUnknown100a5290 *s = SLOT(this);
			s->sub_100a5290(sub_100a93e0() - 1);
		}
	}
	else if (type == 7)
	{
		int v = SLOT(this)->m_val;
		SLOT(this)->sub_100a5290(v - 1);
		if (SLOT(this)->m_val < 0)
			SLOT(this)->sub_100a5290(2);
	}
	sub_10186e20(this, false);
	return SLOT(this);
}
// END FUNCTION

// FUNCTION: 0x100a93e0 size=0xee
#include "C_BasePlayer.h"
#include "CVStatList_t.h"

static __inline CVStatList_t *FindStatList(C_BasePlayer *pThis, int type)
{
	CVStatListSet *pSet = (CVStatListSet *)((char *)pThis + 0x1164);
	for ( int i = 0; i < pSet->m_nLists; i++ )
	{
		if ( pSet->m_pLists[i]->m_field10 == type )
			return pSet->m_pLists[i];
	}
	static CVStatList_t s_default(-1);
	return &s_default;
}

// TARGET: C_BasePlayer::sub_100a93e0
int C_BasePlayer::sub_100a93e0()
{
	int count = 0;
	for ( int i = 0; i < 0x11; i++ )
	{
		if ( FindStatList(this, 2)->sub_1015dbd0(i) >= 0 &&
			FindStatList(this, 2)->sub_1015dbd0(i) < 15 )
			count++;
	}
	return count;
}
// END FUNCTION

// FUNCTION: 0x100a94d0 size=0x1c9
#include "C_BasePlayer.h"
#include "CVStatList_t.h"
extern int g_105f8e70[17];
// TARGET: C_BasePlayer::sub_100a94d0
int C_BasePlayer::sub_100a94d0(int n, bool *pOut)
{
	CVStatListSet *pSet = (CVStatListSet *)((char *)this + 0x1164);
	int count = 0;
	for (int i = 0; i < 17; i++)
	{
		int stat = g_105f8e70[i];
		if (pSet->Find(2)->sub_1015dbd0(stat) >= 0 && pSet->Find(2)->sub_1015dbd0(stat) < 15)
		{
			if (count == n)
			{
				if (pOut)
				{
					if (pSet->Find(2)->sub_1015dbd0(stat) > 0)
						*pOut = sub_100a9910(stat) != 0;
					else
						*pOut = false;
				}
				return stat;
			}
			count++;
		}
	}
	if (pOut)
		*pOut = false;
	return -1;
}
// END FUNCTION

// FUNCTION: 0x100a96a0 size=0x267
#include "C_BasePlayer.h"

int C_BasePlayer::sub_100a96a0(int iStat)
{
	int idx = 0;
	if (m_StatListManager.Find(2)->sub_1015dbd0(2) >= 0 && m_StatListManager.Find(2)->sub_1015dbd0(2) < 15) {
		idx = 1;
		if (iStat == 2)
			return 0;
	}
	for (int i = 0; i < 17; i++) {
		if (i == 2)
			continue;
		if (m_StatListManager.Find(2)->sub_1015dbd0(i) >= 0 && m_StatListManager.Find(2)->sub_1015dbd0(i) < 15) {
			if (i == iStat) {
				if (m_StatListManager.Find(2)->sub_1015dbd0(i) > 0)
					return idx;
				return -1;
			}
			idx++;
		}
	}
	return -1;
}
// END FUNCTION

// FUNCTION: 0x100a9910 size=0x5
char __stdcall sub_100a9910(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100a9920 size=0x86
#include "CBaseEntityList.h"
#include "C_BasePlayer.h"
#include "ehandle.h"
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
#define V100(n) V10(n##a) V10(n##b) V10(n##c) V10(n##d) V10(n##e) V10(n##f) V10(n##g) V10(n##h) V10(n##i) V10(n##j)
struct IName223 { V100(p) V100(q) V10(r) V10(s) virtual void a0(); virtual void a1(); virtual void a2(); virtual const char *GetName(); };
struct HandleVec { CBaseHandle *m_pMem; int m_alloc; int m_grow; int m_size; };
extern HandleVec g_1049d8f8;
extern HandleVec g_1049d978;
extern "C" int _strcmpi(const char *, const char *);
static inline IName223 *ResolveH(const CBaseHandle &r)
{
	if (r.m_Index != 0xffffffff) {
		CBaseEntityListEntry &e = g_pEntityList->m_EntPtrArray[r.m_Index & 0x1fff];
		if (e.m_SerialNumber == (int)(r.m_Index >> 13))
			return (IName223 *)e.m_pEntity;
	}
	return 0;
}
// TARGET: C_BasePlayer::vfunc194
C_BaseEntity *C_BasePlayer::vfunc194(const char *pName)
{
	HandleVec *pVec = &g_1049d8f8;
	if (*(int *)((char *)this + 0x1624))
		pVec = &g_1049d978;
	for (int i = 0; i < pVec->m_size; i++) {
		IName223 *pEnt = ResolveH(*(pVec->m_pMem + i));
		if (!_strcmpi(pEnt->GetName(), pName))
			return (C_BaseEntity *)pEnt;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100a99b0 size=0x1e
#include "CInput.h"
#include "C_BasePlayer.h"
namespace lifted {
struct C1008f720 { int sub_1008f720(); };
}
int C_BasePlayer::vfunc86()
{
    int t0 = input->vfunc29();
    if (t0 != 0) {
        return ((lifted::C1008f720 *)this)->sub_1008f720();
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a99d0 size=0x1b
#include "engineclient.h"
struct Obj_100a99d0
{
	int m_unk0, m_unk4, m_unk8, m_unkc, m_unk10, m_unk14, m_unk18, m_unk1c, m_unk20, m_unk24, m_unk28, m_unk2c, m_unk30, m_unk34, m_unk38, m_unk3c, m_unk40;
	int m_unk44;
	char sub_100a99d0();
};
// TARGET: Obj_100a99d0::sub_100a99d0
char Obj_100a99d0::sub_100a99d0()
{
	return m_unk44 == engine->vfunc34();
}
// END FUNCTION

// FUNCTION: 0x100a99f0 size=0x3
#include "C_BasePlayer.h"
void C_BasePlayer::vfunc189(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100a9a00 size=0x2f
#include "C_BasePlayer.h"
struct CUnknown100a2450 { int sub_100a2450(); };
struct Fields_100a9a00 { char p0[0x88]; int m_i88; char p1[0xb0 - 0x8c]; float m_fb0; char p2[0x1704 - 0xb4]; float m_f1704; };
void C_BasePlayer::vfunc179()
{
	vfunc181();
	Fields_100a9a00 *f = (Fields_100a9a00 *)this;
	if (f->m_i88 < 1 && !(((CUnknown100a2450 *)this)->sub_100a2450() & 1))
		f->m_f1704 = -f->m_fb0;
}
// END FUNCTION

// FUNCTION: 0x100a9a30 size=0x4d
#include "C_BasePlayer.h"
struct PlayerView { char p0[0x63c]; int m63c; char p1[0x1704 - 0x640]; int m1704; };
void C_BasePlayer::vfunc180()
{
	if (vfunc18()) {
		vfunc182();
		int f = sub_100a2450();
		PlayerView *v = (PlayerView *)this;
		if (f & 1)
			v->m1704 = 0;
		if (v->m63c == -1)
			v->m63c = 0;
		vfunc136(0);
	}
	sub_100aa040();
}
// END FUNCTION

// FUNCTION: 0x100a9a80 size=0x37
struct CUnknown100a9a80 { int sub_100a9a80(int); };
int CUnknown100a9a80::sub_100a9a80(int a0)
{
    *(int *)((char *)this + 0x18b8) = *(int *)((char *)this + 0x18c4);
    *(int *)((char *)this + 0x18c4) = a0;
    *(int *)((char *)this + 0x18bc) = ((*(int *)((char *)this + 0x18b8)) ^ a0) & a0;
    *(int *)((char *)this + 0x18c0) = (~a0) & ((*(int *)((char *)this + 0x18b8)) ^ a0);
    return (~a0) & ((*(int *)((char *)this + 0x18b8)) ^ a0);
}
// END FUNCTION

// FUNCTION: 0x100a9ac0 size=0x23
#include "C_BasePlayer.h"
namespace lifted {
struct C10095070 { int sub_10095070(); };
struct C100a99d0 { bool sub_100a99d0(); };
int sub_100aaab0();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual int f155(); };
}
int C_BasePlayer::vfunc62()
{
    bool t0 = ((lifted::C100a99d0 *)this)->sub_100a99d0();
    if (t0 != 0) {
        ((lifted::V *)this)->f155();
    }
    lifted::sub_100aaab0();
    return ((lifted::C10095070 *)this)->sub_10095070();
}
// END FUNCTION

// FUNCTION: 0x100a9af0 size=0x10
namespace lifted {
int sub_100ab1e0(int);
}
int __stdcall sub_100a9af0(int a0)
{
    return lifted::sub_100ab1e0(a0);
}
// END FUNCTION

// FUNCTION: 0x100a9b00 size=0x4d
#include "Vector.h"
#include "C_BasePlayer.h"
Vector C_BasePlayer::vfunc150(const Vector &v) {
 return *(Vector *)((char *)this + 0x148) + v;
}
// END FUNCTION

// FUNCTION: 0x100a9b50 size=0x80
#include "Vector.h"
#include "QAngle.h"
#include "C_BasePlayer.h"
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
// TARGET: C_BasePlayer::sub_100a9b50
Vector C_BasePlayer::sub_100a9b50(float flDelta)
{
	Vector forward;
	sub_101090a0(GetAbsAngles() + *(QAngle *)((char *)this + 0x1718), &forward, 0, 0);
	return forward;
}
// END FUNCTION

// FUNCTION: 0x100a9bd0 size=0x3
#include "C_BasePlayer.h"
void C_BasePlayer::vfunc151(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
}
// END FUNCTION

// FUNCTION: 0x100a9be0 size=0x3
void __stdcall sub_100a9be0(int a0, int a1, int a2)
{
}
// END FUNCTION

// FUNCTION: 0x100a9bf0 size=0x1a
extern "C" __declspec(dllimport) char *Q_strncpy(char *, const char *, int);
struct Player_100a9bf0
{
	char m_unk0[0x1895];
	char m_szName[0x20];
	void sub_100a9bf0(const char *s);
};
// TARGET: Player_100a9bf0::sub_100a9bf0
void Player_100a9bf0::sub_100a9bf0(const char *s)
{
	Q_strncpy(m_szName, s, 0x20);
}
// END FUNCTION

// FUNCTION: 0x100a9c10 size=0x2a
#include "C_BasePlayer.h"
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
void C_BasePlayer::vfunc185(int a0)
{
    if (a0 != 0) {
        *(int *)((char *)this + 0x1a10) = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return;
    }
    *(int *)((char *)this + 0x1a10) = -1;
}
// END FUNCTION

// FUNCTION: 0x100a9c40 size=0x44
#include "C_BasePlayer.h"
#include "C_BasePlayer.h"

bool C_BasePlayer::vfunc147(C_BaseCombatWeapon *pWeapon, int n)
{
	if (C_BaseCombatCharacter::vfunc147(pWeapon, n))
	{
		if (this == C_BasePlayer::GetLocalPlayer())
		{
			char *p = sub_100a9af0(n);
			if (p)
				*(unsigned int *)(p + 0x74) &= 0xffffffbf;
		}
		sub_100a9c90();
		return true;
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x100a9c90 size=0x8
struct CUnknown100a9c90 { void sub_100a9c90(); };
void CUnknown100a9c90::sub_100a9c90()
{
    *(char *)((char *)this + 0x1894) = 0;
}
// END FUNCTION

// FUNCTION: 0x100a9ca0 size=0xb
#include "C_BasePlayer.h"
struct Obj_100a99d0 { char sub_100a99d0(); };
// TARGET: C_BasePlayer::vfunc94
bool C_BasePlayer::vfunc94()
{
	return ((Obj_100a99d0 *)this)->sub_100a99d0() ? true : false;
}
// END FUNCTION

// FUNCTION: 0x100a9cb0 size=0x53
#include "CGlobalVarsBase.h"
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"



// TARGET: C_BasePlayer::vfunc181
void C_BasePlayer::vfunc181()
{
	if ( gpGlobals->curtime < *(float *)((char *)this + 0xfd8) )
		return;

	if ( !vfunc148() )
		return;

	if ( !((C_BaseCombatWeapon *)vfunc148())->vfunc168() )
		return;

	((C_BaseCombatWeapon *)vfunc148())->vfunc191();
}
// END FUNCTION

// FUNCTION: 0x100a9d10 size=0xce
#include "C_BasePlayer.h"
#include "C_BaseEntity.h"
#include "ehandle.h"
#include "CGlobalVarsBase.h"

struct PlayerV182 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
	virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
	virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129();
	virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
	virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147();
	virtual PlayerV182 *v148();
	virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158();
	virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167();
	virtual bool v168();
	virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178();
	virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188();
	virtual void v189(); virtual void v190(); virtual void v191();
	virtual void v192();
};

struct AnimV182 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual bool vfunc4();
	virtual void v5(); virtual void v6(); virtual void v7();
	virtual void vfunc8(C_BasePlayer *p);
};

// TARGET: C_BasePlayer::vfunc182
void C_BasePlayer::vfunc182()
{
	if (m_h19c4.Get() != 0)
	{
		AnimV182 *pAnim = (AnimV182 *)(void *)((C_BaseEntity *)m_h19c4.Get())->vfunc63();
		if (pAnim->vfunc4())
			pAnim->vfunc8(this);
		return;
	}
	if (gpGlobals->curtime < *(float *)((char *)this + 0xfd8))
		return;
	PlayerV182 *pThis = (PlayerV182 *)this;
	if (pThis->v148() && pThis->v148()->v168())
		pThis->v148()->v192();
}
// END FUNCTION

// FUNCTION: 0x100a9de0 size=0x7
struct CUnknown100a9de0 { float sub_100a9de0(); };
float CUnknown100a9de0::sub_100a9de0()
{
    return *(float *)((char *)this + 0x19f0);
}
// END FUNCTION

// FUNCTION: 0x100a9df0 size=0x1
#include "C_BasePlayer.h"
void C_BasePlayer::vfunc184()
{
}
// END FUNCTION

// FUNCTION: 0x100a9e00 size=0x26
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
void C_BasePlayer::vfunc183()
{
	if (vfunc148())
		((C_BaseCombatWeapon *)vfunc148())->vfunc197();
}
// END FUNCTION

// FUNCTION: 0x100a9e30 size=0x103
#include "C_BasePlayer.h"
#include "C_BaseEntity.h"
#include "CHandle.h"
#include "ehandle.h"
#include "utlvector.h"
struct CPlayerView_100a9e30
{
	char m_pad[0x1a14];
	CUtlVector<CHandle<C_BaseEntity> > m_Assoc;
};
void C_BasePlayer::sub_100a9e30(C_BaseEntity *pEntity)
{
	CHandle<C_BaseEntity> e;
	if (pEntity)
		e.m_Index = *((IHandleEntity *)pEntity)->vfunc1();
	else
		e.m_Index = 0xffffffff;
	CPlayerView_100a9e30 *p = (CPlayerView_100a9e30 *)this;
	if (p->m_Assoc.Find(e) == -1)
		p->m_Assoc.AddToTail(e);
}
// END FUNCTION

// FUNCTION: 0x100a9f40 size=0xf1
#include "C_BasePlayer.h"
#include "utlvector.h"
#include "ehandle.h"

void C_BasePlayer::sub_100a9f40(C_BaseEntity *pEntity)
{
    CBaseHandle hEntity;
    if (pEntity)
        hEntity.m_Index = *pEntity->vfunc1();
    else
        hEntity.m_Index = 0xffffffff;

    CUtlVector<CBaseHandle> &vec = *(CUtlVector<CBaseHandle> *)((char *)this + 0x1a14);

    int iIndex = -1;
    for (int i = 0; i < vec.m_Size; i++)
    {
        IHandleEntity *pTarget = hEntity.Get();
        if (vec[i].Get() == pTarget)
        {
            iIndex = i;
            break;
        }
    }
    if (iIndex != -1)
        vec.Remove(iIndex);
}
// END FUNCTION

// FUNCTION: 0x100aa040 size=0x1f8
#include "CBaseEntityList.h"
#include <string.h>
#include "CBaseEntityList.h"
#include "utlmemory.h"


struct EntView_100aa040 {
    bool sub_1007dba0();
    void sub_1011d5b0();
    bool sub_1011ac80();
    void sub_1011b9a0();
};

struct CBaseHandle_100aa040;

struct EntListHelper_100aa040 : public CBaseEntityList
{
    inline void *sub_1007aca0(const CBaseHandle_100aa040 &h) const;
};

struct CBaseHandle_100aa040
{
    unsigned long m_Index;

    inline CBaseHandle_100aa040() { m_Index = 0xffffffff; }
    inline CBaseHandle_100aa040(const CBaseHandle_100aa040 &other) { m_Index = other.m_Index; }

    inline bool IsValid() const { return m_Index != 0xffffffff; }
    inline int GetEntryIndex() const { return m_Index & 0x1fff; }
    inline int GetSerialNumber() const { return m_Index >> 13; }

    inline void *Get() const
    {
        return ((EntListHelper_100aa040 *)g_pEntityList)->sub_1007aca0(*this);
    }
};

inline void *EntListHelper_100aa040::sub_1007aca0(const CBaseHandle_100aa040 &h) const
{
    if (h.m_Index == 0xffffffff)
        return 0;
    const CBaseEntityListEntry *pInfo = &m_EntPtrArray[h.GetEntryIndex()];
    if (pInfo->m_SerialNumber == h.GetSerialNumber())
        return pInfo->m_pEntity;
    else
        return 0;
}

typedef void *(EntListHelper_100aa040::*LookupFn_t)(const CBaseHandle_100aa040 &) const;
LookupFn_t g_force_emit = &EntListHelper_100aa040::sub_1007aca0;

template <class T>
struct CHandle_100aa040 : public CBaseHandle_100aa040
{
    inline CHandle_100aa040() {}
    inline CHandle_100aa040(const CBaseHandle_100aa040 &h) : CBaseHandle_100aa040(h) {}

    inline T *Get() const
    {
        return (T *)CBaseHandle_100aa040::Get();
    }

    inline operator T *() const
    {
        return Get();
    }

    inline bool operator==(T *val) const
    {
        return Get() == val;
    }
};

template <class T>
inline void Destruct_100aa040(T *pMemory)
{
    pMemory->~T();
}

struct IntVec
{
    CUtlMemory< CHandle_100aa040<EntView_100aa040> > m_Memory;
    int m_Size;
    CHandle_100aa040<EntView_100aa040> *m_pElements;

    inline int Count() const { return m_Size; }
    static inline int InvalidIndex() { return -1; }
    inline CHandle_100aa040<EntView_100aa040> &operator[](int i) { return Element(i); }
    inline const CHandle_100aa040<EntView_100aa040> &Element(int i) const { return m_Memory[i]; }
    inline CHandle_100aa040<EntView_100aa040> &Element(int i) { return m_Memory[i]; }

    inline void sub_100aad10(int elem, int num = 1)
    {
        int numToMove = m_Size - elem - num;
        if ((numToMove > 0) && (num > 0))
            memmove(&Element(elem), &Element(elem + num), numToMove * sizeof(CHandle_100aa040<EntView_100aa040>));
    }

    inline int Find(const CHandle_100aa040<EntView_100aa040> &src) const
    {
        for (int i = 0; i < Count(); ++i)
        {
            if (Element(i) == src)
                return i;
        }
        return -1;
    }

    inline void Remove(int elem)
    {
        Destruct_100aa040(&Element(elem));
        sub_100aad10(elem);
        --m_Size;
    }

    inline void FindAndRemove(const CHandle_100aa040<EntView_100aa040> &src)
    {
        int elem = Find(src);
        if (elem != -1)
            Remove(elem);
    }
};

typedef void (IntVec::*ShiftFn_t)(int, int);
ShiftFn_t g_force_shift = &IntVec::sub_100aad10;

struct S100aa040 {
    char pad[0x1a14];
    IntVec m_vec;
    void sub_100aa040();
};

// TARGET: S100aa040::sub_100aa040
void S100aa040::sub_100aa040()
{
    int i;
    for (i = m_vec.Count() - 1; i >= 0; i--)
    {
        CHandle_100aa040<EntView_100aa040> h = m_vec[i];
        EntView_100aa040 *p = h.Get();
        if (p && p->sub_1007dba0())
        {
            p->sub_1011d5b0();
        }
        else
        {
            m_vec.FindAndRemove(h);
        }
    }

    for (i = m_vec.Count() - 1; i >= 0; i--)
    {
        CHandle_100aa040<EntView_100aa040> h = m_vec[i];
        EntView_100aa040 *p = h.Get();
        if (p && p->sub_1007dba0())
        {
            if (p->sub_1011ac80())
                p->sub_1011b9a0();
        }
        else
        {
            m_vec.FindAndRemove(h);
        }
    }
}
// END FUNCTION

// FUNCTION: 0x100aa240 size=0x7
#include "C_BasePlayer.h"
char * C_BasePlayer::vfunc195()
{
    return (char *)this + 0x1888;
}
// END FUNCTION

// FUNCTION: 0x100aa250 size=0x21
#include "C_BasePlayer.h"
#include "QAngle.h"
// slot 196: the local view angles (SDK SetLocalViewAngles; here the QAngle comes by value), the QAngle at +0x1888
// that slot 195 returns
void C_BasePlayer::vfunc196(QAngle angles)
{
    *(QAngle *)((char *)this + 0x1888) = angles;
}
// END FUNCTION

// FUNCTION: 0x100aa280 size=0x93
#include "engineclient.h"
#include "C_BasePlayer.h"

extern unsigned int g_104cfe50;



struct Mode_100aa280
{
	int a;
	int b;
	void sub_100a8f90(C_BasePlayer *pPlayer);
};

struct PlayerFields_100aa280
{
	char pad0[0x15f0];
	float m_flNextTime;
	char pad1[0x1614 - 0x15f4];
	Mode_100aa280 m_Modes[2];
	int m_iMode;
};

// TARGET: C_BasePlayer::vfunc191
void C_BasePlayer::vfunc191()
{
	g_104cfe50 &= 0xfefff7ff;

	PlayerFields_100aa280 *self = (PlayerFields_100aa280 *)this;
	if (!&self->m_Modes[self->m_iMode])
	{
		vfunc160(0);
		return;
	}

	if (self->m_flNextTime < engine->Time(0))
	{
		self->m_flNextTime = engine->Time(0) + 0.01;
		self->m_Modes[self->m_iMode].sub_100a8f90(this);
	}
}
// END FUNCTION

// FUNCTION: 0x100aa320 size=0x2b
extern int g_104a0d4c;
struct PV {
	char pad[0x16f4]; int m_flags;
	bool sub_100aa320(int mask, bool b);
};
bool PV::sub_100aa320(int mask, bool b)
{
	if (b)
		return (g_104a0d4c & mask) ? true : false;
	return (m_flags & mask) ? true : false;
}
// END FUNCTION

// FUNCTION: 0x100aa350 size=0x55
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"

// TARGET: C_BasePlayer::vfunc192
C_BaseCombatWeapon *C_BasePlayer::vfunc192()
{
	for ( int i = 0; i < 6; i++ )
	{
		for ( int j = 0; j < 7; j++ )
		{
			C_BaseCombatWeapon *pWeapon = vfunc166(i, j, 0);
			if ( pWeapon && pWeapon->vfunc176() )
				return pWeapon;
		}
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100aa3b0 size=0x55
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"

// TARGET: C_BasePlayer::vfunc193
C_BaseCombatWeapon *C_BasePlayer::vfunc193()
{
	for ( int i = 5; i >= 0; i-- )
	{
		for ( int j = 6; j >= 0; j-- )
		{
			C_BaseCombatWeapon *pWeapon = vfunc166(i, j, 0);
			if ( pWeapon && pWeapon->vfunc176() )
				return pWeapon;
		}
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100aa410 size=0x32
namespace lifted {
int sub_1004c500();
int sub_1004c520();
int sub_100652c0();
int sub_100652e0();
}
struct CUnknown100aa410 { void sub_100aa410(int); };
void CUnknown100aa410::sub_100aa410(int a0)
{
    if ((*(int *)((char *)this + 0x1628)) != a0) {
        *(int *)((char *)this + 0x1628) = a0;
        if (a0 != 0) {
            lifted::sub_100652e0();
            lifted::sub_1004c500(); return;
        }
        lifted::sub_1004c520();
        lifted::sub_100652c0();
    }
}
// END FUNCTION

// FUNCTION: 0x100aa450 size=0x7
struct CUnknown100aa450 { int sub_100aa450(); };
int CUnknown100aa450::sub_100aa450()
{
    return *(int *)((char *)this + 0x1628);
}
// END FUNCTION

// FUNCTION: 0x100aa460 size=0x14
namespace lifted {
int __stdcall sub_100aa410(int);
}
struct CUnknown100aa460 { int sub_100aa460(); };
int CUnknown100aa460::sub_100aa460()
{
    return lifted::sub_100aa410(1 - (*(int *)((char *)this + 0x1628)));
}
// END FUNCTION

// FUNCTION: 0x100aa480 size=0xd
struct CUnknown100aa480 { int sub_100aa480(int); };
int CUnknown100aa480::sub_100aa480(int a0)
{
    *(int *)((char *)this + 0x1624) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100aa490 size=0x1
void sub_100aa490()
{
}
// END FUNCTION

// FUNCTION: 0x100aa4a0 size=0x3b
struct Pair { int a; int b; };
struct CUnk100aa4a0
{
	char pad[0x1614];
	Pair arr[1];
	char pad2[0x1624 - 0x1614 - 8];
	int idx;
	void sub_100aa4a0(Pair *p);
};
struct CUnknown100a5280 { void sub_100a5280(int); };
void CUnk100aa4a0::sub_100aa4a0(Pair *p)
{
	arr[idx] = *p;
	((CUnknown100a5280 *)((char *)this - idx * 8 + 0x161c))->sub_100a5280(p->a);
}
// END FUNCTION

// FUNCTION: 0x100aa4e0 size=0xe5
#include "QuestJournal.h"

void sub_10114660(int, int);
int sub_10114690();
int sub_101146c0();
extern QuestJournal g_105f99e0;

// TARGET: sub_100aa4e0
void __fastcall sub_100aa4e0(void *self, void *edx, int a1, int a2)
{
	sub_10114660(a2, a1);
	char type = (char)sub_10114690();
	if (type == 0x4d) {
		for (int count = (a1 - 1) / 16; count > 0; count--) {
			int r1 = sub_101146c0();
			int r2 = sub_101146c0();
			int r3 = sub_101146c0();
			int b = sub_10114690();
			int r5 = sub_101146c0();
			char *q = g_105f99e0.sub_10162f00(r1);
			*(unsigned char *)(q + 0x64) = (b != 0);
			*(int *)(q + 0x10) = r3;
			*(int *)(q + 0x0c) = r2;
			if (r5)
				*(int *)((char *)self + 0x16d4) = *(int *)(q + 8) + 1;
			else
				*(int *)((char *)self + 0x16d4) = 0xffff;
		}
	} else if (type == 0x4e) {
		*(int *)((char *)self + 0x15e4) = sub_10114690();
		g_105f99e0.sub_10162840();
		*(int *)((char *)self + 0x16d4) = *(int *)((char *)self + 0x15e4) + 1;
	}
}
// END FUNCTION

// FUNCTION: 0x100aa5d0 size=0x1f
#include "C_BasePlayer.h"

struct EngineView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
	virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
	virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
	virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
	virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
	virtual void v76();
	virtual void v77(float f);
};

extern void *g_104a57d4;

float __fastcall sub_100aa5f0(void *self);

void C_BasePlayer::vfunc186()
{
	((EngineView *)g_104a57d4)->v77(sub_100aa5f0(this));
}
// END FUNCTION
