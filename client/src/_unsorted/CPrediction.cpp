// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10120e40 size=0x1e
#include "CPrediction.h"

// VC6 writes CPrediction's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CPrediction *pcd_emit_10120e40() { return new CPrediction; }

// TARGET: ??_GCPrediction@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10120e90 size=0x31
#include "CPrediction.h"
struct CV_10120e90 { virtual void v0(); virtual bool v1(); char pad[0x2c - 4]; void *m_p2c; };
extern CV_10120e90 *g_104e170c;
struct View_10120e90 { char pad[0x34]; bool m_b34; };
void CPrediction::vfunc1()
{
	((View_10120e90 *)this)->m_b34 = (g_104e170c->v1() ? 0 : g_104e170c->m_p2c) != 0;
}
// END FUNCTION

// FUNCTION: 0x10120ed0 size=0x1
#include "CPrediction.h"
void CPrediction::vfunc2()
{
}
// END FUNCTION

// FUNCTION: 0x10121a00 size=0x88
#include "CPrediction.h"
#include "C_BaseEntity.h"
#include "C_BasePlayer.h"
#include "ConVar.h"
extern ConVar g_104e1708;
struct PredList { virtual void *GetPredictable(int i); virtual int GetPredictableCount(); };
extern PredList *g_102af678;
struct PEnt { bool sub_100a2600(); void sub_100a2610(int, int); };
void CPrediction::vfunc4(int a, int b, int c)
{
	*(int *)((char *)this + 0x30) = c;
	if (!g_104e1708.GetBool())
	{
		sub_10121920();
		return;
	}
	if (C_BasePlayer::GetLocalPlayer())
	{
		int n = g_102af678->GetPredictableCount();
		for (int i = 0; i < n; i++)
		{
			PEnt *ent = (PEnt *)g_102af678->GetPredictable(i);
			if (ent && ent->sub_100a2600())
				ent->sub_100a2610(a, b);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10121a90 size=0x67
#include "CPrediction.h"
#include "C_BasePlayer.h"
struct CV_10121a90 {
	virtual void v0();
	virtual bool v1();
	int m_unk[10];
	int m_p2c;
};
struct Pred_10121a90 {
	bool sub_100a2600();
};
struct IPV_10121a90 {
	virtual Pred_10121a90 *GetPredictable(int i);
	virtual int GetPredictableCount();
};
extern CV_10121a90 *g_104e170c;
extern IPV_10121a90 *g_102af678;
void sub_100a26e0_(void *);
struct Ent_10121a90 : Pred_10121a90 {
	void sub_100a26e0();
};
void CPrediction::vfunc5()
{
	if (!g_104e170c->v1() && g_104e170c->m_p2c && C_BasePlayer::GetLocalPlayer()) {
		int n = g_102af678->GetPredictableCount();
		for (int i = 0; i < n; i++) {
			C_BaseEntity *ent = (C_BaseEntity *)g_102af678->GetPredictable(i);
			if (ent && ent->sub_100a2600())
				ent->sub_100a26e0();
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10121c20 size=0x27b
#include "CPrediction.h"
#include "ConVar.h"
#include "engineclient.h"
#include "CClientEntityList.h"
#include "C_BasePlayer.h"

struct NetSub_6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int entindex(); };
struct PEnt_6 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual const char *GetClassname();
	int m_n4;
	NetSub_6 m_net;
	char m_pad[0xe4 - 0xc];
	unsigned int m_hHandle;
	bool sub_100a2600();
	void sub_100a2760(bool a, int b);
};
struct IPreds_6 { virtual PEnt_6 *GetPredictable(int i); virtual int GetPredictableCount(); };
extern IPreds_6 *g_102af678;
extern ConVar g_104e1708;
extern ConVar g_104e15c8;
extern ConVar g_104e16b0;
extern char g_102de300[];
extern "C" __declspec(dllimport) int __cdecl Q_snprintf(char *, int, const char *, ...);

// TARGET: CPrediction::vfunc6
void CPrediction::vfunc6(bool error_check, int commands_acknowledged)
{
	bool entityDumped = false;
	if (!C_BasePlayer::GetLocalPlayer())
		return;
	if (g_104e1708.GetInt())
	{
		bool showlist = g_104e15c8.GetBool();
		int c = g_102af678->GetPredictableCount();
		int i;
		for (i = 0; i < c; i++)
		{
			PEnt_6 *ent = g_102af678->GetPredictable(i);
			if (!ent)
				continue;
			if (ent->sub_100a2600())
				ent->sub_100a2760(error_check, commands_acknowledged);
			if (showlist)
			{
				char sz[32];
				if (ent->m_net.entindex() == -1)
					Q_snprintf(sz, sizeof(sz), "handle %u", ent->m_hHandle);
				else
					Q_snprintf(sz, sizeof(sz), "%i", ent->m_net.entindex());
				engine->vfunc60(i, "%s:  %s (%s)", sz, ent->GetClassname(), ent->sub_100a2600() ? "predicted" : "created");
			}
			if (!entityDumped && sub_10121b00(ent))
			{
				entityDumped = true;
				sub_10121150(ent, commands_acknowledged);
			}
		}
		if (showlist)
		{
			while (i < 32)
			{
				engine->vfunc60(i, g_102de300);
				i++;
			}
		}
		if (error_check)
			sub_10120ee0(commands_acknowledged);
	}
	int dumpentindex = g_104e16b0.GetInt();
	if (!entityDumped && dumpentindex != -1)
	{
		int last_entity = ClientEntityList().vfunc6();
		if (dumpentindex >= 0 && dumpentindex <= last_entity)
		{
			C_BaseEntity *ent = ClientEntityList().sub_100d0cf0(dumpentindex);
			if (ent)
				sub_10121150(ent, commands_acknowledged);
		}
	}
	if (g_104e1708.GetInt() && !m_bOldCLPredictValue)
		sub_101219a0();
	m_bOldCLPredictValue = g_104e1708.GetBool();
}
// END FUNCTION

// FUNCTION: 0x10121ea0 size=0x399
#include "Vector.h"
#include "QAngle.h"
#include "CPrediction.h"
#include "C_BasePlayer.h"
#include "CGlobalVarsBase.h"
#include "CVStatList_t.h"
#include "ehandle.h"

struct CMoveDataView
{
    bool m_bFirstRunOfFunctions;    // 0x00
    int m_nPlayerHandle;            // 0x04
    int m_nImpulseCommand;          // 0x08
    QAngle m_vecViewAngles;         // 0x0c
    int m_unk18, m_unk1c, m_unk20;
    int m_nButtons;                 // 0x24
    int m_unk28;
    float m_flForwardMove;          // 0x2c
    float m_flSideMove;             // 0x30
    float m_flUpMove;               // 0x34
    int m_unk38;
    int m_unk3c;
    Vector m_vecVelocity;           // 0x40
    int m_unk4c, m_unk50, m_unk54;
    QAngle m_vecAngles;             // 0x58
    QAngle m_vecOldAngles;          // 0x64
    QAngle m_vecAbsAngles;          // 0x70
    int m_unk7c[(0xa4 - 0x7c) / 4];
    int m_unka4;
    int m_unka8;
    float m_flac;
    int m_unkb0;
    float m_flb4;
    int m_unkb8, m_unkbc;
    int m_unkc0;
    int m_unkc4;
    int m_unkc8, m_unkcc;
    bool m_bd0;
};

struct CUserCmdView
{
    int m_unk00[5];
    QAngle viewangles;      // 0x14
    float forwardmove;      // 0x20
    float sidemove;         // 0x24
    float upmove;           // 0x28
    int m_unk2c;
    int buttons;            // 0x30
    int m_unk34;
    unsigned char impulse;  // 0x38
};

class CUnknown1009f760 { public: char *sub_1009f760(); };
class CUnknown1014d030 { public: float sub_1014d030(); };
class CUnknown1014d040 { public: float sub_1014d040(); };
extern CUnknown1014d030 g_105e8120;

class IClientVehicleView
{
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetupMove(C_BasePlayer *player, CUserCmdView *ucmd, void *pHelper, CMoveDataView *move);
};

bool sub_1008c770(void *pStudioHdr, int iSequence, float flCycleFrom, float flCycleTo, const float *poseParameter, Vector &deltaPos, QAngle &deltaAngles);

#define P(T, off) (*(T *)((char *)player + (off)))

void CPrediction::vfunc16(C_BasePlayer *player, CUserCmdView *ucmd, void *pHelper, CMoveDataView *move)
{
    move->m_bFirstRunOfFunctions = vfunc14();
    move->m_nPlayerHandle = P(int, 0xe4);
    move->m_nPlayerHandle = P(int, 0xe4);
    player->sub_1009fa70();
    move->m_vecVelocity = P(Vector, 0xb4);
    move->m_vecAbsAngles = *(QAngle *)((CUnknown1009f760 *)player)->sub_1009f760();
    move->m_vecOldAngles = move->m_vecAngles;
    move->m_unk28 = P(int, 0x1708);
    move->m_unk3c = P(int, 0x18cc);
    move->m_vecAngles = ucmd->viewangles;
    move->m_vecViewAngles = ucmd->viewangles;
    move->m_nImpulseCommand = ucmd->impulse;
    move->m_nButtons = ucmd->buttons;
    if (!P(char, 0x160d))
    {
        move->m_nButtons = ucmd->buttons;
    }
    else
    {
        move->m_nButtons = ucmd->buttons & ~0x801;
        P(int, 0x18c4) &= ~0x801;
    }
    move->m_unka8 = 0;
    move->m_unka4 = 0;

    CVStatList_t *stats = ((CVStatListSet *)((char *)player + 0x1164))->Find(0);
    move->m_flac = (float)(stats->sub_1015dbd0(2) * 10 - 10);
    P(float, 0x160) = g_105e8120.sub_1014d030();
    move->m_unkc0 = P(int, 0x1644);
    move->m_flb4 = ((CUnknown1014d040 *)&g_105e8120)->sub_1014d040();
    move->m_unkb0 = 0;
    move->m_unkc4 = P(int, 0x1078);
    move->m_bd0 = false;

    if ((player->sub_100a2450() & 0x40) || P(char, 0x160d))
    {
        move->m_flForwardMove = 0;
        move->m_flSideMove = 0;
        move->m_flUpMove = 0;
    }
    else if (P(unsigned char, 0x16f4) & 0x80)
    {
        move->m_flForwardMove = 0;
        move->m_flSideMove = 0;
        move->m_flUpMove = 0;
        void *hdr = (void *)player->sub_1008f900(-1);
        if (hdr && P(int, 0x63c) >= 0)
        {
            float rate = player->vfunc138(P(int, 0x63c));
            float flPrev = (P(float, 0x19f0) - P(float, 0x70)) * rate + P(float, 0x648);
            float flCur = rate * gpGlobals->frametime + flPrev;
            if (flPrev < 0.0f)
                flPrev = 0.0f;
            if (flCur > 1.0f)
                flCur = 1.0f;
            Vector deltaPos(0, 0, 0);
            QAngle deltaAngles(0, 0, 0);
            if (flPrev < flCur)
            {
                if (sub_1008c770(hdr, P(int, 0x63c), flPrev, flCur, (float *)((char *)player + 0x5d4), deltaPos, deltaAngles))
                {
                    move->m_flForwardMove = deltaPos.x / gpGlobals->frametime;
                    move->m_flSideMove = deltaPos.y / gpGlobals->frametime;
                    move->m_flUpMove = deltaPos.z / gpGlobals->frametime;
                    move->m_bd0 = true;
                }
            }
        }
    }
    else
    {
        move->m_flForwardMove = ucmd->forwardmove;
        move->m_flSideMove = ucmd->sidemove;
        move->m_flUpMove = ucmd->upmove;
    }

    C_BaseEntity *pVehicle = (C_BaseEntity *)P(CBaseHandle, 0x19c4).Get();
    if (pVehicle)
        ((IClientVehicleView *)pVehicle->vfunc63())->SetupMove(player, ucmd, pHelper, move);
}
// END FUNCTION

// FUNCTION: 0x10122240 size=0x10c
#include "CPrediction.h"
#include "CBaseHandle.h"
#include "CBaseEntityList.h"

#define PV1(a) virtual void a();
#define PV10(p) PV1(p##0) PV1(p##1) PV1(p##2) PV1(p##3) PV1(p##4) PV1(p##5) PV1(p##6) PV1(p##7) PV1(p##8) PV1(p##9)

struct PredSub
{
	virtual void v0();
	virtual int *vfunc1();
	virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void vfunc7(void *pPlayer, void *pCmd, void *pMove);
};
struct PredEnt
{
	PV10(a) PV10(b) PV10(c) PV10(d) PV10(e) PV10(f)
	virtual void g0(); virtual void g1(); virtual void g2();
	virtual PredSub *vfunc63();
};
struct PredPlayer
{
	PV10(a) PV10(b) PV10(c) PV10(d)
	virtual void vfunc40(int *pVec);
	PV10(e) PV10(f) PV10(g) PV10(h) PV10(i) PV10(j)
	virtual void k0(); virtual void k1(); virtual void k2();
	virtual PredSub *vfunc104();
	char m_pad[0xa8 - 4];
	int m_nA8; int m_nAC; int m_nB0;
	char m_padB4[0xe4 - 0xb4];
	int m_nE4;
	char m_padE8[0x2b4 - 0xe8];
	int m_n2b4; int m_n2b8; int m_n2bc;
	char m_pad2c0[0x1644 - 0x2c0];
	int m_n1644;
	char m_pad1648[0x1708 - 0x1648];
	int m_n1708;
	char m_pad170c[0x18cc - 0x170c];
	int m_n18cc;
	char m_pad18d0[0x19c4 - 0x18d0];
	CBaseHandle m_h19c4;
};
struct PredMove
{
	char m_pad0[4];
	int m_n04;
	char m_pad08[0x24 - 8];
	int m_n24;
	char m_pad28[0x3c - 0x28];
	int m_n3c;
	int m_n40; int m_n44; int m_n48;
	char m_pad4c[0x70 - 0x4c];
	int m_n70[3];
	char m_pad7c[0xc0 - 0x7c];
	int m_nC0;
};


// the SDK's CBaseEntityList::LookupEntity (CBaseHandle::Get)
inline void *LookupEntity(const CBaseHandle &handle)
{
	if ( handle.m_Index == 0xffffffff )
		return 0;
	const CBaseEntityListEntry *pInfo = &g_pEntityList->m_EntPtrArray[ handle.GetEntryIndex() ];
	if ( pInfo->m_SerialNumber == handle.GetSerialNumber() )
		return pInfo->m_pEntity;
	else
		return 0;
}

// TARGET: CPrediction::vfunc17
void CPrediction::vfunc17(void *pPlayer, void *ucmd, void *pMove)
{
	PredPlayer *player = (PredPlayer *)pPlayer;
	PredMove *move = (PredMove *)pMove;
	int *pOrg = move->m_n70;
	player->m_nE4 = move->m_n04;
	player->m_nA8 = move->m_n40;
	player->m_nAC = move->m_n44;
	player->m_nB0 = move->m_n48;
	player->m_n2b4 = pOrg[0];
	player->m_n2b8 = pOrg[1];
	player->m_n2bc = pOrg[2];
	player->m_n1708 = move->m_n24;
	player->m_n18cc = move->m_n3c;
	PredSub *pSub = player->vfunc104();
	if (pSub)
		*(int *)((char *)this + 0x1c) = *pSub->vfunc1();
	else
		*(int *)((char *)this + 0x1c) = -1;
	player->vfunc40(pOrg);
	PredEnt *pVehicleEnt = (PredEnt *)LookupEntity(player->m_h19c4);
	if (pVehicleEnt)
		pVehicleEnt->vfunc63()->vfunc7(player, ucmd, move);
	player->m_n1644 = move->m_nC0;
}
// END FUNCTION

// FUNCTION: 0x10122440 size=0x1ab
#include "CPrediction.h"
#include "ehandle.h"
#include "CGlobalVarsBase.h"

inline int Float2Int( float a )
{
	int CtrlwdHolder;
	int CtrlwdSetter;
	int RetVal;

	__asm 
	{
		fld    a					// push 'a' onto the FP stack
		fnstcw CtrlwdHolder		// store FPU control word
		movzx  eax, CtrlwdHolder	// move and zero extend word into eax
		and    eax, 0xFFFFF3FF	// set all bits except rounding bits to 1
		or     eax, 0x00000400	// set rounding mode bits to round down
		mov    CtrlwdSetter, eax	// Prepare to set the rounding mode -- prepare to enter plan 'B'
		fldcw  CtrlwdSetter		// Entering plan 'B' now...
		fistp  RetVal			// Store and converted (to int) result
		fldcw  CtrlwdHolder		// Restore control word
	}

	return RetVal;
}

struct PredCmd_10122440
{
	char m_pad0[0x10];
	float frametime;
	float angX, angY, angZ;
	char m_pad20[0x30 - 0x20];
	int weaponselect;
};
struct VehSub_10122440
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void vfunc6(void *pMove);
};
#define PV1(a) virtual void a();
#define PV10(p) PV1(p##0) PV1(p##1) PV1(p##2) PV1(p##3) PV1(p##4) PV1(p##5) PV1(p##6) PV1(p##7) PV1(p##8) PV1(p##9)
struct VehEnt_10122440
{
	PV10(a) PV10(b) PV10(c) PV10(d) PV10(e) PV10(f)
	virtual void g0(); virtual void g1(); virtual void g2();
	virtual VehSub_10122440 *vfunc63();
};
struct CUnknown100a9a80 { void sub_100a9a80(int); };
struct PredPlayer_10122440
{
	char m_pad0[0x1888];
	float m_angX, m_angY, m_angZ;
	char m_pad1894[0x19c4 - 0x1894];
	CBaseHandle m_h19c4;
	char m_pad19c8[0x19f0 - 0x19c8];
	float m_flTime;
};
struct GameMovement_10122440
{
	virtual void v0();
	virtual void vfunc1(void *player, void *pMove);
};
extern void *g_1027bbf0;
extern GameMovement_10122440 *g_1027b8f8;
extern void __stdcall sub_10122350(PredPlayer_10122440 *player, PredCmd_10122440 *ucmd);

// TARGET: CPrediction::vfunc18
void CPrediction::vfunc18(void *pHelper, PredPlayer_10122440 *player, PredCmd_10122440 *ucmd)
{
	player->m_flTime = Float2Int(player->m_flTime * 1000.0f + 0.5f) * 0.001f;
	sub_10122350(player, ucmd);
	gpGlobals->curtime = player->m_flTime;
	gpGlobals->frametime = ucmd->frametime;
	((CUnknown100a9a80 *)player)->sub_100a9a80(ucmd->weaponselect);
	player->m_angX = ucmd->angX;
	player->m_angY = ucmd->angY;
	player->m_angZ = ucmd->angZ;
	sub_101223b0(player);
	sub_101223c0(player, (double)ucmd->frametime);
	vfunc16((C_BasePlayer *)player, (CUserCmdView *)ucmd, pHelper, (CMoveDataView *)g_1027bbf0);
	VehEnt_10122440 *pVeh = (VehEnt_10122440 *)player->m_h19c4.Get();
	if (!pVeh)
	{
		if (g_1027b8f8)
			g_1027b8f8->vfunc1(player, g_1027bbf0);
	}
	else
		pVeh->vfunc63()->vfunc6(g_1027bbf0);
	vfunc17(player, ucmd, g_1027bbf0);
	sub_10122430(player);
	sub_10122380(player);
	player->m_flTime += ucmd->frametime;
	player->m_flTime = Float2Int(player->m_flTime * 1000.0f + 0.5f) * 0.001f;
}
// END FUNCTION

// FUNCTION: 0x101225f0 size=0x250
#include "CPrediction.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CTraceFilterSimple.h"
#include "CUnknown1070b254.h"
#include "ConVar.h"
#include "QAngle.h"

extern ConVar *g_103edd9c;
extern ConVar *g_104e1584;
extern int g_104e16f4;
extern float g_104e16f8;
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
void sub_10108fd0(const Vector &start, float scale, const Vector &dir, Vector &dest);
void sub_101659b0(const Vector &start, const Vector &end, int r, int g, int b, bool noDepthTest, float duration);

static inline void UTIL_TraceLine(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	Ray_t ray;
	ray.sub_10005e00(&vecAbsStart.x, &vecAbsEnd.x);
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	g_104a582c->vfunc4(&ray, mask, (CTraceFilterNoCharacterCollide *)&traceFilter, ptr);
	if ((g_103edd9c->vfunc1() ? 0 : g_103edd9c->m_nValue) != 0)
	{
		sub_101659b0(*(const Vector *)ptr->m_startpos, *(const Vector *)ptr->m_endpos, 255, 0, 0, true, -1.0f);
	}
}

void CPrediction::vfunc19(const Vector &origin, const QAngle &angles, const Vector &viewofs)
{
	if (g_104e16f4 == -1)
		return;

	Vector forward;
	sub_101090a0(angles, &forward, 0, 0);
	forward.z = 0;

	float heights[6];
	int count = 0;
	for (int dist = 36; dist < 108; dist += 12)
	{
		Vector start;
		sub_10108fd0(origin, (float)dist, forward, start);
		start[2] = viewofs[2] + start[2];
		Vector end;
		end.x = start.x;
		end.y = start.y;
		end.z = start.z - 160.0f;

		CGameTrace tr;
		UTIL_TraceLine(start, end, 0x200400b, 0, 6, &tr);
		if (tr.m_allsolid || tr.m_fraction == 1.0f)
			return;
		heights[count++] = start.z + tr.m_fraction * (end.z - start.z);
	}

	int lastStep = 0;
	int nSteps = 0;
	for (int i = 1; i < count; i++)
	{
		int step = heights[i] - heights[i - 1];
		if (step > -0.1 && step < 0.1)
			continue;
		if (lastStep)
		{
			int diff = step - lastStep;
			if (diff > 0.1 || diff < -0.1)
				return;
		}
		nSteps++;
		lastStep = step;
	}

	if (!lastStep)
	{
		g_104e16f8 = 0;
		return;
	}
	if (nSteps < 2)
		return;
	g_104e16f8 = (g_104e1584->vfunc1() ? 0.0f : g_104e1584->m_fValue) * -lastStep;
}

/* judged with these header patches (not saved):
[
 {
  "path": "include/CPrediction.h",
  "old": "    virtual void vfunc19();",
  "new": "    virtual void vfunc19(const class Vector &origin, const class QAngle &angles, const class Vector &viewofs);"
 }
]
*/
// END FUNCTION

// FUNCTION: 0x10122bc0 size=0x4fc
#include "CPrediction.h"
#include "C_BasePlayer.h"
#include "C_BaseEntity.h"
#include "CGlobalVarsBase.h"
#include "CInput.h"
#include "ConVar.h"
#include "ehandle.h"
#include "engineclient.h"
#include "Vector.h"
#include "QAngle.h"

struct CommandAck_local
{
	int m_unk0;
	int m_unk4;
	int m_unk8;
	bool m_bProcessed;
};

struct UserCmd_local
{
	int m_unk0;
	int m_unk4;
	int m_unk8;
	int m_unkc;
	float frametime;
};

extern ConVar g_104e1708;
extern ConVar g_104e1538;
extern ConVar g_104e1620;
extern int g_104e16f4;
extern int g_104e16fc;

inline int Float2Int( float a )
{
	int CtrlwdHolder;
	int CtrlwdSetter;
	int RetVal;

	__asm 
	{
		fld    a
		fnstcw CtrlwdHolder
		movzx  eax, CtrlwdHolder
		and    eax, 0xFFFFF3FF
		or     eax, 0x00000400
		mov    CtrlwdSetter, eax
		fldcw  CtrlwdSetter
		fistp  RetVal
		fldcw  CtrlwdHolder
	}

	return RetVal;
}


inline int CL_UPDATE_BACKUP() { return engine->GetMaxClients() == 1 ? 8 : 64; }

#define max(a,b)  (((a) > (b)) ? (a) : (b))
#define min(a,b)  (((a) < (b)) ? (a) : (b))

void CPrediction::vfunc3(bool received_new_world_update, int startframe, bool validframe, int incoming_acknowledged, int outgoing_command)
{
	int backup;
	if (engine->GetMaxClients() == 1)
		backup = 8;
	else
		backup = 64;
	int mask = backup - 1;

	if (render->vfunc37())
		return;

	C_BasePlayer *player = C_BasePlayer::GetLocalPlayer();
	if (!player)
		return;

	QAngle viewangles;
	engine->GetViewAngles(viewangles);
	player->vfunc196(viewangles);

	if (!validframe)
		return;

	int i, skip;
	skip = i = 1;
	if (received_new_world_update)
		skip = 0;

	if (!g_104e1708.GetBool())
	{
		*(Vector *)((char *)player + 0x19b8) = *(const Vector *)player->vfunc195();
		return;
	}

	sub_10122840(incoming_acknowledged & mask);
	sub_10122930(received_new_world_update);

	Float2Int(*(float *)((char *)player + 0x19f0) * 1000.0f + 0.5f);

	gpGlobals->maxClients = engine->GetMaxClients();

	m_bInPrediction = true;
	while (1)
	{
		if (i >= mask)
			break;

		int current_command = incoming_acknowledged + i;
		int slot = current_command & mask;
		if (current_command >= skip + outgoing_command)
			break;
		CommandAck_local *ack = (CommandAck_local *)engine->vfunc74(slot);
		UserCmd_local *cmd = (UserCmd_local *)input->GetUsercmd(slot);

		m_nCommandsPredicted = (startframe + i) & mask;
		m_bFirstTimePredicted = !ack->m_bProcessed;

		float frametime = *(float *)((char *)player + 0x19f0);
		sub_101229c0(current_command, received_new_world_update, frametime, cmd, player);

		gpGlobals->curtime = frametime;
		gpGlobals->frametime = cmd->frametime;

		sub_10122ad0();
		sub_10122b20(m_nCommandsPredicted);

		ack->m_bProcessed = true;
		i++;
	}

	m_bInPrediction = false;

	if (i >= mask)
		return;

	player->vfunc196(viewangles);

	g_104e16f4 = -1;
	if (player->sub_100a2450() & 1)
		g_104e16f4 = ((C_BaseEntity *)m_hGroundEntity.Get())->entindex();
	else
		g_104e16f4 = -1;
	g_104e16fc = 0;

	if (m_flSmooth > 0.0 && g_104e1538.GetBool() && g_104e1620.GetFloat() != 0.0f)
	{
		if (!received_new_world_update)
		{
			double s = m_flSmooth;
			m_flSmooth = s - engine->vfunc41(0);
		}

		if (g_104e1620.GetFloat() <= 0.0)
			g_104e1620.vfunc6("0.1");

		m_flSmooth = max(0.0, m_flSmooth);
		m_flSmooth = min(m_flSmooth, g_104e1620.GetFloat());

		float frac = 1.0 - m_flSmooth / g_104e1620.GetFloat();
		Vector delta;
		VectorSubtract(player->GetAbsOrigin(), m_vecSmoothOrigin, delta);
		VectorScale(delta, frac, delta);
		Vector newOrigin = m_vecSmoothOrigin + delta;
		player->sub_100a2030(&newOrigin);
	}

	m_vecSmoothOrigin = player->GetAbsOrigin();
	vfunc19(player->GetAbsOrigin(), player->GetAbsAngles(), *(Vector *)((char *)player + 0x148));
}
// END FUNCTION

// FUNCTION: 0x101230c0 size=0x4
#include "CPrediction.h"
bool CPrediction::vfunc12()
{
    return *(bool *)((char *)this + 0x24);
}
// END FUNCTION

// FUNCTION: 0x101230d0 size=0x4
#include "CPrediction.h"
int CPrediction::vfunc13()
{
    return *(int *)((char *)this + 0x28);
}
// END FUNCTION

// FUNCTION: 0x101230e0 size=0x4
#include "CPrediction.h"
bool CPrediction::vfunc14()
{
    return *(bool *)((char *)this + 0x2c);
}
// END FUNCTION

// FUNCTION: 0x101230f0 size=0x11
#include "C_BasePlayer.h"
#include "CPrediction.h"
int CPrediction::vfunc7()
{
    if (C_BasePlayer::GetLocalPlayer() == 0) {
        return ((int)C_BasePlayer::GetLocalPlayer());
    }
    return *(int *)((char *)((int)C_BasePlayer::GetLocalPlayer()) + 0x90);
}
// END FUNCTION

// FUNCTION: 0x10123110 size=0x37
#include "C_BasePlayer.h"
#include "CPrediction.h"
#include "C_BasePlayer.h"
#include "Vector.h"
// TARGET: CPrediction::vfunc8
void CPrediction::vfunc8(Vector *v)
{
    if (C_BasePlayer::GetLocalPlayer() == 0) {
        v->x = 0;
        v->y = 0;
        v->z = 0;
    } else {
        *v = C_BasePlayer::GetLocalPlayer()->GetAbsOrigin();
    }
}
// END FUNCTION

// FUNCTION: 0x10123150 size=0x28
#include "C_BasePlayer.h"
#include "CPrediction.h"
namespace lifted {
struct C100a2030 { int sub_100a2030(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual int f44(int); };
}
void CPrediction::vfunc9(int a0)
{
    int t0 = ((int)C_BasePlayer::GetLocalPlayer());
    if (t0 != 0) {
        ((lifted::C100a2030 *)t0)->sub_100a2030(a0);
        ((lifted::V *)t0)->f44(a0);
    }
}
// END FUNCTION

// FUNCTION: 0x10123180 size=0x3a
#include "C_BasePlayer.h"
#include "CPrediction.h"
#include "C_BasePlayer.h"
#include "Vector.h"
// TARGET: CPrediction::vfunc10
void CPrediction::vfunc10(Vector *v)
{
    if (C_BasePlayer::GetLocalPlayer() == 0) {
        v->x = 0;
        v->y = 0;
        v->z = 0;
    } else {
        *v = *(Vector *)C_BasePlayer::GetLocalPlayer()->vfunc195();
    }
}
// END FUNCTION

// FUNCTION: 0x101231c0 size=0x32
#include "C_BasePlayer.h"
#include "CPrediction.h"
#include "Vector.h"
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct PlayerView {
 V10(a0) V10(a1) V10(a2) V10(a3) V10(a4) V10(a5) V10(a6) V10(a7) V10(a8) V10(a9)
 V10(b0) V10(b1) V10(b2) V10(b3) V10(b4) V10(b5) V10(b6)
 virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5();
 virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void d0(); virtual void d1();
 virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
 virtual void d8(); virtual void d9(); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
 virtual void e4(); virtual void e5();
 virtual void vfunc196(Vector v);
};
// TARGET: CPrediction::vfunc11
void CPrediction::vfunc11(const Vector *v)
{
    if (C_BasePlayer::GetLocalPlayer())
        ((PlayerView *)C_BasePlayer::GetLocalPlayer())->vfunc196(*v);
}
// END FUNCTION

// FUNCTION: 0x10123200 size=0x4
#include "CPrediction.h"
int CPrediction::vfunc15()
{
    return *(int *)((char *)this + 0x30);
}
// END FUNCTION
