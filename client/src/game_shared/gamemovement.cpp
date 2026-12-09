// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 80 blocks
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

// FUNCTION: 0x100e6e40 size=0x7
namespace lifted {
extern char g_10234c38;
}
struct CUnknown100e6e40 { void sub_100e6e40(); };
void CUnknown100e6e40::sub_100e6e40()
{
    *(int *)this = (int)&lifted::g_10234c38;
}
// END FUNCTION

// FUNCTION: 0x100e6e50 size=0x20
#include "IGameMovement.h"
namespace lifted {
extern char g_10234c38;
int sub_101d1296(int);
}
void * IGameMovement::vfunc0(char a0)
{
    *(int *)this = (int)&lifted::g_10234c38;
    if ((a0 & 1) != 0) {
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

// FUNCTION: 0x100e6ea0 size=0x5
char __stdcall sub_100e6ea0(int a0)
{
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

// FUNCTION: 0x100e6ef0 size=0x2c
#include "CGameMovement.h"
struct MV {
	virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9();
	virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15(); virtual void g16(); virtual void g17(); virtual void g18(); virtual void g19();
	virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23(); virtual void g24(); virtual void g25(); virtual void g26(); virtual void g27(); virtual void g28(); virtual void g29();
	virtual void g30(); virtual void g31(); virtual void g32(); virtual void g33(); virtual void g34(); virtual void g35(); virtual void g36(); virtual void g37(); virtual void g38(); virtual void g39();
	virtual void g40(); virtual void g41(); virtual void g42(); virtual void g43(); virtual void g44(); virtual void g45(); virtual void g46(); virtual void g47(); virtual void g48(); virtual void g49();
	virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8(); virtual void h9();
	virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8(); virtual void i9();
	virtual void j0(); virtual void j1(); virtual void j2(); virtual void j3(); virtual void j4(); virtual void j5(); virtual void j6(); virtual void j7(); virtual void j8(); virtual void j9();
	virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5(); virtual void k6(); virtual void k7(); virtual void k8(); virtual void k9();
	virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7(); virtual void l8(); virtual void l9();
	virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
	virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3(); virtual void n4(); virtual void n5(); virtual void n6(); virtual void n7(); virtual void n8(); virtual void n9();
	virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9();
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
	virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9();
	virtual void r0(); virtual void r1(); virtual void r2();
	virtual char v153();
	char pad[0x16f9 - 4]; char m_b;
};
float *CGameMovement::sub_100e6ef0()
{
	if (((MV *)m_pMove)->v153())
		return (float *)&m_vecObsHullMin;
	return ((MV *)m_pMove)->m_b ? (float *)&m_vecDuckHullMin : (float *)&m_vecHullMin;
}
// END FUNCTION

// FUNCTION: 0x100e6f20 size=0x2c
#include "CGameMovement.h"
#define V(n) virtual void h##n();
#define V10(p) V(p##0) V(p##1) V(p##2) V(p##3) V(p##4) V(p##5) V(p##6) V(p##7) V(p##8) V(p##9)
struct XMove153 { V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9) V10(10) V10(11) V10(12) V10(13) V10(14)
	V(150) V(151) V(152) virtual char h153(); };
// TARGET: CGameMovement::sub_100e6f20
Vector *CGameMovement::sub_100e6f20()
{
	XMove153 *m = (XMove153 *)m_pMove;
	if (m->h153())
		return &m_vecObsHullMax;
	if (((char *)m_pMove)[0x16f9])
		return &m_vecDuckHullMax;
	return &m_vecHullMax;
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

// FUNCTION: 0x100e70b0 size=0x2c8
#include "CBaseEntityList.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CVProfile.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CUnknown100290c0.h"
#include <math.h>

extern CVProfile *g_101e3138;
void sub_100e7380(const Ray_t &ray, unsigned int mask, int pass, int group, CGameTrace *ptr);

struct CSurfaceData_100e70b0
{
	char m_pad0000[0x70];
	unsigned char m_gameMaterial;	// 0x70
};

struct IPhysicsSurfaceProps_100e70b0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void GetPhysicsProperties(int surfaceDataIndex, float *density, float *thickness, float *friction, float *elasticity);
	virtual CSurfaceData_100e70b0 *GetSurfaceData(int surfaceDataIndex);
};

struct IMoveHelper_100e70b0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual IPhysicsSurfaceProps_100e70b0 *GetSurfaceProps();
};
extern IMoveHelper_100e70b0 *g_104df784;

struct CUnduckSub_100e70b0 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual unsigned int g7(); };
struct CMoveSub_100e70b0
{
	char m_pad0000[0xc];
	CUnduckSub_100e70b0 m_sub;
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)

// TARGET: CGameMovement::sub_100e70b0
void CGameMovement::sub_100e70b0()
{
	Vector start, end;
	VectorCopy(PLAYER->m_vecOrigin, start);
	end.x = PLAYER->m_vecOrigin.x;
	end.y = PLAYER->m_vecOrigin.y;
	end.z = PLAYER->m_vecOrigin.z - 64;

	CGameTrace pm;
	{
		g_101e3138->EnterScope("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
		Ray_t ray;
		ray.InitHull(start, end, *(Vector *)sub_100e6ef0(), *sub_100e6f20(), (char)((((CMoveSub_100e70b0 *)m_pMove)->m_sub.g7() >> 6) & 1), 0);
		unsigned int *pHandle = &PLAYER->m_hRef;
		sub_100e7380(ray, 0x1400b, ((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(pHandle), 6, &pm);
		g_101e3138->ExitScope();
	}

	IPhysicsSurfaceProps_100e70b0 *physprops = g_104df784->GetSurfaceProps();
	m_field98 = pm.m_surfaceProps;
	m_pSurface9c = physprops->GetSurfaceData(m_field98);
	physprops->GetPhysicsProperties(m_field98, 0, 0, &m_fieldA0, 0);
	m_fieldA0 *= 1.25f;
	if (m_fieldA0 > 1.0f)
		m_fieldA0 = 1.0f;
	m_bA4 = ((CSurfaceData_100e70b0 *)m_pSurface9c)->m_gameMaterial;
}
// END FUNCTION

// FUNCTION: 0x100e7380 size=0x39
#include "engineclient.h"
struct T12 { int a, b, c; void sub_1004b5c0(int x, int y); };
void sub_100e7380(int a1, int a2, int a3, int a4, int a5)
{
	T12 t;
	t.sub_1004b5c0(a3, a4);
	enginetrace->vfunc4(a1, a2, &t, a5);
}
// END FUNCTION

// FUNCTION: 0x100e73c0 size=0x483
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "ConVar.h"
#include "engineclient.h"

struct CUnknown100a2450
{
	int sub_100a2450();
};

struct CStepMoveTypeView
{
	virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
	virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
	virtual int GetMoveType();
};

struct CStepPlayerData
{
	void *m_vtable;
	char m_pad0004[0xc - 4];
	CStepMoveTypeView m_MoveType;	// 0x0c
	char m_pad0010[0x90 - 0x10];
	int m_nWaterLevel;	// 0x90
	char m_pad0094[0x1994 - 0x94];
	float m_flStepSoundTime;	// 0x1994
};

struct CPhysSysView
{
	virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
	virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
	virtual void m8();
	virtual EngineGlobals::IPhysicsSurfaceProps *GetSurfaceProps();
};

extern ConVar *g_104dfaa4;
extern CPhysSysView *g_104df784;
extern ConVar *g_104cf7cc;
extern int g_104cfd48;

#define player ((CStepPlayerData *)m_pMove)
#define mv ((CMovePlayerView *)m_pPlayer)
#define PLAYERFLAGS() (((CUnknown100a2450 *)m_pMove)->sub_100a2450())
#define GROUND() (((CMoveDataView *)m_pMove)->g104())

void CGameMovement::sub_100e73c0()
{
	float speed;
	float velwalk, velrun, flduck;
	int fLadder, fWalking;
	float fvol;

	if (player->m_flStepSoundTime > 0)
		return;
	if (PLAYERFLAGS() & 0x60)
		return;
	if (player->m_MoveType.GetMoveType() == 9)
		return;
	if (g_104dfaa4->vfunc1() || g_104dfaa4->m_fValue == 0)
		return;

	EngineGlobals::IPhysicsSurfaceProps *props = g_104df784->GetSurfaceProps();
	void *psurface = m_pSurface9c;

	speed = VectorLength(mv->m_vecVelocity);

	fLadder = (player->m_MoveType.GetMoveType() == 10);

	if ((PLAYERFLAGS() & 2) || fLadder || player->m_nWaterLevel)
	{
		velwalk = 60;
		velrun = 80;
		flduck = 100;
	}
	else
	{
		velwalk = 120;
		velrun = 220;
		flduck = 0;
	}

	if (!fLadder && !GROUND() && !player->m_nWaterLevel)
		return;

	if (!(mv->m_vecVelocity.Length2D() > 0.0))
		return;

	if (!(speed >= velwalk) && player->m_flStepSoundTime != 0)
		return;

	fWalking = speed < velrun;

	sub_100e6f20();
	sub_100e6ef0();

	if (fLadder)
	{
		psurface = props->vfunc5(props->vfunc3("ladder"));
		fvol = 0.35f;
		player->m_flStepSoundTime = 350;
	}
	else if (player->m_nWaterLevel > 1)
	{
		if (g_104cfd48 == 0)
		{
			g_104cfd48 = 1;
			return;
		}
		if (g_104cfd48++ == 3)
			g_104cfd48 = 0;
		psurface = props->vfunc5(props->vfunc3("wade"));
		fvol = 1.0f;
		player->m_flStepSoundTime = 600;
	}
	else if (player->m_nWaterLevel == 1)
	{
		psurface = props->vfunc5(props->vfunc3("water"));
		fvol = 1.0f;
		player->m_flStepSoundTime = fWalking ? 400 : 300;
	}
	else
	{
		player->m_flStepSoundTime = fWalking ? 400 : 300;
		if (mv->m_vecVelocity.Length2D() <= 100.0f)
			player->m_flStepSoundTime = 800;
		switch ((char)m_bA4)
		{
		default:
			fvol = fWalking ? 0.2 : 0.5;
			break;
		case 'M':
			fvol = fWalking ? 0.2 : 0.5;
			break;
		case 'D':
			fvol = fWalking ? 0.25 : 0.55;
			break;
		case 'V':
			fvol = fWalking ? 0.4 : 0.7;
			break;
		case 'G':
			fvol = fWalking ? 0.2 : 0.5;
			break;
		case 'T':
			fvol = fWalking ? 0.2 : 0.5;
			break;
		case 'S':
			fvol = fWalking ? 0.2 : 0.5;
			break;
		}
	}

	player->m_flStepSoundTime += flduck;

	if (PLAYERFLAGS() & 2)
		fvol *= 0.35;

	fvol *= g_104cf7cc->vfunc1() ? 0.0f : g_104cf7cc->m_fValue;
	if (fvol > 1.0)
		fvol = 1.0f;

	if (!fLadder && !player->m_nWaterLevel && GROUND())
	{
		if (!(mv->m_fFlags24 & 0x79a) && mv->m_vecVelocity.Length2D() <= velwalk)
			return;
		slot16(psurface, fvol, 0);
		return;
	}
	slot16(psurface, fvol, 0);
}
// END FUNCTION

// FUNCTION: 0x100e7850 size=0xf
struct SP { char pad[0x1990]; int m1990; };
struct CView { int m0; int m4; SP *m8; char sub_100e7850(); };
// TARGET: ?sub_100e7850@CView@@QAEDXZ
char CView::sub_100e7850() { return m8->m1990 <= 0; }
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

// FUNCTION: 0x100e7870 size=0x1a1
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include <math.h>

void sub_10108fd0( Vector &start, float flScale, const Vector &dir, Vector &dest );

#define MV ((CMovePlayerView *)m_pPlayer)

float CGameMovement::sub_100e7870()
{
	if ( m_pPlayer )
	{
		if ( MV->m_flRadius != 0.0f )
		{
			Vector vDelta;
			VectorSubtract( MV->m_vecOrigin, MV->m_vecCenter, vDelta );
			float flDistSqr = vDelta.LengthSqr();

			if ( !( flDistSqr <= ( MV->m_flRadius - MV->m_flWidth ) * ( MV->m_flRadius - MV->m_flWidth ) )
			  && !( flDistSqr >= MV->m_flRadius * MV->m_flRadius ) )
			{
				float flMove = MV->m_flForwardMove;
				Vector vecWish;
				vecWish.x = flMove * m_vecForward.x;
				vecWish.y = flMove * m_vecForward.y;
				vecWish.z = flMove * m_vecForward.z;
				sub_10108fd0( vecWish, MV->m_flSideMove, m_vecRight, vecWish );
				sub_10108fd0( vecWish, MV->m_flUpMove, m_vecUp, vecWish );

				Vector vecCenter;
				vecCenter.x = MV->m_vecOrigin.x - MV->m_vecCenter.x;
				vecCenter.y = MV->m_vecOrigin.y - MV->m_vecCenter.y;
				vecCenter.z = MV->m_vecOrigin.z - MV->m_vecCenter.z;
				VectorNormalize( vecCenter );
				VectorNormalize( vecWish );

				if ( !( DotProduct( vecWish, vecCenter ) < 0.0f ) )
				{
					float flDist = (float)sqrt( flDistSqr );
					return ( ( flDist - ( MV->m_flRadius - MV->m_flWidth ) ) / MV->m_flWidth )
					     * ( MV->m_flSpeedFactor - 1.0f ) + 1.0f;
				}
			}
		}
	}
	return 1.0f;
}
// END FUNCTION

// FUNCTION: 0x100e7a20 size=0x302
#include "CGameMovement.h"
#include "ConVar.h"

#pragma intrinsic(sqrt)
extern "C" double sqrt(double);

struct CView { char sub_100e7850(); };
struct CUnknown100a2450 { int sub_100a2450(); };

struct MoveTypeIface_100e7a20
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual int GetMoveType();
};

struct Player_100e7a20
{
	char pad00[0xc];
	MoveTypeIface_100e7a20 m_mt;	// 0x0c
	char pad10[0x148 - 0x10];
	Vector m_vecViewOffset;	// 0x148
	int GetMoveType() { return m_mt.GetMoveType(); }
	int GetFlags() { return ((CUnknown100a2450 *)this)->sub_100a2450(); }
};

struct Mv_100e7a20
{
	char pad00[0x24];
	unsigned int m_nFlags;	// 0x24
	int m_n28;
	float m_flForwardMove;	// 0x2c
	float m_flSideMove;	// 0x30
	float m_flUpMove;	// 0x34
	float m_flMaxSpeed;	// 0x38
	float m_flClientMaxSpeed;	// 0x3c
	Vector m_vecVelocity;	// 0x40
	char pad4c[0x58 - 0x4c];
	QAngle m_vecAngles;	// 0x58
	QAngle m_vecOldAngles;	// 0x64
};

struct Surface_100e7a20 { char pad[0x68]; float maxSpeedFactor; };

extern char g_102bb1a8;
extern ConVar g_104dfd28;
extern ConVar g_104df860;

#define MV ((Mv_100e7a20 *)m_pPlayer)
#define PLAYER ((Player_100e7a20 *)m_pMove)
#define fmin_(a, b) ((a) < (b) ? (a) : (b))

void CGameMovement::sub_100e7a20()
{
	QAngle v_angle;

	if (PLAYER->GetMoveType() != 2 && PLAYER->GetMoveType() != 9)
	{
		float spd;
		float maxspeed;

		spd = (MV->m_flForwardMove * MV->m_flForwardMove) +
			  (MV->m_flSideMove * MV->m_flSideMove) +
			  (MV->m_flUpMove * MV->m_flUpMove);

		maxspeed = MV->m_flClientMaxSpeed;
		if (maxspeed != 0.0)
		{
			MV->m_flMaxSpeed = fmin_(maxspeed, MV->m_flMaxSpeed);
		}

		float flSpeedFactor = 1.0f;
		if (m_pSurface9c)
		{
			flSpeedFactor = ((Surface_100e7a20 *)m_pSurface9c)->maxSpeedFactor;
		}

		float flConstraintSpeedFactor = sub_100e7870();
		if (flConstraintSpeedFactor < flSpeedFactor)
			flSpeedFactor = flConstraintSpeedFactor;

		MV->m_flMaxSpeed *= flSpeedFactor;

		if (g_102bb1a8)
		{
			if ((spd != 0.0) && (spd > MV->m_flMaxSpeed * MV->m_flMaxSpeed))
			{
				float fRatio = MV->m_flMaxSpeed / sqrt(spd);
				MV->m_flForwardMove *= fRatio;
				MV->m_flSideMove *= fRatio;
				MV->m_flUpMove *= fRatio;
			}
		}
		else
		{
			spd = sqrt(spd);
			if ((spd != 0.0) && (spd > MV->m_flMaxSpeed))
			{
				float fRatio = MV->m_flMaxSpeed / spd;
				MV->m_flForwardMove *= fRatio;
				MV->m_flSideMove *= fRatio;
				MV->m_flUpMove *= fRatio;
			}
		}
	}

	if (!m_bDc && (MV->m_nFlags & 0x20000) && !(MV->m_nFlags & 4))
	{
		float f = vfunc23();
		MV->m_flForwardMove *= f;
		MV->m_flSideMove *= f;
		MV->m_flUpMove *= f;
		m_bDc = 1;
	}

	if ((PLAYER->GetFlags() & 0x20) || (PLAYER->GetFlags() & 8) || ((CView *)this)->sub_100e7850())
	{
		MV->m_flForwardMove = 0;
		MV->m_flSideMove = 0;
		MV->m_flUpMove = 0;
	}

	vfunc7();

	if (!((CView *)this)->sub_100e7850())
	{
		v_angle = MV->m_vecAngles;

		if (PLAYER->GetMoveType() != 2 && PLAYER->GetMoveType() != 9)
		{
			MV->m_vecAngles[2] = vfunc6(v_angle, MV->m_vecVelocity, g_104dfd28.GetFloat(), g_104df860.GetFloat());
		}
		else
		{
			MV->m_vecAngles[2] = 0.0;
		}
		MV->m_vecAngles[0] = v_angle[0];
		MV->m_vecAngles[1] = v_angle[1];
	}
	else
	{
		MV->m_vecAngles = MV->m_vecOldAngles;
	}

	if (((CView *)this)->sub_100e7850())
	{
		PLAYER->m_vecViewOffset.Init(0.0f, 0.0f, 14.0f);
	}

	if (MV->m_vecAngles[1] > 180.0f)
	{
		MV->m_vecAngles[1] -= 360.0f;
	}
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

// FUNCTION: 0x100e7e90 size=0x2e
struct CUnknown100e7e90 { void sub_100e7e90(); };
void CUnknown100e7e90::sub_100e7e90()
{
    int t0 = *(int *)((char *)this + 4);
    int t1 = *(int *)((char *)(*(int *)((char *)this + 4)) + 0x24);
    *(int *)((char *)t0 + 0x28) = t1;
    int t2 = *(int *)((char *)(*(int *)((char *)this + 8)) + 0x90);
    int t3 = *(int *)((char *)this + 4);
    *(int *)((char *)t3 + 0xc8) = t2;
    int t4 = *(int *)((char *)(*(int *)((char *)this + 8)) + 0x94);
    int t5 = *(int *)((char *)this + 4);
    int t6 = *(int *)((char *)this + 8);
    *(int *)((char *)t5 + 0xcc) = t4;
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

// FUNCTION: 0x100e8170 size=0x9a
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"
struct GravVarV { virtual void v0(); virtual char IsNoGravity(); char m_pad[0x24]; float m_flValue; };
extern GravVarV *g_104dfce4;
// TARGET: CGameMovement::sub_100e8170
void CGameMovement::sub_100e8170()
{
	float ent_gravity;
	if (*(float *)((char *)m_pMove + 0x160) != 0.0f)
		ent_gravity = *(float *)((char *)m_pMove + 0x160);
	else
		ent_gravity = 1.0f;
	float *pvz = (float *)((char *)m_pPlayer + 0x48);
	float grav = g_104dfce4->IsNoGravity() ? 0.0f : g_104dfce4->m_flValue;
	*pvz -= ent_gravity * grav * 0.5 * gpGlobals->frametime;
	*(float *)((char *)m_pPlayer + 0x48) += *(float *)((char *)m_pPlayer + 0x54) * gpGlobals->frametime;
	*(float *)((char *)m_pPlayer + 0x54) = 0.0f;
	sub_100eb7a0();
}
// END FUNCTION

// FUNCTION: 0x100e8210 size=0x399
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CTraceFilterSimple.h"
#include "ehandle.h"
#include "ConVar.h"
#include "engineclient.h"
#include "Vector.h"
#include "QAngle.h"

class CUnknown100a23f0
{
public:
	void sub_100a23f0(int flag);
};

struct CWaterJumpPlayerView
{
	char m_pad0000[0x16f8];
	char m_b16f8;
	char m_bDucked;	// 0x16f9
	char m_pad16fa[0x199c - 0x16fa];
	float m_flWaterJumpTime;	// 0x199c
	Vector m_vecWaterJumpVel;	// 0x19a0
};

extern ConVar g_103edd98;	// r_visualizetraces
extern Vector g_104d4970;	// vec3_origin
void sub_10109010(const QAngle &angles, Vector *forward);	// AngleVectors
void sub_10108fd0(const float *start, float scale, const float *direction, float *dest);	// VectorMA
void sub_101659b0(const Vector &start, const Vector &end, int r, int g, int b, int noDepthTest, float duration);	// DebugDrawLine

inline void WaterJumpTraceLine(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	Ray_t ray;
	ray.sub_10005e00((const float *)&vecAbsStart, (const float *)&vecAbsEnd);
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	enginetrace->vfunc4((int)&ray, mask, &traceFilter, (int)ptr);
	if (g_103edd98.GetBool())
		sub_101659b0(*(Vector *)ptr->m_startpos, *(Vector *)ptr->m_endpos, 255, 0, 0, 1, -1.0f);
}

#define MV ((CMovePlayerView *)m_pPlayer)
#define PL ((CWaterJumpPlayerView *)m_pMove)

void CGameMovement::sub_100e8210()
{
	Vector flatforward;
	Vector forward;
	Vector flatvelocity;
	float curspeed;

	sub_10109010(MV->m_vecViewAngles0c, &forward);

	if (PL->m_flWaterJumpTime)
		return;

	if (MV->m_vecVelocity[2] < -180.0f)
		return;

	flatvelocity[0] = MV->m_vecVelocity[0];
	flatvelocity[1] = MV->m_vecVelocity[1];
	flatvelocity[2] = 0;

	curspeed = VectorNormalize(flatvelocity);

	flatforward[0] = forward[0];
	flatforward[1] = forward[1];
	flatforward[2] = 0;
	VectorNormalize(flatforward);

	if (curspeed != 0.0 && (DotProduct(flatvelocity, flatforward) < 0.0))
		return;

	Vector vecStart;
	Vector t0 = (*(Vector *)sub_100e6ef0() + *sub_100e6f20()) * 0.5f; vecStart = (t0) + MV->m_vecOrigin;
	vecStart.z += 8.0f;

	Vector vecEnd;
	sub_10108fd0((float *)&vecStart, 24.0f, (float *)&flatforward, (float *)&vecEnd);

	CGameTrace tr;
	WaterJumpTraceLine(vecStart, vecEnd, 0x1400b, ((CBaseHandle *)&MV->m_hRef)->Get(), 0, &tr);
	if (tr.m_fraction < 1.0) {
		vecStart.z += (slot3(PL->m_bDucked, PL->m_b16f8)[2] - 8.0f);
		sub_10108fd0((float *)&vecStart, 24.0f, (float *)&flatforward, (float *)&vecEnd);
		sub_10108fd0((float *)&g_104d4970, -50.0f, tr.m_planeNormal, (float *)&PL->m_vecWaterJumpVel);

		WaterJumpTraceLine(vecStart, vecEnd, 0x1400b, ((CBaseHandle *)&MV->m_hRef)->Get(), 0, &tr);
		if (1.0 == tr.m_fraction) {
			MV->m_vecVelocity[2] = 260.0f;
			MV->m_n0028 |= 2;
			((CUnknown100a23f0 *)m_pMove)->sub_100a23f0(4);
			PL->m_flWaterJumpTime = 2000.0f;
		}
	}
}

/* judged with these header patches (not saved):
[
 {
  "path": "CGameMovement.h",
  "old": "\tvoid sub_100ed9a0();",
  "new": "\tvoid sub_100ed9a0();\n\tvoid sub_100e8210();\t// \"CheckWaterJump\""
 }
]
*/
// END FUNCTION

// FUNCTION: 0x100e85b0 size=0xa9
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"


struct Mv_100e85b0
{
	char pad[0x90];
	int m_nWaterLevel;
	char pad2[0x199c - 0x94];
	float m_flWaterJump;
	float m_flVelX;
	float m_flVelY;
	int sub_100a2410(int);
};

#define MV ((Mv_100e85b0 *)m_pMove)
#define PL ((CMovePlayerView *)m_pPlayer)

void CGameMovement::sub_100e85b0()
{
	if (MV->m_flWaterJump > 10000.0f)
		MV->m_flWaterJump = 10000.0f;
	if (MV->m_flWaterJump != 0)
	{
		MV->m_flWaterJump -= gpGlobals->frametime * 1000.0f;
		if (MV->m_flWaterJump <= 0 || !MV->m_nWaterLevel)
		{
			MV->m_flWaterJump = 0;
			MV->sub_100a2410(4);
		}
		PL->m_vecVelocity.x = MV->m_flVelX;
		PL->m_vecVelocity.y = MV->m_flVelY;
	}
}
// END FUNCTION

// FUNCTION: 0x100e8660 size=0x8a7
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CGameTrace.h"
#include "CTraceFilterSimple.h"
#include "CVProfile.h"
#include "Ray_t.h"
#include "ehandle.h"
#include "ConVar.h"
#include "engineclient.h"
#include "CGlobalVarsBase.h"
#include "Vector.h"
#include "QAngle.h"
#include <math.h>

extern CVProfile *g_101e3138;	// g_VProfCurrentProfile
extern void (*g_101e312c)(bool);	// vtune
extern Vector g_104d4970;	// vec3_origin
extern ConVar g_104df9c8;	// sv_friction
extern ConVar g_104dfc98;	// sv_accelerate
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
void sub_10108fd0(const Vector &start, float scale, const Vector &direction, Vector &dest);	// VectorMA

struct WMCollide
{
	virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3();
	virtual void g4(); virtual void g5(); virtual void g6(); virtual unsigned int g7();
};

struct WMMove
{
	char m_pad0000[0xc];
	WMCollide m_collide;	// 0x0c
	char m_pad0010[0x148 - 0x10];
	Vector m_vecViewOffset;	// 0x148
	Vector m_vecBaseVelocity;	// 0x154
	char m_pad0160[0x16f8 - 0x160];
	char m_b16f8;
	char m_b16f9;
	char m_pad16fa[0x1740 - 0x16fa];
	float m_flStepSize;	// 0x1740
	bool m_bAllowAutoMovement;	// 0x1744
};

struct WMRay
{
	float m_Start[3];	// 0x00
	float m_Delta[3];	// 0x0c
	float m_StartOffset[3];	// 0x18
	float m_Extents[3];	// 0x24
	char m_IsRay;	// 0x30
	char m_IsSwept;	// 0x31
	char m_b32;
	char m_b33;
	float m_fl34;
};

struct CCycleCountWM
{
	unsigned __int64 m_Int64;
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov		ecx, pSample
			rdtsc
			mov		[ecx],		eax
			mov		[ecx+4],	edx
		}
	}
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)
#define MOVE ((WMMove *)m_pMove)

static __forceinline void VProfEnterWM(const char *pszName)
{
	CVProfile *p = g_101e3138;
	if (p->m_nPause != 0 || !p->m_fAtRoot)
	{
		if (pszName != *(const char **)p->m_pCurNode)
			p->m_pCurNode = p->m_pCurNode->GetSubNode(pszName, 0, "Unaccounted");
		CVProfNode *node = p->m_pCurNode;
		node->m_nCurFrameCalls++;
		if (node->m_nRecursions++ == 0)
		{
			((CCycleCountWM *)&node->m_CurFrameTime)->Sample();
			g_101e3138->PushGroup(node->m_BudgetGroupID);
		}
		p->m_fAtRoot = false;
	}
}

static __forceinline void VProfExitWM()
{
	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		CVProfNode *node = p->m_pCurNode;
		if (--node->m_nRecursions == 0 && node->m_nCurFrameCalls != 0)
		{
			CCycleCountWM cnt;
			cnt.m_Int64 = 0;
			cnt.Sample();
			node->m_CurFrameTime.v = cnt.m_Int64 - node->m_CurFrameTime.v;
			node->m_TotalTime += node->m_CurFrameTime;
			CVProfile *g = g_101e3138;
			g->m_nDepth--;
			if (g->m_Stack[g->m_nDepth] != g->m_Stack[g->m_nDepth + 1])
			{
				if (g->m_bEnabled && g->m_Stack[g->m_nDepth + 1] == g->m_nCurBudget)
					g_101e312c(false);
			}
		}
		if (node->m_nRecursions == 0)
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
}

static __forceinline void RayInitWM(WMRay &ray, const Vector &start, const Vector &end, const Vector &mins, const Vector &maxs, char bCylinder)
{
	ray.m_Delta[0] = end.x - start.x;
	ray.m_Delta[1] = end.y - start.y;
	ray.m_Delta[2] = end.z - start.z;
	int swept = (ray.m_Delta[0] * ray.m_Delta[0] + ray.m_Delta[1] * ray.m_Delta[1] + ray.m_Delta[2] * ray.m_Delta[2]) != g_101e34f0;
	ray.m_IsSwept = swept;
	Vector &extents = *(Vector *)ray.m_Extents;
	Vector &offset = *(Vector *)ray.m_StartOffset;
	VectorSubtract(maxs, mins, extents);
	extents *= 0.5f;
	float xx = 0.0f;
	float yy = 0.0f;
	xx = extents.x;
	int isray = ((extents.z * extents.z + (yy = extents.y * extents.y)) + (xx = extents.x * extents.x)) < 1e-6;
	ray.m_IsRay = isray;
	offset.x = maxs[0] + mins.x;
	offset.y = maxs[1] + mins.y;
	offset.z = maxs.z + mins.z;
	offset *= 0.5f;
	VectorAdd(start, offset, *(Vector *)ray.m_Start);
	offset *= -1.0f;
	ray.m_b32 = 0;
	ray.m_b33 = 0;
	ray.m_fl34 = 0;
	if (bCylinder && !ray.m_IsRay)
	{
		ray.m_fl34 = sqrt(yy + xx);
		if (ray.m_fl34 > 1e-6)
			ray.m_b33 = 1;
	}
}

static __forceinline void UTIL_TraceRayWM(const WMRay &ray, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	enginetrace->vfunc4((int)&ray, mask, &traceFilter, (int)ptr);
}

static __forceinline void TracePlayerBBoxWM(CGameMovement *gm, const Vector &start, const Vector &end, unsigned int fMask, int collisionGroup, CGameTrace &pm)
{
	VProfEnterWM("CGameMovement::TracePlayerBBox");
	WMRay ray;
	char bCylinder = (char)((((WMMove *)gm->m_pMove)->m_collide.g7() >> 6) & 1);
	const float *maxs = (const float *)gm->sub_100e6f20();
	const float *mins = gm->sub_100e6ef0();
	RayInitWM(ray, start, end, *(const Vector *)mins, *(const Vector *)maxs, bCylinder);
	UTIL_TraceRayWM(ray, fMask, ((CBaseHandle *)&((CMovePlayerView *)gm->m_pPlayer)->m_hRef)->Get(), collisionGroup, &pm);
	VProfExitWM();
}

void CGameMovement::sub_100e8660()
{
	Vector wishvel = g_104d4970;
	Vector forward, right, up;
	int i;

	sub_101090a0(PLAYER->m_vecViewAngles0c, &forward, &right, &up);

	for (i = 0; i < 3; i++)
		wishvel[i] = forward[i] * PLAYER->m_flForwardMove + ((const Vector &)right)[i] * PLAYER->m_flSideMove;

	bool bInWater = false;
	bool bSurface = false;

	Vector point;
	point[0] = ((*(const Vector *)vfunc2(MOVE->m_b16f9, MOVE->m_b16f8))[0] + (*(const Vector *)slot3(MOVE->m_b16f9, MOVE->m_b16f8))[0]) * 0.5 + PLAYER->m_vecOrigin[0];
	point[1] = ((*(const Vector *)vfunc2(MOVE->m_b16f9, MOVE->m_b16f8))[1] + (*(const Vector *)slot3(MOVE->m_b16f9, MOVE->m_b16f8))[1]) * 0.5 + PLAYER->m_vecOrigin[1];
	point[2] = (*(const Vector *)&MOVE->m_vecViewOffset)[2] + PLAYER->m_vecOrigin[2];
	point[2] -= (point[2] - (((*(const Vector *)vfunc2(MOVE->m_b16f9, MOVE->m_b16f8))[2] + (*(const Vector *)slot3(MOVE->m_b16f9, MOVE->m_b16f8))[2]) * 0.75 + PLAYER->m_vecOrigin[2])) * 0.5;

	int cont = enginetrace->GetPointContents(point, 0);
	if (cont & 0x4030)
	{
		point[2] += 3.0f;
		bInWater = true;
		if (!(enginetrace->GetPointContents(point, 0) & 0x4030))
			bSurface = true;
	}
	else if (wishvel[2] > 0 && !(PLAYER->m_fFlags24 & 2))
	{
		wishvel[2] = 0;
	}

	if (PLAYER->m_fFlags24 & 2)
	{
		wishvel[2] += PLAYER->m_flClientMaxSpeed;
	}
	else if (PLAYER->m_flForwardMove == 0 && PLAYER->m_flSideMove == 0 && PLAYER->m_flUpMove == 0)
	{
		if (!bSurface)
		{
			if (bInWater)
				wishvel[2] += 40.0f;
			else
				wishvel[2] = -40.0f;
		}
	}
	else
	{
		wishvel[2] += PLAYER->m_flUpMove;
	}

	Vector wishdir;
	VectorCopy(wishvel, wishdir);
	float wishspeed = VectorNormalize(wishdir);

	if (wishspeed > PLAYER->m_flMaxSpeed)
	{
		VectorScale(wishvel, PLAYER->m_flMaxSpeed / wishspeed, wishvel);
		wishspeed = PLAYER->m_flMaxSpeed;
	}

	wishspeed *= 0.8;

	Vector temp;
	VectorCopy(PLAYER->m_vecVelocity, temp);
	float speed = VectorNormalize(temp);
	float newspeed;
	if (speed)
	{
		newspeed = speed - gpGlobals->frametime * m_fieldA0 * g_104df9c8.GetFloat() * speed;
		if (newspeed < 0.1f)
			newspeed = 0;
		VectorScale(PLAYER->m_vecVelocity, newspeed / speed, PLAYER->m_vecVelocity);
	}
	else
	{
		newspeed = 0;
	}

	if (wishspeed >= 0.1f)
	{
		float addspeed = wishspeed - newspeed;
		if (addspeed > 0)
		{
			VectorNormalize(wishvel);
			float accelspeed = gpGlobals->frametime * m_fieldA0 * g_104dfc98.GetFloat() * wishspeed;
			if (accelspeed > addspeed)
				accelspeed = addspeed;

			for (i = 0; i < 3; i++)
			{
				float deltaSpeed = accelspeed * wishvel[i];
				PLAYER->m_vecVelocity[i] += deltaSpeed;
				PLAYER->m_vec80[i] += deltaSpeed;
			}
		}
	}

	VectorAdd(PLAYER->m_vecVelocity, MOVE->m_vecBaseVelocity, PLAYER->m_vecVelocity);

	Vector start, dest;
	sub_10108fd0(PLAYER->m_vecOrigin, gpGlobals->frametime, PLAYER->m_vecVelocity, dest);

	VectorCopy(dest, start);
	if (MOVE->m_bAllowAutoMovement)
		start[2] = start[2] + MOVE->m_flStepSize + 1.0f;

	CGameTrace pm;
	TracePlayerBBoxWM(this, start, dest, 0x201400b, 6, pm);

	if (!pm.m_startsolid && !pm.m_allsolid)
	{
		float stepDist = pm.m_endpos[2] - PLAYER->m_vecOrigin[2];
		PLAYER->m_fl007C += stepDist;
		PLAYER->m_vecOrigin = *(Vector *)pm.m_endpos;
		return;
	}

	slot19(0, 0);
}
// END FUNCTION

// FUNCTION: 0x100e8f10 size=0x2c4
#include "CBaseEntityList.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CVProfile.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CUnknown100290c0.h"
#include "ConVar.h"
#include "CGlobalVarsBase.h"

extern CVProfile *g_101e3138;
void sub_100e7380(int, int, int, int, int);
extern char g_102bb1a8;
extern ConVar g_104df9c8;	// sv_friction
extern ConVar g_104dfb78;	// sv_stopspeed

class CUnknown100421e0 { public: void *sub_100421e0(); };	// CGameTrace's out-of-line empty constructor
class CUnknown10042370 { public: void *sub_10042370(); };	// Ray_t's out-of-line empty constructor

struct CFrictionMoveSub { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual unsigned int g7(); };

struct CFrictionMove
{
	char m_pad0000[0xc];
	CFrictionMoveSub m_sub;
	char m_pad0010[0x199c - 0x10];
	float m_flWaterJumpTime;	// 0x199c
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)
#define MOVE ((CFrictionMove *)m_pMove)

inline void TracePlayerBBox(CGameMovement *gm, const Vector &start, const Vector &end, unsigned int fMask, int collisionGroup, CGameTrace &pm)
{
	g_101e3138->EnterScope("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
	Ray_t ray;
	((CUnknown10042370 *)&ray)->sub_10042370();
	ray.sub_100e91e0(start, end, gm->sub_100e6ef0(), (float *)gm->sub_100e6f20(), (char)((((CFrictionMove *)gm->m_pMove)->m_sub.g7() >> 6) & 1), 0);
	sub_100e7380((int)&ray, fMask, ((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&((CMovePlayerView *)gm->m_pPlayer)->m_hRef), collisionGroup, (int)&pm);
	g_101e3138->ExitScope();
}

void CGameMovement::sub_100e8f10()
{
	float speed, newspeed, control;
	float friction;
	float drop;

	if (MOVE->m_flWaterJumpTime)
		return;

	speed = VectorLength(PLAYER->m_vecVelocity);
	if (speed < 0.1f)
		return;

	drop = 0;

	if (((CMoveDataView *)m_pMove)->g104() != 0)
	{
		Vector start, stop;
		CGameTrace trace;
		((CUnknown100421e0 *)&trace)->sub_100421e0();

		start[0] = stop[0] = PLAYER->m_vecOrigin[0] + 1.0f / speed * PLAYER->m_vecVelocity[0] * 16;
		start[1] = stop[1] = PLAYER->m_vecOrigin[1] + 1.0f / speed * PLAYER->m_vecVelocity[1] * 16;
		start[2] = PLAYER->m_vecOrigin[2] + ((*(const Vector *)sub_100e6ef0())[2] + 1.0f);
		stop[2] = start[2] - 49.0f;

		if (!g_102bb1a8)
			TracePlayerBBox(this, start, stop, 0x201400b, 6, trace);

		friction = g_104df9c8.GetFloat();
		friction *= m_fieldA0;

		control = (speed < g_104dfb78.GetFloat()) ? g_104dfb78.GetFloat() : speed;
		drop = control;
		drop *= gpGlobals->frametime;
		drop *= friction;
	}

	newspeed = speed - drop;
	if (newspeed < 0)
		newspeed = 0;
	newspeed /= speed;

	PLAYER->m_vecVelocity = PLAYER->m_vecVelocity * newspeed;
	PLAYER->m_vec80 -= (1.0f - newspeed) * PLAYER->m_vecVelocity;
}
// END FUNCTION

// FUNCTION: 0x100e91e0 size=0x1a4
#include "Ray_t.h"
#include <math.h>

struct Ray_tView {
	Vector m_Start;
	Vector m_Delta;
	Vector m_StartOffset;
	Vector m_Extents;
	bool m_IsRay;
	bool m_IsSwept;
	char m_b32;
	char m_b33;
	float m_f34;
};

void Ray_t::sub_100e91e0(const Vector &start, const float *pEnd, const float *pMins, const float *pMaxs, char a, char b)
{
	const Vector &end = *(const Vector *)pEnd;
	Ray_tView *r = (Ray_tView *)this;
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
// END FUNCTION

// FUNCTION: 0x100e9390 size=0x91
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"
struct GravObj_100e9390 {
	virtual void v0();
	virtual bool IsNoGravity();
	int m_pad[9];
	float m_flGravity;
};
extern GravObj_100e9390 *g_104dfce4;

void CGameMovement::sub_100e9390()
{
	char *move = (char *)m_pMove;
	if (*(float *)(move + 0x199c) == 0.0f) {
		float scale = *(float *)(move + 0x160) != 0.0f ? *(float *)(move + 0x160) : 1.0f;
		float *pz = (float *)((char *)m_pPlayer + 0x48);
		float g = g_104dfce4->IsNoGravity() ? 0.0f : g_104dfce4->m_flGravity;
		*pz = *pz - g * gpGlobals->frametime * scale * 0.5;
		sub_100eb7a0();
	}
}
// END FUNCTION

// FUNCTION: 0x100e9430 size=0xe0
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"


struct MoveV
{
	char m_pad0[0x1884];
	int m_field1884;
	char m_pad1888[0x199c - 0x1888];
	float m_field199c;
};

struct PlayerV
{
	char m_pad0[0x40];
	Vector m_vecVelocity;
	char m_pad4c[0x34];
	Vector m_vecWishVel;
};

void CGameMovement::sub_100e9430(Vector &wishdir, float wishspeed, float accel)
{
	float wishspd = wishspeed;

	MoveV *pMove = (MoveV *)m_pMove;
	if ( pMove->m_field1884 )
		return;
	if ( pMove->m_field199c != 0.0f )
		return;

	if ( wishspeed > 30.0f )
		wishspd = 30.0f;

	float addspeed = wishspd - DotProduct(((PlayerV *)m_pPlayer)->m_vecVelocity, wishdir);
	if ( addspeed <= 0.0f )
		return;

	float accelspeed = gpGlobals->frametime * m_fieldA0 * wishspeed * accel;
	if ( accelspeed > addspeed )
		accelspeed = addspeed;

	for (int i = 0; i < 3; i++)
	{
		((PlayerV *)m_pPlayer)->m_vecVelocity[i] += accelspeed * wishdir[i];
		((PlayerV *)m_pPlayer)->m_vecWishVel[i] += accelspeed * wishdir[i];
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

// FUNCTION: 0x100e9e40 size=0x26
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
struct CUnknown100e9e40 { void * sub_100e9e40(int); };
void * CUnknown100e9e40::sub_100e9e40(int a0)
{
    if (a0 != 0) {
        *(int *)this = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return this;
    }
    *(int *)this = -1;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100e9e70 size=0x24
#include "CGlobalVarsBase.h"
#include "CGameMovement.h"
struct CPlayerView_bc { char m_pad[0xbc]; float m_flBc; };
int CGameMovement::sub_100e9e70()
{
	return ((CPlayerView_bc *)m_pPlayer)->m_flBc > gpGlobals->curtime;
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

// FUNCTION: 0x100ea250 size=0x1
void sub_100ea250()
{
}
// END FUNCTION

// FUNCTION: 0x100ea260 size=0x325
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CGlobalVarsBase.h"
#include "ConVar.h"

void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
void sub_10108fd0(const Vector &start, float scale, const Vector &direction, Vector &dest);	// VectorMA

extern ConVar *g_104df8ac;	// the noclip max speed convar
extern ConVar *g_104dfdbc;	// the noclip acceleration convar
extern ConVar *g_104df9cc;	// the friction convar

#define CVAR_FLOAT(cv) ((cv)->vfunc1() ? 0.0f : (cv)->m_fValue)
#define mv ((CMovePlayerView *)m_pPlayer)

// "CGameMovement::FullNoClipMove"
void CGameMovement::sub_100ea260()
{
	Vector wishvel;
	Vector forward, right, up;
	Vector wishdir;
	float wishspeed;

	sub_101090a0(mv->m_vecViewAngles0c, &forward, &right, &up);

	float fmove = mv->m_flForwardMove;
	float smove = mv->m_flSideMove;

	VectorNormalize(forward);
	VectorNormalize(right);

	for (int i = 0; i < 3; i++)
		wishvel[i] = forward[i] * fmove + right[i] * smove;
	wishvel[2] += mv->m_flUpMove;

	VectorCopy(wishvel, wishdir);
	wishspeed = VectorNormalize(wishdir);

	if (wishspeed > CVAR_FLOAT(g_104df8ac))
	{
		VectorScale(wishvel, CVAR_FLOAT(g_104df8ac) / wishspeed, wishvel);
		wishspeed = CVAR_FLOAT(g_104df8ac);
	}

	if (CVAR_FLOAT(g_104dfdbc) > 0.0)
	{
		vfunc10(wishdir, wishspeed, CVAR_FLOAT(g_104dfdbc));

		float spd = VectorLength(mv->m_vecVelocity);
		if (spd < 1.0f)
		{
			mv->m_vecVelocity.Init();
			return;
		}

		float friction = CVAR_FLOAT(g_104df9cc) * m_fieldA0;
		float control = (spd < CVAR_FLOAT(g_104df8ac) / 4.0) ? CVAR_FLOAT(g_104df8ac) / 4.0 : spd;
		float drop = control * gpGlobals->frametime * friction;
		float newspeed = spd - drop;
		if (newspeed < 0.0f)
			newspeed = 0.0f;
		newspeed /= spd;
		VectorScale(mv->m_vecVelocity, newspeed, mv->m_vecVelocity);
	}
	else
	{
		VectorCopy(wishvel, mv->m_vecVelocity);
	}

	sub_10108fd0(mv->m_vecOrigin, gpGlobals->frametime, mv->m_vecVelocity, mv->m_vecOrigin);

	if (CVAR_FLOAT(g_104dfdbc) < 0.0)
		mv->m_vecVelocity.Init();
}
// END FUNCTION

// FUNCTION: 0x100ea590 size=0xd8
#include "engineclient.h"
#include "CGameMovement.h"
struct SVarA { virtual void v0(); virtual bool v1(); char pad[0x24]; float f28; };
struct SSound { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(const void *pos, int ch, const char *snd, float vol, int level, int flags, int pitch); };
extern SVarA *g_104cf7cc;
extern SSound *g_104df784;

void CGameMovement::sub_100ea590()
{
    float vol = g_104cf7cc->v1() ? 0.0f : g_104cf7cc->f28;
    if (vol > 1.0)
        vol = 1.0f;
    int pitch = enginerandom->RandomInt(95, 105);
    switch (enginerandom->RandomInt(0, 3)) {
    case 0: g_104df784->v5((char *)m_pPlayer + 0x70, 6, "surfaces/wade/stepleft1.wav", vol, 75, 0, pitch); break;
    case 1: g_104df784->v5((char *)m_pPlayer + 0x70, 6, "surfaces/wade/stepleft2.wav", vol, 75, 0, pitch); break;
    case 2: g_104df784->v5((char *)m_pPlayer + 0x70, 6, "surfaces/wade/stepright1.wav", vol, 75, 0, pitch); break;
    case 3: g_104df784->v5((char *)m_pPlayer + 0x70, 6, "surfaces/wade/stepright2.wav", vol, 75, 0, pitch); break;
    }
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

    if (PL(int, 0x1884))
    {
        MV->m_n0028 |= 2;
        return;
    }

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
    if (!PLAYERV->GetGroundEntity())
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
                end.z += g_104dfa10.GetFloat();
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
						float dot = DotProduct(PLAYER->m_vecVelocity, planes[j]);
						if (dot < 0)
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

// FUNCTION: 0x100eb150 size=0x93
#include "CUnknown100353c0.h"

CUnknown100353c0 *CUnknown100353c0::sub_100eb150(const CUnknown100353c0 *o)
{
	m_w[0] = o->m_w[0];
	m_w[1] = o->m_w[1];
	m_w[2] = o->m_w[2];
	m_w[3] = o->m_w[3];
	m_w[4] = o->m_w[4];
	m_w[5] = o->m_w[5];
	m_inner = o->m_inner;
	m_x = o->m_x;
	m_y = o->m_y;
	m_z = o->m_z;
	m_p = o->m_p;
	m_q = o->m_q;
	return this;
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

// FUNCTION: 0x100eb740 size=0x59
extern char g_104cfa98[];
__declspec(dllimport) char *Q_strncpy(char *dest, const char *src, int maxLen);
char *sub_100eb740(int axis)
{
	switch (axis) {
	case 0:
		Q_strncpy(g_104cfa98, "X", 32);
		break;
	case 1:
		Q_strncpy(g_104cfa98, "Y", 32);
		break;
	default:
		Q_strncpy(g_104cfa98, "Z", 32);
		break;
	}
	return g_104cfa98;
}
// END FUNCTION

// FUNCTION: 0x100eb7a0 size=0x150
#include "CGameMovement.h"

extern "C" __declspec(dllimport) void DevMsg(int level, const char *pszFormat, ...);

struct SConVarView {
	virtual void v0();
	virtual char v1();
	char pad[0x24];
	float m_fValue;	// 0x28
};
extern SConVarView *g_104df8f4;
extern unsigned int g_10235410;
const char *sub_100eb740(int axis);

struct SMovePlayerView
{
	char m_pad0000[0x40];
	float m_vecVelocity[3];	// 0x40
	char m_pad004c[0x70 - 0x4c];
	float m_vecOrigin[3];	// 0x70
};

#define MAXVEL (g_104df8f4->v1() ? 0.0f : g_104df8f4->m_fValue)
#define IS_NAN(x) (((*(unsigned int *)&(x)) & g_10235410) == g_10235410)
#define PLAYER ((SMovePlayerView *)m_pPlayer)

struct CGameMovementUnit : CGameMovement
{
	void sub_100eb7a0();	// "CGameMovement::CheckVelocity"
};

void CGameMovementUnit::sub_100eb7a0()
{
	for (int i = 0; i < 3; i++) {
		if (IS_NAN(PLAYER->m_vecVelocity[i])) {
			DevMsg(1, "PM  Got a NaN velocity %s\n", sub_100eb740(i));
			PLAYER->m_vecVelocity[i] = 0;
		}
		if (IS_NAN(PLAYER->m_vecOrigin[i])) {
			DevMsg(1, "PM  Got a NaN origin on %s\n", sub_100eb740(i));
			PLAYER->m_vecOrigin[i] = 0;
		}
		if (PLAYER->m_vecVelocity[i] > MAXVEL) {
			DevMsg(1, "PM  Got a velocity too high on %s\n", sub_100eb740(i));
			PLAYER->m_vecVelocity[i] = MAXVEL;
		} else if (PLAYER->m_vecVelocity[i] < -MAXVEL) {
			DevMsg(1, "PM  Got a velocity too low on %s\n", sub_100eb740(i));
			PLAYER->m_vecVelocity[i] = -MAXVEL;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100eb8f0 size=0xdc
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CGlobalVarsBase.h"
#include "ConVar.h"

// "StartGravity"-like: the full-frame gravity and base velocity step, skipped while +0x199c of the moved entity is set
void CGameMovement::sub_100eb8f0()
{
	CMoveFlagsView *pEnt = (CMoveFlagsView *)m_pMove;
	if (pEnt->m_fl199C != 0.0f)
		return;
	float ent_gravity;
	if (pEnt->m_flGravity != 0.0f)
		ent_gravity = pEnt->m_flGravity;
	else
		ent_gravity = 1.0f;
	float &vz = ((CMovePlayerView *)m_pPlayer)->m_vecVelocity[2];
	vz -= (g_104dfce4->vfunc1() ? 0.0f : g_104dfce4->m_fValue) * gpGlobals->frametime * ent_gravity;
	const Vector &base = ((CMoveFlagsView *)m_pMove)->m_vecBaseVelocity;
	((CMovePlayerView *)m_pPlayer)->m_vecVelocity[2] += base[2] * gpGlobals->frametime;
	Vector temp = ((CMoveFlagsView *)m_pMove)->m_vecBaseVelocity;
	temp[2] = 0;
	((CMoveFlagsView *)m_pMove)->m_vecBaseVelocity = temp;
	sub_100eb7a0();
}
// END FUNCTION

// FUNCTION: 0x100eb9d0 size=0x17a
#include "CBaseEntityList.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CVProfile.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CUnknown100290c0.h"
#include "CTraceFilterSimple.h"
#include "engineclient.h"

extern CVProfile *g_101e3138;
extern CTouchNotifier *g_104df784;

struct CUnduckSub { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual unsigned int g7(); };
struct CUnduckMove
{
	char m_pad0000[0xc];
	CUnduckSub m_sub;
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)

// TARGET: CGameMovement::sub_100eb9d0
CMoveTrace_t CGameMovement::sub_100eb9d0(Vector &push)
{
	Ray_t ray;
	CMoveTrace_t trace;
	{
		Vector end;
		end.x = PLAYER->m_vecOrigin.x + push.x;
		Vector &origin = PLAYER->m_vecOrigin;
		end.y = origin.y + push.y;
		end.z = origin.z + push.z;
		g_101e3138->EnterScope("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
		ray.sub_100e91e0(origin, end, sub_100e6ef0(), (float *)sub_100e6f20(), (char)((((CUnduckMove *)m_pMove)->m_sub.g7() >> 6) & 1), 0);
	}
	{
		CTraceFilterSimple filter;
		filter.sub_1004b5c0((const void *)((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&PLAYER->m_hRef), 6);
		enginetrace->vfunc4((int)&ray, 0x201400b, &filter, (int)&trace);
	}
	{
		CVProfile *p = g_101e3138;
		if (!p->m_fAtRoot || p->m_nPause)
		{
			if (p->m_pCurNode->ExitScope())
				p->m_pCurNode = p->m_pCurNode->m_pParent;
			p->m_fAtRoot = p->m_pCurNode == p->m_pRoot;
		}
	}
	PLAYER->m_vecOrigin = trace.endpos;
	if (trace.fraction < 1.0 && !trace.allsolid)
		g_104df784->vfunc2((CGameTrace *)&trace, &PLAYER->m_vecVelocity);
	return trace;
}
// END FUNCTION

// FUNCTION: 0x100ebb50 size=0xa5
#include "CGameMovement.h"

// TARGET: CGameMovement::sub_100ebb50
int CGameMovement::sub_100ebb50(Vector &in, Vector &normal, Vector &out, float overbounce)
{
    float backoff;
    float change;
    float angle;
    int i, blocked;

    angle = normal[2];
    blocked = 0x00;
    if (angle > 0)
        blocked |= 0x01;
    if (!angle)
        blocked |= 0x02;
    backoff = DotProduct(in, normal) * overbounce;
    for (i = 0; i < 3; i++) {
        change = normal[i] * backoff;
        out[i] = in[i] - change;
        if (out[i] > -0.1 && out[i] < 0.1)
            out[i] = 0;
    }
    return blocked;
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

// FUNCTION: 0x100ebcb0 size=0x223
#include "Vector.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

extern Vector g_104cf810[54];
extern int g_102bb1ac;

// TARGET: sub_100ebcb0
void sub_100ebcb0()
{
	float x, y, z;
	int idx;
	int i;
	float zi[3];
	if (!g_102bb1ac)
		return;
	memset(g_104cf810, 0, sizeof(g_104cf810));
	g_102bb1ac = 0;
	idx = 0;
	x = y = 0;
	for (z = -0.125f; z <= 0.125; z += 0.125)
	{
		g_104cf810[idx][0] = x;
		g_104cf810[idx][1] = y;
		g_104cf810[idx][2] = z;
		idx++;
	}
	x = z = 0;
	for (y = -0.125f; y <= 0.125; y += 0.125)
	{
		g_104cf810[idx][0] = x;
		g_104cf810[idx][1] = y;
		g_104cf810[idx][2] = z;
		idx++;
	}
	y = z = 0;
	for (x = -0.125f; x <= 0.125; x += 0.125)
	{
		g_104cf810[idx][0] = x;
		g_104cf810[idx][1] = y;
		g_104cf810[idx][2] = z;
		idx++;
	}
	for (x = -0.125f; x <= 0.125; x += 0.25)
	{
		for (y = -0.125f; y <= 0.125; y += 0.25)
		{
			for (z = -0.125f; z <= 0.125; z += 0.25)
			{
				g_104cf810[idx][0] = x;
				g_104cf810[idx][1] = y;
				g_104cf810[idx][2] = z;
				idx++;
			}
		}
	}
	x = y = 0;
	zi[0] = 0.0f;
	zi[1] = 1.0f;
	zi[2] = 6.0f;
	for (i = 0; i < 3; i++)
	{
		z = zi[i];
		g_104cf810[idx][0] = x;
		g_104cf810[idx][1] = y;
		g_104cf810[idx][2] = z;
		idx++;
	}
	x = z = 0;
	for (y = -2.0f; y <= 2.0f; y += 2.0)
	{
		g_104cf810[idx][0] = x;
		g_104cf810[idx][1] = y;
		g_104cf810[idx][2] = z;
		idx++;
	}
	y = z = 0;
	for (x = -2.0f; x <= 2.0f; x += 2.0f)
	{
		g_104cf810[idx][0] = x;
		g_104cf810[idx][1] = y;
		g_104cf810[idx][2] = z;
		idx++;
	}
	for (i = 0; i < 3; i++)
	{
		z = zi[i];
		for (x = -2.0f; x <= 2.0f; x += 2.0f)
		{
			for (y = -2.0f; y <= 2.0f; y += 2.0)
			{
				g_104cf810[idx][0] = x;
				g_104cf810[idx][1] = y;
				g_104cf810[idx][2] = z;
				idx++;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100ebee0 size=0x4c
#include "Vector.h"
extern int g_104cfab8[][2];
extern Vector g_104cf810[];

int sub_100ebee0(int nIndex, int server, Vector &offset)
{
	int idx;
	idx = g_104cfab8[nIndex][server]++;
	VectorCopy(g_104cf810[idx % 54], offset);
	return (idx % 54);
}
// END FUNCTION

// FUNCTION: 0x100ebf30 size=0x3
void __stdcall sub_100ebf30(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100ebf40 size=0x1
void sub_100ebf40()
{
}
// END FUNCTION

// FUNCTION: 0x100ebf50 size=0x17
extern int g_104cfab8[];
void sub_100ebf50(int a, int b)
{
	g_104cfab8[a * 2 + b] = 0;
}
// END FUNCTION

// FUNCTION: 0x100ebf70 size=0x3ee
#include <math.h>
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "Vector.h"
#include "CBaseHandle.h"
#include "CBaseEntityList.h"
#include "ConVar.h"
#include "engineclient.h"

struct SMoveBase_100ebf70 { virtual void v0(); int m_pad; };
struct SEntNet_100ebf70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int entindex(); };
struct SEntFlags_100ebf70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned int GetFlags(); };
struct SMove_100ebf70 : public SMoveBase_100ebf70, public SEntNet_100ebf70, public SEntFlags_100ebf70 { bool IsServer() { return false; } };
struct CTraceFilterSimple_100ebf70 { int m_a[3]; void sub_1004b5c0(void *pEnt, int group); };
struct SEntList_100ebf70 { void *sub_1007aca0(unsigned int *pHandle); };
struct SMoveHelper_100ebf70 { virtual const char *GetName(CBaseHandle h); virtual void v1(); virtual void AddToTouched(CGameTrace &tr, Vector &vel); virtual void v3(); virtual void Con_NPrintf(int n, const char *fmt, ...); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual bool IsWorldEntity(const CBaseHandle &h); };
struct SConObj_100ebf70 { int sub_10005de0(); };
extern SMoveHelper_100ebf70 *g_104df784;
extern SConObj_100ebf70 g_104cfc00;
extern float g_104cfc48[32][2];	// rgStuckCheckTime
void sub_100ebcb0();	// CreateStuckTable
int sub_100ebee0(int idx, int server, Vector &offset);	// GetRandomStuckOffsets
void sub_100ebf50(int idx, int server);	// ResetStuckOffsets
SMoveHelper_100ebf70 *sub_100ec360();
inline SMoveHelper_100ebf70 *MoveHelper() { return g_104df784; }

namespace block_100ebf70 {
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
}
using namespace block_100ebf70;

#define mv ((CMovePlayerView *)m_pPlayer)
#define player ((SMove_100ebf70 *)m_pMove)

void sub_100e7380(const Ray_t &ray, unsigned int mask, void *ignore, int collisionGroup, CGameTrace *ptr);	// UTIL_TraceRay, out of line

inline void UTIL_TraceRay_100ebf70(const Ray_t &ray, unsigned int mask, void *ignore, int collisionGroup, CGameTrace *ptr)
{
	CTraceFilterSimple_100ebf70 traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	enginetrace->vfunc4((int)&ray, mask, &traceFilter, (int)ptr);
}

class CGameMovementUnit : public CGameMovement
{
public:
	CBaseHandle TestPlayerPosition(const Vector &pos, int collisionGroup, CGameTrace &pm)
	{
		Ray_t ray;
		((RayHull *)&ray)->sub_100e91e0(pos, &pos.x, sub_100e6ef0(), (const float *)sub_100e6f20(), (char)((player->GetFlags() >> 6) & 1), 0);
		sub_100e7380(ray, 0x201400b, ((SEntList_100ebf70 *)g_pEntityList)->sub_1007aca0(&mv->m_hRef), collisionGroup, &pm);
		if ((pm.m_contents & 0x201400b) && pm.m_pEnt)
			return *(CBaseHandle *)((IHandleEntity *)pm.m_pEnt)->vfunc1();
		else
			return CBaseHandle();
	}
	CBaseHandle TestPlayerPositionInline(const Vector &pos, int collisionGroup, CGameTrace &pm)
	{
		Ray_t ray;
		((RayHull *)&ray)->sub_100e91e0(pos, &pos.x, sub_100e6ef0(), (const float *)sub_100e6f20(), (char)((player->GetFlags() >> 6) & 1), 0);
		CTraceFilterSimple_100ebf70 traceFilter;
		traceFilter.sub_1004b5c0(((SEntList_100ebf70 *)g_pEntityList)->sub_1007aca0(&mv->m_hRef), collisionGroup);
		enginetrace->vfunc4((int)&ray, 0x201400b, &traceFilter, (int)&pm);
		if ((pm.m_contents & 0x201400b) && pm.m_pEnt)
			return *(CBaseHandle *)((IHandleEntity *)pm.m_pEnt)->vfunc1();
		else
			return CBaseHandle();
	}
};

// TARGET: ?sub_100ebf70@CGameMovement@@QAEHXZ
int CGameMovement::sub_100ebf70()
{
	CGameMovementUnit *pThis = (CGameMovementUnit *)this;
	Vector base;
	Vector test;
	CBaseHandle hitent;
	float fTime;
	CGameTrace traceresult;

	sub_100ebcb0();

	hitent = pThis->TestPlayerPosition(mv->m_vecOrigin, 6, traceresult);
	if (hitent == CBaseHandle())
	{
		sub_100ebf50(player->entindex(), player->IsServer());
		return 0;
	}

	if (g_104cfc00.sub_10005de0())
		return 0;

	ConVar *developer = cvar->FindVar("developer");
	if (developer && developer->GetInt())
	{
		MoveHelper()->Con_NPrintf(player->IsServer() ? 1 : 0, "%s stuck on object %i/%s",
			player->IsServer() ? "server" : "client", hitent, sub_100ec360()->GetName(hitent));
	}

	VectorCopy(mv->m_vecOrigin, base);

	if (!player->IsServer())
	{
	if (MoveHelper()->IsWorldEntity(hitent))
	{
		int nReps = 0;
		sub_100ebf50(player->entindex(), player->IsServer());
		do
		{
			Vector offset;
			sub_100ebee0(player->entindex(), player->IsServer(), offset);

			VectorAdd(base, offset, test);

			if (pThis->TestPlayerPosition(test, 6, traceresult) == CBaseHandle())
			{
				sub_100ebf50(player->entindex(), player->IsServer());
				VectorCopy(test, mv->m_vecOrigin);
				return 0;
			}
			nReps++;
		} while (nReps < 54);
	}
	}

	int idx = player->IsServer() ? 0 : 1;

	fTime = engine->vfunc38();
	if (g_104cfc48[player->entindex()][idx] >= fTime - 0.05)
		return 1;
	g_104cfc48[player->entindex()][idx] = fTime;

	MoveHelper()->AddToTouched(traceresult, mv->m_vecVelocity);

	{
		Vector offset;
		sub_100ebee0(player->entindex(), player->IsServer(), offset);

		VectorAdd(base, offset, test);
	}

	if (pThis->TestPlayerPositionInline(test, 6, traceresult) == CBaseHandle())
	{
		sub_100ebf50(player->entindex(), player->IsServer());
		VectorCopy(test, mv->m_vecOrigin);
		return 0;
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100ec360 size=0x6
namespace lifted {
extern int g_104df784;
}
int sub_100ec360()
{
    return lifted::g_104df784;
}
// END FUNCTION

// FUNCTION: 0x100ec370 size=0x12
struct S_b_100ec370 { char pad[0x90]; int m; };
struct S_a_100ec370 { int a, b; S_b_100ec370 *p; };
bool __fastcall sub_100ec370(S_a_100ec370 *self)
{
	return self->p->m > 1;
}
// END FUNCTION

// FUNCTION: 0x100ec390 size=0xb
struct CUnknown100ec390 { void sub_100ec390(); };
void CUnknown100ec390::sub_100ec390()
{
    *(int *)((char *)this + 0xac) = -9999;
}
// END FUNCTION

// FUNCTION: 0x100ec3a0 size=0xae
#include "engineclient.h"
#include "CGameMovement.h"

extern char g_102bb1a8;

static inline float DistToSqrY(const Vector &a, const Vector &b)
{
    Vector d;
    VectorSubtract(a, b, d);
    return d.x * d.x + (d.y * d.y + d.z * d.z);
}

// TARGET: CGameMovement::sub_100ec3a0
int CGameMovement::sub_100ec3a0(const Vector &point)
{
    if (g_102bb1a8) {
        if (m_nCachedContents == -9999 || DistToSqrY(point, m_vecCachedPoint) > 1.0f) {
            m_nCachedContents = enginetrace->GetPointContents(point, 0);
            m_vecCachedPoint = point;
        }
        return m_nCachedContents;
    }
    return enginetrace->GetPointContents(point, 0);
}
// END FUNCTION

// FUNCTION: 0x100ec450 size=0x20f
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "engineclient.h"

void sub_10108fd0(const Vector &start, float scale, const Vector &direction, Vector &dest);	// VectorMA

struct CPlayerWaterView
{
	char pad0[0x90];
	int m_nWaterLevel;
	int m_nWaterType;
	char pad98[0x148 - 0x98];
	Vector m_vecViewOffset;
	const Vector &GetViewOffset() const { return m_vecViewOffset; }
	Vector m_vecBaseVelocity;
};

#define mv ((CMovePlayerView *)m_pPlayer)
#define player ((CPlayerWaterView *)m_pMove)

// same-unit copies of the matched callees 0x100e6ef0 / 0x100e6f20 (GetPlayerMins / GetPlayerMaxs), compiled before CheckWater
#pragma auto_inline(off)
namespace block_100e6ef0 {
struct MV {
	virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9();
	virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15(); virtual void g16(); virtual void g17(); virtual void g18(); virtual void g19();
	virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23(); virtual void g24(); virtual void g25(); virtual void g26(); virtual void g27(); virtual void g28(); virtual void g29();
	virtual void g30(); virtual void g31(); virtual void g32(); virtual void g33(); virtual void g34(); virtual void g35(); virtual void g36(); virtual void g37(); virtual void g38(); virtual void g39();
	virtual void g40(); virtual void g41(); virtual void g42(); virtual void g43(); virtual void g44(); virtual void g45(); virtual void g46(); virtual void g47(); virtual void g48(); virtual void g49();
	virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8(); virtual void h9();
	virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8(); virtual void i9();
	virtual void j0(); virtual void j1(); virtual void j2(); virtual void j3(); virtual void j4(); virtual void j5(); virtual void j6(); virtual void j7(); virtual void j8(); virtual void j9();
	virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5(); virtual void k6(); virtual void k7(); virtual void k8(); virtual void k9();
	virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7(); virtual void l8(); virtual void l9();
	virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
	virtual void n0(); virtual void n1(); virtual void n2(); virtual void n3(); virtual void n4(); virtual void n5(); virtual void n6(); virtual void n7(); virtual void n8(); virtual void n9();
	virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9();
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
	virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9();
	virtual void r0(); virtual void r1(); virtual void r2();
	virtual char v153();
	char pad[0x16f9 - 4]; char m_b;
};
struct GM : public CGameMovement
{
	float *sub_100e6ef0();
	Vector *sub_100e6f20();
};
float *GM::sub_100e6ef0()
{
	if (((MV *)m_pMove)->v153())
		return (float *)&m_vecObsHullMin;
	return ((MV *)m_pMove)->m_b ? (float *)&m_vecDuckHullMin : (float *)&m_vecHullMin;
}

#define V(n) virtual void h##n();
#define V10(p) V(p##0) V(p##1) V(p##2) V(p##3) V(p##4) V(p##5) V(p##6) V(p##7) V(p##8) V(p##9)
struct XMove153 { V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9) V10(10) V10(11) V10(12) V10(13) V10(14)
	V(150) V(151) V(152) virtual char h153(); };
Vector *GM::sub_100e6f20()
{
	XMove153 *m = (XMove153 *)m_pMove;
	if (m->h153())
		return &m_vecObsHullMax;
	if (((char *)m_pMove)[0x16f9])
		return &m_vecDuckHullMax;
	return &m_vecHullMax;
}

}
#pragma auto_inline(on)

#define GetPlayerMins() (*(const Vector *)((block_100e6ef0::GM *)this)->sub_100e6ef0())
#define GetPlayerMaxs() (*(const Vector *)((block_100e6ef0::GM *)this)->sub_100e6f20())

// TARGET: CGameMovement::sub_100ec450
bool CGameMovement::sub_100ec450()
{
	Vector point;
	int cont;

	// Pick a spot just above the players feet.
	point[0] = mv->m_vecOrigin[0] + (GetPlayerMins()[0] + GetPlayerMaxs()[0]) * 0.5;
	point[1] = mv->m_vecOrigin[1] + (GetPlayerMins()[1] + GetPlayerMaxs()[1]) * 0.5;
	point[2] = mv->m_vecOrigin[2] + GetPlayerMins()[2] + 1;

	// Assume that we are not in water at all.
	player->m_nWaterLevel = 0;
	player->m_nWaterType = 0;

	// Grab point contents.
	cont = sub_100ec3a0(point);

	// Are we under water? (not solid and not empty?)
	if (cont & 0x4030)
	{
		// Set water type
		player->m_nWaterType = cont;

		// We are at least at level one
		player->m_nWaterLevel = 1;

		// Now check a point that is at the player hull midpoint.
		point[2] = mv->m_vecOrigin[2] + (GetPlayerMins()[2] + GetPlayerMaxs()[2]) * 0.5;
		cont = enginetrace->GetPointContents(point, 0);
		// If that point is also under water...
		if (cont & 0x4030)
		{
			// Set a higher water level.
			player->m_nWaterLevel = 2;

			// Now check the eye position.  (view_ofs is relative to the origin)
			point[2] = mv->m_vecOrigin[2] + player->GetViewOffset()[2];
			cont = enginetrace->GetPointContents(point, 0);
			if (cont & 0x4030)
				player->m_nWaterLevel = 3;  // In over our eyes
		}

		// Adjust velocity based on water current, if any.
		if (cont & 0x7c0000)
		{
			Vector v;
			VectorClear(v);
			if (cont & 0x40000)
				v[0] += 1;
			if (cont & 0x80000)
				v[1] += 1;
			if (cont & 0x100000)
				v[0] -= 1;
			if (cont & 0x200000)
				v[1] -= 1;
			if (cont & 0x400000)
				v[2] += 1;

			// BUGBUG -- this depends on the value of an unspecified enumerated type
			// The deeper we are, the stronger the current.
			Vector temp;
			sub_10108fd0(player->m_vecBaseVelocity, 50.0 * player->m_nWaterLevel, v, temp);
			player->m_vecBaseVelocity = temp;
		}
	}

	return (player->m_nWaterLevel > 1);
}
// END FUNCTION

// FUNCTION: 0x100ec660 size=0x92
#include "CGameMovement.h"
#include "C_BaseEntity.h"
#include "CGameMovementViews.h"
struct EntVecView { char m_pad[0xb4]; Vector m_vecB4; };
void CGameMovement::sub_100ec660(C_BaseEntity *pNew)
{
	C_BaseEntity *pOld = ((CMoveDataView *)m_pMove)->g104();
	if (!pOld) {
		if (pNew) {
			pNew->sub_1009fa70();
			((CMovePlayerView *)m_pPlayer)->m_vecVelocity -= ((EntVecView *)pNew)->m_vecB4;
		}
	} else if (!pNew) {
		pOld->sub_1009fa70();
		((CMovePlayerView *)m_pPlayer)->m_vecVelocity += ((EntVecView *)pOld)->m_vecB4;
	}
	((CMoveDataView *)m_pMove)->g103(pNew);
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

// FUNCTION: 0x100ecaf0 size=0xa
#include "ConVar.h"
ConVar g_104cfbb8("fall_threshold", "200", 8192);
// END FUNCTION

// FUNCTION: 0x100ecb40 size=0x46e
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CGlobalVarsBase.h"
#include "ConVar.h"
#include <math.h>

struct CFallTuning
{
	float sub_1014cfb0();
	float sub_1014cfc0();
	float sub_1014d020();
};

struct CFallGroundView
{
	bool sub_100a32c0();
};

struct CFallPlayerData
{
	char m_pad0000[0x90];
	int m_nWaterLevel;	// 0x90
	char m_pad0094[0x1704 - 0x94];
	float m_flFallVelocity;	// 0x1704
	char m_pad1708[0x1718 - 0x1708];
	float m_fl1718;	// 0x1718
	char m_pad171c[0x1720 - 0x171c];
	float m_fl1720;	// 0x1720
	char m_pad1724[0x1994 - 0x1724];
	float m_flStepSoundTime;	// 0x1994
};

struct CFallSoundSys
{
	virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
	virtual void m4(); virtual void m5(); virtual void m6();
	virtual void vfunc7();
	virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11();
	virtual void vfunc12();
};

extern ConVar *g_104dfce4;
extern ConVar *g_104dfa14;
extern ConVar *g_104cfbbc;
extern CFallTuning g_105e8120;
extern CFallSoundSys *g_104df784;

#define player ((CFallPlayerData *)m_pMove)
#define mv ((CMovePlayerView *)m_pPlayer)
#define GROUND() (((CMoveDataView *)m_pMove)->g104())
#define clamp(val, minVal, maxVal) (((val) > (maxVal)) ? (maxVal) : (((val) < (minVal)) ? (minVal) : (val)))

void CGameMovement::sub_100ecb40()
{
	float flA = g_104dfce4->vfunc1() ? 0.0f : g_104dfce4->m_fValue;
	float flB = g_104dfa14->vfunc1() ? 0.0f : g_104dfa14->m_fValue;

	double flT = g_105e8120.sub_1014cfb0() * mv->m_flB4 * mv->m_flA8 * 0.75;
	float flSpeed = g_105e8120.sub_1014cfb0() * mv->m_flA8 + flT;
	float flThreshold = flSpeed + sqrt(2.0f * flA * flB);

	if (flThreshold < (g_104cfbbc->vfunc1() ? 0.0f : g_104cfbbc->m_fValue))
		flThreshold = g_104cfbbc->vfunc1() ? 0.0f : g_104cfbbc->m_fValue;

	float fDuck = 0.0f;

	if (player->m_flFallVelocity == 0.0)
	{
		if (GROUND() && !(unsigned char)sub_100e9e70())
			mv->m_n00c0 = 0;
	}

	if (GROUND() != 0 && !sub_100e7850())
	{
		if (player->m_flFallVelocity >= flThreshold)
		{
			if (player->m_nWaterLevel > 0)
			{
				mv->m_n00c0 = 9;
				fDuck = (player->m_flFallVelocity / g_105e8120.sub_1014cfc0() > 1.0)
					? 1.0
					: ((player->m_flFallVelocity / g_105e8120.sub_1014cfc0() < 0.0f)
						? 0.0f
						: player->m_flFallVelocity / g_105e8120.sub_1014cfc0());
			}
			else
			{
				if (((CFallGroundView *)GROUND())->sub_100a32c0())
					player->m_flFallVelocity = player->m_flFallVelocity - 173.0f;

				if (player->m_flFallVelocity > g_105e8120.sub_1014cfc0())
				{
					if (player->m_flFallVelocity > g_105e8120.sub_1014d020())
					{
						mv->m_n00c0 = 8;
						mv->m_fl00BC = gpGlobals->curtime + sub_100ee750();
					}
					else
					{
						mv->m_n00c0 = 8;
						mv->m_fl00BC = gpGlobals->curtime + sub_100ee750();
					}
					g_104df784->vfunc7();
					fDuck = 1.0f;
				}
				else
				{
					if (!(mv->m_fFlags24 & 0x79a))
						mv->m_n00c0 = 8;
					mv->m_fl00BC = gpGlobals->curtime + sub_100ee750();
					if (player->m_flFallVelocity > 0.5f * g_105e8120.sub_1014cfc0())
						fDuck = 0.85f;
					else if (player->m_flFallVelocity < 200.0f)
						fDuck = 0.65f;
					else
						fDuck = 0.5f;
				}
			}
		}
		else
		{
			if (player->m_flFallVelocity > 0.0f)
			{
				mv->m_n00c0 = (mv->m_n00c0 < 5) ? 0 : 8;
				mv->m_fl00BC = 0;
				fDuck = 0.25f;
			}
		}
	}
	else
	{
		if (GROUND() == 0 && !sub_100e7850())
		{
			if (mv->m_n00c0 == 3)
			{
				if (mv->m_vecVelocity.z < 0.0f)
					mv->m_n00c0 = 4;
			}
		}
	}

	if (fDuck > 0.0)
	{
		player->m_flStepSoundTime = 0;
		sub_100e73c0();
		slot16(m_pSurface9c, fDuck, 1);
		if (player->m_flFallVelocity >= flThreshold)
		{
			if (GROUND())
			{
				if (mv->m_n00c0 == 0xb)
					g_104df784->vfunc12();
				player->m_fl1720 = player->m_flFallVelocity * 0.013;
				if (player->m_fl1718 > 8.0f)
					player->m_fl1718 = 8.0f;
			}
		}
	}
	if (GROUND())
		player->m_flFallVelocity = 0.0f;
}
// END FUNCTION

// FUNCTION: 0x100ecfb0 size=0x21
// TARGET: sub_100ecfb0
float __stdcall sub_100ecfb0(float a, float b)
{
    float x = a * b;
    float y = x * x * x;
    return 3.0f * x * x - (y + y);
}
// END FUNCTION

// FUNCTION: 0x100ecfe0 size=0x1a5
#include "CBaseEntityList.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CUnknown100290c0.h"
#include "CTraceFilterSimple.h"
#include "engineclient.h"
#include "C_BaseEntity.h"

void sub_100e7380(int, int, int, int, int);

struct CUnduckSub { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual unsigned int g7(); };
struct CUnduckMove
{
	char m_pad0000[0xc];
	CUnduckSub m_sub;
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)

void CGameMovement::sub_100ecfe0(bool bMoveUp)
{
	int direction = bMoveUp ? 1 : 0;
	CGameTrace trace;
	unsigned int hitent = 0xffffffff;
	{
		Ray_t ray;
		Vector &origin = PLAYER->m_vecOrigin;
		ray.sub_100e91e0(origin, origin, sub_100e6ef0(), (float *)sub_100e6f20(), (char)((((CUnduckMove *)m_pMove)->m_sub.g7() >> 6) & 1), 0);
		sub_100e7380((int)&ray, 0x201400b, ((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&PLAYER->m_hRef), 6, (int)&trace);
	}
	if ((trace.m_contents & 0x201400b) && trace.m_pEnt)
		hitent = *((C_BaseEntity *)trace.m_pEnt)->vfunc1();
	if (hitent == 0xffffffff)
		return;
	Vector test;
	VectorCopy(PLAYER->m_vecOrigin, test);
	for (int i = 0; i < 36; i++)
	{
		PLAYER->m_vecOrigin.z += direction;
		{
			Ray_t ray;
			Vector &origin = PLAYER->m_vecOrigin;
			ray.sub_100e91e0(origin, origin, sub_100e6ef0(), (float *)sub_100e6f20(), (char)((((CUnduckMove *)m_pMove)->m_sub.g7() >> 6) & 1), 0);
			CTraceFilterSimple filter;
			filter.sub_1004b5c0((const void *)((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&PLAYER->m_hRef), 6);
			enginetrace->vfunc4((int)&ray, 0x201400b, &filter, (int)&trace);
		}
		if (!(trace.m_contents & 0x201400b) || !trace.m_pEnt || *((C_BaseEntity *)trace.m_pEnt)->vfunc1() == -1)
			return;
	}
	VectorCopy(test, PLAYER->m_vecOrigin);
}
// END FUNCTION

// FUNCTION: 0x100ed190 size=0x33b
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CTraceFilterSimple.h"
#include "CBaseEntityList.h"
#include "CVProfile.h"
#include "engineclient.h"
#include "Ray_t.h"

extern CVProfile *g_101e3138;

struct CMoveFlagsSub { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual unsigned int g7(); };

struct CCanUnduckPlayer
{
	char m_pad0[0xc];
	CMoveFlagsSub m_sub;	// 0x0c
	char m_pad10[0x16f9 - 0x10];
	bool m_bDucked;	// 0x16f9
};

static inline void VProfExitScope()
{
	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		if (p->m_pCurNode->ExitScope())
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
}

static __forceinline void TracePlayerBBoxInl(CGameMovement *pThis, const Vector &start, const Vector &end, unsigned int fMask, int collisionGroup, CGameTrace &pm)
{
	g_101e3138->EnterScope("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
	Ray_t ray;
	ray.InitHull(start, end, *(Vector *)pThis->sub_100e6ef0(), *pThis->sub_100e6f20(), (char)((((CCanUnduckPlayer *)pThis->m_pMove)->m_sub.g7() >> 6) & 1), 0);
	CTraceFilterSimple filter;
	filter.sub_1004b5c0(g_pEntityList->sub_1007aca0(&((CMovePlayerView *)pThis->m_pPlayer)->m_hRef), collisionGroup);
	enginetrace->vfunc4((int)&ray, fMask, &filter, (int)&pm);
	VProfExitScope();
}

char CGameMovement::sub_100ed190()
{
	int i;
	CGameTrace trace;
	Vector newOrigin;

	VectorCopy(((CMovePlayerView *)m_pPlayer)->m_vecOrigin, newOrigin);

	if (((CMoveDataView *)m_pMove)->g104() != 0)
	{
		for (i = 0; i < 3; i++)
			newOrigin[i] += (m_vecDuckHullMin[i] - m_vecHullMin[i]);
	}
	else
	{
		Vector hullSizeNormal = m_vecHullMax - m_vecHullMin;
		Vector hullSizeCrouch = m_vecDuckHullMax - m_vecDuckHullMin;
		Vector viewDelta = (hullSizeNormal - hullSizeCrouch) * -0.5f;
		VectorAdd(newOrigin, viewDelta, newOrigin);
	}

	bool saveducked = ((CCanUnduckPlayer *)m_pMove)->m_bDucked;
	((CCanUnduckPlayer *)m_pMove)->m_bDucked = false;
	TracePlayerBBoxInl(this, newOrigin, newOrigin, 0x201400b, 6, trace);
	((CCanUnduckPlayer *)m_pMove)->m_bDucked = saveducked;
	if (trace.m_startsolid)
		return false;
	return true;
}
// END FUNCTION

// FUNCTION: 0x100ed4d0 size=0x24e
#include "CBaseEntityList.h"
#include "CGameMovement.h"
#include "CGameMovementViews.h"
#include "CVProfile.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CUnknown100290c0.h"

extern CVProfile *g_101e3138;
void sub_100e7380(int, int, int, int, int);

class CUnknown100a2410
{
public:
	int sub_100a2410(int);
};

struct CUnduckSub { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual unsigned int g7(); };

struct CUnduckMove
{
	char m_pad0000[0xc];
	CUnduckSub m_sub;
	char m_pad0010[0x148 - 0x10];
	Vector m_vecViewOffset;	// 0x148
	char m_pad0154[0x16f8 - 0x154];
	char m_b16f8;
	char m_bDucked;	// 0x16f9
	char m_bDucking;	// 0x16fa
	char m_pad16fb;
	float m_flDucktime;	// 0x16fc
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)
#define MOVE ((CUnduckMove *)m_pMove)

inline void TracePlayerBBox(CGameMovement *gm, const Vector &start, const Vector &end, unsigned int fMask, int collisionGroup, CGameTrace &pm)
{
	g_101e3138->EnterScope("CGameMovement::TracePlayerBBox", 0, "Unaccounted", false);
	Ray_t ray;
	ray.sub_100e91e0(start, end, gm->sub_100e6ef0(), (float *)gm->sub_100e6f20(), (char)((((CUnduckMove *)gm->m_pMove)->m_sub.g7() >> 6) & 1), 0);
	sub_100e7380((int)&ray, fMask, ((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0(&((CMovePlayerView *)gm->m_pPlayer)->m_hRef), collisionGroup, (int)&pm);
	g_101e3138->ExitScope();
}

void CGameMovement::sub_100ed4d0()
{
	Vector newOrigin;
	CGameTrace trace;
	VectorCopy(PLAYER->m_vecOrigin, newOrigin);
	if (((CMoveDataView *)m_pMove)->g104() != 0) {
		for (int i = 0; i < 3; i++)
			newOrigin[i] += m_vecDuckHullMin[i] - m_vecHullMin[i];
	} else {
		Vector hullSizeNormal = m_vecHullMax - m_vecHullMin;
		Vector hullSizeCrouch = m_vecDuckHullMax - m_vecDuckHullMin;
		Vector viewDelta = -0.5f * (hullSizeNormal - hullSizeCrouch);
		TracePlayerBBox(this, newOrigin + viewDelta, newOrigin + viewDelta, 0x201400b, 6, trace);
		if (!trace.m_startsolid)
			VectorAdd(newOrigin, viewDelta, newOrigin);
	}
	MOVE->m_bDucked = 0;
	((CUnknown100a2410 *)m_pMove)->sub_100a2410(2);
	MOVE->m_bDucking = 0;
	MOVE->m_vecViewOffset = *(Vector *)slot4(0, MOVE->m_b16f8);
	MOVE->m_flDucktime = 0;
	VectorCopy(newOrigin, PLAYER->m_vecOrigin);
	vfunc22();
}
// END FUNCTION

// FUNCTION: 0x100ed720 size=0x12c
#include "CGameMovement.h"
#include "CGameMovementViews.h"

class CUnknown100a23f0
{
public:
	void sub_100a23f0(int);
};

struct CUnduckMove2
{
	char m_pad0000[0x148];
	Vector m_vecViewOffset;	// 0x148
	char m_pad0154[0x16f8 - 0x154];
	char m_b16f8;
	char m_bDucked;	// 0x16f9
	char m_bDucking;	// 0x16fa
};

#define PLAYER ((CMovePlayerView *)m_pPlayer)
#define MOVE ((CUnduckMove2 *)m_pMove)

void CGameMovement::sub_100ed720()
{
	Vector hullSizeNormal = m_vecHullMax - m_vecHullMin;
	Vector hullSizeCrouch = m_vecDuckHullMax - m_vecDuckHullMin;
	Vector viewDelta = (hullSizeNormal - hullSizeCrouch) * 0.5f;
	MOVE->m_bDucked = 1;
	MOVE->m_vecViewOffset = *(Vector *)slot4(1, MOVE->m_b16f8);
	((CUnknown100a23f0 *)m_pMove)->sub_100a23f0(2);
	MOVE->m_bDucking = 0;
	if (((CMoveDataView *)m_pMove)->g104() != 0)
	{
		for (int i = 0; i < 3; i++)
			PLAYER->m_vecOrigin[i] -= m_vecDuckHullMin[i] - m_vecHullMin[i];
	}
	else
	{
		VectorAdd(PLAYER->m_vecOrigin, viewDelta, PLAYER->m_vecOrigin);
	}
	sub_100ecfe0(true);
	vfunc22();
}
// END FUNCTION

// FUNCTION: 0x100ed850 size=0xf8
#include "CGameMovement.h"

struct CNetVec100ed850 {
	Vector m_Value;
	const Vector &Get() const { return m_Value; }
	const Vector &operator=(const Vector &v) { m_Value = v; return m_Value; }
};

struct CGMPlayer {
	char m_pad0000[0x148];
	CNetVec100ed850 m_vecViewOffset;
	char m_pad0154[0x16f8 - 0x154];
	char m_b16f8;
	const Vector &GetViewOffset() const { return m_vecViewOffset.Get(); }
	void SetViewOffset(const Vector &v) { m_vecViewOffset = v; }
};

struct IGMView {
	virtual void v0();
	virtual void v1();
	virtual const Vector &GetPlayerMins(char ducked, char flag);
	virtual void v3();
	virtual const Vector &GetPlayerViewOffset(int ducked, char flag);
};

#define player ((CGMPlayer *)m_pMove)

// TARGET: CGameMovement::sub_100ed850
void CGameMovement::sub_100ed850(float duckFraction)
{
	Vector vDuckHullMin = ((IGMView *)this)->GetPlayerMins(1, player->m_b16f8);
	Vector vStandHullMin = ((IGMView *)this)->GetPlayerMins(0, player->m_b16f8);
	float fMore = ( vDuckHullMin.z - vStandHullMin.z );
	Vector vecDuckViewOffset = ((IGMView *)this)->GetPlayerViewOffset(1, player->m_b16f8);
	Vector vecStandViewOffset = ((IGMView *)this)->GetPlayerViewOffset(0, player->m_b16f8);
	Vector temp = player->GetViewOffset();
	temp.z = ((vecDuckViewOffset.z - fMore) * duckFraction) + (vecStandViewOffset.z * (1 - duckFraction));
	player->SetViewOffset(temp);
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

// FUNCTION: 0x100ed9a0 size=0x342
#include "CGameMovement.h"
#include "CGameMovementViews.h"

class CUnknown100a2450
{
public:
	int sub_100a2450();
};

class CView
{
public:
	char sub_100e7850();
};

struct CDuckMove
{
	char m_pad0000[0x90];
	int m_n90;
	char m_pad0094[0x160d - 0x94];
	char m_b160d;
	char m_pad160e[0x16f9 - 0x160e];
	char m_bDucked;	// 0x16f9
	char m_bDucking;	// 0x16fa
	char m_pad16fb;
	float m_flDucktime;	// 0x16fc
	char m_pad1700[0x1744 - 0x1700];
	char m_b1744;
};

struct CDuckMv
{
	char m_pad0000[0x24];
	int m_nButtons;
	int m_nOldButtons;
	char m_pad002c[0xc0 - 0x2c];
	int m_n00c0;
};

#define DPLAYER ((CDuckMove *)m_pMove)
#define DMV ((CDuckMv *)m_pPlayer)
#define DFLAGS() (((CUnknown100a2450 *)m_pMove)->sub_100a2450())
#define GROUND() (((CMoveDataView *)m_pMove)->g104())

inline float DuckSpline(float value)
{
	float valueSquared = value * value;
	return (3 * valueSquared - 2 * valueSquared * value);
}

inline float DuckMax(float a, float b) { return a > b ? a : b; }

void CGameMovement::sub_100ed9a0()
{
	int buttonsChanged = DMV->m_nOldButtons ^ DMV->m_nButtons;
	int buttonsPressed = buttonsChanged & DMV->m_nButtons;
	bool bDuck, bUnduck;

	if (DPLAYER->m_n90 == 3 || (DPLAYER->m_n90 > 0 && !GROUND() && DMV->m_n00c0 == 0)) {
		if (sub_100ed190())
			goto unduck_now;
	}

	if (DMV->m_nButtons & 4)
		DMV->m_nOldButtons |= 4;
	else
		DMV->m_nOldButtons &= ~4;
	if (DMV->m_nButtons & 4)
		DMV->m_nOldButtons |= 4;
	else
		DMV->m_nOldButtons &= ~4;

	bDuck = false;
	bUnduck = false;
	if (!DPLAYER->m_b160d && (buttonsPressed & 4) && !DPLAYER->m_bDucking) {
		if (!(DFLAGS() & 2))
			bDuck = true;
		else if (sub_100ed190())
			bUnduck = true;
	}

	if (((CView *)this)->sub_100e7850())
		goto unduck_now;

	if (!bDuck && !bUnduck) {
		if (!DPLAYER->m_bDucking && !(DFLAGS() & 2))
			return;
	}

	if ((bDuck && !bUnduck) || (!bDuck && !bUnduck && (((DFLAGS() & 2) && !DPLAYER->m_bDucking) || (!(DFLAGS() & 2) && DPLAYER->m_bDucking)))) {
		bool bInDuck = (DFLAGS() & 2) ? true : false;
		if (bDuck && !(DFLAGS() & 2)) {
			DPLAYER->m_flDucktime = 1000.0f;
			DPLAYER->m_bDucking = 1;
		}
		float duckmilliseconds = DuckMax(0.0f, 1000.0f - DPLAYER->m_flDucktime);
		float duckseconds = duckmilliseconds / 1000.0f;
		if (DPLAYER->m_bDucking) {
			if (duckseconds > 0.4f || !GROUND() || bInDuck) {
				sub_100ed720();
			} else {
				float duckFraction = DuckSpline(duckseconds / 0.4f);
				sub_100ed850(duckFraction);
			}
		}
	} else {
		if (!DPLAYER->m_b1744 && GROUND())
			return;
		if (bUnduck) {
			DPLAYER->m_flDucktime = 1000.0f;
			DPLAYER->m_bDucking = 1;
		}
		float duckmilliseconds = DuckMax(0.0f, 1000.0f - DPLAYER->m_flDucktime);
		float duckseconds = duckmilliseconds / 1000.0f;
		if (sub_100ed190()) {
			if (DPLAYER->m_bDucking || DPLAYER->m_bDucked) {
				if (duckseconds > 0.2 || !GROUND()) {
					sub_100ed4d0();
				} else {
					float duckFraction = DuckSpline(1.0 - duckseconds / 0.2);
					sub_100ed850(duckFraction);
				}
			}
		} else {
			DPLAYER->m_flDucktime = 1000.0f;
		}
	}
	return;

unduck_now:
	if (DFLAGS() & 2)
		sub_100ed4d0();
}
// END FUNCTION

// FUNCTION: 0x100edcf0 size=0x8c
const char *sub_100edcf0(int state)
{
	if (state == 0)
		return "Jump_None";
	if (state == 2)
		return "Jump_Hop";
	if (state == 3)
		return "Jump_Hop_Up";
	if (state == 4)
		return "Jump_Hop_Down";
	if (state == 1)
		return "Jump_Leap";
	if (state == 5)
		return "Jump_Maintain";
	if (state == 6)
		return "Jump_Descent";
	if (state == 7)
		return "Jump_Falling";
	if (state == 8)
		return "Jump_Landed";
	if (state == 9)
		return "Jump_LandedInWater";
	if (state == 10)
		return "Jump_LandedHard";
	return state == 11 ? "Jump_LandedExtremelyHard" : "Invalid jump state";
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
