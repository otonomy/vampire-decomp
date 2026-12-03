// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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
