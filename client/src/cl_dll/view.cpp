// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 30 blocks
#include "client.h"

// FUNCTION: 0x1018f630 size=0x37e
#include "engineclient.h"
#include "CViewRender.h"
#include "ScopeTrace.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct BeamsV { virtual void v0(); };
struct TempV { virtual void v0(); };
struct MH { int m_p; void sub_100cd1f0(const char *); };
extern BeamsV *g_102d5050;
extern TempV *g_1028073c;
extern char *g_102d4290[8];

struct CVRView
{
	void *vptr;
	char m_pad04[0x288];
	int m_n28c; int m_n290; int m_n294; int m_n298; int m_n29c; int m_a2a0[6];
	char m_pad2b8[0xc4];
	void *m_pViewSize; void *m_pDrawEntities; void *m_pDrawBrushModels;
	MH m_mat388; MH m_mat38c; MH m_mats390[8]; int m_n3b0;
	MH m_m3b4; MH m_m3b8; MH m_m3bc; MH m_m3c0; MH m_m3c4; MH m_m3c8; MH m_m3cc; MH m_m3d0; MH m_m3d4; MH m_m3d8; MH m_m3dc; MH m_m3e0; MH m_m3e4; MH m_m3e8; MH m_m3ec; MH m_m3f0; MH m_m3f4; MH m_m3f8; MH m_m3fc; MH m_m400; MH m_m404; MH m_m408; MH m_m40c; MH m_m410;
	float m_f414; int m_n418; int m_n41c; int m_n420;
	MH m_m424; MH m_m428; MH m_m42c; MH m_m430; MH m_m434; MH m_m438; MH m_m43c; MH m_m440; MH m_m444;
	char m_b448; char m_b449; char m_b44a; float m_f44c; int m_n450; int m_n454; int m_a458[17]; char m_b49c;
};

// TARGET: CViewRender::vfunc0
void CViewRender::vfunc0()
{
	CVRView *s = (CVRView *)this;
	ScopeTrace trace("CViewRender::Init", g_102de300);
	s->m_pViewSize = ((void *)cvar->FindVar("viewsize"));
	s->m_pDrawEntities = ((void *)cvar->FindVar("r_drawentities"));
	s->m_pDrawBrushModels = ((void *)cvar->FindVar("r_drawbrushmodels"));
	s->m_n28c = 0;
	s->m_n290 = 0;
	s->m_n294 = 0;
	s->m_n298 = 0;
	memset(s->m_a2a0, 0, sizeof(s->m_a2a0));
	g_102d5050->v0();
	g_1028073c->v0();
	s->m_mat388.sub_100cd1f0("debug/debugtranslucentsinglecolor");
	s->m_mat38c.sub_100cd1f0("engine/modulatesinglecolor");
	for (int i = 0; i < 8; i++)
		if (g_102d4290[i] && g_102d4290[i][0])
			s->m_mats390[i].sub_100cd1f0(g_102d4290[i]);
	s->m_m3b4.sub_100cd1f0("engine/depthonly");
	s->m_m3b8.sub_100cd1f0("engine/depthset");
	s->m_m3bc.sub_100cd1f0("highlights/Fortitude_character");
	s->m_m3c0.sub_100cd1f0("highlights/Fortitude_Hit_character");
	s->m_m3c4.sub_100cd1f0("highlights/Bloodshield_character");
	s->m_m3c8.sub_100cd1f0("highlights/Bloodshield_Hit_character");
	s->m_m3cc.sub_100cd1f0("models/character/fortitudeskin");
	s->m_m3d0.sub_100cd1f0("models/hands/FortMHandTop");
	s->m_m3d4.sub_100cd1f0("models/hands/FortMHandBottom");
	s->m_m3d8.sub_100cd1f0("models/hands/FortMHandTop");
	s->m_m3dc.sub_100cd1f0("models/hands/FortMHandBottom");
	s->m_m3e0.sub_100cd1f0("effects/burnpeel");
	s->m_m3e4.sub_100cd1f0("engine/vertexcoloradditive");
	s->m_m3e8.sub_100cd1f0("engine/vertexcolorblend");
	s->m_m3ec.sub_100cd1f0("engine/occlusionquery");
	s->m_m3f0.sub_100cd1f0("effects/desaturatespotlightmodel");
	s->m_m3f4.sub_100cd1f0("effects/desaturatespotlightmodelblend");
	s->m_m3f8.sub_100cd1f0("effects/desaturatespotlightmodeladditive");
	s->m_m3fc.sub_100cd1f0("effects/desaturatespotlightmodelalphatest");
	s->m_m400.sub_100cd1f0("effects/colorspotlightmodel");
	s->m_m404.sub_100cd1f0("effects/colorspotlightmodelblend");
	s->m_m408.sub_100cd1f0("effects/colorspotlightmodeladditive");
	s->m_m40c.sub_100cd1f0("effects/colorspotlightmodelalphatest");
	s->m_m410.sub_100cd1f0("effects/lightblur_plus_noise");
	s->m_f414 = -1000.0f;
	s->m_m428.sub_100cd1f0("effects/motion_blur");
	s->m_m42c.sub_100cd1f0("effects/insight_blur");
	s->m_m424.sub_100cd1f0("effects/crossfade");
	s->m_m430.sub_100cd1f0("effects/redvision");
	s->m_m434.sub_100cd1f0("effects/Obfuscate_overlay");
	s->m_m438.sub_100cd1f0("highlights/Obfuscate_character");
	s->m_m43c.sub_100cd1f0("highlights/bloodmelt");
	s->m_m440.sub_100cd1f0("effects/Bloodshield_overlay");
	s->m_m444.sub_100cd1f0("effects/meleetrail");
	s->m_b448 = 0;
	s->m_b449 = 0;
	s->m_b44a = 0;
	s->m_f44c = 1.0f;
	s->m_b49c = 0;
	engine->GetViewAngles(*(QAngle *)(s->m_a458));
}
// END FUNCTION

// FUNCTION: 0x1018f9b0 size=0x7e
#include "CViewRender.h"
#include "ScopeTrace.h"

struct IViewEffects_1018f9b0
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
};

struct IClientShadowMgr_1018f9b0
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
};

extern IViewEffects_1018f9b0 *g_102d5050;
extern IClientShadowMgr_1018f9b0 *g_1028073c;

// TARGET: CViewRender::vfunc1
void CViewRender::vfunc1()
{
	ScopeTrace trace("CViewRender::LevelInit", g_102de300);

	g_102d5050->v2();
	g_1028073c->v3();

	*(int *)((char *)this + 0x374) = 0;
	*(int *)((char *)this + 0x378) = 0;
}
// END FUNCTION

// FUNCTION: 0x1018fa30 size=0x78
#include "CViewRender.h"
#include "ScopeTrace.h"

extern void *g_102d5050;

class CUnknown100cd260
{
public:
	void sub_100cd260();
};

struct ViewEffectsView
{
	virtual void v0();
	virtual void v1();
};

void CViewRender::vfunc2()
{
	ScopeTrace trace("CViewRender::Shutdown", g_102de300);
	((CUnknown100cd260 *)((char *)this + 0x388))->sub_100cd260();
	((CUnknown100cd260 *)((char *)this + 0x38c))->sub_100cd260();
	((ViewEffectsView *)g_102d5050)->v1();
}
// END FUNCTION

// FUNCTION: 0x1018fab0 size=0x5f
#include "CViewRender.h"
#include "ScopeTrace.h"

// TARGET: CViewRender::sub_1018fab0
int CViewRender::sub_1018fab0()
{
	ScopeTrace trace("CViewRender::FrameNumber", g_102de300);
	return *(int *)((char *)this + 0x374);
}
// END FUNCTION

// FUNCTION: 0x1018fb10 size=0x5f
#include "CViewRender.h"
#include "ScopeTrace.h"

// TARGET: CViewRender::sub_1018fb10
int CViewRender::sub_1018fb10()
{
	ScopeTrace trace("CViewRender::BuildWorldListsNumber", g_102de300);
	return *(int *)((char *)this + 0x378);
}
// END FUNCTION

// FUNCTION: 0x1018fb70 size=0x138
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "engineclient.h"
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
void sub_10108fd0(const Vector &start, float scale, const Vector &dir, Vector &dest);
struct VMView_1018fb70 { char pad[0x8]; Vector m_vOrigin; QAngle m_vAngles; };
void CViewRender::sub_1018fb70(int nIndex)
{
	ScopeTrace st("CViewRender::CalcViewModelLag", g_102de300);
	VMView_1018fb70 *vm = (VMView_1018fb70 *)vfunc6(nIndex);
	if (vm) {
		Vector forward;
		sub_101090a0(vm->m_vAngles, &forward, 0, 0);
		Vector &lastFacing = *(Vector *)((char *)this + 0x458);
		Vector vDifference;
		vDifference.x = forward.x - lastFacing.x;
		vDifference.y = forward.y - lastFacing.y;
		vDifference.z = forward.z - lastFacing.z;
		sub_10108fd0(lastFacing, 5.0 * engine->vfunc41(0), vDifference, lastFacing);
		sub_10108fd0(vm->m_vOrigin, 5.0f, vDifference * -1.0f, vm->m_vOrigin);
	}
}
// END FUNCTION

// FUNCTION: 0x1018fcb0 size=0x1c5
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "ConVar.h"
#include "C_BasePlayer.h"
#include "engineclient.h"
#include <math.h>

extern ConVar g_105fc7f8;
extern ConVar g_105fbea0;
extern ConVar g_105fbdc0;
extern ConVar g_105fc640;
extern ConVar g_105fc5f8;
extern ConVar g_105fbd78;

// TARGET: CViewRender::sub_1018fcb0
void CViewRender::sub_1018fcb0(int nIndex)
{
	ScopeTrace st("CViewRender::CalcViewModelAngle", g_102de300);
	float *pVM = (float *)vfunc6(nIndex);
	if (!pVM)
		return;
	float flTime = (float)engine->Time(0);
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (pPlayer && pPlayer->sub_100a7890())
		return;
	pVM[4] -= sin(g_105fc7f8.GetFloat() * flTime) * g_105fbea0.GetFloat() * 4.0;
	pVM[2] -= sin(g_105fbdc0.GetFloat() * flTime) * (g_105fc640.GetFloat() * 0.5) * 4.0;
	pVM[3] -= sin(g_105fc5f8.GetFloat() * flTime) * g_105fbd78.GetFloat() * 4.0;
}
// END FUNCTION

// FUNCTION: 0x1018fe80 size=0x143
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "C_BasePlayer.h"
struct IEnt9_1018fe80 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual Vector *v9();
};
#define m_vecOfs (*(Vector *)((char *)this + 0x48))
// TARGET: CViewRender::sub_1018fe80
void CViewRender::sub_1018fe80()
{
	ScopeTrace st("CViewRender::BoundOffsets", g_102de300);
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (pPlayer) {
		Vector origin = *((IEnt9_1018fe80 *)pPlayer)->v9();
		if (m_vecOfs.x < origin.x - 14.0f)
			m_vecOfs.x = origin.x - 14.0f;
		else if (m_vecOfs.x > origin.x + 14.0f)
			m_vecOfs.x = origin.x + 14.0f;
		if (m_vecOfs.y < origin.y - 14.0f)
			m_vecOfs.y = origin.y - 14.0f;
		else if (m_vecOfs.y > origin.y + 14.0f)
			m_vecOfs.y = origin.y + 14.0f;
		if (m_vecOfs.z < origin.z - 22.0f)
			m_vecOfs.z = origin.z - 22.0f;
		else if (m_vecOfs.z > origin.z + 30.0f)
			m_vecOfs.z = origin.z + 30.0f;
	}
}
// END FUNCTION

// FUNCTION: 0x1018ffd0 size=0x301
#include "ScopeTrace.h"
#include "CInput.h"
#include "C_BasePlayer.h"
#include "engineclient.h"
#include "ConVar.h"

extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)

#define M_PI 3.14159265358979323846

extern int g_104e16f4;
extern ConVar g_105fc508;	// cl_bobcycle
extern ConVar g_105fca80;	// cl_bobup
extern ConVar g_105fc958;	// cl_bob

#define BOB_MIN(a, b) (((b) < (a)) ? (b) : (a))
#define BOB_MAX(a, b) (((b) > (a)) ? (b) : (a))

// CViewRender::CalcBob
float sub_1018ffd0()
{
	ScopeTrace st("CViewRender::CalcBob", g_102de300);
	static double bobtime;
	static float bob;
	float cycle;

	if (input->vfunc29())
		return 0.0f;

	C_BasePlayer *player = C_BasePlayer::GetLocalPlayer();
	if (g_104e16f4 == -1 || engine->vfunc41(0) == 0.0)
		return bob;
	if (!(player->sub_100a2450() & 1))
		return 0.0f;
	if (player->sub_100a7890())
		return 0.0f;

	bobtime += engine->vfunc41(0);
	cycle = bobtime - (int)(bobtime / g_105fc508.GetFloat()) * g_105fc508.GetFloat();
	cycle /= g_105fc508.GetFloat();

	if (cycle < g_105fca80.GetFloat())
		cycle = cycle * M_PI / g_105fca80.GetFloat();
	else
		cycle = M_PI + (cycle - g_105fca80.GetFloat()) * M_PI / (1.0 - g_105fca80.GetFloat());

	float scale = g_105fc958.GetFloat();
	const Vector &vel = *(const Vector *)((char *)player + 0xa8);
	bob = vel.Length2D() * scale;
	bob = bob * (0.3 + 0.7 * sin(cycle));
	bob = BOB_MIN(bob, 4.0);
	bob = BOB_MAX(bob, -7.0);
	return bob;
}
// END FUNCTION

// FUNCTION: 0x101902e0 size=0x75
#include "engineclient.h"
#include "CViewRender.h"

struct XView
{
	virtual void v0();
	virtual bool vfunc1();
	char m_pad04[0x28 - 0x4];
	float m_fl28;
};
extern XView *g_105fc764;

struct ViewRenderV
{
	char m_pad00[0x2a0];
	float m_fl2a0;		// 0x2a0
	bool m_b2a4;		// 0x2a4
	char m_pad2a5[0x2a8 - 0x2a5];
	int m_n2a8;			// 0x2a8
	char m_pad2ac[0x2b0 - 0x2ac];
	double m_d2b0;		// 0x2b0
};

// TARGET: CViewRender::vfunc8
void CViewRender::vfunc8()
{
	ViewRenderV *v = (ViewRenderV *)this;
	float fov = engine->Time(0);
	if (fov == v->m_d2b0)
		return;
	if (!v->m_b2a4 && v->m_fl2a0 != 0.0f)
		return;
	float f;
	if (g_105fc764->vfunc1())
		f = 0.0f;
	else
		f = g_105fc764->m_fl28;
	v->m_fl2a0 = f;
	v->m_b2a4 = false;
	v->m_n2a8 = 0;
}
// END FUNCTION

// FUNCTION: 0x10190360 size=0x2c
#include "engineclient.h"
#include "CViewRender.h"
struct XVR { char u0[0x2a0]; int m_i2a0; char m_b2a4; char u1[0xb]; double m_d2b0; };
// TARGET: CViewRender::vfunc9
void CViewRender::vfunc9()
{
	XVR *p = (XVR *)this;
	p->m_d2b0 = engine->Time(0);
	p->m_b2a4 = 1;
	p->m_i2a0 = 0;
}
// END FUNCTION

// FUNCTION: 0x10190390 size=0x2a9
#include "CInput.h"
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "ConVar.h"
#include "C_BasePlayer.h"
#include "engineclient.h"
#include <math.h>

extern int g_104e16f4;
extern float g_104e16f8;
extern ConVar g_104d3088;
extern ConVar g_105fc3e8;
extern ConVar g_105fc760;

struct pitchdrift_t
{
	float pitchvel;
	bool nodrift;
	float driftmove;
};
#define m_PitchDrift (*(pitchdrift_t *)((char *)this + 0x2a0))

void CViewRender::sub_10190390()
{
	ScopeTrace st("CViewRender::DriftPitch", g_102de300);
	float delta, move;
	C_BasePlayer *player = C_BasePlayer::GetLocalPlayer();
	if (!player)
		return;
	if (input->vfunc26() || g_104e16f4 == -1 || render->vfunc35())
	{
		m_PitchDrift.driftmove = 0;
		m_PitchDrift.pitchvel = 0;
		return;
	}
	if (m_PitchDrift.nodrift)
	{
		if (fabs(input->vfunc27()) < g_104d3088.GetFloat())
			m_PitchDrift.driftmove = 0;
		else
			m_PitchDrift.driftmove += engine->vfunc41(0);
		if (m_PitchDrift.driftmove > g_105fc3e8.GetFloat())
			vfunc8();
		return;
	}
	delta = g_104e16f8 - player->GetAbsAngles()[0];
	if (!delta)
	{
		m_PitchDrift.pitchvel = 0;
		return;
	}
	move = engine->vfunc41(0) * m_PitchDrift.pitchvel;
	m_PitchDrift.pitchvel += engine->vfunc41(0) * g_105fc760.GetFloat();
	if (delta > 0)
	{
		if (move > delta)
		{
			m_PitchDrift.pitchvel = 0;
			move = delta;
		}
		player->sub_100a2100(player->GetAbsAngles() + QAngle(move, 0, 0));
	}
	else if (delta < 0)
	{
		if (move > -delta)
		{
			m_PitchDrift.pitchvel = 0;
			move = -delta;
		}
		player->sub_100a2100(player->GetAbsAngles() - QAngle(move, 0, 0));
	}
}
// END FUNCTION

// FUNCTION: 0x10190640 size=0x15f
#include "CViewRender.h"
#include "ConVar.h"
#include "engineclient.h"
#include <math.h>

extern ConVar *g_105fc7fc;
extern ConVar *g_105fbea4;
extern ConVar *g_105fbdc4;
extern ConVar *g_105fc644;
extern ConVar *g_105fc5fc;
extern ConVar *g_105fbd7c;

struct VBobView_10190640 { char m_pad[0x28c]; float m_flScale; };
#define CVF(p) ((p)->vfunc1() ? 0.0f : (p)->m_fValue)

void CViewRender::sub_10190640()
{
	VBobView_10190640 *v = (VBobView_10190640 *)this;
	*(float *)((char *)this + 0x68) += (float)sin(engine->Time(0) * CVF(g_105fc7fc)) * v->m_flScale * CVF(g_105fbea4);
	*(float *)((char *)this + 0x60) += (float)sin(engine->Time(0) * CVF(g_105fbdc4)) * v->m_flScale * CVF(g_105fc644);
	*(float *)((char *)this + 0x64) += (float)sin(engine->Time(0) * CVF(g_105fc5fc)) * v->m_flScale * CVF(g_105fbd7c);
}
// END FUNCTION

// FUNCTION: 0x101907a0 size=0xaa
#include "CInput.h"
#include "Vector.h"
#include "QAngle.h"

extern "C" double fabs(double);
#pragma intrinsic(fabs)


extern void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

float __stdcall sub_101907a0(const QAngle &angles, const Vector &velocity, float rollangle, float rollspeed)
{
	if (input->vfunc29())
		return 0.0f;

	float sign;
	float side;
	float value;
	Vector forward, right, up;

	sub_101090a0(angles, &forward, &right, &up);

	side = DotProduct(velocity, right);
	sign = side < 0 ? -1 : 1;
	side = fabs(side);
	value = rollangle;
	if (side < rollspeed)
		side = side * value / rollspeed;
	else
		side = value;
	return side * sign;
}
// END FUNCTION

// FUNCTION: 0x10190850 size=0xae
#include "CInput.h"
#include "C_BasePlayer.h"
#include "CViewRender.h"
#include "C_BaseEntity.h"
#include "QAngle.h"
#include "Vector.h"
struct VarV { virtual void v0(); virtual bool v1(); int p[9]; float m28; };
extern VarV *g_105fc5b4;
extern VarV *g_105fc554;
void CViewRender::sub_10190850()
{
	C_BaseEntity *pPlayer = ((C_BaseEntity *)C_BasePlayer::GetLocalPlayer());
	float f1, f2;
	if (g_105fc5b4->v1())
		f1 = 0;
	else
		f1 = g_105fc5b4->m28;
	if (g_105fc554->v1())
		f2 = 0;
	else
		f2 = g_105fc554->m28;
	float r = sub_101907a0(pPlayer->GetAbsAngles(), *(Vector *)((char *)pPlayer + 0xa8), f2, f1);
	if (input->vfunc26())
		r = 0;
	*(float *)((char *)this + 0x68) += r;
}
// END FUNCTION

// FUNCTION: 0x10190900 size=0x16b
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "C_BasePlayer.h"

struct CWaterVar
{
	virtual void s0();
	virtual bool vfunc1();
	int m_u4, m_u8, m_uc, m_u10, m_u14, m_u18, m_u1c, m_u20, m_u24;
	float m_f28;
};
extern CWaterVar *g_105fc68c;

// TARGET: CViewRender::sub_10190900
float CViewRender::sub_10190900()
{
	ScopeTrace st("CViewRender::GetWaterOffset", g_102de300);
	C_BasePlayer *pl = C_BasePlayer::GetLocalPlayer();
	float ret = 0.0f;
	if (2 <= *(int *)((char *)pl + 0x90))
	{
		long dist = (int)(g_105fc68c->vfunc1() ? 0.0f : g_105fc68c->m_f28);
		float pos[3];
		pos[0] = *(float *)((char *)this + 0x48);
		*(1 + pos) = *(float *)((char *)this + 0x4c);
		float z0 = *(float *)((char *)this + 0x50);
		if (*(int *)((char *)pl + 0x90) == 2)
		{
			*(pos + 2) = z0 - dist;
			for (int i = 0; i < dist; i++)
			{
				if (engine->vfunc19(0, *(Vector *)pos) & 0x4030)
					break;
				pos[2] = pos[2] + 1.0f;
			}
			float t1 = pos[2] + (float)dist; ret = t1 - *(float *)((char *)this + 0x50);
		}
		else
		{
			*(pos + 2) = (float)dist + z0;
			for (int i = 0; (int)i < dist; ++i)
			{
				if (!(engine->vfunc19(0, *(Vector *)pos) & 0x4030))
					break;
				pos[2] -= 1.0f;
			}
			float t0 = pos[2] - (float)dist; ret = t0 - *(float *)(0x50 + (char *)this);
		}
	}
	return ret;
}
// END FUNCTION

// FUNCTION: 0x10190a70 size=0x130
#include "CViewRender.h"
#include "C_BasePlayer.h"
#include "ScopeTrace.h"
#include "ConVar.h"
#include "engineclient.h"
#include <math.h>

struct PlayerV_10190a70 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual const Vector &EyePosition();
	virtual const QAngle &EyeAngles();
};

extern char g_102de300[];
extern ConVar *g_105fc7fc;
extern ConVar *g_105fbea4;
extern ConVar *g_105fbdc4;
extern ConVar *g_105fc644;
extern ConVar *g_105fc5fc;
extern ConVar *g_105fbd7c;

#define CVF(p) ((p)->vfunc1() ? 0.0f : (p)->m_fValue)

void CViewRender::sub_10190640()
{
	float s = *(float *)((char *)this + 0x28c);
	*(float *)((char *)this + 0x68) += (float)sin(engine->Time(0) * CVF(g_105fc7fc)) * *(float *)((char *)this + 0x28c) * CVF(g_105fbea4);
	*(float *)((char *)this + 0x60) += (float)sin(engine->Time(0) * CVF(g_105fbdc4)) * *(float *)((char *)this + 0x28c) * CVF(g_105fc644);
	*(float *)((char *)this + 0x64) += (float)sin(engine->Time(0) * CVF(g_105fc5fc)) * *(float *)((char *)this + 0x28c) * CVF(g_105fbd7c);
}

// TARGET: CViewRender::sub_10190a70
void CViewRender::sub_10190a70()
{
	ScopeTrace t("CViewRender::CalcIntermissionView", g_102de300);
	Vector origin(0, 0, 0);
	QAngle angles(0, 0, 0);
	PlayerV_10190a70 *player = (PlayerV_10190a70 *)C_BasePlayer::GetLocalPlayer();
	if (player)
	{
		origin = player->EyePosition();
		angles = player->EyeAngles();
	}
	for (int i = 0; i < 2; i++)
	{
		char *p = (char *)vfunc6(i);
		if (p)
		{
			View().origin = origin;
			View().angles = angles;
			*p = 0;
		}
	}
	float *pScale = (float *)((char *)this + 0x28c);
	float old = *pScale;
	*pScale = 1.0f;
	sub_10190640();
	*pScale = old;
}
// END FUNCTION

// FUNCTION: 0x10190ba0 size=0x38b
#include "CViewRender.h"
#include "C_BasePlayer.h"
#include "C_BaseCineCamera.h"
#include "ConVar.h"
#include "ScopeTrace.h"

void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
void sub_10108fd0(const Vector &start, float scale, const Vector &direction, Vector &dest);	// VectorMA

struct ViewModelSetup_10190ba0	// the view model record slot 6 returns
{
	bool m_bActive;	// 0x00
	int m_nModel;	// 0x04
	Vector m_vecOrigin;	// 0x08
	Vector m_angAngles;	// 0x14
	Vector m_angAngles2;	// 0x20
};

// CViewRender's members this function reads (the header keeps CViewRender without data: classes are built on it)
struct CViewRenderData_10190ba0
{
	void *m_vtable;
	Vector m_vecViewModelOffset;	// 0x04: right / forward / up offset of the view model (index != 0)
	char m_pad0010[0x37c - 0x10];
	ConVar *m_pCvar37c;	// 0x37c: the convar (set by vfunc0) whose 80 / 90 / 100 / 110 values raise the view model
};

#define VMV(n) virtual void v##n();
#define VMV10(p) VMV(p##0) VMV(p##1) VMV(p##2) VMV(p##3) VMV(p##4) VMV(p##5) VMV(p##6) VMV(p##7) VMV(p##8) VMV(p##9)
struct WeaponView_10190ba0
{
	VMV(0) VMV(1) VMV(2) VMV(3) VMV(4) VMV(5) VMV(6) VMV(7) VMV(8) VMV(9)
	VMV10(1) VMV10(2) VMV10(3) VMV10(4) VMV10(5) VMV10(6) VMV10(7) VMV10(8) VMV10(9)
	VMV10(10) VMV10(11) VMV10(12) VMV10(13) VMV10(14) VMV10(15) VMV10(16) VMV10(17) VMV10(18) VMV10(19)
	VMV10(20) VMV10(21) VMV10(22) VMV10(23)
	VMV(240) VMV(241) VMV(242) VMV(243) VMV(244) VMV(245) VMV(246)
	virtual bool vfunc247();
};
struct PlayerView_10190ba0
{
	VMV(0) VMV(1) VMV(2) VMV(3) VMV(4) VMV(5) VMV(6) VMV(7) VMV(8) VMV(9)
	VMV10(1) VMV10(2) VMV10(3) VMV10(4) VMV10(5) VMV10(6) VMV10(7) VMV10(8) VMV10(9)
	VMV10(10) VMV10(11) VMV10(12) VMV10(13)
	VMV(140) VMV(141) VMV(142) VMV(143) VMV(144) VMV(145) VMV(146) VMV(147)
	virtual WeaponView_10190ba0 *vfunc148();
};
struct ClientModeView_10190ba0
{
	VMV(0) VMV(1) VMV(2) VMV(3) VMV(4) VMV(5) VMV(6)
	virtual void vfunc7(Vector &origin, Vector &angles, float f);
};
extern ClientModeView_10190ba0 *g_102d5238;

void *CViewRender::sub_10190ba0(int nIndex, int nModel, const Vector &eyeOrigin, const QAngle &eyeAngles, const Vector &offset, float flZ, int unused)
{
	ScopeTrace st("CViewRender::CalcViewModelView", g_102de300);

	ViewModelSetup_10190ba0 *pVM = (ViewModelSetup_10190ba0 *)vfunc6(nIndex);
	if (!pVM)
		return 0;

	pVM->m_bActive = true;
	pVM->m_nModel = nModel;

	Vector camAngles;
	Vector camOrigin;
	Vector forward, right, up;
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	bool bCine;
	C_BaseCineCamera *pCam = (C_BaseCineCamera *)pPlayer->sub_100a7890();
	if (pCam && pCam->sub_10001970() && pCam->sub_100019a0())
	{
		bCine = true;
		pCam->sub_100019d0((QAngle *)&camAngles, &camOrigin);
		VectorCopy(camAngles, pVM->m_angAngles);
		VectorCopy(camAngles, pVM->m_angAngles2);
		VectorCopy(camOrigin, pVM->m_vecOrigin);
	}
	else
	{
		bCine = false;
		VectorCopy(*(const Vector *)&eyeAngles, pVM->m_angAngles);
		VectorCopy(*(const Vector *)&eyeAngles, pVM->m_angAngles2);
		VectorCopy(eyeOrigin, pVM->m_vecOrigin);
		Vector &org = pVM->m_vecOrigin;
		org += offset;
		pVM->m_vecOrigin.z += flZ;
	}

	sub_101090a0(*(const QAngle *)&pVM->m_angAngles, &forward, &right, &up);

	sub_1018fcb0(nIndex);

	if (pPlayer)
	{
		WeaponView_10190ba0 *pWeapon = ((PlayerView_10190ba0 *)pPlayer)->vfunc148();
		if (!bCine && pWeapon && pWeapon->vfunc247())
			sub_1018fb70(nIndex);
	}
	if (!bCine)
	{
		sub_10108fd0(pVM->m_vecOrigin, -0.1f, right, pVM->m_vecOrigin);
		g_102d5238->vfunc7(pVM->m_vecOrigin, pVM->m_angAngles, 0.25f);
	}

	CViewRenderData_10190ba0 *pData = (CViewRenderData_10190ba0 *)this;
	ConVar *pVar = pData->m_pCvar37c;
	if (pVar)
	{
		switch (pVar->GetInt())
		{
		case 90:
		case 110:
			pVM->m_vecOrigin.z += 1.0f;
			break;
		case 100:
			pVM->m_vecOrigin.z += 2.0f;
			break;
		case 80:
			pVM->m_vecOrigin.z += 0.5;
			break;
		}
	}

	if (nIndex)
	{
		float flRight = pData->m_vecViewModelOffset.x;
		float flForward = pData->m_vecViewModelOffset.y;
		float flUp = pData->m_vecViewModelOffset.z;
		pVM->m_vecOrigin += right * flRight + forward * flForward + up * flUp;
	}

	return pVM;
}
// END FUNCTION

// FUNCTION: 0x10190f30 size=0x21a
#include "C_BasePlayer.h"
#include "engineclient.h"
#include "Vector.h"
#include "Tier1.h"

struct VMV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual Vector *GetOrigin();
	virtual Vector *GetAngles();
	virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual char **v50(void *out);
	char m_pad[0x63c - 4];
	int m63c;
	char m_pad2[0x648 - 0x640];
	float m648;
	char sub_1009f140(int flag);
	void *sub_100ac070();
	int sub_1007f870();
};
struct WeaponV { const char *sub_100a5a50(); };
struct CamInfo { char m_pad[8]; float v[6]; };
struct ViewRenderV { CamInfo *sub_1019e1f0(int i); };
struct PlayerV { void *sub_100a7890(); };
struct PlayerV2 { char sub_10001970(); };
struct CineV { char sub_100019a0(); void sub_100019d0(Vector *a, Vector *b); };

extern ViewRenderV g_105fbf38;
int sub_100aaf30();
VMV *sub_100ab190(int i);

// TARGET: sub_10190f30
void sub_10190f30()
{
	void (*Dev)(const char *, ...) = g_101e311c;
	Dev("\n\n====================================================================\n");
	Dev("Printing Viewmodel Info on frame: %d\n", engine->vfunc44());
	for (int i = 0; i < sub_100aaf30(); i++)
	{
		VMV *vm = sub_100ab190(i);
		const char *vis;
		if (vm->sub_1009f140(0x40))
			vis = "not visible";
		else
			vis = "visible";
		WeaponV *w = (WeaponV *)vm->sub_100ac070();
		const char *wname;
		if (w)
			wname = ((WeaponV *)vm->sub_100ac070())->sub_100a5a50();
		else
			wname = "none";
		char *tmp;
		int seq = vm->m63c;
		char **pname = vm->v50(&tmp);
		Dev("VM %d:  %s (id:%d) (seq: %d, %.2f) (%s) (%s)\n", i, *pname, vm->sub_1007f870(), vm->m648, seq, vis, wname);
		Vector *ang = vm->GetAngles();
		Vector *org = vm->GetOrigin();
		Dev("VM %d:  o:(%.1f,%.1f,%.1f) a:(%.1f,%.1f,%.1f)\n", i, org->x, vm->GetOrigin()->y, vm->GetOrigin()->z, ang->x, vm->GetAngles()->y, vm->GetAngles()->z);
		CamInfo *info = g_105fbf38.sub_1019e1f0(i);
		Dev("info %d:  o:(%.1f,%.1f,%.1f) a:(%.1f,%.1f,%.1f)\n", i, info->v[0], info->v[1], info->v[2], info->v[3], info->v[4], info->v[5]);
	}
	CineV *cam = (CineV *)((PlayerV *)((PlayerV *)C_BasePlayer::GetLocalPlayer()))->sub_100a7890();
	if (cam && ((PlayerV2 *)cam)->sub_10001970() && cam->sub_100019a0())
	{
		Vector a, o;
		cam->sub_100019d0(&a, &o);
		Dev("cam  o:(%.1f,%.1f,%.1f) a:(%.1f,%.1f,%.1f)\n", o.x, o.y, o.z, a.x, a.y, a.z);
	}
}
// END FUNCTION

// FUNCTION: 0x10191150 size=0xa
#include "ConCommand.h"
void sub_10190f30(void);
ConCommand g_105fc43c("print_client_viewmodel_info", sub_10190f30, "", 0, 0);
// END FUNCTION

// FUNCTION: 0x101911a0 size=0x5a
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "CUnknown101d7520.h"

// TARGET: CViewRender::vfunc3
void CViewRender::vfunc3()
{
	ScopeTrace trace("CViewRender::OnRenderStart", g_102de300);
	sub_10191710();
}
// END FUNCTION

// FUNCTION: 0x10191200 size=0x404
#include "CViewRender.h"
#include "C_BasePlayer.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "CInput.h"
#include "CClientEntityList.h"
#include "ConVar.h"
#include <string.h>

struct ViewEffects_10191200
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4();
	virtual void vfunc5();
	virtual void vfunc6();
	virtual void vfunc7(Vector &origin, QAngle &angles, float scale);
	virtual void vfunc8(Vector &origin, QAngle &angles, float scale);
};
extern ViewEffects_10191200 *g_102d5238;

struct ViewModelRec_10191200
{
	int m_unk00;
	int m_unk04;
	int m_unk08;
	int m_unk0c;
	float m_fl10;
};

extern ConVar g_105fc9a0;
extern ConVar g_105fca30;
extern ConVar g_105fc9e8;
extern int g_104e16f4;
static float g_105fcac4;
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

void CViewRender::sub_10191200()
{
	ScopeTrace st("CViewRender::CalcView", g_102de300);
	ViewModelRec_10191200 *pViewModels[2];
	memset(pViewModels, 0, sizeof(pViewModels));

	sub_10190390();

	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (!pPlayer)
		return;

	float flBob = sub_1018ffd0();
	VectorCopy(pPlayer->GetAbsOrigin(), View().origin);
	if (*(int *)((char *)pPlayer + 0x16f4) & 0x400)
		View().origin.z += 64.0f;
	else
		VectorAdd(*(Vector *)((char *)pPlayer + 0x148), View().origin, View().origin);
	View().origin.z += flBob;

	engine->GetViewAngles(View().angles);
	g_102d5238->vfunc6();
	g_102d5238->vfunc7(View().origin, View().angles, 1.0f);
	float flHeight = sub_10190900();
	View().origin.z += flHeight;
	if (!input->vfunc29())
	{
		g_102d5238->vfunc8(View().origin, View().angles, 1.0f);
		sub_10190850();
		sub_10190640();
	}

	Vector forward, right, up;
	sub_101090a0(*(const QAngle *)pPlayer->vfunc195(), &forward, &right, &up);
	for (int i = 0; i < 3; i++)
	{
		View().origin[i] += forward[i] * g_105fc9a0.GetFloat() + right[i] * g_105fca30.GetFloat() + up[i] * g_105fc9e8.GetFloat();
	}

	VectorAdd(*(Vector *)&View().angles, *(Vector *)((char *)pPlayer + 0x1718), *(Vector *)&View().angles);

	int j;
	for (j = 0; j < 2; j++)
	{
		pViewModels[j] = (ViewModelRec_10191200 *)sub_10190ba0(j, *(int *)((char *)pPlayer + 0x44), pPlayer->GetAbsOrigin(), View().angles, *(Vector *)((char *)pPlayer + 0x148), flHeight, *(int *)&flBob);
	}

	if (g_104e16f4 != -1 && pPlayer->GetAbsOrigin().z - g_105fcac4 > 0.0f)
	{
		float dt = engine->vfunc41(0);
		if (dt < 0.0f)
			dt = 0.0f;
		g_105fcac4 += dt * 150.0f;
		if (pPlayer->GetAbsOrigin().z < g_105fcac4)
			g_105fcac4 = pPlayer->GetAbsOrigin()[2];
		if (pPlayer->GetAbsOrigin().z - g_105fcac4 > 18.0f)
			g_105fcac4 = pPlayer->GetAbsOrigin().z - 18.0f;
		View().origin.z += g_105fcac4 - pPlayer->GetAbsOrigin()[2];
		for (j = 0; j < 2; j++)
		{
			if (pViewModels[j])
				pViewModels[j]->m_fl10 += g_105fcac4 - pPlayer->GetAbsOrigin()[2];
		}
	}
	else
	{
		g_105fcac4 = pPlayer->GetAbsOrigin()[2];
	}

	int nView = render->vfunc39();
	if (nView > engine->GetMaxClients())
	{
		C_BaseEntity *pEnt = cl_entitylist->sub_100d0cf0(nView);
		if (pEnt)
		{
			View().origin = pEnt->GetAbsOrigin();
			View().angles = pEnt->GetAbsAngles();
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10191610 size=0x5e
#include "CViewRender.h"
#include "ScopeTrace.h"

void *CViewRender::vfunc14()
{
	ScopeTrace trace("CViewRender::GetViewSetup", g_102de300);
	return (void *)((char *)this + 0x10);
}
// END FUNCTION

// FUNCTION: 0x10191670 size=0x8c
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "Vector.h"
struct CViewRenderView {
	char pad[0xa5];
	bool m_bA5;
	char pad2[2];
	int m_nVisOrigins;
	Vector m_vecVisOrigins[1];
};
void CViewRender::vfunc15(const Vector &vecOrigin)
{
	ScopeTrace trace("CViewRender::AddVisOrigin", g_102de300);
	CViewRenderView *v = (CViewRenderView *)this;
	v->m_bA5 = true;
	v->m_vecVisOrigins[v->m_nVisOrigins++] = vecOrigin;
}
// END FUNCTION

// FUNCTION: 0x10191700 size=0x8
#include "CViewRender.h"
void CViewRender::vfunc16()
{
    *(char *)((char *)this + 0xa4) = 1;
}
// END FUNCTION

// FUNCTION: 0x10191710 size=0x230
#include "CViewRender.h"
#include "CViewSetup.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "ConVar.h"
#include "IClientMode.h"
#include "C_BasePlayer.h"
#include "CInput.h"

class IViewEffects_102d5238
{
public:
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4();
	virtual void vfunc5();
	virtual void vfunc6();
	virtual void vfunc7();
	virtual void vfunc8();
	virtual void vfunc9();
	virtual void vfunc10();
	virtual void vfunc11();
	virtual bool vfunc12();
};

extern IClientMode *g_105f99d8;
extern IViewEffects_102d5238 *g_102d5238;
extern ConVar g_105fc718;
extern ConVar g_105fbef0;
extern ConVar g_105fc9a0;
extern ConVar g_105fca30;
extern ConVar g_105fc9e8;

void sub_100923c0(int, int);

void CViewRender::sub_10191710()
{
	ScopeTrace st("CViewRender::SetUpView", g_102de300);

	View().zFar = 28400.0f;
	View().zFarViewmodel = 28400.0f;

	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (pPlayer && *(int *)((char *)pPlayer + 0x17b4) != 0xff)
	{
		int nFar = *(int *)((char *)pPlayer + 0x17a4);
		if (nFar > 0)
			View().zFar = nFar * 28400.0f;
	}

	View().zNear = 8.0f;
	View().zNearViewmodel = 1.0f;
	View().fovViewmodel = g_105fc718.GetFloat();
	View().fov = render->vfunc40();
	View().m_unk00 = 0;
	View().clearColor = g_105fbef0.GetBool();
	View().clearDepth = true;
	View().m_bOrtho = false;

	if (engine->GetMaxClients() > 1)
	{
		g_105fc9a0.sub_100dfa90(0);
		g_105fca30.sub_100dfa90(0);
		g_105fc9e8.sub_100dfa90(0);
	}

	if (render->vfunc37())
	{
		sub_10190a70();
	}
	else if (!render->vfunc38())
	{
		sub_10191200();
	}

	pPlayer = C_BasePlayer::GetLocalPlayer();
	if (pPlayer)
	{
		int nFov = *(int *)((char *)pPlayer + 0x16a4);
		if (nFov)
			View().fovViewmodel = nFov;
	}

	sub_100923c0(1, 0);

	if ((pPlayer && pPlayer->sub_100a7890()) ||
		(!render->vfunc38() && input->vfunc29() && !g_102d5238->vfunc12()))
	{
		g_105f99d8->vfunc15((int)&View());
	}

	engine->vfunc99(View().origin, View().angles);
	CopyViewModelInfoToEntities();
	sub_100923c0(1, 1);
	View().m_vUnreflectedOrigin = View().origin;
}
// END FUNCTION

// FUNCTION: 0x10191940 size=0x9f
#include "CViewRender.h"
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
#include "CUnknown1007f870.h"

struct ViewModelInfo
{
	char m_pad[8];
	Vector m_vecOrigin;
	QAngle m_angles;
};

extern CUnknown1007f870 *sub_100ab1e0(int);

// TARGET: CViewRender::CopyViewModelInfoToEntities
void CViewRender::CopyViewModelInfoToEntities()
{
	ScopeTrace st("CViewRender::CopyViewModelInfoToEntities", g_102de300);
	for ( int i = 0; i < 2; i++ )
	{
		ViewModelInfo *pInfo = (ViewModelInfo *)vfunc6(i);
		if ( !pInfo )
			continue;
		C_BaseEntity *pEntity = (C_BaseEntity *)(void *)sub_100ab1e0(i);
		if ( !pEntity )
			continue;
		pEntity->sub_100a2030(&pInfo->m_vecOrigin);
		pEntity->sub_100a2100(pInfo->m_angles);
	}
}
// END FUNCTION

// FUNCTION: 0x101919e0 size=0x31a
#include "CViewRender.h"
#include "CViewSetup.h"
#include "ScopeTrace.h"
#include "C_PointCamera.h"
#include "CClientEntityList.h"
#include "engineclient.h"

CClientEntityList *sub_1009e230();

void CViewRender::sub_101919e0(CViewSetup cameraView)
{
	ScopeTrace st("CViewRender::DrawHighEndMonitors", g_102de300);

	bool found;
	void *pCameraTarget = materials->vfunc27("engine/camerarendertarget", &found, false);
	if (!found)
		return;

	materials->vfunc70(1);
	materials->vfunc71();
	materials->vfunc70(0);
	materials->vfunc71();

	int vx, vy, vw, vh;
	materials->vfunc90(&vx, &vy, &vw, &vh);

	int pSaveRenderTarget = materials->vfunc34();
	materials->vfunc33((int)pCameraTarget);

	int width, height;
	materials->vfunc35(&width, &height);
	materials->vfunc89(0, 0, width, height);

	CBaseHandle h = ClientEntityList().FirstHandle();
	while (1) {
		if (!h.IsValid())
			break;
		C_BaseEntity *pEnt = sub_1009e230()->sub_100d0dc0(h);
		C_PointCamera *pCameraEnt = dynamic_cast<C_PointCamera *>(pEnt);
		if (pCameraEnt && pCameraEnt->sub_10006120()) {
			cameraView.width = width;
			cameraView.height = height;
			cameraView.x = 0;
			cameraView.y = 0;
			cameraView.clearColor = false;
			cameraView.clearDepth = true;
			VectorCopy(pCameraEnt->GetAbsOrigin(), cameraView.origin);
			cameraView.angles = pCameraEnt->GetAbsAngles();
			cameraView.fov = pCameraEnt->sub_10006100();
			cameraView.m_bOrtho = false;
			cameraView.m_b90 = true;

			sub_1019d8f0((const char *)&cameraView);
			sub_1019b370(true, cameraView, false, false);
		}
		h = sub_1009e230()->NextHandle(h);
	}

	materials->vfunc33(pSaveRenderTarget);
	materials->vfunc89(vx, vy, vw, vh);

	materials->vfunc70(1);
	materials->vfunc72();
	materials->vfunc70(0);
	materials->vfunc72();
}
// END FUNCTION

// FUNCTION: 0x10191d00 size=0x206
#include "CViewRender.h"
#include "CViewSetup.h"
#include "ScopeTrace.h"
#include "C_PointCamera.h"
#include "CClientEntityList.h"
#include "engineclient.h"

CClientEntityList *sub_1009e230();

void CViewRender::sub_10191d00(CViewSetup cameraView, int *rc)
{
	ScopeTrace st("CViewRender::DrawLowEndMonitors", g_102de300);

	if (g_pMaterialSystemHardwareConfig->vfunc10())
		return;

	CBaseHandle h = ClientEntityList().FirstHandle();
	int xoff = 0x100;
	while (1) {
		if (!h.IsValid())
			break;
		C_BaseEntity *pEnt = sub_1009e230()->sub_100d0dc0(h);
		C_PointCamera *pCameraEnt = dynamic_cast<C_PointCamera *>(pEnt);
		if (pCameraEnt && pCameraEnt->sub_10006120()) {
			int ry = rc[1];
			cameraView.width = 0x100;
			cameraView.height = 0xc0;
			cameraView.x = rc[2] - xoff;
			cameraView.y = ry;
			cameraView.clearColor = false;
			cameraView.clearDepth = true;
			VectorCopy(pCameraEnt->GetAbsOrigin(), cameraView.origin);
			cameraView.angles = pCameraEnt->GetAbsAngles();
			cameraView.fov = pCameraEnt->sub_10006100();
			cameraView.m_bOrtho = false;
			sub_1019d8f0((const char *)&cameraView);
			sub_1019b370(true, cameraView, false, false);
			xoff += 0x100;
		}
		h = sub_1009e230()->NextHandle(h);
	}
}
// END FUNCTION

// FUNCTION: 0x10191f10 size=0x62a
#include "CViewRender.h"
#include "CViewSetup.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "ConVar.h"
#include "IClientMode.h"
#include "CClientEntityList.h"
#include "C_World.h"
#include "C_BasePlayer.h"

extern "C" double tan(double);
#pragma intrinsic(tan)

struct ScreenFade_t
{
	unsigned short duration;
	unsigned short holdTime;
	short fadeFlags;
	unsigned char r, g, b, a;
};

class IViewEffects_102d5238
{
public:
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4(const char *, int, ScreenFade_t *);
	virtual void vfunc5();
	virtual void vfunc6();
	virtual void vfunc7();
	virtual void vfunc8();
	virtual void vfunc9();
	virtual void vfunc10();
	virtual void vfunc11();
	virtual bool vfunc12();
	virtual void vfunc13();
	virtual void vfunc14(float);
	virtual void vfunc15();
};

struct vrect_t
{
	int x, y, width, height;
	vrect_t *pnext;
};

struct CViewRender_10192550 { void sub_10192550(const CViewSetup &view, bool drawViewModel); };

struct CViewRenderVis_10191f10
{
	char m_pad[0xa4];
	bool m_bForceNoVis;	// 0xa4
	bool m_bOverrideVisOrigin;	// 0xa5
	int m_nNumVisOrigins;	// 0xa8
	char m_pad00ac[0x478 - 0xac];
	bool m_b478;	// 0x478
};

extern IClientMode *g_105f99d8;
extern IViewEffects_102d5238 *g_102d5238;
extern ConVar g_105fbd30;
extern Vector g_105fc3d8;
extern Vector g_105fc594;
extern Vector g_105fc4c4;
extern Vector g_105fbee4;
extern QAngle g_105fc430;
extern Vector g_105fc464;
extern QAngle g_105fbe04;

void sub_1018f490();
void sub_100f4230();
void sub_101670a0();
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

#define m_View View()
#define VIS ((CViewRenderVis_10191f10 *)this)

void CViewRender::vfunc4(vrect_t *rect)
{
	ScopeTrace st("CViewRender::Render", g_102de300);

	bool drawViewModel;

	engine->vfunc112();

	VIS->m_bForceNoVis = false;
	VIS->m_bOverrideVisOrigin = false;
	VIS->m_nNumVisOrigins = 0;

	static ConVar r_anamorphic("r_anamorphic", "0", 0);
	if (r_anamorphic.GetInt())
		m_View.fov *= 1.3333334f;

	sub_101090a0(m_View.angles, &g_105fc3d8, &g_105fc594, &g_105fc4c4);
	sub_1018f490();

	g_105fbee4 = m_View.origin;
	g_105fc430 = m_View.angles;
	g_105fc464 = m_View.origin;
	g_105fbe04 = m_View.angles;

	m_View.m_flTanHalfFov = tan(0.5f * (m_View.fov * 0.017453292f));
	m_View.m_flTanHalfFovViewmodel = tan(0.5f * (m_View.fovViewmodel * 0.017453292f));
	m_View.m_vForward = g_105fc3d8;
	m_View.m_vRight = g_105fc594;
	m_View.m_vUp = g_105fc4c4;

	sub_100f4230();
	g_105f99d8->vfunc29((int)&m_View);

	if (g_105fbd30.GetInt())
	{
		C_BaseEntity *pEnt = cl_entitylist->sub_100d0cf0(0);
		C_World *pWorld = dynamic_cast<C_World *>(pEnt);
		if (pWorld)
		{
			Vector mins, maxs;
			VectorCopy(pWorld->m_WorldMins, mins);
			VectorCopy(pWorld->m_WorldMaxs, maxs);
			if (mins.LengthSqr() == 0.0f && maxs.LengthSqr() == 0.0f)
			{
				mins.Init(-5000.0f, -5000.0f, -5000.0f);
				maxs.Init(5000.0f, 5000.0f, 5000.0f);
			}
			Vector size;
			VectorSubtract(maxs, mins, size);
			m_View.m_bOrtho = true;
			VectorScale(size, 0.5f, size);
			m_View.m_OrthoLeft = -size.x;
			m_View.m_OrthoTop = -size.y;
			m_View.m_OrthoRight = size.x;
			m_View.m_OrthoBottom = size.y;
			VectorAdd(maxs, mins, m_View.origin);
			m_View.origin *= 0.5f;
			m_View.origin.z = maxs.z;
			m_View.angles.Init(90.0f, 90.0f, 0.0f);
			vfunc16();
			vfunc5(m_View, false, false);
		}
		g_105f99d8->vfunc31();
		return;
	}

	vrect_t vr = *rect;
	g_105f99d8->vfunc28((int)&vr.x, (int)&vr.y, (int)&vr.width, (int)&vr.height);
	m_View.x = vr.x;
	m_View.y = vr.y;
	m_View.width = vr.width;
	m_View.height = vr.height;

	drawViewModel = g_105f99d8->vfunc26();
	bool bFade;
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (pPlayer)
	{
		if (!*(bool *)((char *)pPlayer + 0x1730))
			drawViewModel = false;
		bFade = engine->Time(0) < *(float *)((char *)pPlayer + 0x10cc);
	}
	else
	{
		bFade = false;
	}

	if (g_102d5238->vfunc12())
	{
		if (!bFade)
		{
			g_102d5238->vfunc11();
			ScreenFade_t fade;
			fade.r = fade.g = fade.b = fade.a = 0xff;
			fade.duration = 0xc00;
			fade.holdTime = 0;
			fade.fadeFlags = 1;
			g_102d5238->vfunc4(g_102de300, 0, &fade);
			g_102d5238->vfunc15();
		}
	}
	else if (bFade)
	{
		g_102d5238->vfunc10();
		g_102d5238->vfunc14(1.0f);
		ScreenFade_t fade;
		fade.r = fade.g = fade.b = fade.a = 0xff;
		fade.duration = 0x800;
		fade.holdTime = 0;
		fade.fadeFlags = 1;
		g_102d5238->vfunc4(g_102de300, 0, &fade);
		fade.duration = (unsigned short)((*(float *)((char *)pPlayer + 0x10cc) - engine->Time(0)) * (1 << 12));
		fade.holdTime = 0;
		fade.fadeFlags = 2;
		g_102d5238->vfunc4(g_102de300, 0, &fade);
	}

	VIS->m_b478 = false;
	sub_101919e0(m_View);
	((CViewRender_10192550 *)this)->sub_10192550(m_View, drawViewModel);
	vfunc5(m_View, drawViewModel, true);
	g_105f99d8->vfunc31();
	engine->vfunc113();
	sub_101670a0();

	CViewSetup view2d;
	view2d.x = rect->x;
	view2d.y = rect->y;
	view2d.width = rect->width;
	view2d.height = rect->height;
	view2d.clearColor = false;
	view2d.clearDepth = false;
	render->vfunc30(&view2d);
	render->vfunc31();
}
// END FUNCTION
