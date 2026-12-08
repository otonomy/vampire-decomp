// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100e6d60 size=0xa4
#include "CGameMovement.h"
#include "CUnknown10739d08.h"

extern CUnknown10739d08 g_105e8120;

inline void SetVec(Vector &v, float x, float y, float z)
{
	v.x = x;
	v.y = y;
	v.z = z;
}

CGameMovement::CGameMovement()
{
	m_field0c = 0;
	m_field10 = 0;
	m_pPlayer = 0;
	SetVec(m_vecHullMin, -16.0f, -16.0f, 0.0f);
	SetVec(m_vecHullMax, 16.0f, 16.0f, 72.0f);
	SetVec(m_vecDuckHullMin, -16.0f, -16.0f, 0.0f);
	SetVec(m_vecDuckHullMax, 16.0f, 16.0f, 36.0f);
	SetVec(m_vecView, 0.0f, 0.0f, 64.0f);
	SetVec(m_vecDuckView, 0.0f, 0.0f, 30.0f);
	SetVec(m_vecObsHullMin, -10.0f, -10.0f, -10.0f);
	SetVec(m_vecObsHullMax, 10.0f, 10.0f, 10.0f);
	m_field98 = 0;
	m_fieldA0 = 1.0f;
	m_fieldA8 = g_105e8120.sub_1014cfb0();
}
// END FUNCTION

// FUNCTION: 0x100e6e10 size=0x3
#include "CGameMovement.h"
void CGameMovement::vfunc13(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100e6e20 size=0x1e
#include "CGameMovement.h"
namespace lifted {
int sub_100e6e40();
int sub_101d1296(int);
}
CGameMovement * CGameMovement::vfunc0(unsigned int a0)
{
    int t0 = lifted::sub_100e6e40();
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x100e6e70 size=0x2f
#include "CGameMovement.h"

// TARGET: CGameMovement::vfunc14
int CGameMovement::vfunc14(int type)
{
	switch (type) {
	case 0:
		return 0x14;
	case 1:
		return 0x1a;
	case 2:
		return 0xd;
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100e6eb0 size=0x11
#include "CGameMovement.h"
float * CGameMovement::vfunc2(char a0, char a1)
{
    if (a0 != 0) {
        return (float *)((char *)this + 0x2c);
    }
    return (float *)((char *)this + 0x14);
}
// END FUNCTION

// FUNCTION: 0x100e6ed0 size=0x11
#include "CGameMovement.h"
float * CGameMovement::vfunc3(char a0, int a1)
{
    if (a0 != 0) {
        return (float *)((char *)this + 0x38);
    }
    return (float *)((char *)this + 0x20);
}
// END FUNCTION

// FUNCTION: 0x100e6f50 size=0x11
#include "CGameMovement.h"
float * CGameMovement::vfunc4(char a0, int a1)
{
    if (a0 != 0) {
        return (float *)((char *)this + 0x68);
    }
    return (float *)((char *)this + 0x5c);
}
// END FUNCTION

// FUNCTION: 0x100e6f70 size=0x4f
#include "CGameMovement.h"

struct CGlobalVars_ { char pad[0x14]; int maxClients; };
extern int g_102b8494;

struct Vel { float x; float y; };

char CGameMovement::vfunc15(void *pSurface, float volume)
{
	if ( ((CGlobalVars_ *)(void *)g_102b8494)->maxClients > 1 && m_field10 == 0 )
	{
		Vel *vel = (Vel *)((char *)m_pPlayer + 0x40);
		float len = (*g_102be4dc)(vel->x * vel->x + vel->y * vel->y);
		if ( len <= 195.0f )
			return false;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x100e6fc0 size=0xee
#include "CGlobalVarsBase.h"
#include "engineclient.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "ConVar.h"


class ISoundEmitter
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5();
	virtual int vfunc6(short index);	// slot 6
};

class ISoundSystem
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void vfunc5(void *origin, int channel, int name, float volume, int level, int flags, int pitch);	// slot 5
	virtual void v6(); virtual void v7(); virtual void v8();
	virtual ISoundEmitter *GetEmitter();	// slot 9
};


extern ConVar *g_104dfaa4;
extern ISoundSystem *g_104df784;

// TARGET: CGameMovement::vfunc16
void CGameMovement::vfunc16(void *pSurface, float volume, char bForce)
{
	if ( gpGlobals->maxClients > 1 )
	{
		if ( g_104dfaa4->vfunc1() )
			return;
		if ( g_104dfaa4->m_fValue == 0.0f )
			return;
	}
	if ( !pSurface )
		return;
	ISoundEmitter *pEmitter = g_104df784->GetEmitter();
	if ( !bForce )
	{
		if ( !vfunc15(pSurface, volume) )
			return;
	}
	int bAlt = *(int *)((char *)m_pMove + 0x1700);
	unsigned short snd;
	if ( bAlt )
		snd = *(unsigned short *)((char *)pSurface + 0x2c);
	else
		snd = *(unsigned short *)((char *)pSurface + 0x2e);
	*(int *)((char *)m_pMove + 0x1700) = (bAlt == 0);
	if ( snd == 0 )
		return;
	if ( *(char *)m_pPlayer == 0 )
		return;
	int name = pEmitter->vfunc6(snd);
	ISoundSystem *pSys = g_104df784;
	pSys->vfunc5((char *)m_pPlayer + 0x70, 4, name, volume, 0x4b, 0, enginerandom->RandomInt(0, 10) + 0x5f);
}
// END FUNCTION

// FUNCTION: 0x100e7860 size=0x7
#include "CGameMovement.h"
namespace lifted {
extern float g_101e34ec;
}
float CGameMovement::vfunc23()
{
    return lifted::g_101e34ec;
}
// END FUNCTION

// FUNCTION: 0x100e7d30 size=0xe6
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"

struct MoveDataView {
    char m_pad16fc[0x16fc];
    float m_fl16fc;
    char m_pad1700[0x1994 - 0x1700];
    float m_fl1994;
    float m_fl1998;
};



// TARGET: CGameMovement::vfunc24
void CGameMovement::vfunc24()
{
    float fDecay = gpGlobals->frametime * 1000.0f;
    if (((MoveDataView *)m_pMove)->m_fl1994 > 0.0f)
    {
        ((MoveDataView *)m_pMove)->m_fl1994 -= fDecay;
        if (((MoveDataView *)m_pMove)->m_fl1994 < 0.0f)
            ((MoveDataView *)m_pMove)->m_fl1994 = 0.0f;
    }
    if (((MoveDataView *)m_pMove)->m_fl16fc > 0.0f)
    {
        ((MoveDataView *)m_pMove)->m_fl16fc -= fDecay;
        if (((MoveDataView *)m_pMove)->m_fl16fc < 0.0f)
            ((MoveDataView *)m_pMove)->m_fl16fc = 0.0f;
    }
    if (((MoveDataView *)m_pMove)->m_fl1998 > 0.0f)
    {
        ((MoveDataView *)m_pMove)->m_fl1998 -= fDecay;
        if (((MoveDataView *)m_pMove)->m_fl1998 < 0.0f)
            ((MoveDataView *)m_pMove)->m_fl1998 = 0.0f;
    }
}
// END FUNCTION

// FUNCTION: 0x100e7e20 size=0x70
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"


struct G104dfa5cV
{
	virtual void vfunc0();
	virtual bool vfunc1();
	char pad0[0x24];
	float m_field28;	// 0x28
};
extern G104dfa5cV *g_104dfa5c;

void CGameMovement::vfunc1(void *pMove, void *pPlayer)
{
	float savedTime = gpGlobals->frametime;
	sub_100ec390();
	m_bDc = 0;
	m_pMove = pMove;
	m_pPlayer = pPlayer;
	*(float *)((char *)m_pPlayer + 0x38) = g_104dfa5c->vfunc1() ? 0.0f : g_104dfa5c->m_field28;
	vfunc5();
	sub_100e7e90();
	gpGlobals->frametime = savedTime;
}
// END FUNCTION

// FUNCTION: 0x100e7ec0 size=0x2ac
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"


struct CMovePlayer_100e7ec0
{
	char pad_0[0x1078];
	float m_fl1078;             // 0x1078
	char pad_107c[0x69c];
	Vector m_vecPunchAngle;     // 0x1718
	Vector m_vecPunchAngleVel;  // 0x1724
};


#define MV ((CMovePlayer_100e7ec0 *)m_pMove)
#define CLAMP(v, lo, hi) ((v) > (hi) ? (hi) : ((v) < (lo) ? (lo) : (v)))

void CGameMovement::vfunc7()
{
	if (MV->m_vecPunchAngle.LengthSqr() > 0.001 ||
		MV->m_vecPunchAngleVel.LengthSqr() > 0.001)
	{
		*(QAngle *)&MV->m_vecPunchAngle += *(QAngle *)&MV->m_vecPunchAngleVel * gpGlobals->frametime * MV->m_fl1078;

		float flDecay = 1.0f - MV->m_fl1078 * gpGlobals->frametime * 9.0f;
		if (flDecay < 0.0f)
			flDecay = 0.0f;
		MV->m_vecPunchAngleVel *= flDecay;

		float flAngleDecay = MV->m_fl1078 * gpGlobals->frametime * 65.0f;
		if (flAngleDecay > 2.0f)
			flAngleDecay = 2.0f;
		if (flAngleDecay < 0.0f)
			flAngleDecay = 0.0f;

		MV->m_vecPunchAngleVel -= MV->m_vecPunchAngle * flAngleDecay;

		MV->m_vecPunchAngle = Vector(
			CLAMP(MV->m_vecPunchAngle.x, -89.0f, 89.0f),
			CLAMP(MV->m_vecPunchAngle.y, -179.0f, 179.0f),
			CLAMP(MV->m_vecPunchAngle.z, -89.0f, 89.0f));
	}
}
// END FUNCTION

// FUNCTION: 0x100e9510 size=0x12b
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "ConVar.h"

void sub_101090a0(const QAngle &, Vector *, Vector *, Vector *);
extern ConVar *g_104dfd74;

#define PLAYER ((CMovePlayerView *)m_pPlayer)

void CGameMovement::vfunc8()
{
	Vector wishvel;
	float fmove, smove;
	Vector wishdir;
	float wishspeed;
	Vector forward, right, up;

	sub_101090a0(*(QAngle *)((char *)m_pPlayer + 0x58), &forward, &right, &up);
	fmove = PLAYER->m_flForwardMove;
	smove = PLAYER->m_flSideMove;
	forward.z = 0.0f;
	right.z = 0.0f;
	VectorNormalize(forward);
	VectorNormalize(right);
	for (int i = 0; i < 2; i++)
		wishvel[i] = right[i] * smove + forward[i] * fmove;
	wishdir.x = wishvel.x;
	wishdir.y = wishvel.y;
	wishdir.z = 0.0f;
	wishspeed = VectorNormalize(wishdir);
	if (wishspeed > PLAYER->m_flMaxSpeed)
		wishspeed = PLAYER->m_flMaxSpeed;
	float accel = g_104dfd74->vfunc1() ? 0.0f : g_104dfd74->m_fValue;
	sub_100e9430(wishdir, wishspeed, accel);
	VectorAdd(PLAYER->m_vecVelocity, *(Vector *)((char *)m_pMove + 0x154), PLAYER->m_vecVelocity);
	slot19(0, 0);
}
// END FUNCTION

// FUNCTION: 0x100e9640 size=0x29
#include "CGameMovement.h"
struct V100e9640 { char pad[0x1884]; int m_a; char pad2[0x199c - 0x1888]; float m_f; };
char CGameMovement::vfunc9()
{
	V100e9640 *p = (V100e9640 *)m_pMove;
	if (p->m_a)
		return 0;
	if (p->m_f != 0.0f)
		return 0;
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100e9670 size=0x98
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#define PLAYER ((CMovePlayerView *)m_pPlayer)
// TARGET: CGameMovement::vfunc10
void CGameMovement::vfunc10(Vector &wishdir, float wishspeed, float accel)
{
    if (!vfunc9())
        return;
    Vector &vel = PLAYER->m_vecVelocity;
    float t1 = wishdir.x; float addspeed = wishspeed - (vel.z * wishdir.z + vel.y * wishdir.y + t1 * vel.x);
    if (addspeed <= 0)
        return;
    float t0 = gpGlobals->frametime * m_fieldA0 * wishspeed; float accelspeed = t0 * accel;
    if (accelspeed > addspeed)
        accelspeed = addspeed;
    for (int i = 0; i < 3; ++i)
        PLAYER->m_vecVelocity[i] += wishdir[i] * accelspeed;
}
// END FUNCTION

// FUNCTION: 0x100e9710 size=0x724
#include "CBaseEntityList.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CVProfile.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CUnknown100290c0.h"
#include "CGlobalVarsBase.h"
#include "ConVar.h"

extern CVProfile *g_101e3138;
typedef void (CVProfile::*EnterScopeFn)(const char *, int, const char *, bool);
typedef void (CVProfile::*ExitScopeFn)();
extern EnterScopeFn g_101e3134;
extern ExitScopeFn g_101e3130;
void sub_100e7380(int, int, int, int, int);
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
extern bool g_102bb1a8;	// g_bMovementOptimizations
extern ConVar g_104dfc98;	// sv_accelerate

class CUnknown100e9e40
{
public:
	unsigned int m_Index;
	CUnknown100e9e40() { m_Index = 0xffffffff; }
	void *sub_100e9e40(int pEnt);
};

struct CWalkMoveSub { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual unsigned int g7(); };

struct CWalkMoveView
{
	char m_pad0000[0xc];
	CWalkMoveSub m_sub;	// 0xc
	char m_pad0010[0x90 - 0x10];
	int m_nWaterLevel;	// 0x90
	char m_pad0094[0x154 - 0x94];
	Vector m_vecBaseVelocity;	// 0x154
	char m_pad0160[0x1740 - 0x160];
	float m_flStepSize;	// 0x1740
	bool m_bAllowAutoMovement;	// 0x1744
	char m_pad1745[0x199c - 0x1745];
	float m_flWaterJumpTime;	// 0x199c
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)
#define MOVE ((CWalkMoveView *)m_pMove)

inline void TracePlayerBBox(CGameMovement *gm, const Vector &start, const Vector &end, unsigned int fMask, int collisionGroup, CGameTrace &pm)
{
	(g_101e3138->*g_101e3134)("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
	Ray_t ray;
	ray.sub_100e91e0(start, end, gm->sub_100e6ef0(), (float *)gm->sub_100e6f20(), (char)((((CWalkMoveView *)gm->m_pMove)->m_sub.g7() >> 6) & 1), 0);
	sub_100e7380((int)&ray, fMask, ((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&((CMovePlayerView *)gm->m_pPlayer)->m_hRef), collisionGroup, (int)&pm);
	(g_101e3138->*g_101e3130)();
}

void CGameMovement::vfunc11()
{
	int i;
	Vector wishvel;
	float spd;
	float fmove, smove;
	Vector wishdir;
	float wishspeed;
	Vector dest;
	Vector original, originalvel;
	Vector down, downvel;
	float downdist, updist;
	CGameTrace pm;
	Vector forward, right, up;

	sub_101090a0(*(QAngle *)&PLAYER->m_vec58, &forward, &right, &up);

	CUnknown100e9e40 oldground;
	oldground.sub_100e9e40((int)((CMoveDataView *)m_pMove)->g104());

	fmove = PLAYER->m_flForwardMove;
	smove = PLAYER->m_flSideMove;

	if (g_102bb1a8)
	{
		if (forward[2] != 0)
		{
			forward[2] = 0;
			VectorNormalize(forward);
		}
		if (right[2] != 0)
		{
			right[2] = 0;
			VectorNormalize(right);
		}
	}
	else
	{
		forward[2] = 0;
		right[2] = 0;
		VectorNormalize(forward);
		VectorNormalize(right);
	}

	for (i = 0; i < 2; i++)
		wishvel[i] = forward[i] * fmove + right[i] * smove;

	wishvel[2] = 0;

	VectorCopy(wishvel, wishdir);
	wishspeed = VectorNormalize(wishdir);

	if (wishspeed > PLAYER->m_flMaxSpeed)
	{
		VectorScale(wishvel, PLAYER->m_flMaxSpeed / wishspeed, wishvel);
		wishspeed = PLAYER->m_flMaxSpeed;
	}

	PLAYER->m_vecVelocity.z = 0;
	if (PLAYER->m_bD0)
	{
		PLAYER->m_vecVelocity = wishvel;
	}
	else
	{
		vfunc10(wishdir, wishspeed, g_104dfc98.GetFloat());
	}
	PLAYER->m_vecVelocity.z = 0;

	VectorAdd(PLAYER->m_vecVelocity, MOVE->m_vecBaseVelocity, PLAYER->m_vecVelocity);

	spd = VectorLength(PLAYER->m_vecVelocity);

	if (spd < 1.0f)
	{
		PLAYER->m_vecVelocity.Init();
		return;
	}

	dest[0] = PLAYER->m_vecOrigin[0] + PLAYER->m_vecVelocity[0] * gpGlobals->frametime;
	dest[1] = PLAYER->m_vecOrigin[1] + PLAYER->m_vecVelocity[1] * gpGlobals->frametime;
	dest[2] = PLAYER->m_vecOrigin[2];

	TracePlayerBBox(this, PLAYER->m_vecOrigin, dest, 0x201400b, 6, pm);

	PLAYER->m_vec80 += wishdir * wishspeed;

	if (pm.m_fraction == 1)
	{
		VectorCopy(*(Vector *)pm.m_endpos, PLAYER->m_vecOrigin);
		return;
	}

	if (((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&oldground.m_Index) == 0 && MOVE->m_nWaterLevel == 0)
		return;

	if (MOVE->m_flWaterJumpTime)
		return;

	VectorCopy(PLAYER->m_vecOrigin, original);
	VectorCopy(PLAYER->m_vecVelocity, originalvel);

	slot19((int)&dest, (int)&pm);

	VectorCopy(PLAYER->m_vecOrigin, down);
	VectorCopy(PLAYER->m_vecVelocity, downvel);

	VectorCopy(original, PLAYER->m_vecOrigin);
	VectorCopy(originalvel, PLAYER->m_vecVelocity);

	VectorCopy(PLAYER->m_vecOrigin, dest);
	if (MOVE->m_bAllowAutoMovement)
		dest[2] += MOVE->m_flStepSize;

	TracePlayerBBox(this, PLAYER->m_vecOrigin, dest, 0x201400b, 6, pm);

	if (!pm.m_startsolid && !pm.m_allsolid)
	{
		VectorCopy(*(Vector *)pm.m_endpos, PLAYER->m_vecOrigin);
	}

	slot19(0, 0);

	VectorCopy(PLAYER->m_vecOrigin, dest);
	if (MOVE->m_bAllowAutoMovement)
		dest[2] -= MOVE->m_flStepSize;

	TracePlayerBBox(this, PLAYER->m_vecOrigin, dest, 0x201400b, 6, pm);

	if (pm.m_planeNormal[2] < 0.7)
		goto usedown;

	if (!pm.m_startsolid && !pm.m_allsolid)
	{
		VectorCopy(*(Vector *)pm.m_endpos, PLAYER->m_vecOrigin);
	}

	VectorCopy(PLAYER->m_vecOrigin, up);

	downdist = (down[0] - original[0]) * (down[0] - original[0])
		+ (down[1] - original[1]) * (down[1] - original[1]);
	updist = (up[0] - original[0]) * (up[0] - original[0])
		+ (up[1] - original[1]) * (up[1] - original[1]);

	if (downdist > updist)
	{
usedown:
		VectorCopy(down, PLAYER->m_vecOrigin);
		VectorCopy(downvel, PLAYER->m_vecVelocity);
	}
	else
		PLAYER->m_vecVelocity[2] = downvel[2];

	float stepDist = PLAYER->m_vecOrigin.z - original.z;
	if (stepDist > 0)
	{
		PLAYER->m_fl007C += stepDist;
	}
}
// END FUNCTION

// FUNCTION: 0x100e9ea0 size=0x3a1
#include "CGameMovement.h"
#include "C_BaseEntity.h"
#include "CGlobalVarsBase.h"

struct GMMoveData
{
    char m_pad0[0x24];
    int m_nButtons;	// 0x24
    int m_nOldButtons;	// 0x28
    char m_pad2c[0x40 - 0x2c];
    Vector m_vecVelocity;	// 0x40
    char m_pad4c[0xbc - 0x4c];
    float m_flBC;	// 0xbc
    int m_nC0;	// 0xc0
};

struct GMPlayer
{
    char m_pad0[0x90];
    int m_nWaterLevel;	// 0x90
    char m_pad94[0x148 - 0x94];
    Vector m_vecViewOffset;	// 0x148
    Vector m_vecBaseVelocity;	// 0x154
    char m_pad160[0x16f8 - 0x160];
    bool m_b16f8;	// 0x16f8
    bool m_b16f9;	// 0x16f9
    char m_pad16fa[0x199c - 0x16fa];
    float m_flWaterJumpTime;	// 0x199c
};

inline void VectorLerpI(const Vector& src1, const Vector& src2, vec_t t, Vector& dest )
{
	dest[0] = src1[0] + (src2[0] - src1[0]) * t;
	dest[1] = src1[1] + (src2[1] - src1[1]) * t;
	dest[2] = src1[2] + (src2[2] - src1[2]) * t;
}
#define MV ((GMMoveData *)m_pPlayer)
#define PL ((GMPlayer *)m_pMove)
#define PLENT ((C_BaseEntity *)m_pMove)

void CGameMovement::vfunc12()
{
    if (!sub_100ec450())
        sub_100e8170();

    if (PL->m_flWaterJumpTime)
    {
        sub_100e85b0();
        slot19(0, 0);
        sub_100ec450();
        return;
    }

    if (PL->m_nWaterLevel >= 2)
    {
        if (PL->m_nWaterLevel == 2)
            sub_100e8210();
        if (PL->m_nWaterLevel >= 3)
            sub_100ec660(0);

        if (MV->m_vecVelocity.z < 0 && PL->m_flWaterJumpTime)
            PL->m_flWaterJumpTime = 0;

        if (MV->m_nButtons & 2)
            slot17();
        else
            MV->m_nOldButtons &= ~2;

        sub_100e8660();
        VectorSubtract(MV->m_vecVelocity, PL->m_vecBaseVelocity, MV->m_vecVelocity);
        vfunc22();
        if (PLENT->vfunc104())
            MV->m_vecVelocity.z = 0;
    }
    else
    {
        if (MV->m_nButtons & 2)
            slot17();
        else
            MV->m_nOldButtons &= ~2;

        if (PLENT->vfunc104())
        {
            MV->m_vecVelocity.z = 0;
            sub_100e8f10();
        }

        sub_100eb7a0();

        if (PLENT->vfunc104())
            vfunc11();
        else
            vfunc8();

        vfunc22();
        VectorSubtract(MV->m_vecVelocity, PL->m_vecBaseVelocity, MV->m_vecVelocity);
        sub_100eb7a0();

        if (!sub_100ec450())
            sub_100e9390();

        if (PLENT->vfunc104())
            MV->m_vecVelocity.z = 0;

        sub_100ecb40();
    }

    if (!PLENT->vfunc104() && !(PLENT->sub_100a2450() & 2))
    {
        if (MV->m_nC0 >= 8)
        {
            float flDuration = sub_100ee750();
            float t = (MV->m_flBC - gpGlobals->curtime) / flDuration;
            if (t > 0)
            {
                Vector a = *(Vector *)slot4(1, PL->m_b16f8);
                Vector b = *(Vector *)slot4(0, PL->m_b16f8);
                if (MV->m_nC0 == 8)
                    a = 0.5f * (a + b);
                Vector v;
                VectorLerpI(b, a, t, v);
                PL->m_vecViewOffset = v;
            }
        }
        else if (!PL->m_b16f9)
        {
            PL->m_vecViewOffset = *(Vector *)slot4(0, PL->m_b16f8);
        }
    }

    if ((m_field0c == 0 && PL->m_nWaterLevel != 0) || (m_field0c != 0 && PL->m_nWaterLevel == 0))
        sub_100ea590();
}
// END FUNCTION

// FUNCTION: 0x100ea670 size=0x3fd
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CVProfile.h"
#include "CUnknown100290c0.h"
#include "CUnknown10739d08.h"
#include "CBaseEntityList.h"
#include "CGlobalVarsBase.h"
#include "ConVar.h"
#include "engineclient.h"

extern "C" __declspec(dllimport) CVProfile g_VProfCurrentProfile;
extern CUnknown10739d08 g_105e8120;
extern ConVar g_104df938;
extern ConVar g_104dfa10;

struct CUnknown1004b5c0
{
    void *m_vt;
    int m_a;
    int m_b;
    void *sub_1004b5c0(int, int);
};

struct CGMEntSubView
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual unsigned int vfunc7();
    virtual int vfunc8();
};

#define CGV(n) virtual void c##n();
#define CGV10(p) CGV(p##0) CGV(p##1) CGV(p##2) CGV(p##3) CGV(p##4) CGV(p##5) CGV(p##6) CGV(p##7) CGV(p##8) CGV(p##9)
struct CGMEntView
{
    CGV10(0) CGV10(1) CGV10(2) CGV10(3) CGV10(4) CGV10(5) CGV10(6) CGV10(7) CGV10(8) CGV10(9)
    CGV(100) CGV(101) CGV(102) CGV(103)
    virtual C_BaseEntity *GetGroundEntity();	// slot 104
    int m_unk4;
    int m_unk8;
    CGMEntSubView m_sub;	// 0x0c
};
#define PLAYERV ((CGMEntView *)m_pMove)
#define PL(type, off) (*(type *)((char *)m_pMove + (off)))
#define MV ((CMovePlayerView *)m_pPlayer)

static inline void VProfExitScopeInl(CVProfile *p)
{
    if (!p->m_fAtRoot || p->m_nPause != 0)
    {
        if (p->m_pCurNode->ExitScope())
            p->m_pCurNode = p->m_pCurNode->m_pParent;
        p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
    }
}

void CGameMovement::vfunc17()
{
    if (PL(char, 0x160d))
        return;
    if (PL(unsigned char, 0x16f4) & 8)
        return;

    if (PL(int, 0x1884) == 0)
    {
        if (PL(float, 0x199c) != 0.0f)
        {
            PL(float, 0x199c) -= gpGlobals->frametime;
            if (PL(float, 0x199c) < 0.0f)
                PL(float, 0x199c) = 0.0f;
            return;
        }

        if (PL(int, 0x90) >= 2 && PLAYERV->GetGroundEntity() == 0)
        {
            sub_100ec660(0);
            MV->m_n00c0 = 3;
            int t = PL(int, 0x94);
            if (t == 0x20)
                MV->m_vecVelocity[2] = m_fieldA8;
            else if (t == 0x10)
                MV->m_vecVelocity[2] = m_fieldA8 * 0.8;

            if (PL(float, 0x1998) <= 0.0f)
            {
                PL(float, 0x1998) = 1000.0f;
                sub_100ea590();
            }
            return;
        }

        float startz = MV->m_vecVelocity[2];
        void *ground = PLAYERV->GetGroundEntity();
        if (!ground)
        {
            char *p = (char *)m_pPlayer;
            unsigned int fl = *(unsigned int *)(p + 0x28);
            if (fl & 2)
            {
                if (gpGlobals->curtime - *(float *)(p + 0xb8) <= *(float *)(p + 0xb4))
                    *(float *)(p + 0x48) = m_fieldA8;
            }
            else
            {
                *(unsigned int *)(p + 0x28) = fl | 2;
            }
        }

        if (MV->m_n0028 & 2)
            return;

        sub_100ec660(0);
        slot16(m_pSurface9c, 0.5f, 1);

        float flGroundFactor = 1.0f;
        if (m_pSurface9c)
            flGroundFactor = *(float *)((char *)m_pSurface9c + 0x6c);

        MV->m_vecVelocity[2] += g_105e8120.sub_1014cfb0() * flGroundFactor;
        m_fieldA8 = MV->m_vecVelocity[2];

        if (g_104df938.GetInt())
        {
            const Vector &origin = MV->m_vecOrigin;
            Ray_t ray;
            {
                Vector start = origin;
                {
                    Vector end;
                    end = origin;
                    end[2] += g_104dfa10.GetFloat();
                    g_VProfCurrentProfile.EnterScope("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
                    ray.sub_100e91e0(start, (const float *)&end, sub_100e6ef0(), (const float *)sub_100e6f20(), (char)((PLAYERV->m_sub.vfunc7() >> 6) & 1), 0);
                }
                {
                    CUnknown1004b5c0 filter;
                    filter.sub_1004b5c0(((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&MV->m_hRef), 6);
                    CGameTrace trace;
                    enginetrace->vfunc4((int)&ray, 0x201400b, &filter, (int)&trace);
                    VProfExitScopeInl(&g_VProfCurrentProfile);
                    MV->m_vecOrigin[2] = g_104dfa10.GetFloat() * trace.m_fraction * 0.99 + start[2];
                }
            }
        }

        MV->m_flB8 = gpGlobals->curtime;

        if (MV->m_vecVelocity.Length2D() > 10.0f)
            MV->m_n00c0 = 1;
        else
            MV->m_n00c0 = 3;

        MV->m_vec80[2] += MV->m_vecVelocity[2] - startz;
        MV->m_fl007C += 0.1f;
    }
    MV->m_n0028 |= 2;
}
// END FUNCTION

// FUNCTION: 0x100eaa70 size=0x77
#include "CGameMovement.h"

void CGameMovement::vfunc18()
{
	sub_100ec450();
	if (((unsigned char *)m_pPlayer)[0x24] & 2)
		slot17();
	else
		*(int *)((char *)m_pPlayer + 0x28) &= ~2;

	float *p = (float *)m_pPlayer;
	float *b = (float *)((char *)m_pMove + 0x154);
	float fx = p[0x10];
	p[0x10] = fx + b[0];
	float fy = p[0x11];
	p[0x11] = fy + b[1];
	float fz = p[0x12];
	p[0x12] = fz + b[2];

	slot19(0, 0);

	float *p2 = (float *)m_pPlayer;
	float *b2 = (float *)((char *)m_pMove + 0x154);
	float gx = p2[0x10];
	p2[0x10] = gx - b2[0];
	float gy = p2[0x11];
	p2[0x11] = gy - b2[1];
	float gz = p2[0x12];
	p2[0x12] = gz - b2[2];
}
// END FUNCTION

// FUNCTION: 0x100eaaf0 size=0x65b
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "IClientCollideable.h"
#include "CBaseEntityList.h"
#include "CUnknown100290c0.h"
#include "CUnknown100353c0.h"
#include "CGlobalVarsBase.h"
#include "CVProfile.h"
#include "Ray_t.h"
#include "ConVar.h"

extern CVProfile *g_101e3138;
extern Vector g_104d4970;
extern char g_102bb1a8;
extern CTouchNotifier *g_104df784;
extern ConVar g_104df980;
void sub_10108fd0(const float *start, float scale, const float *direction, float *dest);
void sub_100e7380(int pRay, int fMask, int pIgnore, int collisionGroup, int pTrace);

struct VProfScope_100eaaf0
{
	VProfScope_100eaaf0(const char *pszName, int detailLevel, const char *pszBudgetGroupName, bool bAssertAccounted)
	{
		g_101e3138->EnterScope(pszName, detailLevel, pszBudgetGroupName, bAssertAccounted);
	}
	~VProfScope_100eaaf0() { g_101e3138->ExitScope(); }
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)
#define MOVEDATA ((CMoveDataView *)m_pMove)
#define COLL ((IClientCollideable *)((char *)m_pMove + 0xc))

static inline void TracePlayerBBox_100eaaf0(CGameMovement *gm, const Vector &start, const Vector &end, CGameTrace &pm)
{
	VProfScope_100eaaf0 vprof("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
	Ray_t ray;
	ray.sub_100e91e0(start, end, gm->sub_100e6ef0(), &gm->sub_100e6f20()->x, ((unsigned int)((IClientCollideable *)((char *)gm->m_pMove + 0xc))->Collideable_vfunc7() >> 6) & 1, 0);
	sub_100e7380((int)&ray, 0x201400b, (int)((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&((CMovePlayerView *)gm->m_pPlayer)->m_hRef), 6, (int)&pm);
}


int CGameMovement::vfunc19(Vector *pFirstDest, CGameTrace *pFirstTrace)
{
	int bumpcount, numbumps;
	Vector dir;
	float d;
	int numplanes;
	Vector planes[5];
	Vector primal_velocity, original_velocity;
	Vector new_velocity;
	int i, j;
	CGameTrace pm;
	Vector end;
	float time_left, allFraction;
	int blocked;

	numbumps = 4;
	blocked = 0;
	numplanes = 0;

	VectorCopy(PLAYER->m_vecVelocity, original_velocity);
	VectorCopy(PLAYER->m_vecVelocity, primal_velocity);

	allFraction = 0;
	time_left = gpGlobals->frametime;

	new_velocity.Init();

	for (bumpcount = 0; bumpcount < numbumps; bumpcount++)
	{
		if (PLAYER->m_vecVelocity.Length() == 0.0)
			break;

		sub_10108fd0(&PLAYER->m_vecOrigin.x, time_left, &PLAYER->m_vecVelocity.x, &end.x);

		if (g_102bb1a8)
		{
			if (pFirstDest && end == *pFirstDest)
			{
				((CUnknown100353c0 *)&pm)->sub_100eb150((const CUnknown100353c0 *)pFirstTrace);
				pm.m_fractionleftsolid = pFirstTrace->m_fractionleftsolid;
				pm.m_surfaceName = pFirstTrace->m_surfaceName;
				*(int *)&pm.m_surfaceProps = *(int *)&pFirstTrace->m_surfaceProps;
				pm.m_hitgroup = pFirstTrace->m_hitgroup;
				pm.m_physicsbone = pFirstTrace->m_physicsbone;
				pm.m_pEnt = pFirstTrace->m_pEnt;
				pm.m_hitbox = pFirstTrace->m_hitbox;
			}
			else
				TracePlayerBBox_100eaaf0(this, PLAYER->m_vecOrigin, end, pm);
		}
		else
		{
			TracePlayerBBox_100eaaf0(this, PLAYER->m_vecOrigin, end, pm);
		}

		allFraction += pm.m_fraction;

		if (pm.m_allsolid)
		{
			VectorCopy(g_104d4970, PLAYER->m_vecVelocity);
			return 4;
		}

		if (pm.m_fraction > 0)
		{
			VectorCopy(*(Vector *)pm.m_endpos, PLAYER->m_vecOrigin);
			VectorCopy(PLAYER->m_vecVelocity, original_velocity);
			numplanes = 0;
		}

		if (pm.m_fraction == 1)
		{
			break;
		}

		g_104df784->vfunc2(&pm, &PLAYER->m_vecVelocity);

		if (pm.m_planeNormal[2] > 0.7)
		{
			blocked |= 1;
		}
		if (!pm.m_planeNormal[2])
		{
			blocked |= 2;
		}

		time_left -= time_left * pm.m_fraction;

		if (numplanes >= 5)
		{
			VectorCopy(g_104d4970, PLAYER->m_vecVelocity);
			break;
		}

		VectorCopy(*(Vector *)pm.m_planeNormal, planes[numplanes]);
		numplanes++;

		if (numplanes == 1 && COLL->GetSolid() == 3 && MOVEDATA->g104() == 0)
		{
			if (planes[0][2] > 0.7)
			{
				sub_100ebb50(original_velocity, planes[0], new_velocity, 1);
			}
			else
			{
				sub_100ebb50(original_velocity, planes[0], new_velocity, 1.0 + g_104df980.GetFloat() * (1 - m_fieldA0));
			}

			PLAYER->m_vecVelocity = new_velocity;
			original_velocity = new_velocity;
		}
		else
		{
			for (i = 0; i < numplanes; i++)
			{
				sub_100ebb50(original_velocity, planes[i], PLAYER->m_vecVelocity, 1);
				for (j = 0; j < numplanes; j++)
					if (j != i)
					{
						if (DotProduct(PLAYER->m_vecVelocity, planes[j]) < 0)
							break;
					}
				if (j == numplanes)
					break;
			}

			if (i != numplanes)
			{
				;
			}
			else
			{
				if (numplanes != 2)
				{
					VectorCopy(g_104d4970, PLAYER->m_vecVelocity);
					break;
				}
				CrossProduct(planes[0], planes[1], dir);
				dir.NormalizeInPlace();
				d = dir.Dot(PLAYER->m_vecVelocity);
				VectorScale(dir, d, PLAYER->m_vecVelocity);
			}

			d = PLAYER->m_vecVelocity.Dot(primal_velocity);
			if (d <= 0)
			{
				VectorCopy(g_104d4970, PLAYER->m_vecVelocity);
				break;
			}
		}
	}

	if (allFraction == 0)
	{
		VectorCopy(g_104d4970, PLAYER->m_vecVelocity);
	}

	return blocked;
}
// END FUNCTION

// FUNCTION: 0x100eb1f0 size=0x46
#include "CGameMovement.h"
struct CSurfProp { char pad[0x72]; char m_bFlag; };
struct CSurfSys {
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
	virtual CSurfProp *Get(int i);
};
struct CPhysSys {
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
	virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
	virtual CSurfSys *GetSurfaceProps();
};
struct CTraceView { char pad[0x30]; unsigned int m_flags; char pad2[0xc]; short m_surf; };
extern CPhysSys *g_104df784;

// TARGET: CGameMovement::vfunc21
char CGameMovement::vfunc21(void *pTrace)
{
	CTraceView *t = (CTraceView *)pTrace;
	if (t->m_flags & 0x20000000)
		return 1;
	CSurfSys *p = g_104df784->GetSurfaceProps();
	if (p) {
		CSurfProp *s = p->Get(t->m_surf);
		if (s && s->m_bFlag)
			return 1;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100eb240 size=0x4fc
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "IClientCollideable.h"
#include "CBaseEntityList.h"
#include "CUnknown100290c0.h"
#include "CGlobalVarsBase.h"
#include "CVProfile.h"
#include "Ray_t.h"
#include "engineclient.h"

struct CUnknown1009fc60 { void sub_1009fc60(int a, int b); };
struct CUnknown1009fc90 { int sub_1009fc90(int a); };
struct CUnknown1014cf80 { float sub_1014cf80(); };
struct CUnknown1014cf90 { float sub_1014cf90(); };
struct MoveEnt_100eb240
{
	char m_pad0000[0x160];
	float m_flGravity;	// 0x160
	char m_pad0164[0x19ac - 0x164];
	Vector m_vecLadderNormal;	// 0x19ac
};
extern CUnknown1014cf80 g_105e8120;
extern CVProfile *g_101e3138;
extern Vector g_104d4970;
void sub_10108fd0(const float *start, float scale, const float *direction, float *dest);
void sub_100e7380(int pRay, int fMask, int pIgnore, int collisionGroup, int pTrace);

struct VProfScope_100eb240
{
	VProfScope_100eb240(const char *pszName, int detailLevel, const char *pszBudgetGroupName, bool bAssertAccounted)
	{
		g_101e3138->EnterScope(pszName, detailLevel, pszBudgetGroupName, bAssertAccounted);
	}
	~VProfScope_100eb240() { g_101e3138->ExitScope(); }
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)
#define MOVEENT ((MoveEnt_100eb240 *)m_pMove)
#define COLL ((IClientCollideable *)((char *)m_pMove + 0xc))

char CGameMovement::vfunc20()
{
	CGameTrace pm;
	bool onFloor;
	Vector floor;
	Vector wishdir;
	Vector end;

	if (COLL->GetSolid() == 9)
		return 0;

	if (COLL->GetSolid() == 10)
	{
		wishdir = -MOVEENT->m_vecLadderNormal;
	}
	else
	{
		if (PLAYER->m_flForwardMove || PLAYER->m_flSideMove)
		{
			for (int i = 0; i < 3; i++)
				wishdir[i] = PLAYER->m_flForwardMove * m_vecForward[i] + m_vecRight[i] * PLAYER->m_flSideMove;
			VectorNormalize(wishdir);
		}
		else
		{
			return 0;
		}
	}

	sub_10108fd0(&PLAYER->m_vecOrigin.x, 2.0f, &wishdir.x, &end.x);
	{
		const Vector &start = PLAYER->m_vecOrigin;
		VProfScope_100eb240 vprof("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
		Ray_t ray;
		ray.sub_100e91e0(start, end, sub_100e6ef0(), &sub_100e6f20()->x, ((unsigned int)COLL->Collideable_vfunc7() >> 6) & 1, 0);
		sub_100e7380((int)&ray, 0x201400b, (int)((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&PLAYER->m_hRef), 6, (int)&pm);
	}

	if (pm.m_fraction == 1.0f || !vfunc21(&pm))
		return 0;

	((CUnknown1009fc60 *)m_pMove)->sub_1009fc60(10, 0);
	((CUnknown1009fc90 *)m_pMove)->sub_1009fc90(0);

	MOVEENT->m_vecLadderNormal = *(Vector *)pm.m_planeNormal;

	floor = PLAYER->m_vecOrigin;
	floor[2] += (sub_100e6ef0()[2] - 1);

	if (enginetrace->GetPointContents(floor, 0) == 1)
		onFloor = true;
	else
		onFloor = false;

	MOVEENT->m_flGravity = 0;

	float forward = 0, right = 0;
	if (PLAYER->m_fFlags24 & 0x10)
		forward = -g_105e8120.sub_1014cf80();
	if (PLAYER->m_fFlags24 & 8)
		forward = g_105e8120.sub_1014cf80();
	if (PLAYER->m_fFlags24 & 0x200)
		right = -((CUnknown1014cf90 *)&g_105e8120)->sub_1014cf90();
	if (PLAYER->m_fFlags24 & 0x400)
		right = ((CUnknown1014cf90 *)&g_105e8120)->sub_1014cf90();

	if (2 & PLAYER->m_fFlags24)
	{
		((CUnknown1009fc60 *)m_pMove)->sub_1009fc60(3, 0);
		PLAYER->m_n00c0 = 7;
		PLAYER->m_flB8 = gpGlobals->curtime;
		((CUnknown1009fc90 *)m_pMove)->sub_1009fc90(0);
		VectorScale(*(Vector *)pm.m_planeNormal, 270, PLAYER->m_vecVelocity);
		PLAYER->m_vecVelocity.z = 0;
	}
	else if (forward != 0 || right != 0)
	{
		Vector velocity, perp, cross, lateral, tmp;
		float normal;
		Vector &n = *(Vector *)pm.m_planeNormal;

		VectorScale(m_vecForward, forward, velocity);
		sub_10108fd0(&velocity.x, right, &m_vecRight.x, &velocity.x);

		tmp = g_104d4970;
		tmp[2] = 1;
		CrossProduct(tmp, n, perp);
		VectorNormalize(perp);

		normal = DotProduct(velocity, n);
		VectorScale(n, normal, cross);
		VectorSubtract(velocity, cross, lateral);

		CrossProduct(n, perp, tmp);
		sub_10108fd0(&lateral.x, -normal, &tmp.x, &PLAYER->m_vecVelocity.x);

		if (onFloor && normal > 0)
			sub_10108fd0(&PLAYER->m_vecVelocity.x, g_105e8120.sub_1014cf80(), &n.x, &PLAYER->m_vecVelocity.x);
	}
	else
	{
		PLAYER->m_vecVelocity.Init();
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100ebc00 size=0x8d
#include "CGameMovement.h"
#include <math.h>
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

// TARGET: CGameMovement::vfunc6
float CGameMovement::vfunc6(const QAngle &angles, const Vector &vec, float scale, float threshold)
{
	Vector forward, right, up;
	sub_101090a0(angles, &forward, &right, &up);
	int sign = -1;
	float d = right.x * vec.x + right.y * vec.y + right.z * vec.z;
	if (!(d < 0.0f))
		sign = 1;
	float s = (float)sign;
	float a = fabs(d);
	if (a < threshold)
		return s * (a / threshold * scale);
	return s * scale;
}
// END FUNCTION

// FUNCTION: 0x100ec700 size=0x3e1
#include <math.h>
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CVProfile.h"
#include "CUnknown100290c0.h"
#include "CUnknown10739d08.h"
#include "CBaseEntityList.h"
#include "engineclient.h"

extern "C" __declspec(dllimport) CVProfile g_VProfCurrentProfile;
extern CUnknown10739d08 g_105e8120;

typedef void (CVProfile::*EnterScopeFn)(const char *pszName, int detailLevel, const char *pBudgetGroupName, bool bAssertAccounted);
typedef void (CVProfile::*ExitScopeFn)();
extern EnterScopeFn g_101e3134;
extern ExitScopeFn g_101e3130;

struct CUnknown1004b5c0
{
    void *m_vt;
    int m_a;
    int m_b;
    void *sub_1004b5c0(int, int);
};

struct IMoveHelperC
{
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2(CGameTrace *pTrace, Vector *pVelocity);
};
extern IMoveHelperC *g_104df784;

struct CGMEntSubView
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual unsigned int vfunc7();
    virtual int vfunc8();
};

#define CGV(n) virtual void c##n();
#define CGV10(p) CGV(p##0) CGV(p##1) CGV(p##2) CGV(p##3) CGV(p##4) CGV(p##5) CGV(p##6) CGV(p##7) CGV(p##8) CGV(p##9)
struct CGMEntView
{
    CGV10(0) CGV10(1) CGV10(2) CGV10(3) CGV10(4) CGV10(5) CGV10(6) CGV10(7) CGV10(8) CGV10(9)
    CGV(100) CGV(101) CGV(102) CGV(103)
    virtual C_BaseEntity *GetGroundEntity();
    CGV(105) CGV(106) CGV(107) CGV(108) CGV(109)
    CGV10(11) CGV10(12) CGV10(13) CGV10(14)
    CGV(150) CGV(151) CGV(152)
    virtual bool vfunc153();
    int m_unk4;
    int m_unk8;
    CGMEntSubView m_sub;
};
#define PLAYERV ((CGMEntView *)m_pMove)
#define MV ((CMovePlayerView *)m_pPlayer)

void sub_100e7380(int pRay, int fMask, int pIgnore, int group, int pTrace);

namespace block_100ec700 {
#pragma auto_inline(off)
struct Ray_tViewH { Vector m_Start; Vector m_Delta; Vector m_StartOffset; Vector m_Extents; bool m_IsRay; bool m_IsSwept; char m_b32; char m_b33; float m_f34; };
struct RayHull : Ray_t { void sub_100e91e0(const Vector &start, const float *pEnd, const float *pMins, const float *pMaxs, char a, char b); };
void RayHull::sub_100e91e0(const Vector &start, const float *pEnd, const float *pMins, const float *pMaxs, char a, char b)
{
	const Vector &end = *(const Vector *)pEnd;
	Ray_tViewH *r = (Ray_tViewH *)this;
	const Vector &mins = *(const Vector *)pMins;
	const Vector &maxs = *(const Vector *)pMaxs;
	VectorSubtract(end, start, r->m_Delta);
	r->m_IsSwept = (r->m_Delta.LengthSqr() != 0.0f);
	VectorSubtract(maxs, mins, r->m_Extents);
	r->m_Extents *= 0.5f;
	r->m_IsRay = (r->m_Extents.LengthSqr() < 1e-6);
	VectorAdd(mins, maxs, r->m_StartOffset);
	r->m_StartOffset *= 0.5f;
	VectorAdd(start, r->m_StartOffset, r->m_Start);
	r->m_StartOffset *= -1.0f;
	r->m_b32 = b;
	r->m_b33 = 0;
	r->m_f34 = 0.0f;
	if (a && !r->m_IsRay) {
		r->m_f34 = (float)sqrt((r->m_Extents.x * r->m_Extents.x) + (r->m_Extents.y * r->m_Extents.y));
		if (1e-6 < r->m_f34)
			r->m_b33 = 1;
	}
}
#pragma auto_inline(on)
struct CGameMovementUnit : CGameMovement
{
	void TracePlayerBBox(const Vector &start, const Vector &end, unsigned int fMask, int collisionGroup, CGameTrace &pm)
	{
		(g_VProfCurrentProfile.*g_101e3134)("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
		Ray_t ray;
		((RayHull *)&ray)->sub_100e91e0(start, &end.x, sub_100e6ef0(), (const float *)sub_100e6f20(), (char)((((CGMEntView *)m_pMove)->m_sub.vfunc7() >> 6) & 1), 0);
		CUnknown1004b5c0 filter;
		filter.sub_1004b5c0(((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&((CMovePlayerView *)m_pPlayer)->m_hRef), collisionGroup);
		enginetrace->vfunc4((int)&ray, fMask, &filter, (int)&pm);
		(g_VProfCurrentProfile.*g_101e3130)();
	}
	void TracePlayerBBoxB(const Vector &start, const Vector &end, unsigned int fMask, int collisionGroup, CGameTrace &pm)
	{
		(g_VProfCurrentProfile.*g_101e3134)("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
		Ray_t ray;
		((RayHull *)&ray)->sub_100e91e0(start, &end.x, sub_100e6ef0(), (const float *)sub_100e6f20(), (char)((((CGMEntView *)m_pMove)->m_sub.vfunc7() >> 6) & 1), 0);
		sub_100e7380((int)&ray, fMask, ((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&((CMovePlayerView *)m_pPlayer)->m_hRef), collisionGroup, (int)&pm);
		(g_VProfCurrentProfile.*g_101e3130)();
	}
};
}
using namespace block_100ec700;

// TARGET: CGameMovement::vfunc22
void CGameMovement::vfunc22()
{
	if (PLAYERV->vfunc153())
		return;
	sub_100ec450();
	float fUp = MV->m_vecVelocity.z;
	float fOff;
	if (m_field10 == 1) {
		fUp = 2.0f;
		fOff = -2.0f;
	} else if (MV->m_n00c0 == 0) {
		fUp = 3.0f;
		fOff = -9.0f;
	} else if (fUp > 50.0f && (MV->m_n00c0 == 5 || MV->m_n00c0 == 2 || MV->m_n00c0 == 3 || MV->m_n00c0 == 1)) {
		fUp = fUp * 0.04;
		if (fUp > 12.0f) {
			fOff = -1.0f;
			fUp = 12.0f;
		} else {
			if (fUp < 0.0f)
				fUp = 0.0f;
			fOff = -1.0f;
		}
	} else if (fUp < -50.0f && MV->m_n00c0 == 6) {
		float t = fUp * 0.04;
		if (t > 0.0f) {
			fOff = 0.0f;
		} else {
			if (t < -12.0f)
				t = -12.0f;
			fOff = t;
		}
		fUp = 12.0f + fOff;
	} else {
		fUp = 6.0f;
		fOff = -2.0f;
	}
	const Vector &org = MV->m_vecOrigin;
	Vector bump;
	bump.x = org.x;
	bump.y = org.y;
	bump.z = org.z;
	bump.z = bump[2] + fOff;
	Vector point(org);
	point.z += fUp;
	float flLimit = g_105e8120.sub_1014cfb0() * 0.75f;
	if (flLimit < MV->m_vecVelocity.z
		|| (MV->m_vecVelocity.z > 0.0f && PLAYERV->m_sub.vfunc8() == 10)) {
		sub_100ec660(0);
		return;
	}
	CGameTrace tr;
	((CGameMovementUnit *)this)->TracePlayerBBox(point, bump, 0x201400b, 6, tr);
	if (tr.m_startsolid) {
		point = MV->m_vecOrigin;
		((CGameMovementUnit *)this)->TracePlayerBBoxB(point, bump, 0x201400b, 6, tr);
	}
	if (tr.m_planeNormal[2] < 0.7f)
		sub_100ec660(0);
	else
		sub_100ec660((C_BaseEntity *)tr.m_pEnt);
	if (PLAYERV->GetGroundEntity()) {
		*(int *)((char *)m_pMove + 0x199c) = 0;
		if (*(int *)((char *)m_pMove + 0x90) < 2 && !tr.m_startsolid && !tr.m_allsolid && tr.m_fraction != 0.0f)
			MV->m_vecOrigin = *(Vector *)tr.m_endpos;
	}
	if (!tr.sub_100ee8e0())
		g_104df784->vfunc2(&tr, &MV->m_vecVelocity);
}
// END FUNCTION

// FUNCTION: 0x100ed950 size=0x4f
#include "CGameMovement.h"
#include "CGameMovementViews.h"

struct VMove_100a2450 { int sub_100a2450(); };

void CGameMovement::vfunc25()
{
	if (m_bDc)
		return;
	if ((((VMove_100a2450 *)m_pMove)->sub_100a2450() & 2) == 0)
		return;
	((CMovePlayerView *)m_pPlayer)->m_flForwardMove *= 0.33333334f;
	((CMovePlayerView *)m_pPlayer)->m_flSideMove *= 0.33333334f;
	((CMovePlayerView *)m_pPlayer)->m_flUpMove *= 0.33333334f;
	m_bDc = 1;
}
// END FUNCTION

// FUNCTION: 0x100edd80 size=0x3bc
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "C_BaseEntity.h"
#include "IClientCollideable.h"
#include "CVProfile.h"

extern "C" __declspec(dllimport) void DevMsg(int level, const char *pMsg, ...);
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
void sub_100e70b0();
extern Vector g_104d4970;	// vec3_origin
extern CVProfile *g_101e3138;
extern void (*g_101e312c)(bool);	// vtune

struct IMoveHelper_100edd80 { virtual void v0(); virtual void ResetTouchList(); };
extern IMoveHelper_100edd80 *g_104df784;

struct CUnknown1009fc90 { int sub_1009fc90(int a); };

#define GMV(n) virtual void g##n();
#define GMV10(p) GMV(p##0) GMV(p##1) GMV(p##2) GMV(p##3) GMV(p##4) GMV(p##5) GMV(p##6) GMV(p##7) GMV(p##8) GMV(p##9)
struct MoveEnt_100edd80
{
	GMV10(0) GMV(10) GMV(11) GMV(12) GMV(13) GMV(14) GMV(15) GMV(16) GMV(17)
	virtual bool IsAlive();	// slot 18
	GMV(19) GMV10(2) GMV10(3) GMV10(4) GMV10(5) GMV10(6) GMV10(7) GMV10(8) GMV10(9)
	GMV(100) GMV(101) GMV(102) GMV(103)
	virtual void *GetGroundEntity();	// slot 104
};
struct MoveEntData_100edd80
{
	char m_pad0000[0x90];
	int m_nWaterLevel;	// 0x90
	char m_pad0094[0x1704 - 0x94];
	float m_flFallVelocity;	// 0x1704
	char m_pad1708[0x1884 - 0x1708];
	int m_deadflag;	// 0x1884
};

class CFastTimer
{
public:
	void sub_100befd0();	// CFastTimer::End, out of line
	unsigned __int64 m_Duration;
};

struct CCycleCount_100edd80
{
	unsigned __int64 m_Int64;
	CCycleCount_100edd80() { m_Int64 = 0; }
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov ecx, pSample
			rdtsc
			mov [ecx], eax
			mov [ecx+4], edx
		}
	}
};

static inline void VProfEnter(const char *pszName, int detailLevel, const char *pBudgetGroupName)
{
	CVProfile *p = g_101e3138;
	if (p->m_nPause != 0 || !p->m_fAtRoot)
	{
		if (pszName != *(const char **)p->m_pCurNode)
			p->m_pCurNode = p->m_pCurNode->GetSubNode(pszName, detailLevel, pBudgetGroupName);
		p->m_pCurNode->EnterScope();
		p->m_fAtRoot = false;
	}
}

static inline void VProfExitOOL()
{
	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		CVProfNode *node = p->m_pCurNode;
		if (--node->m_nRecursions == 0 && node->m_nCurFrameCalls != 0)
		{
			((CFastTimer *)&node->m_CurFrameTime)->sub_100befd0();
			node->m_TotalTime += node->m_CurFrameTime;
			g_101e3138->PopGroup();
		}
		if (node->m_nRecursions == 0)
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
}

static inline void VProfExitInline()
{
	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		CVProfNode *node = p->m_pCurNode;
		if (--node->m_nRecursions == 0 && node->m_nCurFrameCalls != 0)
		{
			CCycleCount_100edd80 cnt;
			cnt.Sample();
			node->m_CurFrameTime.v = cnt.m_Int64 - node->m_CurFrameTime.v;
			node->m_TotalTime += node->m_CurFrameTime;
			CVProfile *g = g_101e3138;
			g->m_nDepth--;
			if (g->m_Stack[g->m_nDepth] != g->m_Stack[g->m_nDepth + 1] && g->m_bEnabled && g->m_Stack[g->m_nDepth + 1] == g->m_nCurBudget)
				g_101e312c(false);
		}
		if (node->m_nRecursions == 0)
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
}

#define PLAYER ((CMovePlayerView *)m_pPlayer)
#define MOVEENT ((MoveEnt_100edd80 *)m_pMove)
#define MOVEDATA ((MoveEntData_100edd80 *)m_pMove)
#define COLL ((IClientCollideable *)((char *)m_pMove + 0xc))

#pragma auto_inline(off)
char CGameMovement::sub_100e6ea0(int type)
{
	return 1;
}
#pragma auto_inline(on)

// TARGET: CGameMovement::vfunc5
void CGameMovement::vfunc5()
{
	VProfEnter("CGameMovement::PlayerMove", 0, "Unaccounted");

	sub_100e7a20();

	PLAYER->m_vec80 = g_104d4970;

	g_104df784->ResetTouchList();

	slot24();

	sub_101090a0(PLAYER->m_vecViewAngles0c, &m_vecForward, &m_vecRight, &m_vecUp);

	if (sub_100e6ea0(1))
	{
		if (COLL->GetSolid() != 9 && COLL->GetSolid() != 0 && COLL->GetSolid() != 2 && MOVEENT->IsAlive())
		{
			if (sub_100ebf70())
			{
				VProfExitOOL();
				return;
			}
		}
	}

	vfunc22();

	m_field0c = MOVEDATA->m_nWaterLevel;

	if (!MOVEENT->GetGroundEntity())
		MOVEDATA->m_flFallVelocity = -PLAYER->m_vecVelocity[2];

	m_field10 = 0;

	sub_100e73c0();

	if (sub_100e6ea0(0))
		sub_100e70b0();

	sub_100ed9a0();

	if (!MOVEDATA->m_deadflag && !(((C_BaseEntity *)m_pMove)->sub_100a2450() & 8) && sub_100e6ea0(2))
	{
		if (!vfunc20() && COLL->GetSolid() == 10)
		{
			((C_BaseEntity *)m_pMove)->sub_1009fc60(3, 0);
			((CUnknown1009fc90 *)m_pMove)->sub_1009fc90(0);
		}
	}

	switch (COLL->GetSolid())
	{
	case 0:
		break;
	case 9:
		sub_100ea260();
		break;
	case 5:
	case 6:
		sub_100ee370();
		break;
	case 10:
		vfunc18();
		break;
	case 3:
		vfunc12();
		break;
	case 2:
		vfunc12();
		break;
	default:
		DevMsg(1, "Bogus pmove player movetype %i on (%i) 0=cl 1=sv\n", COLL->GetSolid(), 0);
		break;
	}

	VProfExitInline();
}
// END FUNCTION
