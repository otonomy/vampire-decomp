// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 10 blocks
#include "client.h"

// FUNCTION: 0x1011c7f0 size=0x1ab
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
#define D1(n) virtual void n(){}
#define D4(p) virtual void p##a(){} virtual void p##b(){} virtual void p##c(){} virtual void p##d(){}
#define D16(p) D4(p##1) D4(p##2) D4(p##3) D4(p##4)
__declspec(dllimport) void Msg(const char *, ...);
struct V3 { float v[3]; };
struct SCV { virtual void v0(); virtual char v1(); char pad[0x24]; float m_fValue; };
extern SCV *g_104df8f4;
extern unsigned int g_10235410;
struct EntV {
	D16(a) D16(b) D4(c) D4(c0) D1(c1) D1(c2) D1(c3) virtual V3 *GetAbsOrigin(); virtual void SetAbsOrigin(V3 *);
	D16(d) D16(e) D16(f) D16(g) D4(h) D1(i1) virtual const char *GetClassname();
	char pad[0xa8 - 4]; float vel[3];
};
// TARGET: C_BaseEntity::sub_1011c7f0
void C_BaseEntity::sub_1011c7f0()
{
	ScopeTrace trace("CBaseEntity::PhysicsCheckVelocity", this ? "clientside entity" : "NULL CLIENT ENTITY");
	EntV *e = (EntV *)this;
	V3 origin = *e->GetAbsOrigin();
	for (int i = 0; i < 3; i++)
	{
		if ((*(unsigned int *)&e->vel[i] & g_10235410) == g_10235410)
		{
			Msg("Got a NaN velocity on %s\n", e->GetClassname());
			e->vel[i] = 0;
		}
		if ((*(unsigned int *)&origin.v[i] & g_10235410) == g_10235410)
		{
			Msg("Got a NaN origin on %s\n", e->GetClassname());
			origin.v[i] = 0;
			e->SetAbsOrigin(&origin);
		}
		if (e->vel[i] > (g_104df8f4->v1() ? 0.0f : g_104df8f4->m_fValue))
			e->vel[i] = (g_104df8f4->v1() ? 0.0f : g_104df8f4->m_fValue);
		else if (e->vel[i] < -(g_104df8f4->v1() ? 0.0f : g_104df8f4->m_fValue))
			e->vel[i] = -(g_104df8f4->v1() ? 0.0f : g_104df8f4->m_fValue);
	}
}
// END FUNCTION

// FUNCTION: 0x1011c9a0 size=0x11a
#include "C_BaseEntity.h"
#include "Vector.h"
#include "ConVar.h"
#include "CGlobalVarsBase.h"
#include "ScopeTrace.h"

struct CGravView1011c9a0
{
	char m_pad0000[0xa8];
	float m_vx;	// 0xa8
	float m_vy;	// 0xac
	float m_vz;	// 0xb0
	char m_pad00b4[0x154 - 0xb4];
	float m_bvx;	// 0x154
	float m_bvy;	// 0x158
	float m_bvz;	// 0x15c
	float m_flGravity;	// 0x160
};

#define GV ((CGravView1011c9a0 *)this)

void C_BaseEntity::sub_1011c9a0(Vector &move)
{
	ScopeTrace trace("CBaseEntity::PhysicsAddGravityMove", this ? "clientside entity" : "NULL CLIENT ENTITY");
	float ent_gravity;
	if (GV->m_flGravity != 0.0f)
		ent_gravity = GV->m_flGravity;
	else
		ent_gravity = 1.0f;
	float gravity = g_104dfce4->vfunc1() ? 0.0f : g_104dfce4->m_fValue;
	gravity *= ent_gravity;
	float newZ = GV->m_vz - gravity * gpGlobals->frametime;
	move.x = (GV->m_bvx + GV->m_vx) * gpGlobals->frametime;
	move.y = (GV->m_bvy + GV->m_vy) * gpGlobals->frametime;
	move.z = ((GV->m_vz + newZ) * 0.5 + GV->m_bvz) * gpGlobals->frametime;
	GV->m_vz = newZ;
	sub_1011c7f0();
}
// END FUNCTION

// FUNCTION: 0x1011cac0 size=0x10c
#include "Vector.h"
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
int C_BaseEntity::sub_1011cac0(Vector &in, const Vector &normal, Vector &out, float overbounce)
{
	ScopeTrace st("CBaseEntity::PhysicsClipVelocity", this ? "clientside entity" : "NULL CLIENT ENTITY");
	float backoff;
	float angle;
	int i, blocked;

	blocked = 0;
	angle = normal[2];
	if (angle > 0) blocked |= 1;
	if (angle == 0) blocked |= 2;
	backoff = DotProduct(in, normal) * overbounce;
	for (i = 0; i < 3; i++) {
		double change = normal[i] * backoff;
		out[i] = in[i] - change;
		if (out[i] > -0.1 && out[i] < 0.1) out[i] = 0;
	}
	return blocked;
}
// END FUNCTION

// FUNCTION: 0x1011cbd0 size=0x36b
#include "C_BaseEntity.h"
#include "CGameTrace.h"
#include "ConVar.h"
#include "CGlobalVarsBase.h"
#include "Vector.h"
#include "QAngle.h"

#include "ScopeTrace.h"

extern ConVar g_104dfce0;	// sv_gravity
extern Vector g_104d4970;
extern QAngle g_104d5190;
void sub_10108fd0(const float *start, float scale, const float *direction, float *dest);

struct CFlyPlaneView
{
	Vector normal;
	float dist;
	unsigned char type;
	unsigned char signbits;
	unsigned char pad[2];
};

struct CFlySurfaceView
{
	const char *name;
	short surfaceProps;
	unsigned short flags;
};

struct CFlyTraceView
{
	Vector startpos;
	Vector endpos;
	CFlyPlaneView plane;
	float fraction;
	int contents;
	unsigned short dispFlags;
	bool allsolid;
	bool startsolid;
	float fractionleftsolid;
	CFlySurfaceView surface;
	int hitgroup;
	short physicsbone;
	C_BaseEntity *m_pEnt;
	int hitbox;
};

struct CFlyEntView
{
	char m_pad0000[0x9c];
	float m_flElasticity;	// 0x9c
	char m_pad00a0[0xa8 - 0xa0];
	Vector m_vecVelocity;	// 0xa8
	char m_pad00b4[0xc0 - 0xb4];
	QAngle m_vecAngVelocity;	// 0xc0
	char m_pad00cc[0x154 - 0xcc];
	Vector m_vecBaseVelocity;	// 0x154
};

#define FLY ((CFlyEntView *)this)

void C_BaseEntity::sub_1011cbd0(CGameTrace &trace, Vector &move)
{
	const char *ename = this ? "clientside entity" : "NULL CLIENT ENTITY";
	g_ScopeTraceStack[g_ScopeTraceStackDepth].name = "CBaseEntity::PerformFlyCollisionResolution";
	g_ScopeTraceStack[g_ScopeTraceStackDepth].entity = ename;
	g_ScopeTraceStack[g_ScopeTraceStackDepth].extra = g_102de300;
	g_ScopeTraceStackDepth++;

	int moveCollide = GetSolidFlags();
	if (moveCollide >= 0 && moveCollide <= 1) {
		float backoff;
		if (GetSolidFlags() == 1)
			backoff = 2.0 - FLY->m_flElasticity;
		else
			backoff = 1.0f;
		sub_1011cac0(FLY->m_vecVelocity, *(Vector *)trace.m_planeNormal, FLY->m_vecVelocity, backoff);
	}

	if (trace.m_planeNormal[2] > 0.7) {
		VectorAdd(FLY->m_vecVelocity, FLY->m_vecBaseVelocity, move);
		float speed = DotProduct(move, move);
		C_BaseEntity *pEntity = (C_BaseEntity *)trace.m_pEnt;
		if (move.z < g_104dfce0.GetFloat() * gpGlobals->frametime) {
			if (!(pEntity->sub_100a2450() & 0x8002080)) {
				sub_100a23f0(1);
				vfunc103((int)pEntity);
			}
			FLY->m_vecVelocity.z = 0;
		}
		if (!(speed < 900.0f) && GetSolidFlags() == 1) {
			VectorScale(FLY->m_vecVelocity, (1.0 - trace.m_fraction) * gpGlobals->frametime * 0.9, move);
			sub_10108fd0((float *)&move, (1.0 - trace.m_fraction) * gpGlobals->frametime * 0.9, (float *)&FLY->m_vecBaseVelocity, (float *)&move);
			*(CFlyTraceView *)&trace = *(const CFlyTraceView *)&vfunc105(move);
		} else {
			if (!(pEntity->sub_100a2450() & 0x8002080)) {
				sub_100a23f0(1);
				vfunc103((int)pEntity);
			}
			if (GetSolidFlags() != 2) {
				FLY->m_vecVelocity = g_104d4970;
				FLY->m_vecAngVelocity = g_104d5190;
			}
		}
	}
	g_ScopeTraceStackDepth--;
}
// END FUNCTION

// FUNCTION: 0x1011cf40 size=0x24f
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
#include "C_RecipientFilter.h"
#include "engineclient.h"

struct CEntityBoundsView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void WorldSpaceAABB(Vector *pMins, Vector *pMaxs);
};
struct IEngineSoundW
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void EmitSound(IRecipientFilter &filter, int ent, int channel, const char *sample, float vol, float attn, int flags, int pitch, const Vector *origin, const Vector *dir, bool upd, float soundtime);
};
struct CWaterView_1011cf40
{
	char m_pad0000[0x90];
	int m_nWaterLevel;
	int m_nWaterType;
	char m_pad0098[0x148 - 0x98];
	Vector m_vecViewOffset;
	int GetWaterType() const { return m_nWaterType; }
	const Vector &GetViewOffset() const { return m_vecViewOffset; }
	CEntityBoundsView *CollisionProp() { return (CEntityBoundsView *)((char *)this + 0x190); }
};

#define CONTENTS_WATERMASK 0x4030

// TARGET: C_BaseEntity::sub_1011cf40
void C_BaseEntity::sub_1011cf40()
{
	ScopeTrace trace("CBaseEntity::PhysicsCheckWaterTransition", this ? "clientside entity" : "NULL CLIENT ENTITY");
	CWaterView_1011cf40 *pView = (CWaterView_1011cf40 *)this;
	Vector point;
	Vector vecMins, vecMaxs;
	pView->CollisionProp()->WorldSpaceAABB(&vecMins, &vecMaxs);
	point[0] = (vecMaxs[0] + vecMins[0]) * 0.5;
	point[1] = (vecMaxs[1] + vecMins[1]) * 0.5;
	point[2] = vecMins[2] + 1.0f;
	int cont = enginetrace->GetPointContents(point, 0);
	if (pView->GetWaterType() == 0)
	{
		pView->m_nWaterType = cont;
		pView->m_nWaterLevel = 0;
		return;
	}
	else if (cont & CONTENTS_WATERMASK)
	{
		pView->m_nWaterType = cont;
		pView->m_nWaterLevel = 1;
		if (vecMins[2] == vecMaxs[2])
		{
			pView->m_nWaterLevel = 3;
			return;
		}
		point[2] = (vecMaxs[2] + vecMins[2]) * 0.5;
		cont = enginetrace->GetPointContents(point, 0);
		if (cont & CONTENTS_WATERMASK)
		{
			pView->m_nWaterLevel = 2;
			point[2] += pView->m_vecViewOffset[2];
			cont = enginetrace->GetPointContents(point, 0);
			if (cont & CONTENTS_WATERMASK)
			{
				pView->m_nWaterLevel = 3;
				return;
			}
		}
		return;
	}
	else
	{
		{
			CPASAttenuationFilter filter(GetAbsOrigin());
			((IEngineSoundW *)enginesound)->EmitSound(filter, entindex(), 0, "player/pl_wade2.wav", 1.0f, 1.0f, 0, 100, 0, 0, true, 0.0f);
		}
		pView->m_nWaterType = 0;
	}
	pView->m_nWaterLevel = 0;
}
// END FUNCTION

// FUNCTION: 0x1011d190 size=0xba
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
#include "Vector.h"
struct EntView_1011d190 { char pad[0xc0]; Vector m_vel; };
void C_BaseEntity::sub_1011d190(float frametime)
{
	ScopeTrace trace("CBaseEntity::SimulateAngles", this ? "clientside entity" : "NULL CLIENT ENTITY");
	const Vector *cur = (const Vector *)vfunc41();
	const Vector &vel = ((EntView_1011d190 *)this)->m_vel;
	Vector n;
	n.x = cur->x + frametime * vel.x;
	n.y = cur->y + frametime * vel.y;
	n.z = cur->z + frametime * vel.z;
	vfunc42((char *)&n);
}
// END FUNCTION

// FUNCTION: 0x1011d250 size=0x33b
#include "C_BaseEntity.h"
#include "CGameTrace.h"
#include "CGlobalVarsBase.h"
#include "ScopeTrace.h"
#include "CUnknown100353c0.h"
#include "Vector.h"
#include "QAngle.h"

extern Vector g_104d4970;
extern QAngle g_104d5190;

struct CTossEntView
{
	char m_pad0000[0xa8];
	Vector m_vecVelocity;	// 0xa8
	char m_pad00b4[0xc0 - 0xb4];
	QAngle m_vecAngVelocity;	// 0xc0
	char m_pad00cc[0x154 - 0xcc];
	Vector m_vecBaseVelocity;	// 0x154
};

class CUnknown100a2410
{
public:
	void sub_100a2410(int);
};

#define TOSS ((CTossEntView *)this)

inline void TossCopyTrace(CGameTrace &dst, const CGameTrace &src)
{
	((CUnknown100353c0 *)&dst)->sub_100eb150((const CUnknown100353c0 *)&src);
	dst.m_fractionleftsolid = src.m_fractionleftsolid;
	dst.m_surfaceName = src.m_surfaceName;
	*(int *)&dst.m_surfaceProps = *(const int *)&src.m_surfaceProps;
	dst.m_hitgroup = src.m_hitgroup;
	dst.m_physicsbone = src.m_physicsbone;
	dst.m_pEnt = src.m_pEnt;
	dst.m_hitbox = src.m_hitbox;
}

void C_BaseEntity::sub_1011d250()
{
	ScopeTrace st("CBaseEntity::PhysicsToss", this ? "clientside entity" : "NULL CLIENT ENTITY");
	CGameTrace trace;
	Vector move;

	sub_1011c5c0();

	if (!sub_100a29b0(0))
		return;

	if (TOSS->m_vecVelocity.z > 0.0f || !vfunc104() || (vfunc104()->sub_100a2450() & 0x8002080))
		((CUnknown100a2410 *)this)->sub_100a2410(1);

	if (sub_100a2450() & 1) {
		if (TOSS->m_vecVelocity == g_104d4970) {
			TOSS->m_vecAngVelocity = g_104d5190;
			if (TOSS->m_vecBaseVelocity == g_104d4970)
				return;
		}
	}

	sub_1011c7f0();

	if (GetSolid() == 6 && !(sub_100a2450() & 0x400)) {
		sub_1011c9a0(move);
	} else {
		VectorAdd(TOSS->m_vecBaseVelocity, TOSS->m_vecVelocity, TOSS->m_vecVelocity);
		VectorScale(TOSS->m_vecVelocity, gpGlobals->frametime, move);
		TOSS->m_vecVelocity -= TOSS->m_vecBaseVelocity;
		sub_1011c7f0();
	}

	sub_1011d190(gpGlobals->frametime);

	TossCopyTrace(trace, vfunc105(move));

	sub_1011c7f0();

	if (trace.m_allsolid) {
		TOSS->m_vecVelocity = g_104d4970;
		TOSS->m_vecAngVelocity = g_104d5190;
		return;
	}

	if (trace.m_fraction != 1.0f)
		sub_1011cbd0(trace, move);

	sub_1011cf40();
}
// END FUNCTION

// FUNCTION: 0x1011d590 size=0x1
void sub_1011d590()
{
}
// END FUNCTION

// FUNCTION: 0x1011d5a0 size=0x1
void sub_1011d5a0()
{
}
// END FUNCTION

// FUNCTION: 0x1011d5b0 size=0x350
#include "Vector.h"
#include "C_BaseEntity.h"
#include "CVProfile.h"
#include "CGlobalVarsBase.h"
#include "ehandle.h"

extern CVProfile *g_101e3138;
extern Vector g_104d4970;
void sub_10108fd0(const float *start, float scale, const float *direction, float *dest);	// VectorMA
__declspec(dllimport) void Warning(const char *, ...);
__declspec(dllimport) void vtune(bool);

struct CCycleCount1011d5b0
{
	CCycleCountX m_Int64;
	CCycleCount1011d5b0() { m_Int64.v = 0; }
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

struct CVProfScope1011d5b0
{
	CVProfScope1011d5b0(const char *pszName, int detailLevel, const char *pBudgetGroupName)
	{
		CVProfile *p = g_101e3138;
		if (p->m_nPause != 0 || !p->m_fAtRoot)
		{
			if (pszName != (const char *)p->m_pCurNode->m_unk0)
				p->m_pCurNode = p->m_pCurNode->GetSubNode(pszName, detailLevel, pBudgetGroupName);
			p->m_pCurNode->EnterScope();
			p->m_fAtRoot = false;
		}
	}
	~CVProfScope1011d5b0()
	{
		CVProfile *p = g_101e3138;
		if (!p->m_fAtRoot || p->m_nPause != 0)
		{
			CVProfNode *pNode = p->m_pCurNode;
			if (--pNode->m_nRecursions == 0 && pNode->m_nCurFrameCalls != 0)
			{
				CCycleCount1011d5b0 cnt;
				cnt.Sample();
				pNode->m_CurFrameTime.v = cnt.m_Int64.v - pNode->m_CurFrameTime.v;
				pNode->m_TotalTime += pNode->m_CurFrameTime;
				CVProfile *q = g_101e3138;
				q->m_nDepth--;
				if (q->m_Stack[q->m_nDepth] != q->m_Stack[q->m_nDepth + 1] && q->m_bEnabled && q->m_Stack[q->m_nDepth + 1] == q->m_nCurBudget)
					vtune(false);
			}
			if (pNode->m_nRecursions == 0)
				p->m_pCurNode = p->m_pCurNode->m_pParent;
			p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
		}
	}
};

void C_BaseEntity::sub_1011d5b0()
{
	if (*(int *)((char *)this + 0x3f8))
		return;

	C_BaseEntity *pMoveParent = (C_BaseEntity *)((CBaseHandle *)((char *)this + 0x208))->Get();

	if ((GetSolid() == 0 && !pMoveParent) || GetSolid() == 7)
	{
		sub_1011abf0();
		return;
	}

	if (!vfunc104())
		sub_100a2410(1);

	{
		CVProfScope1011d5b0 scope("CBaseEntity::PhysicsSimulate-BaseVelocity", 0, "Unaccounted");
		if (!(sub_100a2450() & 0x800000))
		{
			Vector &baseVel = *(Vector *)((char *)this + 0x154);
			if (baseVel != g_104d4970)
			{
				sub_1009fa70();
				Vector vecAbsVelocity;
				sub_10108fd0((float *)((char *)this + 0xb4), 1.0 + gpGlobals->frametime * 0.5, &baseVel.x, &vecAbsVelocity.x);
				sub_100a2260(vecAbsVelocity);
				baseVel = g_104d4970;
			}
		}
		sub_100a2410(0x800000);
	}

	switch (GetSolid())
	{
	case 8:
		sub_1011ac00();
		break;
	case 11:
		sub_100a2da0();
		break;
	case 9:
		sub_1011abe0();
		break;
	case 1:
		sub_1011ac10();
		break;
	case 4:
		sub_1011abc0();
		break;
	case 5:
	case 6:
		sub_1011d250();
		break;
	case 13:
		sub_1011a950();
		break;
	case 0:
	case 7:
		sub_1011abf0();
		break;
	default:
		Warning("PhysicsSimulate: %s bad movetype %d", vfunc114(), GetSolid());
		break;
	}
}
// END FUNCTION
