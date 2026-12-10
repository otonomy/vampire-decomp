// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 44 blocks
#include "client.h"

// FUNCTION: 0x1003a780 size=0x33
#include "C_LocalTempEntity.h"
C_LocalTempEntity *pcd_emit_1003a780() { return new C_LocalTempEntity; }
// TARGET: ??_GC_LocalTempEntity@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003a7c0 size=0x77
#include "C_LocalTempEntity.h"

class CUnknown1009fc10
{
public:
	void sub_1009fc10(int);
};

void C_LocalTempEntity::vfunc143(int a, float b)
{
	*(int *)((char *)this + 0x44) = -1;
	vfunc78();
	*(int *)((char *)this + 0x7ac) = 0;
	*(int *)((char *)this + 0x56c) = 0;
	*(float *)((char *)this + 0x7b0) = b + 0.75;
	*(int *)((char *)this + 0x570) = 0;
	((CUnknown1009fc10 *)this)->sub_1009fc10(a);
	*(int *)((char *)this + 0x48) = 0;
	*(int *)((char *)this + 0x4c) = 0;
	*(int *)((char *)this + 0x7c8) = 0;
	*(int *)((char *)this + 0x7f4) = 0;
	*(float *)((char *)this + 0x7c0) = 0.5f;
	*(short *)((char *)this + 0x7d0) = -1;
	*(float *)((char *)this + 0x7c4) = 1.0f;
}
// END FUNCTION

// FUNCTION: 0x1003a840 size=0x21
struct CUnknown1003a840 { int sub_1003a840(int, int, int); };
int CUnknown1003a840::sub_1003a840(int a0, int a1, int a2)
{
    *(int *)((char *)this + 0x800) = a0;
    *(int *)((char *)this + 0x804) = a1;
    *(int *)((char *)this + 0x808) = a2;
    return a2;
}
// END FUNCTION

// FUNCTION: 0x1003a870 size=0xce
#include "C_LocalTempEntity.h"
#include "engineclient.h"

struct IViewRenderView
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
	virtual void v36(); virtual void v37(); virtual void v38();
	virtual bool v39(C_BaseEntity *pEnt, bool *pSkip);
};
extern IViewRenderView *g_102d43d8;

int C_LocalTempEntity::sub_1003a870(int flags, const Vector *pLightingOrigin)
{
	int drawn = 0;
	if (!*(void **)((char *)this + 0x40) || modelinfo->GetModelType(*(void **)((char *)this + 0x40)) != 3)
		return 0;
	if (!vfunc71())
		return 0;
	bool bSkip;
	bool bOverride = g_102d43d8->v39(this, &bSkip);
	if (!bSkip)
	{
		materials->vfunc29(false);
		int skin = m_nSkin;
		drawn = modelrender->vfunc2(flags, this, 0xffff,
			*(void **)((char *)this + 0x40), GetAbsOrigin(), GetAbsAngles(),
			skin, m_nBody, pLightingOrigin);
	}
	if (bOverride)
		modelrender->vfunc3(0);
	return drawn;
}
// END FUNCTION

// FUNCTION: 0x1003a940 size=0xbf
#include "engineclient.h"
#include "C_LocalTempEntity.h"
#include "CClientEntityList.h"

int C_LocalTempEntity::DrawModel(int flags, int a1)
{
	int drawn = 0;
	if (!*(const void **)((char *)this + 0x40))
		return 0;
	switch (modelinfo->GetModelType(*(const void **)((char *)this + 0x40))) {
	case 3:
		drawn = sub_1003a870(flags, (const Vector *)a1);
		break;
	case 2:
	{
		C_BaseEntity *pAttached = m_nBody > 0 ? cl_entitylist->sub_100d0cf0(m_nBody) : 0;
		int skin = m_nSkin;
		drawn = sub_100c3480(this, *(const void **)((char *)this + 0x40), GetAbsOrigin(), GetAbsAngles(),
			*(float *)((char *)this + 0x7fc), pAttached, skin,
			*(int *)((char *)this + 0x48), *(int *)((char *)this + 0x4c),
			*(unsigned char *)((char *)this + 0x53), *(unsigned char *)((char *)this + 0x50), *(unsigned char *)((char *)this + 0x51), *(unsigned char *)((char *)this + 0x52),
			*(float *)((char *)this + 0x7f0));
		break;
	}
	}
	return drawn;
}
// END FUNCTION

// FUNCTION: 0x1003aa00 size=0x86
#include "engineclient.h"
#include "C_LocalTempEntity.h"
// TARGET: C_LocalTempEntity::vfunc144
bool C_LocalTempEntity::vfunc144()
{
	bool ret = true;
	float timeLeft = *(float *)((char *)this + 0x7b0) - engine->Time(0);
	if (timeLeft < 0.0f)
	{
		if (*(unsigned char *)((char *)this + 0x7ac) & 0x80)
		{
			if (*(int *)((char *)this + 0x48) == 0)
				*(int *)((char *)this + 0x48) = 2;
			int alpha = (int)((timeLeft * *(float *)((char *)this + 0x7c0) + 1.0f) * *(int *)((char *)this + 0x7ec));
			if (alpha <= 0)
			{
				ret = false;
				alpha = 0;
			}
			*((unsigned char *)this + 0x53) = alpha;
		}
		else
			return false;
	}
	return ret;
}
// END FUNCTION

// FUNCTION: 0x1003aa90 size=0xa
#include "ConVar.h"
ConVar g_103eac38("clip_x", "0", 0);
// END FUNCTION

// FUNCTION: 0x1003aae0 size=0xa
#include "ConVar.h"
ConVar g_103eac80("clip_y", "0", 0);
// END FUNCTION

// FUNCTION: 0x1003ab30 size=0xa
#include "ConVar.h"
ConVar g_103eacc8("clip_z", "0", 0);
// END FUNCTION

// FUNCTION: 0x1003ab80 size=0x9ad
#include "C_LocalTempEntity.h"
#include "engineclient.h"
#include "ConVar.h"
#include "CClientEntityList.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CTraceFilterSimple.h"
#include "ITempEnts.h"
#include <math.h>

extern "C" __declspec(dllimport) void Warning(const char *pMsg, ...);
extern ITempEnts *g_1028073c;
extern ConVar g_105fb298;
extern Vector g_104d4970;
extern ConVar g_103edd98;
void sub_101659b0(const float *start, const float *end, int r, int g, int b, bool noDepthTest, float duration);
void sub_10108fd0(const Vector &start, float scale, const Vector &direction, Vector &dest);
void sub_100e2fc0(float time, Vector &windspeed);

struct dlight_view
{
	int flags;
	Vector origin;
	float radius;
	unsigned char r, g, b, e;
	float die;
};

inline void SinCos(float radians, float *sine, float *cosine)
{
	_asm
	{
		fld		DWORD PTR [radians]
		fsincos

		mov edx, DWORD PTR [cosine]
		mov eax, DWORD PTR [sine]

		fstp DWORD PTR [edx]
		fstp DWORD PTR [eax]
	}
}

inline void UTIL_TraceLine(const Vector &start, const Vector &end, unsigned int mask, const void *ignore, int group, CGameTrace *ptr)
{
	Ray_t ray;
	ray.sub_10005e00(&start.x, &end.x);
	CTraceFilterSimple filter;
	filter.sub_1004b5c0(ignore, group);
	EngineGlobals::g_104a582c->vfunc4((int)&ray, mask, &filter, (int)ptr);
	if (g_103edd98.sub_10005de0())
		sub_101659b0(ptr->m_startpos, ptr->m_endpos, 255, 0, 0, true, -1.0f);
}

bool C_LocalTempEntity::vfunc145(float frametime, int framenumber)
{
	float gravity, gravitySlow, fastFreq;
	Vector &prevOrigin = *(Vector *)((char *)this + 0x54);

	prevOrigin = GetAbsOrigin();

	fastFreq = engine->Time(0) * 5.5;
	gravity = -frametime * (g_104dfce4->vfunc1() ? 0.0f : g_104dfce4->m_fValue);
	gravitySlow = gravity * 0.5;

	if (flags & 0x8000)
	{
		IClientNetworkable *pNet = cl_entitylist->vfunc3(clientIndex);
		if (pNet)
		{
			if (IClientEntity *pClient = pNet->GetIClientUnknown()->GetIClientEntity())
			{
				sub_100a2030(&(pClient->GetAbsOrigin() + tentOffset));
			}
		}
	}
	else if (flags & 0x1)
	{
		x += m_vecVelocity[0] * frametime;
		y += m_vecVelocity[1] * frametime;

		Vector v(
			x + sin(m_vecVelocity[2] + engine->Time(0)) * (10 * m_flSpriteScale),
			y + sin(fastFreq + m_vecVelocity[2] + 0.7) * (8 * m_flSpriteScale),
			sub_1009f670(2) + m_vecVelocity[2] * frametime);
		sub_100a2030(&v);
	}
	else if (flags & 0x400)
	{
		float s, c;
		SinCos(fastFreq + m_vecVelocity[2], &s, &c);

		sub_100a2030(&(GetAbsOrigin() + Vector(
			m_vecVelocity[0] * frametime + 8 * sin(engine->Time(0) * 20),
			m_vecVelocity[1] * frametime + 4 * sin(engine->Time(0) * 30),
			m_vecVelocity[2] * frametime)));
	}
	else
	{
		sub_100a2030(&(GetAbsOrigin() + m_vecVelocity * frametime));
	}

	if (flags & 0x100)
	{
		m_flFrame += frametime * m_flFrameRate;
		if (m_flFrame >= m_flFrameMax)
		{
			m_flFrame = m_flFrame - (int)(m_flFrame);

			if (!(flags & 0x10000))
			{
				die = 0.0f;
				return false;
			}
		}
	}
	else if (flags & 0x800)
	{
		m_flFrame += frametime * 10;
		if (m_flFrame >= m_flFrameMax)
		{
			m_flFrame = m_flFrame - (int)(m_flFrame);
		}
	}

	if (flags & 0x20000)
	{
		m_flSpriteScale += frametime * 0.5f;
	}

	if (flags & 0x4)
	{
		sub_100a2100(GetAbsAngles() + m_vecTempEntAngVelocity * frametime);
	}

	if (flags & (0x1000 | 0x20))
	{
		Vector traceNormal;
		float traceFraction = 1;

		traceNormal.Init();

		if (flags & 0x1000)
		{
			CGameTrace pm;
			UTIL_TraceLine(prevOrigin, GetAbsOrigin(), 0x200400b, 0, 0, &pm);

			if (pm.m_fraction != 1)
			{
				if (pm.sub_100ee8e0() || (void *)pm.m_pEnt != (void *)ClientEntityList().GetEnt(clientIndex))
				{
					traceFraction = pm.m_fraction;
					VectorCopy(*(Vector *)pm.m_planeNormal, traceNormal);
				}
			}
		}
		else if (flags & 0x20)
		{
			CGameTrace trace;
			engine->vfunc68(prevOrigin, GetAbsOrigin(), g_104d4970, g_104d4970, 0, 0x200400b, &trace, 0);
			if (trace.m_fraction != 1)
			{
				traceFraction = trace.m_fraction;
				VectorCopy(*(Vector *)trace.m_planeNormal, traceNormal);
			}
		}

		if (traceFraction != 1)
		{
			float proj, damp;

			Vector newOrigin;
			sub_10108fd0(prevOrigin, traceFraction * frametime, m_vecVelocity, newOrigin);
			sub_100a2030(&newOrigin);

			damp = bounceFactor;
			if (flags & (0x2 | 0x8))
			{
				damp *= 0.5;
				if (traceNormal[2] > 0.9)
				{
					if (m_vecVelocity[2] <= g_101e34f0 && m_vecVelocity[2] >= gravity * 3)
					{
						damp = 0;
						flags &= ~(0x4 | 0x2 | 0x8 | 0x20 | 0x10);
						if (hitSound == 0x1000)
						{
							sub_1009f6c0(0, -90);
						}
						else
						{
							sub_1009f6c0(0, 0);
							sub_1009f6c0(2, 0);
						}
					}
				}
			}

			if (hitSound)
			{
				g_1028073c->vfunc18(this, damp);
			}

			if (flags & 0x4000)
			{
				flags &= ~0x80;
				die = engine->Time(0);
			}
			else
			{
				if (damp != g_101e34f0)
				{
					proj = ((Vector)m_vecVelocity).Dot(traceNormal);
					sub_10108fd0(m_vecVelocity, -proj * 2, traceNormal, m_vecVelocity);
					sub_1009f6c0(1, -sub_1009f6b0(1));
				}

				if (damp != 1)
				{
					VectorScale(m_vecVelocity, damp, m_vecVelocity);
					if (damp != g_101e34f0 || hitSound != 0x1000)
						sub_100a2100(GetAbsAngles() * 0.9f);
				}
			}
		}
	}

	if ((flags & 0x40) && framenumber == m_nFlickerFrame && g_105fb298.GetInt())
	{
		dlight_view *dl = (dlight_view *)effects->CL_AllocDlight(0x10000000);
		VectorCopy(GetAbsOrigin(), dl->origin);
		dl->radius = 60;
		dl->r = 255;
		dl->g = 120;
		dl->b = 0;
		dl->die = engine->Time(0) + 0.01;
	}

	if (flags & 0x10)
	{
		Warning("FIXME:  Reworkd smoketrail to be client side");
	}

	if (flags & 0x2)
		m_vecVelocity[2] += gravity;
	else if (flags & 0x8)
		m_vecVelocity[2] += gravitySlow;

	if (flags & 0x200000)
	{
		Vector vecWind;
		sub_100e2fc0(engine->Time(0), vecWind);

		for (int i = 0; i < 2; i++)
		{
			if (m_vecVelocity[i] < vecWind[i])
			{
				m_vecVelocity[i] += (frametime * 50.0f);

				if (m_vecVelocity[i] > vecWind[i])
					m_vecVelocity[i] = vecWind[i];
			}
			else if (m_vecVelocity[i] > vecWind[i])
			{
				m_vecVelocity[i] -= (frametime * 50.0f);

				if (m_vecVelocity[i] < vecWind[i])
					m_vecVelocity[i] = vecWind[i];
			}
		}
	}

	return true;
}

/* judged with these header patches (not saved):
[
 {
  "path": "C_SpriteRenderer.h",
  "old": "\tint m_unk18;\n\tint m_unk1c;\n\tint m_unk20;\n\tint m_unk24;\n\tint m_unk28;\n\tint m_unk2c;\n\tint m_unk30;\n\tint m_unk34;\n\tint m_unk38;\n\tint m_unk3c;\n\tint m_unk40;\n\tint m_unk44;\n\tint m_unk48;\n\tint m_unk4c;\n\tint m_unk50;\n\tint m_unk54;\n\tint m_unk58;\n\tint m_unk5c;\n};",
  "new": "\tint m_unk18;\n\t// 0x1c: the derived class's own members follow (C_LocalTempEntity's flags at +0x7ac = 0x790 + 0x1c)\n};"
 },
 {
  "path": "C_Sprite.h",
  "old": "\tvoid sub_101365d0();\n};",
  "new": "\tvoid sub_101365d0();\n\t// C_Sprite's own members after its C_SpriteRenderer base (0x410 + 0x1c)\n\tint m_unk42c; int m_unk430; int m_unk434; int m_unk438; int m_unk43c; int m_unk440; int m_unk444; int m_unk448; int m_unk44c;\n\tint m_unk450; int m_unk454; int m_unk458; int m_unk45c; int m_unk460; int m_unk464; int m_unk468; int m_unk46c;\n};"
 },
 {
  "path": "C_LocalTempEntity.h",
  "old": "\tbool vfunc144();\n\tint m_unk7f0; int m_unk7f4; int m_unk7f8; int m_unk7fc; int m_unk800; int m_unk804; int m_unk808; int m_unk80c;",
  "new": "\tbool vfunc144();\n\tbool vfunc145(float frametime, int framenumber);\t// Frame (2003 c_te_legacytempents.cpp)\n\tint flags;\t// 0x7ac FTENT_*\n\tfloat die;\t// 0x7b0\n\tfloat m_flFrameMax;\t// 0x7b4\n\tfloat x;\t// 0x7b8\n\tfloat y;\t// 0x7bc\n\tfloat fadeSpeed;\t// 0x7c0\n\tfloat bounceFactor;\t// 0x7c4\n\tint hitSound;\t// 0x7c8\n\tint priority;\t// 0x7cc\n\tshort clientIndex;\t// 0x7d0\n\tVector tentOffset;\t// 0x7d4\n\tQAngle m_vecTempEntAngVelocity;\t// 0x7e0\n\tint tempent_renderamt;\t// 0x7ec\n\tfloat m_flSpriteScale;\t// 0x7f0\n\tint m_nFlickerFrame;\t// 0x7f4\n\tfloat m_flFrameRate;\t// 0x7f8\n\tfloat m_flFrame;\t// 0x7fc\n\tVector m_vecVelocity;\t// 0x800\n\tint m_unk80c;"
 },
 {
  "path": "C_BaseEntity.h",
  "old": "\tvoid sub_1009f6c0(int, float);",
  "new": "\tvoid sub_1009f6c0(int, float);\n\tfloat sub_1009f670(int i);\n\tfloat sub_1009f6b0(int i);"
 },
 {
  "path": "IClientEntityList.h",
  "old": "    virtual void vfunc3();",
  "new": "    virtual class C_BaseEntity *vfunc3(int);"
 },
 {
  "path": "engineclient.h",
  "old": "\tvirtual void vfunc68();\n\tvirtual void vfunc69();\n\tvirtual void vfunc70();\n\tvirtual void vfunc71();\n\tvirtual bool vfunc72(",
  "new": "\tvirtual void vfunc68(const Vector &, const Vector &, const Vector &, const Vector &, void *, unsigned int, CGameTrace *, int);\n\tvirtual void vfunc69();\n\tvirtual void vfunc70();\n\tvirtual void vfunc71();\n\tvirtual bool vfunc72("
 },
 {
  "path": "ConVar.h",
  "old": "\tint GetInt() { return",
  "new": "\tint sub_10005de0();\t// GetInt's out-of-line copy\n\tint GetInt() { return"
 }
]
*/
// END FUNCTION

// FUNCTION: 0x1003b530 size=0x36
#include "CTempEnts.h"

CTempEnts::CTempEnts()
{
	sub_1003cd80();
}
// END FUNCTION

// FUNCTION: 0x1003b570 size=0x1e
#include "CTempEnts.h"

// VC6 writes CTempEnts's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CTempEnts *pcd_emit_1003b570(const CTempEnts &other) { return new CTempEnts(other); }

// TARGET: ??_GCTempEnts@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003b590 size=0x37
#include "CTempEnts.h"
CTempEnts::~CTempEnts()
{
}
// END FUNCTION

// FUNCTION: 0x1003b5d0 size=0x27e
#include "Vector.h"
#include "QAngle.h"
#include "CTempEnts.h"

struct FizzModelInfo
{
	virtual void v0(); virtual void v1();
	virtual void *GetModel(int modelIndex);
	virtual void GetModelBounds(const void *model, Vector &mins, Vector &maxs);
	virtual void v4();
	virtual int GetModelFrameCount(const void *model);
};
extern FizzModelInfo *g_104a57f8;
struct FizzRandom
{
	virtual void v0();
	virtual float RandomFloat(float lo, float hi);
	virtual int RandomInt(int lo, int hi);
};
extern FizzRandom *g_104a5738;
struct FizzEngine
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38();
	virtual float GetTime(int n);	// 39
};
extern FizzEngine *g_104a57d4;

struct FizzEnt
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual const QAngle &GetLocalAngles();	// 10
	char pad4[0x40 - 4];
	void *m_pModel;	// 0x40
	char pad44[0x50 - 0x44];
	unsigned char m_r, m_g, m_b, m_a;	// 0x50
};

struct TempEntView
{
	char pad0[0x48];
	int m_nRenderMode;	// 0x48
	char pad4c[0x53 - 0x4c];
	unsigned char m_alpha;	// 0x53
	char pad54[0x7ac - 0x54];
	int flags;	// 0x7ac
	float die;	// 0x7b0
	int m_7b4;
	float x;	// 0x7b8
	float y;	// 0x7bc
	char pad7c0[0x7f0 - 0x7c0];
	float m_flSpriteScale;	// 0x7f0
	int m_7f4, m_7f8;
	float m_flFrame;	// 0x7fc
};
struct CUnknown1003a840 { int sub_1003a840(int x, int y, int z); };

static inline void SinCos( float radians, float *sine, float *cosine )
{
	_asm
	{
		fld		DWORD PTR [radians]
		fsincos

		mov edx, DWORD PTR [cosine]
		mov eax, DWORD PTR [sine]

		fstp DWORD PTR [edx]
		fstp DWORD PTR [eax]
	}
}

void CTempEnts::vfunc11(C_BaseEntity *pEnt, int modelIndex, int density)
{
	FizzEnt *pent = (FizzEnt *)pEnt;
	TempEntView *pTemp;
	void *model;
	int i, width, depth, count, frameCount;
	float maxHeight, speed, xspeed, yspeed;
	Vector origin;
	Vector mins, maxs;

	if (!pent->m_pModel || !modelIndex)
		return;

	model = g_104a57f8->GetModel(modelIndex);
	if (!model)
		return;

	count = density + 1;

	g_104a57f8->GetModelBounds(model, mins, maxs);

	maxHeight = maxs.z - mins.z;
	width = maxs.x - mins.x;
	depth = maxs.y - mins.y;
	speed = pent->m_r * 256.0 + pent->m_g;
	if (pent->m_b)
		speed = -speed;

	float yaw = pent->GetLocalAngles().y * (3.14159265358979323846 / 180);
	SinCos(yaw, &yspeed, &xspeed);
	xspeed *= speed;
	yspeed *= speed;
	frameCount = g_104a57f8->GetModelFrameCount(model);

	for (i = 0; i < count; i++)
	{
		origin.x = mins.x + g_104a5738->RandomInt(0, width - 1);
		origin.y = mins.y + g_104a5738->RandomInt(0, depth - 1);
		origin.z = mins.z;
		pTemp = sub_1003cdd0(&origin, model);
		if (!pTemp)
			return;

		pTemp->flags |= 1;
		pTemp->x = origin.x;
		pTemp->y = origin.y;

		float zspeed = g_104a5738->RandomInt(80, 140);
		((CUnknown1003a840 *)pTemp)->sub_1003a840(*(int *)&xspeed, *(int *)&yspeed, *(int *)&zspeed);
		pTemp->die = g_104a57d4->GetTime(0) + (maxHeight / zspeed) - 0.1;
		pTemp->m_flFrame = g_104a5738->RandomInt(0, frameCount - 1);
		pTemp->m_flSpriteScale = 1.0 / g_104a5738->RandomFloat(2, 5);
		pTemp->m_nRenderMode = 4;
		pTemp->m_alpha = 255;
	}
}
// END FUNCTION

// FUNCTION: 0x1003b850 size=0x264
#include "CTempEnts.h"
#include "Vector.h"

struct model_t;

struct IVModelInfo_1003b850
{
	virtual void v0();
	virtual void v1();
	virtual const model_t *GetModel(int modelIndex);
	virtual void v3();
	virtual void v4();
	virtual int GetModelFrameCount(const model_t *model);
};

struct IUniformRandomStream_1003b850
{
	virtual void SetSeed(int iSeed);
	virtual float RandomFloat(float flMinVal, float flMaxVal);
	virtual int RandomInt(int iMinVal, int iMaxVal);
};

struct IVEngineClient_1003b850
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
	virtual void v36(); virtual void v37(); virtual void v38();
	virtual float Time(int);
};

struct LocalTempEnt_1003b850
{
	char pad_0[0x48];
	int m_nRenderMode;      // 0x48
	int m_nRenderFX;        // 0x4c
	unsigned char m_r, m_g, m_b, m_a;    // 0x50
	char pad_54[0x758];
	int flags;              // 0x7ac
	float die;              // 0x7b0
	char pad_7b4[4];
	float x;                // 0x7b8
	float y;                // 0x7bc
	char pad_7c0[0x30];
	float m_flSpriteScale;  // 0x7f0
	char pad_7f4[0x08];
	float m_flFrame;        // 0x7fc
	float vel[3];           // 0x800

	void sub_1003a840(float x, float y, float z);
};

struct CTempEnts_Helper_1003b850
{
	LocalTempEnt_1003b850 *sub_1003cdd0(const Vector &org, const model_t *pModel);
};

extern IVModelInfo_1003b850 *g_104a57f8;
extern IUniformRandomStream_1003b850 *g_104a5738;
extern IVEngineClient_1003b850 *g_104a57d4;

inline void SinCos( float radians, float *sine, float *cosine )
{
	_asm
	{
		fld		DWORD PTR [radians]
		fsincos

		mov edx, DWORD PTR [cosine]
		mov eax, DWORD PTR [sine]

		fstp DWORD PTR [edx]
		fstp DWORD PTR [eax]
	}
}

// TARGET: CTempEnts::vfunc8
void CTempEnts::vfunc8(const Vector &mins, const Vector &maxs, float height, int modelIndex, int count, float speed)
{
	LocalTempEnt_1003b850 *pTemp;
	const model_t *model;
	int i, frameCount;
	float sine, cosine, zspeed;
	Vector origin;

	if (!modelIndex)
		return;

	model = g_104a57f8->GetModel(modelIndex);
	if (!model)
		return;

	frameCount = g_104a57f8->GetModelFrameCount(model);

	for (i = 0; i < count; i++)
	{
		origin[0] = g_104a5738->RandomInt(mins[0], maxs[0]);
		origin[1] = g_104a5738->RandomInt(mins[1], maxs[1]);
		origin[2] = g_104a5738->RandomInt(mins[2], maxs[2]);
		pTemp = ((CTempEnts_Helper_1003b850 *)this)->sub_1003cdd0(origin, model);
		if (!pTemp)
			return;

		pTemp->flags |= 1;

		pTemp->x = origin[0];
		pTemp->y = origin[1];
		SinCos(g_104a5738->RandomInt(-3, 3), &sine, &cosine);

		zspeed = g_104a5738->RandomInt(80, 140);
		pTemp->sub_1003a840(speed * cosine, speed * sine, zspeed);
		pTemp->die = g_104a57d4->Time(0) + ((height - (origin[2] - mins[2])) / zspeed) - 0.1;
		pTemp->m_flFrame = g_104a5738->RandomInt(0, frameCount - 1);

		pTemp->m_flSpriteScale = 1.0 / g_104a5738->RandomFloat(4, 16);
		pTemp->m_nRenderMode = 4;
		pTemp->m_b = 255;
		pTemp->m_g = 255;
		pTemp->m_r = 255;
		pTemp->m_a = 192;
	}
}
// END FUNCTION

// FUNCTION: 0x1003bac0 size=0x1dd
#include "CTempEnts.h"
#include "engineclient.h"
struct TempEntBT
{
	char pad[0x48];
	int m_nRenderMode;	// 0x48
	char pad4c[0x50 - 0x4c];
	unsigned char m_r, m_g, m_b, m_a;	// 0x50
	char pad54[0x7ac - 0x54];
	int m_flags;		// 0x7ac
	float m_die;		// 0x7b0
	float m_pad7b4;
	float m_x;		// 0x7b8
	float m_y;		// 0x7bc
	char pad7c0[0x7f0 - 0x7c0];
	float m_flSpriteScale;	// 0x7f0
	char pad7f4[0x7fc - 0x7f4];
	float m_flFrame;	// 0x7fc
	void sub_1003a840(float x, float y, float z);
};
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin)
#pragma intrinsic(cos)
// TARGET: CTempEnts::vfunc9
void CTempEnts::vfunc9(const Vector &start, const Vector &end, float flHeight, int modelIndex, int count, float speed)
{
	if (!modelIndex)
		return;
	void *model = modelinfo->GetModel(modelIndex);
	if (!model)
		return;
	int frameCount = modelinfo->GetModelFrameCount(model);
	for (int i = 0; i < count; i++)
	{
		float dist = enginerandom->RandomFloat(0.0f, 1.0f);
		Vector org;
		org.x = (end.x - start.x) * dist + start.x;
		org.y = (end.y - start.y) * dist + start.y;
		org.z = (end.z - start.z) * dist + start.z;
		TempEntBT *pTemp = (TempEntBT *)sub_1003cdd0(&org, model);
		if (!pTemp)
			return;
		pTemp->m_flags |= 1;
		pTemp->m_x = org.x;
		pTemp->m_y = org.y;
		float angle = enginerandom->RandomInt(-3, 3);
		float vz = enginerandom->RandomInt(80, 140);
		pTemp->sub_1003a840(speed * cos(angle), speed * sin(angle), vz);
		float sz = start.z;
		pTemp->m_die = engine->Time(0) + (flHeight - (org.z - sz)) / vz - 0.1;
		pTemp->m_flFrame = enginerandom->RandomInt(0, frameCount - 1);
		pTemp->m_flSpriteScale = 1.0 / enginerandom->RandomFloat(4.0f, 8.0f);
		pTemp->m_nRenderMode = 4;
		pTemp->m_b = 0xff;
		pTemp->m_g = 0xff;
		pTemp->m_r = 0xff;
		pTemp->m_a = 0xc0;
	}
}
// END FUNCTION

// FUNCTION: 0x1003bca0 size=0x38b
#include "CTempEnts.h"
#include "engineclient.h"
#include "Vector.h"

#define SHARD_VOLUME 12.0

struct CBreakTempView
{
	char m_pad0000[0x48];
	int m_nRenderMode;	// 0x48
	char m_pad004c[0x53 - 0x4c];
	unsigned char m_nRenderAlpha;	// 0x53
	char m_pad0054[0x560 - 0x54];
	int m_nBody;	// 0x560
	char m_pad0564[0x7ac - 0x564];
	int flags;	// 0x7ac
	float die;	// 0x7b0
	char m_pad07b4[0x7c8 - 0x7b4];
	int hitSound;	// 0x7c8
	char m_pad07cc[0x7e0 - 0x7cc];
	float m_vecTempEntAngVelocity[3];	// 0x7e0
	int tempent_renderamt;	// 0x7ec
	char m_pad07f0[0x7fc - 0x7f0];
	float m_flFrame;	// 0x7fc

	void sub_1003a840(float x, float y, float z);	// SetVelocity: the vector's three floats by value
};

void CTempEnts::vfunc7(const Vector &pos, const Vector &size, const Vector &dir, float randRange, float life, int count, int modelIndex, char flags)
{
	if (!modelIndex)
		return;

	char type = flags & 0x4f;

	void *pModel = modelinfo->GetModel(modelIndex);
	if (!pModel)
		return;

	int frameCount = modelinfo->GetModelFrameCount(pModel);

	if (count == 0)
		count = (int)(((size[1] + size[0]) * size[2] + size[1] * size[0]) / (3 * SHARD_VOLUME * SHARD_VOLUME));

	if (count > 100)
		count = 100;

	for (int i = 0; i < count; i++) {
		Vector vecSpot;
		vecSpot[0] = pos[0] + enginerandom->RandomFloat(-0.5f, 0.5f) * size[0];
		vecSpot[1] = pos[1] + enginerandom->RandomFloat(-0.5f, 0.5f) * size[1];
		vecSpot[2] = pos[2] + enginerandom->RandomFloat(-0.5f, 0.5f) * size[2];

		CBreakTempView *pTemp = (CBreakTempView *)sub_1003cdd0(&vecSpot, pModel);
		if (!pTemp)
			return;

		pTemp->hitSound = type;

		if (modelinfo->GetModelType(pModel) == 2) {
			pTemp->m_flFrame = enginerandom->RandomInt(0, frameCount - 1);
		} else if (modelinfo->GetModelType(pModel) == 3) {
			if (i < 33)
				pTemp->m_nBody = 0;
			else if (i < 66)
				pTemp->m_nBody = 1;
			else
				pTemp->m_nBody = 2;
			if (pTemp->m_nBody > frameCount)
				pTemp->m_nBody = frameCount;
		}

		pTemp->flags |= 0xa8;

		if (enginerandom->RandomInt(0, 255) < 200) {
			pTemp->flags |= 4;
			pTemp->m_vecTempEntAngVelocity[0] = enginerandom->RandomFloat(-256, 255);
			pTemp->m_vecTempEntAngVelocity[1] = enginerandom->RandomFloat(-256, 255);
			pTemp->m_vecTempEntAngVelocity[2] = enginerandom->RandomFloat(-256, 255);
		}

		if (enginerandom->RandomInt(0, 255) < 100 && (flags & 0x10))
			pTemp->flags |= 0x10;

		if (type == 1 || (flags & 0x20)) {
			pTemp->m_nRenderMode = 2;
			pTemp->m_nRenderAlpha = 128;
			pTemp->tempent_renderamt = 128;
		} else {
			pTemp->m_nRenderMode = 0;
			pTemp->tempent_renderamt = 255;
		}

		pTemp->sub_1003a840(dir[0] + enginerandom->RandomFloat(-randRange, randRange),
			dir[1] + enginerandom->RandomFloat(-randRange, randRange),
			dir[2] + enginerandom->RandomFloat(0, randRange));

		pTemp->die = engine->Time(0) + enginerandom->RandomFloat(0, 2) + life;
	}
}
// END FUNCTION

// FUNCTION: 0x1003c030 size=0x174
#include "engineclient.h"
#include "CTempEnts.h"
extern "C" __declspec(dllimport) void __cdecl Warning(const char *, ...);
extern float g_101e34f0;
struct TV14 {
    char pad0[0x48]; int m_n48; int m_n4c; unsigned char m_r, m_g, m_b, m_a;
    char pad54[0x7ac - 0x54]; int m_flags; float m_die; float m_flFrameMax; char pad7b8[0x7c0 - 0x7b8]; float m_flFadeSpeed;
    char pad7c4[0x7ec - 0x7c4]; int m_alpha; float m_scale; int m_pad7f4; float m_frameRate; float m_frame;
    float m_vx, m_vy, m_vz;
    void sub_1003a840(float, float, float);
    void sub_100a2030(const void *);
};
void TV14::sub_1003a840(float x, float y, float z)
{
    m_vx = x;
    m_vy = y;
    m_vz = z;
}
// TARGET: CTempEnts::vfunc14
C_LocalTempEntity *CTempEnts::vfunc14(const Vector &pos, const Vector &dir, float scale, int modelIndex, int rendermode, int renderfx, float a, float life, int flags, int r, int g, int b)
{
    if (!modelIndex)
        return 0;
    const void *pModel = modelinfo->GetModel(modelIndex);
    if (!pModel) {
        Warning("No model %d!\n", modelIndex);
        return 0;
    }
    int frameCount = modelinfo->GetModelFrameCount(pModel);
    TV14 *t = (TV14 *)sub_1003cdd0(&pos, (void *)pModel);
    if (!t)
        return 0;
    t->m_flFrameMax = (float)frameCount;
    t->m_frameRate = 30.0f;
    t->m_n48 = rendermode;
    t->m_n4c = renderfx;
    t->m_scale = scale;
    t->m_alpha = (int)(a * 255.0f);
    t->m_r = r;
    t->m_g = g;
    t->m_b = b;
    t->m_a = (int)(a * 255.0f);
    t->m_flags |= flags;
    t->sub_1003a840(dir.x, dir.y, dir.z);
    t->sub_100a2030(&pos);
    if (life != g_101e34f0) {
        t->m_die = engine->Time(0) + life;
        t->m_frame = 0;
        t->m_flFadeSpeed = 1.0f / life;
    } else {
        t->m_die = engine->Time(0) + frameCount * 0.1 + 1.0;
        t->m_frame = 0;
    }
    return (C_LocalTempEntity *)t;
}
// END FUNCTION

// FUNCTION: 0x1003c1b0 size=0x228
#include "engineclient.h"
#include "CTempEnts.h"
#include "Vector.h"
extern "C" __declspec(dllimport) void __cdecl Warning(const char *, ...);

struct TV17 {
    char pad0[0x48]; int m_n48; int m_n4c; unsigned char m_r, m_g, m_b, m_a;
    char pad54[0x7ac - 0x54]; int m_flags; float m_die; char pad7b4[0x7c0 - 0x7b4]; float m_flFadeSpeed;
    char pad7c4[0x7ec - 0x7c4]; int m_alpha; float m_scale; int m_pad7f4; float m_frameRate; float m_frame;
    float m_vx, m_vy, m_vz;
    void sub_1003a840(float, float, float);
    void sub_100a2030(const void *);
};
void TV17::sub_1003a840(float x, float y, float z)
{
    m_vx = x;
    m_vy = y;
    m_vz = z;
}
// TARGET: CTempEnts::vfunc17
void CTempEnts::vfunc17(const Vector &pos, const Vector &dir, int modelIndex, int count, int speed, int iRand)
{
    float noise = (float)iRand * 0.01f;
    float znoise = noise * 1.5;
    if (znoise > 1)
        znoise = 1;
    const void *pModel = modelinfo->GetModel(modelIndex);
    if (!pModel) {
        Warning("No model %d!\n", modelIndex);
        return;
    }
    int frameCount = modelinfo->GetModelFrameCount(pModel) - 1;
    for (int i = 0; i < count; i++) {
        TV17 *pTemp = (TV17 *)sub_1003cdd0(&pos, (void *)pModel);
        if (!pTemp)
            return;
        pTemp->m_n48 = 4;
        pTemp->m_r = 255;
        pTemp->m_g = 255;
        pTemp->m_b = 255;
        pTemp->m_a = 255;
        pTemp->m_alpha = 255;
        pTemp->m_n4c = 14;
        pTemp->m_scale = 0.5f;
        pTemp->m_flags |= 0x88;
        pTemp->m_flFadeSpeed = 2.0f;
        Vector velocity;
        velocity.x = dir[0] + enginerandom->RandomFloat(-noise, noise);
        velocity.y = dir[1] + enginerandom->RandomFloat(-noise, noise);
        velocity.z = dir[2] + enginerandom->RandomFloat(0, znoise);
        velocity *= enginerandom->RandomFloat((speed * 0.8), (speed * 1.2));
        pTemp->sub_1003a840(velocity.x, velocity.y, velocity.z);
        pTemp->sub_100a2030(&pos);
        pTemp->m_die = engine->Time(0) + 0.35;
        pTemp->m_frame = enginerandom->RandomInt(0, frameCount);
    }
}
// END FUNCTION

// FUNCTION: 0x1003c3e0 size=0x1e3
#include "CClientEntityList.h"
#include "CTempEnts.h"
#define D1(n) virtual void n(){}
#define D4(p) virtual void p##a(){} virtual void p##b(){} virtual void p##c(){} virtual void p##d(){}
#define D16(p) D4(p##1) D4(p##2) D4(p##3) D4(p##4)
__declspec(dllimport) void Warning(const char *, ...);
struct V3 { float x, y, z; V3() {} V3(const V3 &o) { x = o.x; y = o.y; z = o.z; } };
struct IEngC { D16(a) D16(b) D4(c) D1(c1) D1(c2) D1(c3) virtual float Time(int); D4(d) D4(e) D1(e1) D1(e2) D1(e3) virtual int GetMaxClients(); };
extern IEngC *g_104a57d4;
struct IMdl { D1(a) D1(b) virtual const void *GetModel(int); D1(c) D1(d) virtual int GetModelFrameCount(const void *); virtual int GetModelType(const void *); };
extern IMdl *g_104a57f8;
struct EntList { D1(a) D1(b) D1(c) virtual char *GetEntry(int); };
struct IUnk { D4(a) D1(b) virtual void *GetIClientEntity(); };
struct INet { virtual IUnk *GetUnk(); };
struct IEnt { D4(a) D4(b) D1(c) virtual const V3 &GetAbsOrigin(); };
struct TEv {
	char pad0[0x40]; const void *model; char pad44[4]; int renderMode; int renderFx; char pad50[3]; unsigned char colorA;
	char pad54[0x568 - 0x54]; float modelScale;
	char pad56c[0x7ac - 0x56c]; int flags; float die; float frameMax; char pad7b8[0x7d0 - 0x7b8];
	unsigned short clientIndex; char pad7d2[2]; float tentOffset[3]; char pad7e0[0x7ec - 0x7e0]; int renderamt;
	char pad7f0[0x7f8 - 0x7f0]; float frameRate; float frame;
};
// TARGET: CTempEnts::vfunc15
void CTempEnts::vfunc15(int client, int modelIndex, float zoffset, float life)
{
	if (client < 0 || client > g_104a57d4->GetMaxClients())
	{
		Warning("Bad client in AttachTentToPlayer()!\n");
		return;
	}
	char *pEntry = ((EntList *)(((char *)cl_entitylist) + 0x1803c))->GetEntry(client);
	INet *pNet = pEntry ? (INet *)(pEntry + 8) : 0;
	IEnt *clientClass = 0;
	if (pEntry && pNet)
		clientClass = (IEnt *)pNet->GetUnk()->GetIClientEntity();
	if (!clientClass)
	{
		Warning("Couldn't get IClientEntity for %i\n", client);
		return;
	}
	const void *pModel = g_104a57f8->GetModel(modelIndex);
	if (!pModel)
	{
		Warning("No model %d!\n", modelIndex);
		return;
	}
	V3 position(clientClass->GetAbsOrigin());
	position.z += zoffset;
	TEv *pTemp = (TEv *)sub_1003cf20(&position, pModel);
	if (!pTemp)
	{
		Warning("No temp ent.\n");
		return;
	}
	pTemp->renderMode = 0;
	pTemp->colorA = 255;
	pTemp->renderamt = 255;
	pTemp->renderFx = 0xe;
	pTemp->modelScale = 1;
	pTemp->clientIndex = client;
	pTemp->tentOffset[0] = 0;
	pTemp->tentOffset[1] = 0;
	pTemp->tentOffset[2] = zoffset;
	pTemp->die = g_104a57d4->Time(0) + life;
	pTemp->flags |= 0xa000;
	if (g_104a57f8->GetModelType(pTemp->model) == 2)
	{
		int frameCount = g_104a57f8->GetModelFrameCount(pModel);
		pTemp->frameMax = frameCount;
		pTemp->flags |= 0x10100;
		pTemp->frameRate = 10;
	}
	else
	{
		pTemp->frameMax = 0;
	}
	pTemp->frame = 0;
}
// END FUNCTION

// FUNCTION: 0x1003c5d0 size=0x75
#include "engineclient.h"
#include "CTempEnts.h"
extern "C" __declspec(dllimport) void Warning(const char *fmt, ...);
struct Tent_1003c5d0 {
	char pad[0x7a8];
	Tent_1003c5d0 *next;
	int flags;
	float die;
	char pad2[0x1c];
	short clientIndex;
};
void CTempEnts::vfunc16(int client)
{
	if (client < 0 || client > engine->GetMaxClients())
	{
		Warning("Bad client in KillAttachedTents()!\n");
		return;
	}
	Tent_1003c5d0 *pTemp = (Tent_1003c5d0 *)m_pHead;
	while (pTemp)
	{
		if (pTemp->flags & 0x8000)
		{
			if (pTemp->clientIndex == client)
				pTemp->die = (float)engine->Time(0);
		}
		pTemp = pTemp->next;
	}
}
// END FUNCTION

// FUNCTION: 0x1003c650 size=0xb7
#include "engineclient.h"
#include "CTempEnts.h"
#include "Vector.h"
#include "C_BaseEntity.h"

struct TempEntV5
{
	char m_pad000[0x48];
	int m_n48;
	int m_n4c;
	char m_pad50[0x53 - 0x50];
	unsigned char m_53;
	char m_pad54[0x7ac - 0x54];
	int m_flags;
	float m_die;
	char m_pad7b4[0x7c0 - 0x7b4];
	float m_fl7c0;
	char m_pad7c4[0x7ec - 0x7c4];
	int m_n7ec;
	float m_flScale;
	char m_pad7f4[0x7fc - 0x7f4];
	float m_flFrame;
	void sub_1003a840(float, float, float);
	void sub_100a2030(const void *);
	void sub_1009f6c0(int, float);
};

#pragma auto_inline(off)
void TempEntV5::sub_1003a840(float x, float y, float z)
{
	*(float *)((char *)this + 0x7c4) = x;
	*(float *)((char *)this + 0x7c8) = y;
	*(float *)((char *)this + 0x7cc) = z;
}
#pragma auto_inline(on)

// TARGET: CTempEnts::vfunc5
void CTempEnts::vfunc5(const Vector &pos, void *model, int arg3, float scale)
{
	TempEntV5 *t = (TempEntV5 *)sub_1003cdd0(&pos, model);
	if (!t)
		return;
	t->m_n48 = 3;
	t->m_n4c = 0x0e;
	t->m_n7ec = (t->m_53 = 0xc8);
	t->m_flags = 0x80;
	t->m_flScale = scale;
	t->sub_1003a840(0, 0, 0);
	t->sub_100a2030(&pos);
	t->m_fl7c0 = 8.0f;
	t->m_die = engine->Time(0);
	t->m_flFrame = 0.0f;
	int r = enginerandom->RandomInt(0, 7);
	t->sub_1009f6c0(2, (float)(r * 45));
}
// END FUNCTION

// FUNCTION: 0x1003c710 size=0x162
#include "CTempEnts.h"

struct color32
{
    unsigned char r, g, b, a;
};

struct model_t;

struct IVModelInfo_1003c710
{
    virtual void v0();
    virtual void v1();
    virtual const model_t *GetModel(int modelIndex);
    virtual void v3();
    virtual void v4();
    virtual int GetModelFrameCount(const model_t *model);
};

struct IUniformRandomStream_1003c710
{
    virtual void SetSeed(int iSeed);
    virtual float RandomFloat(float flMinVal, float flMaxVal);
    virtual int RandomInt(int iMinVal, int iMaxVal);
};

struct IVEngineClient_1003c710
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
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual float Time(int);
};

struct LocalTempEnt_1003c710
{
    char pad_0[0x48];
    int m_nRenderMode;      // 0x48
    int m_nRenderFX;        // 0x4c
    color32 m_clrRender;    // 0x50
    char pad_54[0x758];
    int flags;              // 0x7ac
    float die;              // 0x7b0
    float m_flFrameMax;     // 0x7b4
    char pad_7b8[0x0c];
    int m_nField7c4;        // 0x7c4
    char pad_7c8[0x24];
    int m_nRenderAmt;       // 0x7ec
    float m_flSpriteScale;  // 0x7f0
    char pad_7f4[0x04];
    float m_flFrameRate;    // 0x7f8
    float m_flFrame;        // 0x7fc

    void sub_1003a840(float x, float y, float z);
    void sub_1009f6c0(int axis, float val);
};

struct CTempEnts_Helper
{
    LocalTempEnt_1003c710 *sub_1003cf20(const void *pos, const model_t *pModel);
};

extern IVModelInfo_1003c710 *g_104a57f8;
extern IUniformRandomStream_1003c710 *g_104a5738;
extern IVEngineClient_1003c710 *g_104a57d4;

void CTempEnts::vfunc4(const void *pos, int r, int g, int b, int a, int modelIndex, float flUnused, float flSize)
{
    if (!modelIndex)
        return;

    const model_t *pModel = g_104a57f8->GetModel(modelIndex);
    if (!pModel)
        return;

    int frameCount = g_104a57f8->GetModelFrameCount(pModel);

    color32 color;
    color.r = r;
    color.g = g;
    color.b = b;
    color.a = a;

    LocalTempEnt_1003c710 *pTemp = ((CTempEnts_Helper *)this)->sub_1003cf20(pos, pModel);
    if (!pTemp)
        return;

    pTemp->m_nRenderMode = 2;
    pTemp->m_nRenderFX = 19;
    pTemp->m_flSpriteScale = g_104a5738->RandomFloat(flSize / 25.0f, flSize / 35.0f);
    pTemp->m_clrRender = color;
    pTemp->flags = 0x100;
    pTemp->m_nRenderAmt = pTemp->m_clrRender.a;
    pTemp->sub_1003a840(0.0f, 0.0f, 0.0f);

    pTemp->m_flFrameRate = (float)(frameCount * 4);
    float fFrameCount = (float)frameCount;
    pTemp->die = g_104a57d4->Time(0) + (fFrameCount / pTemp->m_flFrameRate);
    pTemp->m_flFrame = 0.0f;
    pTemp->m_flFrameMax = fFrameCount;
    pTemp->m_nField7c4 = 0;

    pTemp->sub_1009f6c0(2, (float)g_104a5738->RandomInt(0, 360));
}
// END FUNCTION

// FUNCTION: 0x1003c880 size=0x121
#include "engineclient.h"
#include "CTempEnts.h"
#include "Vector.h"
extern "C" __declspec(dllimport) void DevWarning(int, const char *, ...);
struct TV12 {
	char pad0[0x7ac]; int flags; float die; float m_flFrameMax;
	char pad7b8[0x7f0 - 0x7b8]; float m_flSpriteScale; int m_pad7f4; float m_flFrameRate; float m_flFrame;
	void sub_100a2030(const void *);
};
// TARGET: CTempEnts::vfunc12
C_LocalTempEntity *CTempEnts::vfunc12(const Vector &pos, int spriteIndex, float framerate)
{
	if (engine->vfunc41(0) == 0.0)
		return 0;

	const void *pSprite = modelinfo->GetModel(spriteIndex);
	if (!spriteIndex || !pSprite || modelinfo->GetModelType(pSprite) != 2)
	{
		DevWarning(1, "No Sprite %d!\n", spriteIndex);
		return 0;
	}

	int frameCount = modelinfo->GetModelFrameCount(pSprite);

	TV12 *pTemp = (TV12 *)sub_1003cdd0(&pos, (void *)pSprite);
	if (!pTemp)
		return 0;

	pTemp->m_flFrameMax = frameCount;
	pTemp->m_flSpriteScale = 1.0;
	pTemp->flags |= 0x100;
	if (framerate == 0)
		framerate = 10;

	pTemp->m_flFrameRate = framerate;
	pTemp->die = engine->Time(0) + (float)frameCount / framerate;
	pTemp->m_flFrame = 0;
	pTemp->sub_100a2030(&pos);

	return (C_LocalTempEntity *)pTemp;
}
// END FUNCTION

// FUNCTION: 0x1003c9b0 size=0x77
#include "engineclient.h"
#include "CTempEnts.h"

class CUnknown1003a840
{
public:
	void sub_1003a840(int, int, int);
};

struct CV1009f670
{
	float sub_1009f670(int);
};



void CTempEnts::vfunc13(C_LocalTempEntity *pEnt, float scale)	// Sprite_Smoke
{
	if (!pEnt)
		return;

	*(int *)((char *)pEnt + 0x48) = 4;
	*(int *)((char *)pEnt + 0x4c) = 0;
	((CUnknown1003a840 *)pEnt)->sub_1003a840(0, 0, 0x41f00000);

	int r = enginerandom->RandomInt(20, 35);
	((char *)pEnt)[0x50] = (char)r;
	((char *)pEnt)[0x51] = (char)r;
	((char *)pEnt)[0x52] = (char)r;
	((char *)pEnt)[0x53] = (char)0xff;

	float f = ((CV1009f670 *)pEnt)->sub_1009f670(2);
	pEnt->sub_1009f680(2, f + 20.0f);

	((int *)pEnt)[0x7ac / 4] = 0x200000;
	pEnt->m_flSpriteScale = scale;
}
// END FUNCTION

// FUNCTION: 0x1003ca30 size=0x260
#include "engineclient.h"
#include "CTempEnts.h"
#include "ConVar.h"
#include "Vector.h"
#include "QAngle.h"

struct model_t;



struct LocalTempEnt_1003ca30
{
	char pad_0[0x48];
	int m_nRenderMode;      // 0x48
	char pad_4c[0x514];
	int m_nBody;            // 0x560
	char pad_564[0x248];
	int flags;              // 0x7ac
	float die;              // 0x7b0
	char pad_7b4[0x14];
	int hitSound;           // 0x7c8
	char pad_7cc[0x14];
	float tempent_angles[3];// 0x7e0
	int m_nRenderAmt;       // 0x7ec

	void sub_100a2100(const QAngle &angles);
	void sub_1003a840(float x, float y, float z);
};

struct CTempEnts_Helper_1003ca30
{
	char pad_0[0xfbf78];
	const model_t *m_pShells[6];

	LocalTempEnt_1003ca30 *sub_1003cdd0(const Vector &org, model_t *model);
};

extern void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

extern ConVar *g_102eec5c;
extern ConVar *g_105fb29c;

void CTempEnts::vfunc19(const Vector &pos1, const QAngle &angles, const QAngle &gunAngles, int type, const Vector &vel)
{
	if (g_102eec5c->vfunc1() || !g_102eec5c->m_nValue)
		return;

	if (g_105fb29c->vfunc1() || !g_105fb29c->m_nValue)
		return;

	if (type < 0 || type > 5)
		return;

	if (type == -1)
		return;

	const model_t *pModel = ((CTempEnts_Helper_1003ca30 *)this)->m_pShells[type];
	if (pModel == 0)
		return;

	LocalTempEnt_1003ca30 *pTemp = ((CTempEnts_Helper_1003ca30 *)this)->sub_1003cdd0(pos1, (model_t *)pModel);
	if (pTemp == 0)
		return;

	if (type == 2)
	{
		pTemp->hitSound = 0x80;
	}
	else if (type >= 3)
	{
		pTemp->hitSound = 0x1000;
	}
	else
	{
		pTemp->hitSound = 0x20;
	}

	pTemp->m_nBody = 0;
	pTemp->flags |= 0xa6;

	pTemp->tempent_angles[0] = enginerandom->RandomFloat(-256.0f, 255.0f);
	pTemp->tempent_angles[1] = enginerandom->RandomFloat(-256.0f, 255.0f);
	pTemp->tempent_angles[2] = enginerandom->RandomFloat(-256.0f, 255.0f);

	if (type >= 3)
	{
		pTemp->sub_100a2100(angles);
	}
	else
	{
		pTemp->sub_100a2100(gunAngles);
	}

	pTemp->m_nRenderMode = 0;
	pTemp->m_nRenderAmt = 255;

	Vector dir;
	sub_101090a0(angles, &dir, 0, 0);

	dir *= enginerandom->RandomFloat(150.0f, 200.0f);
	dir += vel;

	if (type >= 3)
	{
		pTemp->sub_1003a840(vel.x, vel.y, vel.z);
	}
	else
	{
		pTemp->sub_1003a840(
			dir[0] + enginerandom->RandomFloat(-64.0f, 64.0f),
			dir[1] + enginerandom->RandomFloat(-64.0f, 64.0f),
			dir[2] + enginerandom->RandomFloat(0.0f, 64.0f));
	}

	pTemp->die = enginerandom->RandomFloat(0.0f, 1.0f) + engine->Time(0) + 5.0;
}
// END FUNCTION

// FUNCTION: 0x1003cc90 size=0x39
#include "CTempEnts.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual int f25(int, int, int, int, int, int, int); virtual int f26(int, int, int, int, int, int, int); };
}
int CTempEnts::vfunc6(int a0, int a1, int a2, int a3, char a4, int a5, int a6, int a7, int a8)
{
    if (a4 != 0) {
        return ((lifted::V *)this)->f25(a0, a1, a3, a5, a6, a7, a8);
    }
    return ((lifted::V *)this)->f26(a0, a1, a3, a5, a6, a7, a8);
}
// END FUNCTION

// FUNCTION: 0x1003ccd0 size=0xb0
#include "engineclient.h"
#include "CTempEnts.h"
struct CVAll
{
	void sub_1003a840(int, int, int);
	void sub_1009f6c0(int, float);
	void sub_1009f680(int, float);
};
float __stdcall sub_1009f670(int);
// TARGET: CTempEnts::vfunc10
void CTempEnts::vfunc10(C_LocalTempEntity *pEnt, float scale, int flags)	// Sprite_Explode
{
	if (!pEnt)
		return;
	CVAll *e = (CVAll *)pEnt;
	if (flags & 1) {
		*(int *)((char *)pEnt + 0x48) = 0;
		((unsigned char *)pEnt)[0x53] = 0xff;
	} else {
		((unsigned char *)pEnt)[0x53] = 0xb4;
		if (flags & 0x10)
			*(int *)((char *)pEnt + 0x48) = 4;
		else
			*(int *)((char *)pEnt + 0x48) = 5;
	}
	if (flags & 0x20)
		e->sub_1009f6c0(2, (float)enginerandom->RandomInt(0, 360));
	*(int *)((char *)pEnt + 0x4c) = 0;
	e->sub_1003a840(0, 0, 0x41000000);
	((unsigned char *)pEnt)[0x50] = 0xff;
	((unsigned char *)pEnt)[0x51] = 0xff;
	((unsigned char *)pEnt)[0x52] = 0xff;
	e->sub_1009f680(2, sub_1009f670(2) + 10.0f);
	pEnt->m_flSpriteScale = scale;
}
// END FUNCTION

// FUNCTION: 0x1003cd80 size=0x4c
#include "CTempEnts.h"

int CTempEnts::vfunc3()
{
	int i;
	for (i = 0; i < 500 - 1; i++) {
		*(C_LocalTempEntity **)((char *)&m_TempEnts[i] + 0x7a8) = &m_TempEnts[i + 1];
		m_TempEnts[i].vfunc143(0, 0);
	}
	*(C_LocalTempEntity **)((char *)&m_TempEnts[500 - 1] + 0x7a8) = 0;
	m_pFreeTempEnts = m_TempEnts;
	m_pHead = 0;
	return 0;
}
// END FUNCTION

// FUNCTION: 0x1003cdd0 size=0xb2
#include "CTempEnts.h"
#include "C_BaseEntity.h"
#include "Tier1.h"

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct EngTimeView {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i)
    virtual void x36(); virtual void x37(); virtual void x38();
    virtual float Time(int);
};
struct TempEntView {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j)
    V4(k) V4(l) V4(m) V4(n) V4(o) V4(p) V4(q) V4(r) V4(s) V4(t)
    V4(u) V4(v) V4(w) V4(x) V4(y) V4(z) V4(A) V4(B) V4(C) V4(D)
    V4(E) V4(F) V4(G) V4(H) V4(I)
    virtual void y40(); virtual void y41(); virtual void y42();
    virtual void Prepare(void *model, float t);
    void sub_100a2030(const void *org);
    void sub_100a1a70(int a);
};
extern EngTimeView *g_104a57d4;
extern void (*g_101e3120)(int, const char *, ...);	// the import slot of tier0's DevWarning

// TARGET: CTempEnts::sub_1003cdd0
TempEntView *CTempEnts::sub_1003cdd0(const void *org, void *model)
{
    TempEntView *pTemp;

    if (!model) {
        g_101e3120(1, "Can't create temporary entity with NULL model!\n");
        return 0;
    }
    pTemp = (TempEntView *)m_pFreeTempEnts;
    if (!pTemp) {
        g_101e3120(1, "Overflow %d temporary ents!\n", 500);
        return 0;
    }
    m_pFreeTempEnts = *(void **)((char *)pTemp + 0x7a8);
    pTemp->Prepare(model, g_104a57d4->Time(0));
    *(int *)((char *)pTemp + 0x7cc) = 0;
    pTemp->sub_100a2030(org);
    *(void **)((char *)pTemp + 0x7a8) = m_pHead;
    m_pHead = pTemp;
    pTemp->sub_100a1a70(5);
    return pTemp;
}
// END FUNCTION

// FUNCTION: 0x1003ce90 size=0x48
namespace lifted {
struct C100a1fc0 { int sub_100a1fc0(); };
}
struct CUnknown1003ce90 { void sub_1003ce90(int, int); };
void CUnknown1003ce90::sub_1003ce90(int a0, int a1)
{
    if (a1 != 0) {
        *(int *)((char *)a1 + 0x7a8) = *(int *)((char *)a0 + 0x7a8);
    } else {
        *(int *)((char *)this + 0xfbf4c) = *(int *)((char *)a0 + 0x7a8);
    }
    ((lifted::C100a1fc0 *)a0)->sub_100a1fc0();
    *(int *)((char *)a0 + 0x7a8) = *(int *)((char *)this + 0xfbf48);
    *(int *)((char *)this + 0xfbf48) = a0;
}
// END FUNCTION

// FUNCTION: 0x1003cee0 size=0x32
struct CUnknown1003ce90 { void sub_1003ce90(void *node, void *prev); };
struct TE_1003cee0 { char m_unk[0x7a8]; TE_1003cee0 *m_pNext; char m_unk2[0x7cc - 0x7ac]; int m_iFlag; };
struct Mgr_1003cee0 : CUnknown1003ce90 {
	char m_unk[0xfbf4c];
	TE_1003cee0 *m_pHead;
	bool sub_1003cee0();
};
bool Mgr_1003cee0::sub_1003cee0()
{
	TE_1003cee0 *prev = 0;
	for (TE_1003cee0 *p = m_pHead; p; p = p->m_pNext)
	{
		if (!p->m_iFlag)
		{
			sub_1003ce90(p, prev);
			return true;
		}
		prev = p;
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x1003cf20 size=0xbc
#include "CTempEnts.h"
#include "C_BaseEntity.h"
#define D4(p) virtual void p##a(){} virtual void p##b(){} virtual void p##c(){} virtual void p##d(){}
#define D16(p) D4(p##1) D4(p##2) D4(p##3) D4(p##4)
extern void (*g_101e3120)(int, const char *, ...);
struct IEngT { D16(a) D16(b) D4(c) virtual void e1(){} virtual void e2(){} virtual void e3(){} virtual float Time(int); };
extern IEngT *g_104a57d4;
struct TE {
	D16(a) D16(b) D16(c) D16(d) D16(e) D16(f) D16(g) D16(h) D4(i) D4(j) D4(k) virtual void k1(){} virtual void k2(){} virtual void k3(){} virtual void Prepare(const void *, float);
};
struct TEF { int vp; char pad[0x7a4]; TE *next; char pad2[0x7cc - 0x7ac]; int priority; };
// TARGET: CTempEnts::sub_1003cf20
void *CTempEnts::sub_1003cf20(const void *org, const void *model)
{
	if (!model)
	{
		g_101e3120(1, "temporary ent model invalid\n");
		return 0;
	}
	if (!m_pFreeTempEnts)
		sub_1003cee0();
	TEF *pTemp = (TEF *)m_pFreeTempEnts;
	if (!pTemp)
	{
		g_101e3120(1, "Couldn't alloc a high priority TENT!\n");
		return 0;
	}
	m_pFreeTempEnts = pTemp->next;
	pTemp->next = (TE *)m_pHead;
	m_pHead = pTemp;
	((TE *)pTemp)->Prepare(model, g_104a57d4->Time(0));
	pTemp->priority = 1;
	((C_BaseEntity *)pTemp)->sub_100a2030(org);
	((C_BaseEntity *)pTemp)->sub_100a1a70(5);
	return pTemp;
}
// END FUNCTION

// FUNCTION: 0x1003cfe0 size=0x278
#define PCD_LPF_CTOR
#include "CTempEnts.h"
#include "C_RecipientFilter.h"
#include <string.h>
#include <stdlib.h>

#ifndef min
#define min(a, b) (((a) < (b)) ? (a) : (b))
#endif

struct TERandomView	// g_104a5738: random stream
{
	virtual void v0(); virtual void v1();
	virtual int RandomInt(int lo, int hi);
};
extern TERandomView *g_104a5738;

struct TESoundView	// g_104a5818: engine sound
{
	virtual void PrecacheSound(const char *pSample, bool bPreload);
	virtual void v1(); virtual void v2();
	virtual void EmitSound(IRecipientFilter &filter, int iEntIndex, int iChannel, const char *pSample, float flVolume, float flAttenuation, int iFlags, int iPitch, const Vector *pOrigin, const Vector *pDirection, bool bUpdatePositions, float soundtime);
};
extern TESoundView *g_104a5818;

void CTempEnts::vfunc18(C_LocalTempEntity *pTemp, float damp)
{
	int isshellcasing = 0;
	int nSounds = -1;
	float fvol = 1.0f;
	const char *soundlist[6];
	memset(soundlist, 0, sizeof(soundlist));

	switch (*(int *)((char *)pTemp + 0x7c8))
	{
	default:
		return;
	case 1:
		break;
	case 2:
		break;
	case 4:
		break;
	case 8:
		break;
	case 0x10:
		break;
	case 0x20:
		soundlist[0] = "weapons/ejection/drop_shell_1.wav";
		soundlist[1] = "weapons/ejection/drop_shell_2.wav";
		soundlist[2] = "weapons/ejection/drop_shell_3.wav";
		fvol = 0.8f;
		nSounds = 3;
		isshellcasing = 1;
		break;
	case 0x40:
		break;
	case 0x80:
		soundlist[0] = "weapons/ejection/drop_shotgun_shell_1.wav";
		soundlist[1] = "weapons/ejection/drop_shotgun_shell_2.wav";
		soundlist[2] = "weapons/ejection/drop_shotgun_shell_3.wav";
		fvol = 0.5f;
		nSounds = 3;
		isshellcasing = 1;
		break;
	case 0x1000:
		soundlist[0] = "weapons/ejection/drop_clip_1.wav";
		soundlist[1] = "weapons/ejection/drop_clip_2.wav";
		soundlist[2] = "weapons/ejection/drop_clip_3.wav";
		fvol = 0.8f;
		nSounds = 3;
		isshellcasing = 1;
		break;
	}

	int zvel = abs((int)*(float *)((char *)pTemp + 0x808));

	if (isshellcasing)
	{
		if (zvel < 200 && g_104a5738->RandomInt(0, 3))
			return;
	}
	else
	{
		if (g_104a5738->RandomInt(0, 5))
			return;
	}

	if (nSounds <= 0)
		return;

	if (damp > 0.0)
	{
		int pitch;
		if (isshellcasing)
			fvol *= min(1.0, ((float)zvel) / 350.0);
		else
			fvol *= min(1.0, ((float)zvel) / 450.0);

		if (g_104a5738->RandomInt(0, 3))
			pitch = 100;
		else if (isshellcasing)
			pitch = 100;
		else
			pitch = g_104a5738->RandomInt(90, 124);

		const char *soundname = soundlist[g_104a5738->RandomInt(0, nSounds - 1)];
		g_104a5818->PrecacheSound(soundname, false);

		CLocalPlayerFilter filter;
		g_104a5818->EmitSound(filter, 0, 6, soundname, fvol, 0.8f, 0, pitch, &pTemp->GetAbsOrigin(), 0, true, 0);
	}
}
// END FUNCTION

// FUNCTION: 0x1003d260 size=0x9d
#include "Vector.h"
struct VMdl { virtual void v0(); virtual void v1(); virtual void v2(); virtual void GetBounds(int m, float *mins, float *maxs); };
#define T10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct VE0 { T10(a) T10(b) T10(c) T10(d) T10(e) T10(f) };
struct VEng : VE0 { T10(g) virtual void h0(); virtual int IsBoxVisible(float *mins, float *maxs); };
struct VView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void Add(void *e); };
struct TEnt {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual const Vector &GetOrigin();
	int m_unk4[15]; int m_model; int m_flags;
};
extern VMdl *g_104a57f8;
extern VEng *g_104a57d4;
extern VView *g_102d43d8;
int __stdcall sub_1003d260(TEnt *e) {
	if (!e->m_model) return 0;
	Vector mins, maxs, a, b;
	g_104a57f8->GetBounds(e->m_model, &mins.x, &maxs.x);
	for (int i = 0; i < 3; i++) {
		a[i] = e->GetOrigin()[i] + mins[i];
		b[i] = e->GetOrigin()[i] + maxs[i];
	}
	if (g_104a57d4->IsBoxVisible(&a.x, &b.x)) {
		e->m_flags = -1;
		g_102d43d8->Add(e);
		return 1;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x1003d300 size=0x133
#include "CTempEnts.h"
#include "engineclient.h"

#define V1(n) virtual void n();
#define V10(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3) V1(a##4) V1(a##5) V1(a##6) V1(a##7) V1(a##8) V1(a##9)
struct TempEntV
{
	V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k) V10(l) V10(m) V10(n)
	V1(o0) V1(o1) V1(o2)
	virtual bool f143();
	virtual bool IsActive();
	virtual bool Frame(float frametime, int counter);
	char pad[0x7a8 - 4];
	TempEntV *next;
	unsigned int flags;
	float die;
};

extern int g_103ead10;

// TARGET: CTempEnts::vfunc2
void CTempEnts::vfunc2()
{
	if (!m_pHead || !engine->IsInGame() || !engine->vfunc73())
		return;

	g_103ead10 = (g_103ead10 + 1) & 31;

	TempEntV *current = (TempEntV *)m_pHead;
	float frametime = engine->vfunc41(0);

	if (frametime == 0)
	{
		while (current)
		{
			sub_1003d260(current);
			current = current->next;
		}
	}
	else
	{
		TempEntV *pprev = 0;

		while (current)
		{
			TempEntV *pnext = current->next;

			if (!current->IsActive())
			{
				sub_1003ce90(current, (int)pprev);
			}
			else
			{
				pprev = current;
				if (current->Frame(frametime, g_103ead10))
				{
					if (!sub_1003d260(current))
					{
						if (!(current->flags & 0x2000))
						{
							current->die = (float)engine->Time(0);
							current->flags &= ~0x80;
						}
					}
				}
			}
			current = pnext;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1003d440 size=0x19e
#include "CTempEnts.h"
namespace lifted {
extern char g_102809d4;
extern char g_102809f8;
extern char g_10280a1c;
extern char g_10280a40;
extern char g_10280a6c;
extern char g_10280a98;
extern char g_10280ac4;
extern char g_10280ae8;
extern char g_10280b0c;
extern char g_10280b30;
extern char g_10280b58;
extern char g_10280b88;
extern char g_10280bb0;
extern char g_10280bd8;
extern char g_10280c04;
extern char g_10280c2c;
extern char g_10280c50;
extern char g_10280c6c;
extern char g_10280c84;
extern int g_104a57d4;
extern int g_104a5818;
struct V { virtual int f0(int, int); virtual void u1(); virtual void u2(); virtual int f3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual int f36(int); };
}
void CTempEnts::vfunc0()
{
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_10280a98, 0);
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_10280a6c, 0);
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_10280a40, 0);
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_10280b0c, 0);
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_10280ae8, 0);
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_10280ac4, 0);
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_10280a1c, 0);
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_102809f8, 0);
    ((lifted::V *)lifted::g_104a5818)->f0((int)&lifted::g_102809d4, 0);
    *(int *)((char *)this + 0xfbf50) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280c84);
    *(int *)((char *)this + 0xfbf54) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280c6c);
    *(int *)((char *)this + 0xfbf58) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280c50);
    *(int *)((char *)this + 0xfbf78) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280c2c);
    *(int *)((char *)this + 0xfbf7c) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280c04);
    *(int *)((char *)this + 0xfbf80) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280bd8);
    *(int *)((char *)this + 0xfbf84) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280bb0);
    *(int *)((char *)this + 0xfbf88) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280b88);
    *(int *)((char *)this + 0xfbf8c) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280b58);
    *(int *)((char *)this + 0xfbf90) = ((lifted::V *)lifted::g_104a57d4)->f36((int)&lifted::g_10280b30);
    ((lifted::V *)this)->f3();
}
// END FUNCTION

// FUNCTION: 0x1003d5e0 size=0x23
#include "CTempEnts.h"
// TARGET: ?vfunc1@CTempEnts@@UAEXXZ
void CTempEnts::vfunc1() { while (m_pHead) sub_1003ce90(m_pHead, 0); }
// END FUNCTION

// FUNCTION: 0x1003d610 size=0x21
#include "CTempEnts.h"
namespace lifted {
int sub_10044870(int, int, int, int, int);
}
int CTempEnts::vfunc22(int a0, int a1, int a2)
{
    return lifted::sub_10044870(a0, a1, 0x3f400000, a2, 0);
}
// END FUNCTION

// FUNCTION: 0x1003d640 size=0xfe
#include "engineclient.h"
#include "CTempEnts.h"
#include "C_BaseEntity.h"
#include "Vector.h"

struct TEV23
{
	char m_pad000[0x48];
	int m_f48;
	int m_f4c;
	unsigned char m_r, m_g, m_b, m_a;
	char m_pad54[0x7ac - 0x54];
	int m_flags;
	float m_die;
	float m_scale1;
	char m_pad7b8[0x7e8 - 0x7b8];
	float m_f7e8;
	char m_pad7ec[0x7f0 - 0x7ec];
	float m_f7f0;
	char m_pad7f4[0x7fc - 0x7f4];
	int m_f7fc;
};
struct IV43d8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void AddEnt(void *e); };
extern IV43d8 *g_102d43d8;
extern QAngle g_104d5190;

// TARGET: CTempEnts::vfunc23
void CTempEnts::vfunc23(const Vector &org, int ang, int unused)
{
	TEV23 *e = (TEV23 *)sub_1003cdd0(&org, *(void **)((char *)this + 0xfbf50));
	if (e)
	{
		e->m_f48 = 5;
		e->m_r = 0xff;
		e->m_g = 0xff;
		e->m_b = 0xff;
		e->m_a = 0xff;
		e->m_f4c = 0;
		e->m_die = engine->Time(0) + 0.01f;
		e->m_f7fc = 0;
		e->m_scale1 = 1.0f;
		((C_BaseEntity *)e)->sub_100a2030(&org);
		((C_BaseEntity *)e)->sub_100a2100(g_104d5190);
		((C_BaseEntity *)e)->sub_100a2100(*(const QAngle *)ang);
		e->m_f7f0 = enginerandom->RandomFloat(0.2f, 0.3f);
		((C_BaseEntity *)e)->sub_1009f6c0(2, (float)enginerandom->RandomInt(0, 360));
		e->m_flags = 4;
		e->m_f7e8 = enginerandom->RandomFloat(0.0f, 360.0f);
		g_102d43d8->AddEnt(e);
	}
}
// END FUNCTION

// FUNCTION: 0x1003d740 size=0x21
#include "CTempEnts.h"
namespace lifted {
int sub_10044870(int, int, int, int, int);
}
int CTempEnts::vfunc24(int a0, int a1, int a2)
{
    return lifted::sub_10044870(a0, a1, 0x3f800000, a2, 0);
}
// END FUNCTION

// FUNCTION: 0x1003d770 size=0x1d1
#include "engineclient.h"
#include "CTempEnts.h"
#include "Vector.h"
#include "QAngle.h"

struct model_t;

struct color32
{
	unsigned char r, g, b, a;
};



struct IViewRender_1003d770
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9();
	virtual void AddVisibleEntity(void *pEnt);
};

struct LocalTempEnt_1003d770
{
	char pad_0[0x48];
	int m_nRenderMode;      // 0x48
	int m_nRenderFX;        // 0x4c
	color32 m_clrRender;    // 0x50
	char pad_54[0x758];
	int flags;              // 0x7ac
	float die;              // 0x7b0
	float m_flFrameMax;     // 0x7b4
	char pad_7b8[0x30];
	float m_flRoll;         // 0x7e8
	char pad_7ec[0x04];
	float m_flSpriteScale;  // 0x7f0
	char pad_7f4[0x08];
	float m_flFrame;        // 0x7fc

	void sub_100a2030(const Vector &origin);
	void sub_100a2100(const QAngle &angles);
	void sub_1009f6c0(int axis, float val);
};

struct CTempEnts_Helper_1003d770
{
	char pad_0[0xfbf54];
	const model_t *m_pSpriteMuzzleFlash[2];

	LocalTempEnt_1003d770 *sub_1003cdd0(const Vector &org, model_t *model);
};

struct SimpleParticle_1003d770
{
	char pad_0[0x18];
	Vector m_vecVelocity;      // 0x18
	float m_flRoll;            // 0x24
	float m_flDieTime;         // 0x28
	float m_flLifetime;        // 0x2c
	unsigned char m_uchColor[3]; // 0x30
	unsigned char m_uchStartAlpha; // 0x33
	unsigned char m_uchEndAlpha;   // 0x34
	unsigned char m_uchStartSize;  // 0x35
	unsigned char m_uchEndSize;    // 0x36
	unsigned char pad_37;          // 0x37
	float m_flRollDelta;           // 0x38
};

struct CSimpleEmitter_1003d770
{
	void sub_10117fe0();
	void sub_10118080(const Vector &origin);
	int sub_101180b0(const char *pMaterialName);
	SimpleParticle_1003d770 *sub_101180c0(int particleSize, int hMaterial, const Vector &pos);
};

template <class T>
class CSmartPtr_1003d770
{
public:
	~CSmartPtr_1003d770()
	{
		if (m_pObj)
			m_pObj->sub_10117fe0();
	}

	T *operator->() { return m_pObj; }

	T *m_pObj;
};

extern CSmartPtr_1003d770<CSimpleEmitter_1003d770> sub_10118160(const char *pDebugName);

extern IViewRender_1003d770 *g_102d43d8;
extern QAngle g_104d5190;

// TARGET: ?vfunc21@CTempEnts@@UAEXABVVector@@ABVQAngle@@H@Z
void CTempEnts::vfunc21(const Vector &origin, const QAngle &angles, int entityIndex)
{
	LocalTempEnt_1003d770 *pTemp = ((CTempEnts_Helper_1003d770 *)this)->sub_1003cdd0(
		origin, (model_t *)((CTempEnts_Helper_1003d770 *)this)->m_pSpriteMuzzleFlash[1]);

	if (pTemp == 0)
		return;

	pTemp->m_nRenderMode = 5;
	pTemp->m_clrRender.r = 255;
	pTemp->m_clrRender.g = 255;
	pTemp->m_clrRender.b = 255;
	pTemp->m_clrRender.a = 255;
	pTemp->m_nRenderFX = 0;

	pTemp->die = engine->Time(0) + 0.01f;
	pTemp->m_flFrame = 0.0f;
	pTemp->m_flFrameMax = 1.0f;

	pTemp->sub_100a2030(origin);
	pTemp->sub_100a2100(g_104d5190);
	pTemp->sub_100a2100(angles);

	pTemp->m_flSpriteScale = enginerandom->RandomFloat(0.2f, 0.3f) * 0.3f;
	pTemp->sub_1009f6c0(2, (float)enginerandom->RandomInt(0, 360));
	pTemp->flags = 4;
	pTemp->m_flRoll = enginerandom->RandomFloat(0.0f, 360.0f);

	g_102d43d8->AddVisibleEntity(pTemp);

	CSmartPtr_1003d770<CSimpleEmitter_1003d770> pSimple = sub_10118160("MuzzleFlash_Pistol_Player");
	pSimple->sub_10118080(origin);

	SimpleParticle_1003d770 *pParticle = pSimple->sub_101180c0(
		sizeof(SimpleParticle_1003d770), pSimple->sub_101180b0("particle/particle_noisesphere"), origin);

	if (pParticle == 0)
		return;

	int alpha = enginerandom->RandomInt(64, 128);

	pParticle->m_flLifetime = 0.0f;
	pParticle->m_flDieTime = 0.25f;

	pParticle->m_vecVelocity.Init();

	pParticle->m_uchColor[0] = alpha;
	pParticle->m_uchColor[1] = alpha;
	pParticle->m_uchColor[2] = alpha;
	pParticle->m_uchStartAlpha = alpha;
	pParticle->m_uchEndAlpha = 0;
	pParticle->m_uchStartSize = enginerandom->RandomInt(4, 8);
	pParticle->m_uchEndSize = pParticle->m_uchStartSize * 2;
	pParticle->m_flRoll = (float)enginerandom->RandomInt(0, 360);
	pParticle->m_flRollDelta = enginerandom->RandomFloat(-4.0f, 4.0f);
	pParticle->m_vecVelocity.z = 16.0f;
}
// END FUNCTION

// FUNCTION: 0x1003d950 size=0x66
#include "CTempEnts.h"

extern int sub_100b47b0(const char *pszName, int a1, int a2, int a3, int a4, int a5, float f1, float f2, float f3, float f4);

void CTempEnts::vfunc25(int a0, int a1, int a2, const char *name1, const char *name2, int a5, int a6)
{
	sub_100b47b0(name1, a0, a1, a5, 6, a6, 1.0f, 1.0f, 1.0f, 1.0f);
	sub_100b47b0(name2, a0, a1, a5, 6, a6, 1.0f, 1.0f, 1.0f, 1.0f);
}
// END FUNCTION

// FUNCTION: 0x1003d9c0 size=0x89
#include "CTempEnts.h"
#include "Vector.h"

struct Part_1003d9c0
{
	void sub_100af150();
};

extern Vector g_104d5190;
extern Part_1003d9c0 *sub_100b47b0(const char *pszName, int a1, int a2, int a3, int a4, int a5, float f1, float f2, float f3, float f4);

void CTempEnts::vfunc26(int a0, int a1, int a2, const char *name1, const char *name2, int a5, int a6)
{
	if (name1)
	{
		Part_1003d9c0 *p = sub_100b47b0(name1, a0, (int)&g_104d5190, a5, 6, a6, 1.0f, 1.0f, 1.0f, 1.0f);
		if (p)
			p->sub_100af150();
	}
	if (name2)
	{
		Part_1003d9c0 *p = sub_100b47b0(name2, a0, (int)&g_104d5190, a5, 6, a6, 1.0f, 1.0f, 1.0f, 1.0f);
		if (p)
			p->sub_100af150();
	}
}
// END FUNCTION
