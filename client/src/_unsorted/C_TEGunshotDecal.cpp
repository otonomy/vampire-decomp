// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100389a0 size=0x57
#include "C_TEGunshotDecal.h"
C_TEGunshotDecal::C_TEGunshotDecal()
{
    m_v1.Init(); m_v2.Init(); m_v3.Init();
    m_v4.Init();
    m_unk4c = 0; m_unk50 = 0;
    m_unk34 = -1; m_unk38 = 0x43; m_unk3c = 1;
}
// TARGET: ??0C_TEGunshotDecal@@QAE@XZ
// END FUNCTION

// FUNCTION: 0x10038a00 size=0x1e
#include "C_TEGunshotDecal.h"

// VC6 writes C_TEGunshotDecal's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEGunshotDecal *pcd_emit_10038a00(const C_TEGunshotDecal &other) { return new C_TEGunshotDecal(other); }

// TARGET: ??_GC_TEGunshotDecal@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10038a40 size=0x18
#include "C_TEGunshotDecal.h"
namespace lifted {
extern char g_1027e718;
extern int g_104a57e0;
struct V { virtual void u0(); virtual void u1(); virtual int f2(int); };
}
void C_TEGunshotDecal::vfunc13()
{
    int t0 = ((lifted::V *)lifted::g_104a57e0)->f2((int)&lifted::g_1027e718);
    *(int *)((char *)this + 0x50) = t0;
}
// END FUNCTION

// FUNCTION: 0x10038c40 size=0x2dd
#define PCD_LPF_CTOR
#include "C_TEGunshotDecal.h"
#include "C_RecipientFilter.h"
#include "CSoundParameters.h"
#include "CGameTrace.h"
#include "engineclient.h"
#include "Tier1.h"

extern "C" int __cdecl sprintf(char *, const char *, ...);
__declspec(dllimport) void DevMsg(int level, const char *pMsg, ...);
__declspec(dllimport) void Q_strncpy(char *pDest, const char *pSrc, int maxLen);
extern void (*g_101e310c)(const char *pMsg, ...);	// Warning
bool sub_1012d7f0(const char *pName, CSoundParameters &params);	// soundemitter GetParametersForSound(name, params)

struct CImpactSurfaceData	// the surface record physprops slot 5 returns: its impact sounds
{
	char m_pad00[0x3e];
	unsigned short m_nImpactSound;	// 0x3e
	unsigned short m_unk40;
	unsigned short m_nImpactSounds[6][3];	// 0x42
};

#define GD_TYPE (*(int *)&m_v4.y)	// 0x44
#define GD_VARIANT (*(int *)&m_v4.z)	// 0x48

void C_TEGunshotDecal::vfunc18(CGameTrace *pTrace)
{
	CImpactSurfaceData *psurf = (CImpactSurfaceData *)physprops->vfunc5(pTrace->m_surfaceProps);
	if (GD_TYPE == -1 || GD_TYPE >= 6)
	{
		const char *pName = physprops->vfunc6(psurf->m_nImpactSound);
		if (pName && *pName)
		{
			enginesound->vfunc0(pName, 0);
			float vol = enginerandom->RandomFloat(0.75f, 1.0f);
			int pitch = enginerandom->RandomInt(94, 106);
			CSoundParameters params;
			if (!sub_1012d7f0(pName, params))
			{
				params.channel = 0;
				params.volume = 1.0f;
				params.pitch = 100;
				params.pitchlow = 100;
				params.pitchhigh = 100;
				params.soundlevel = 75;
				params.play_to_owner_only = false;
				params.count = 0;
				Q_strncpy(params.soundname, pName, sizeof(params.soundname));
			}
			CLocalPlayerFilter filter;
			enginesound->vfunc2(filter, 0, 3, pName, vol, 75, 0, pitch, (const Vector *)pTrace->m_endpos, 0, 1, 0);
		}
	}
	else
	{
		unsigned short sound = psurf->m_nImpactSounds[GD_TYPE][GD_VARIANT];
		if (sound > 0)
		{
			const char *pName;
			if (!(m_unk4c & 1))
				pName = physprops->vfunc6(sound);
			else
			{
				char buf[64];
				sprintf(buf, "Disciplines/Thaumaturgy/Blood Shield/Hit_%d", g_101e31a4(1, 3));
				pName = buf;
			}

			DevMsg(3, "impactType: %s\n", pName);
			if (pName && *pName)
			{
				enginesound->vfunc0(pName, 0);
				CLocalPlayerFilter filter;
				float vol = enginerandom->RandomFloat(0.75f, 1.0f);
				int pitch = enginerandom->RandomInt(94, 106);
				enginesound->vfunc2(filter, 0, 3, pName, vol, 75, 0, pitch, (const Vector *)pTrace->m_endpos, 0, 1, 0);
			}
			else
			{
				g_101e310c("Empty sound name in C_TEGunshotDecal::PlayImpactSound()\n  Props - %d, Group - %d, Type - %d\n", pTrace->m_surfaceProps, GD_TYPE, GD_VARIANT);
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10039190 size=0x2c9
#include "C_TEGunshotDecal.h"
#include "CClientEntityList.h"
#include "engineclient.h"
#include "Ray_t.h"
#include "CGameTrace.h"

void sub_10108fd0(const float *start, float scale, const float *direction, float *dest);	// VectorMA

struct CDecalEntView
{
	void sub_100a1d60(const Vector &rayStart, const Vector &rayEnd, const Vector &decalCenter, int hitbox, int decalIndex, bool doTrace, CGameTrace &tr, int maxLODToDecal);
};

#define GD_ENTINDEX (*(int *)&m_v3.x)
#define GD_HITBOX (*(int *)&m_v3.y)
#define GD_DECAL (*(int *)&m_v3.z)
#define GD_TYPE (*(int *)&m_v4.y)

void C_TEGunshotDecal::PostDataUpdate(int updateType)
{
	CGameTrace tr;
	Ray_t ray;
	Vector endpos;
	C_BaseEntity *ent = ClientEntityList().GetEnt(GD_ENTINDEX);
	if (!ent)
		return;

	Vector dir = m_v1 - m_v2;
	float len = dir.Length();
	bool bStaticProp = (GD_ENTINDEX == 0 && GD_HITBOX != 0);
	bool bHit = sub_10038f20();
	VectorNormalize(dir);

	sub_10108fd0(&m_v2.x, len + 1.0f, &dir.x, &endpos.x);

	if (GD_TYPE == 4)
	{
		if (bStaticProp)
			staticpropmgr->vfunc5(m_v2, endpos, GD_HITBOX - 1, effects->Draw_DecalIndex(GD_DECAL), true, tr, 1);
		else
			((CDecalEntView *)ent)->sub_100a1d60(m_v2, endpos, m_v1, GD_HITBOX, effects->Draw_DecalIndex(GD_DECAL), true, tr, 1);
	}
	else
	{
		ray.Init(m_v2, endpos);
		ray.m_Delta[0] *= 1.1f;
		ray.m_Delta[1] *= 1.1f;
		ray.m_Delta[2] *= 1.1f;
		enginetrace->vfunc2(&ray, 0x46004003, ent, &tr);
		if (tr.m_fraction != 1.0f)
			tr.m_pEnt = (CBaseEntity *)ent;
	}

	if (tr.m_fraction == 1.0f)
	{
		char c = m_unk38;
		if (c == 'F' || c == 'K')
			vfunc16((int)&tr, (int)&dir);
		else if (c == 'A' || c == 'B' || c == 'R')
			vfunc16((int)&tr, (int)&dir);
		else if (c == 'Z' || c == 'Q')
			vfunc16((int)&tr, (int)&dir);
	}
	else if (bHit)
		return;

	vfunc17(&tr, &dir, bStaticProp);
	vfunc18(&tr);
}
// END FUNCTION

// FUNCTION: 0x10039470 size=0x1a9
#include "C_TEGunshotDecal.h"
#include "CClientEntityList.h"
#include "engineclient.h"
#include "CGameTrace.h"
#include "ConVar.h"

extern ConVar *g_105fb29c;
void sub_1002d8f0(CGameTrace *trace, Vector *color);
void sub_1002dab0(CGameTrace *trace, Vector *color);
void sub_100b44c0(void *ent, Vector pos, int decal, int hitbox, Vector normal, Vector up, float r, float g, float b, int a);
void sub_100b42a0(Vector pos, int decal, Vector normal, Vector up, float r, float g, float b, int a);

#define GD_TYPEID (*(int *)&m_v4.x)

// TARGET: C_TEGunshotDecal::vfunc17
void C_TEGunshotDecal::vfunc17(CGameTrace *pTrace, Vector *pDir, bool bStaticProp)
{
	Vector up(0, 0, 1.0f);
	C_BaseEntity *ent = cl_entitylist->sub_100d0cf0(*(int *)&m_v3.x);
	if (ent && *(int *)((char *)ent + 0x3f0))
	{
		int decal = engine->vfunc1(m_unk38, GD_TYPEID);
		if (decal)
		{
			Vector color;
			sub_1002d8f0(pTrace, &color);
			sub_100b44c0(ent, m_v1, decal, *(int *)&m_v3.y, *(Vector *)((char *)pTrace + 0x18), up, color.x, color.y, color.z, m_unk3c);
		}
	}
	else if (!g_105fb29c->vfunc1() && g_105fb29c->m_nValue)
	{
		int decal = engine->vfunc1(m_unk38, GD_TYPEID);
		if (decal)
		{
			Vector color;
			sub_1002dab0(pTrace, &color);
			sub_100b42a0(m_v1, decal, *(Vector *)((char *)pTrace + 0x18), up, color.x, color.y, color.z, m_unk3c);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10039620 size=0xba
#include "engineclient.h"
#include "C_TEGunshotDecal.h"
extern bool sub_100b42a0(Vector origin, int decal, Vector a, Vector b, float c, float d, float e, int f);
void C_TEGunshotDecal::vfunc16(int a, int b)
{
	Vector up;
	up.x = 0; up.y = 0; up.z = 1.0f;
	Vector right;
	right.x = 1.0f; right.y = 0; right.z = 0;
	int decal = engine->vfunc1(m_unk38, *(int *)((char *)this + 0x40));
	if (decal)
		sub_100b42a0(m_v1, decal, right, up, 0.8f, 0.8f, 0.8f, m_unk3c);
}
// END FUNCTION

// FUNCTION: 0x100396e0 size=0x6
#include "C_TEGunshotDecal.h"
namespace lifted {
extern char g_1027ffac;
}
int C_TEGunshotDecal::vfunc9()
{
    return (int)&lifted::g_1027ffac;
}
// END FUNCTION

// FUNCTION: 0x100396f0 size=0x3
#include "C_TEGunshotDecal.h"
int C_TEGunshotDecal::vfunc8()
{
    return 0;
}
// END FUNCTION
