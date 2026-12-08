// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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

// FUNCTION: 0x100a54a0 size=0x1e
#include "C_BasePlayer.h"

// VC6 writes C_BasePlayer's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BasePlayer *pcd_emit_100a54a0(const C_BasePlayer &other) { return new C_BasePlayer(other); }

// TARGET: ??_GC_BasePlayer@@UAEPAXI@Z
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
	if (pHud->vfunc9()) {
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

// FUNCTION: 0x100a9b00 size=0x4d
#include "Vector.h"
#include "C_BasePlayer.h"
Vector C_BasePlayer::vfunc150(const Vector &v) {
 return *(Vector *)((char *)this + 0x148) + v;
}
// END FUNCTION

// FUNCTION: 0x100a9bd0 size=0x3
#include "C_BasePlayer.h"
void C_BasePlayer::vfunc151(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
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
