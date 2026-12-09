// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 11 blocks
#include "client.h"

// FUNCTION: 0x100e41a0 size=0x67
#include "C_BaseExplosionEffect.h"
struct CExpl_e5720 { void sub_100e5720(const Vector *origin, float t, Vector *out, float *outf); };
// TARGET: C_BaseExplosionEffect::vfunc0
void C_BaseExplosionEffect::vfunc0(const Vector &origin, float t, float scale, int flags)
{
	m_vecOrigin = origin;
	m_fFlags = flags;
	((CExpl_e5720 *)this)->sub_100e5720(&m_vecOrigin, t, &m_vecDirection, &m_flForce);
	vfunc1();
	if (scale != 0.0f)
		vfunc2();
	vfunc3();
	vfunc4();
}
// END FUNCTION

// FUNCTION: 0x100e4210 size=0x9f2
#include "C_BaseExplosionEffect.h"
#include "CExplosionParticle.h"
#include "CSmartPtr.h"
#include "engineclient.h"
#include "Vector.h"

extern "C" __declspec(dllimport) int Q_snprintf(char *pDest, int maxLen, const char *pFormat, ...);
extern char g_104cf780[64];

struct SimpleParticle_100e4210
{
	char pad[0x18];
	Vector m_vecVelocity;	// 0x18
	float m_flRoll;	// 0x24
	float m_flDieTime;	// 0x28
	float m_flLifetime;	// 0x2c
	unsigned char m_uchColor[3];	// 0x30
	unsigned char m_uchStartAlpha;	// 0x33
	unsigned char m_uchEndAlpha;	// 0x34
	unsigned char m_uchStartSize;	// 0x35
	unsigned char m_uchEndSize;	// 0x36
	char m_pad37;
	float m_flRollDelta;	// 0x38
};

#include <stdlib.h>
inline void Vector::sub_10004ce0(float minVal, float maxVal)
{
	float scale = (maxVal - minVal) * 3.051851e-5f;
	x = rand() * scale + minVal;
	y = rand() * scale + minVal;
	z = rand() * scale + minVal;
}
#include <math.h>
extern Vector g_104d4970;
namespace block_100e4210 {
#pragma auto_inline(off)
struct CBEEX : C_BaseExplosionEffect
{
	float sub_100e4100(Vector &a, Vector &b, float scale, float *pOut);
};
float CBEEX::sub_100e4100(Vector &a, Vector &b, float scale, float *pOut)
{
	if (a == g_104d4970 || b == g_104d4970)
		return 1.0f;
	float d = (float)fabs(a.z * b.z + a.y * b.y + a.x * b.x) * scale;
	if (pOut)
		*pOut *= d;
	return d;
}
#pragma auto_inline(on)
}
// TARGET: ?vfunc2@C_BaseExplosionEffect@@UAEXXZ
void C_BaseExplosionEffect::vfunc2()
{
	if (m_fFlags & 0x40)
		return;

	Vector offset;

	float force = m_flForce;

	if (force < 2.0f)
		force = 2.0f;

	if (force > 2.0f)
		force = 2.0f;

	float spread = 1.0f - (0.15f * force);

	CSmartPtr<CExplosionParticle> pSimple = CExplosionParticle::Create("exp_smoke");
	pSimple->sub_10118080(&m_vecOrigin);

	SimpleParticle_100e4210 *pParticle;

	int i;
	for (i = 0; i < 4; i++)
	{
		offset.sub_10004ce0(-16.0f, 16.0f);
		offset += m_vecOrigin;

		pParticle = (SimpleParticle_100e4210 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("particle/particle_smokegrenade"), offset);

		if (pParticle != 0)
		{
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flDieTime = enginerandom->RandomFloat(1.5f, 2.0f);

			pParticle->m_vecVelocity.sub_10004ce0(-spread, spread);
			pParticle->m_vecVelocity += (m_vecDirection * enginerandom->RandomFloat(1.0f, 6.0f));

			VectorNormalize(pParticle->m_vecVelocity);

			float fForce = enginerandom->RandomFloat(1500.0f, 3000.0f) * force;

			((block_100e4210::CBEEX *)this)->sub_100e4100(pParticle->m_vecVelocity, m_vecDirection, spread, &fForce);

			pParticle->m_vecVelocity *= fForce;

			pParticle->m_uchColor[0] = pParticle->m_uchColor[1] = pParticle->m_uchColor[2] = enginerandom->RandomInt(16, 64);

			pParticle->m_uchStartSize = enginerandom->RandomInt(32, 127);
			pParticle->m_uchEndSize = pParticle->m_uchStartSize * 2;

			pParticle->m_uchStartAlpha = 255;
			pParticle->m_uchEndAlpha = 0;

			pParticle->m_flRoll = enginerandom->RandomInt(0, 360);
			pParticle->m_flRollDelta = enginerandom->RandomFloat(-8.0f, 8.0f);
		}
	}

	for (i = 0; i < 4; i++)
	{
		offset.sub_10004ce0(-16.0f, 16.0f);
		offset += m_vecOrigin;

		pParticle = (SimpleParticle_100e4210 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("particle/particle_noisesphere"), offset);

		if (pParticle != 0)
		{
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flDieTime = enginerandom->RandomFloat(1.5f, 2.0f);

			pParticle->m_vecVelocity.sub_10004ce0(-spread, spread);
			pParticle->m_vecVelocity += (m_vecDirection * enginerandom->RandomFloat(1.0f, 6.0f));

			VectorNormalize(pParticle->m_vecVelocity);

			float fForce = enginerandom->RandomFloat(1500.0f, 3000.0f) * force;

			((block_100e4210::CBEEX *)this)->sub_100e4100(pParticle->m_vecVelocity, m_vecDirection, spread, &fForce);

			pParticle->m_vecVelocity *= fForce;

			pParticle->m_uchColor[0] = pParticle->m_uchColor[1] = pParticle->m_uchColor[2] = enginerandom->RandomInt(32, 164);

			pParticle->m_uchStartSize = enginerandom->RandomInt(32, 63);
			pParticle->m_uchEndSize = pParticle->m_uchStartSize * 4;

			pParticle->m_uchStartAlpha = enginerandom->RandomFloat(32.0f, 64.0f);
			pParticle->m_uchEndAlpha = 0;

			pParticle->m_flRoll = enginerandom->RandomInt(0, 360);
			pParticle->m_flRollDelta = enginerandom->RandomFloat(-8.0f, 8.0f);
		}
	}

	for (i = 0; i < 16; i++)
	{
		offset.sub_10004ce0(-16.0f, 16.0f);
		offset += m_vecOrigin;

		Q_snprintf(g_104cf780, sizeof(g_104cf780), "effects/fire_embers%d", enginerandom->RandomInt(1, 2));

		pParticle = (SimpleParticle_100e4210 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0(g_104cf780), offset);

		if (pParticle != 0)
		{
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flDieTime = enginerandom->RandomFloat(1.0f, 1.2f);

			pParticle->m_vecVelocity.sub_10004ce0(-spread, spread);
			pParticle->m_vecVelocity += m_vecDirection;

			VectorNormalize(pParticle->m_vecVelocity);

			float fForce = enginerandom->RandomFloat(800.0f, 1200.0f);

			float vDev = ((block_100e4210::CBEEX *)this)->sub_100e4100(pParticle->m_vecVelocity, m_vecDirection, spread, 0);

			pParticle->m_vecVelocity *= fForce * (16.0f * (vDev * vDev * 0.5f));

			pParticle->m_uchColor[0] = pParticle->m_uchColor[1] = pParticle->m_uchColor[2] = enginerandom->RandomInt(192, 255);

			pParticle->m_uchStartSize = enginerandom->RandomInt(16, 32) * vDev;
			pParticle->m_uchEndSize = pParticle->m_uchStartSize;

			pParticle->m_uchStartAlpha = 255;
			pParticle->m_uchEndAlpha = 0;

			pParticle->m_flRoll = enginerandom->RandomInt(0, 360);
			pParticle->m_flRollDelta = enginerandom->RandomFloat(-32.0f, 32.0f);
		}
	}

	for (i = 0; i < 16; i++)
	{
		offset.sub_10004ce0(-16.0f, 16.0f);
		offset += m_vecOrigin;

		pParticle = (SimpleParticle_100e4210 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("effects/fire_cloud1"), offset);

		if (pParticle != 0)
		{
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flDieTime = enginerandom->RandomFloat(0.6f, 1.0f);

			pParticle->m_vecVelocity.sub_10004ce0(-spread, spread);
			VectorAdd(m_vecDirection, pParticle->m_vecVelocity, pParticle->m_vecVelocity);

			VectorNormalize(pParticle->m_vecVelocity);

			float fForce = enginerandom->RandomFloat(800.0f, 1200.0f);

			float vDev = ((block_100e4210::CBEEX *)this)->sub_100e4100(pParticle->m_vecVelocity, m_vecDirection, spread, 0);

			pParticle->m_vecVelocity *= fForce * (16.0f * (vDev * vDev * 0.5f));

			pParticle->m_uchColor[0] = pParticle->m_uchColor[1] = pParticle->m_uchColor[2] = enginerandom->RandomInt(128, 255);

			pParticle->m_uchStartSize = enginerandom->RandomInt(32, 85) * vDev;
			pParticle->m_uchEndSize = (int)((float)pParticle->m_uchStartSize * 1.5f);

			pParticle->m_uchStartAlpha = 255;
			pParticle->m_uchEndAlpha = 0;

			pParticle->m_flRoll = enginerandom->RandomInt(0, 360);
			pParticle->m_flRollDelta = enginerandom->RandomFloat(-16.0f, 16.0f);
		}
	}
}

/* judged with these header patches (not saved):
[
 {
  "path": "C_BaseExplosionEffect.h",
  "old": "    int m_unk1c;\n    int m_fFlags;\t// 0x20\n};",
  "new": "    float m_flForce;\t// 0x1c\n    int m_fFlags;\t// 0x20\n    float sub_100e4100(Vector &vecIn, Vector &vecDev, float flSpread, float *pForce);\t// ScaleForceByDeviation\n};"
 },
 {
  "path": "CExplosionParticle.h",
  "old": "class CExplosionParticle : public CSimpleEmitter\n{\npublic:",
  "new": "class CExplosionParticle : public CSimpleEmitter\n{\npublic:\n\tCExplosionParticle(const char *pDebugName) : CSimpleEmitter(pDebugName) {}\n\tstatic CExplosionParticle *Create(const char *pDebugName) { return new CExplosionParticle(pDebugName); }\n\tint m_unk70;\n\tint m_unk74;"
 },
 {
  "path": "Vector.h",
  "old": "\tvoid sub_10004ce0(float minVal, float maxVal);",
  "new": "\tinline void Random(vec_t minVal, vec_t maxVal)\n\t{\n\t\tfloat flScale = (maxVal - minVal) * 3.051851e-5f;\n\t\tx = rand() * flScale + minVal;\n\t\ty = rand() * flScale + minVal;\n\t\tz = rand() * flScale + minVal;\n\t}\n\tvoid sub_10004ce0(float minVal, float maxVal);"
 },
 {
  "path": "Vector.h",
  "old": "typedef float vec_t;",
  "new": "typedef float vec_t;\nextern \"C\" int __cdecl rand(void);"
 }
]
*/
// END FUNCTION

// FUNCTION: 0x100e4c10 size=0x6d
#include "CExplosionParticle.h"

extern "C" double fabs(double);
#pragma intrinsic(fabs)

float CExplosionParticle::vfunc10(SimpleParticleAux_t *p, float dt)
{
	p->m_fl24 += dt * p->m_fl38;

	float flFactor = dt * -8.0f;
	flFactor = flFactor + 1.0f;
	p->m_fl38 = flFactor * p->m_fl38;

	if ( fabs(p->m_fl38) < 0.5 )
	{
		p->m_fl38 = ( p->m_fl38 > 0.0f ) ? 0.5f : -0.5f;
	}

	return p->m_fl24;
}
// END FUNCTION

// FUNCTION: 0x100e4c80 size=0xfa
#include "CExplosionParticle.h"
#include "Vector.h"
#include <math.h>

extern float g_10680ea0;
extern float g_10680ea4;

void CExplosionParticle::vfunc11(PartT *pPart, float dt)
{
    Vector vec = *(Vector *)((char *)pPart + 0x18);
    if ( g_10680ea0 != dt )
    {
        g_10680ea0 = dt;
        g_10680ea4 = exp(2.0f * dt * (float)log(0.0001f));
    }
    *(Vector *)((char *)pPart + 0x18) = *(Vector *)((char *)pPart + 0x18) * g_10680ea4;
    if ( ((Vector *)((char *)pPart + 0x18))->LengthSqr() < 4096.0f )
    {
        VectorNormalize(vec);
        *(Vector *)((char *)pPart + 0x18) = vec * 64.0f;
    }
}
// END FUNCTION

// FUNCTION: 0x100e4d80 size=0x24
#include "CExplosionParticle.h"
float CExplosionParticle::vfunc8(PartT *p, float dt) { float t = 1.0f - p->m_fl2c / p->m_fl28; if (t < 0.75f) t = t * t; return t; }
// END FUNCTION

// FUNCTION: 0x100e4db0 size=0x80
#include "CExplosionParticle.h"
struct Vec3x { float x, y, z; };
// TARGET: ?vfunc12@CExplosionParticle@@QAEPAUVec3x@@PAU2@PAUExpPartColor@@M@Z
Vec3x *CExplosionParticle::vfunc12(Vec3x *out, ExpPartColor *p, float dt)
{
	float a = 1.0f - p->m_flLife / p->m_flDie;
	Vec3x c;
	c.x = p->m_r * a * 0.003921569f;
	c.y = p->m_g * a * 0.003921569f;
	c.z = p->m_b * a * 0.003921569f;
	*out = c;
	return out;
}
// END FUNCTION

// FUNCTION: 0x100e4e30 size=0x1e
#include "CExplosionParticle.h"

// VC6 writes CExplosionParticle's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CExplosionParticle *pcd_emit_100e4e30(const CExplosionParticle &other) { return new CExplosionParticle(other); }

// TARGET: ??_GCExplosionParticle@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100e4e50 size=0x54e
#include "C_BaseExplosionEffect.h"
#include "Vector.h"
#include "engineclient.h"
extern "C" int rand(void);
typedef char PMaterialHandle_100e4e50;
struct TP_100e4e50 {
	char pad[0x18];
	float m_flDieTime;
	float m_flLifetime;
	Vector m_vecVelocity;
	float m_flLength;
	float m_flWidth;
	float m_flColor[4];
};
struct FP_100e4e50 {
	char pad[0x18];
	unsigned char m_uchColor[3];
	unsigned char m_uchSize;
	float m_flRoll;
	float m_flRollDelta;
	float m_flDieTime;
	float m_flLifetime;
	Vector m_vecVelocity;
};
struct Emit_100e4e50 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float, int);
	void sub_10118080(const Vector &origin);
	PMaterialHandle_100e4e50 sub_101180b0(const char *name);
	void *sub_101180c0(int size, PMaterialHandle_100e4e50 mat, const Vector &offset);
	void sub_10117fe0();
	Emit_100e4e50 *sub_10045eb0(const char *name);
	void sub_10118100(const char *name);
};
struct Coll_100e4e50 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float);
	void sub_10114db0();
};
struct Ptr_100e4e50 {
	Emit_100e4e50 *m_p;
	void sub_10049000(Emit_100e4e50 *p);
	void sub_1002f630(Emit_100e4e50 *p);
	~Ptr_100e4e50() { if (m_p) m_p->sub_10117fe0(); }
	Emit_100e4e50 *operator->() const { return m_p; }
};
extern "C" void *vt_1022555c[];
void *__cdecl operator new(unsigned int);
#define min(a, b) (((a) < (b)) ? (a) : (b))

// TARGET: C_BaseExplosionEffect::vfunc3
void C_BaseExplosionEffect::vfunc3()
{
	if (m_fFlags & 8)
		return;
	Emit_100e4e50 *pNew = (Emit_100e4e50 *)operator new(0xf4);
	Emit_100e4e50 *pCreated = pNew ? pNew->sub_10045eb0("CreateDebris 1") : 0;
	Ptr_100e4e50 pSparkEmitter;
	pSparkEmitter.m_p = 0;
	pSparkEmitter.sub_10049000(pCreated);
	if (!pSparkEmitter.m_p)
		return;
	PMaterialHandle_100e4e50 hMaterial = pSparkEmitter->sub_101180b0("effects/spark");
	pSparkEmitter->sub_10118080(m_vecOrigin);
	*(float *)((char *)pSparkEmitter.m_p + 0xe0) = 800.0f;
	*(int *)((char *)pSparkEmitter.m_p + 0xec) |= 5;
	*(float *)((char *)pSparkEmitter.m_p + 0xf0) = 5.0f;
	int numSparks = enginerandom->RandomInt(8, 16);
	Vector dir;
	int i;
	for (i = 0; i < numSparks; i++)
	{
		TP_100e4e50 *tParticle = (TP_100e4e50 *)pSparkEmitter->sub_101180c0(0x44, hMaterial, m_vecOrigin);
		if (tParticle == 0)
			break;
		tParticle->m_flLifetime = 0.0f;
		tParticle->m_flDieTime = enginerandom->RandomFloat(0.25f, 0.5f);
		dir[0] = (float)rand() * 6.103702e-5f - 1.0f;
		dir[1] = (float)rand() * 6.103702e-5f - 1.0f;
		dir[2] = (float)rand() * 6.103702e-5f - 1.0f;
		dir += m_vecDirection;
		VectorNormalize(dir);
		tParticle->m_flWidth = enginerandom->RandomFloat(4.0f, 8.0f);
		tParticle->m_flLength = enginerandom->RandomFloat(0.05f, 0.09f);
		tParticle->m_vecVelocity = dir * enginerandom->RandomFloat(500.0f, 2500.0f);
		float color = enginerandom->RandomFloat(0.5f, 1.0f);
		tParticle->m_flColor[0] = color;
		tParticle->m_flColor[1] = color;
		tParticle->m_flColor[2] = color;
		tParticle->m_flColor[3] = color;
	}

	Vector offset;
	Emit_100e4e50 *pf = (Emit_100e4e50 *)operator new(0xec);
	Emit_100e4e50 *pFleck = pf ? (pf->sub_10118100("CreateDebris 2"), ((Coll_100e4e50 *)((char *)pf + 0x78))->sub_10114db0(), *(void **)pf = vt_1022555c, pf) : 0;
	Ptr_100e4e50 fleckEmitter;
	fleckEmitter.m_p = 0;
	fleckEmitter.sub_1002f630(pFleck);
	if (!fleckEmitter.m_p)
		return;
	fleckEmitter->sub_10118080(m_vecOrigin);
	((Coll_100e4e50 *)((char *)fleckEmitter.m_p + 0x78))->Setup(m_vecOrigin, &m_vecDirection, 0.9f, 512.0f, 1024.0f, 800.0f, 0.5f);
	PMaterialHandle_100e4e50 hMaterialArray[2];
	hMaterialArray[0] = fleckEmitter->sub_101180b0("effects/fleck_cement1");
	hMaterialArray[1] = fleckEmitter->sub_101180b0("effects/fleck_cement2");
	int numFlecks = enginerandom->RandomInt(16, 64);
	for (i = 0; i < numFlecks; i++)
	{
		offset = m_vecOrigin + (m_vecDirection * 16.0f);
		offset[0] += enginerandom->RandomFloat(-8.0f, 8.0f);
		offset[1] += enginerandom->RandomFloat(-8.0f, 8.0f);
		offset[2] += enginerandom->RandomFloat(-8.0f, 8.0f);
		FP_100e4e50 *pParticle = (FP_100e4e50 *)fleckEmitter->sub_101180c0(0x38, hMaterialArray[enginerandom->RandomInt(0, 1)], offset);
		if (pParticle == 0)
			break;
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = 3.0f;
		dir[0] = m_vecDirection[0] + enginerandom->RandomFloat(-0.8f, 0.8f);
		dir[1] = m_vecDirection[1] + enginerandom->RandomFloat(-0.8f, 0.8f);
		dir[2] = m_vecDirection[2] + enginerandom->RandomFloat(-0.8f, 0.8f);
		pParticle->m_uchSize = enginerandom->RandomInt(1, 3);
		pParticle->m_vecVelocity = dir * (enginerandom->RandomFloat(256.0f, 512.0f) * (4 - pParticle->m_uchSize));
		pParticle->m_flRoll = enginerandom->RandomFloat(0.0f, 360.0f);
		pParticle->m_flRollDelta = enginerandom->RandomFloat(0.0f, 360.0f);
		float colorRamp = enginerandom->RandomFloat(0.5f, 1.5f);
		pParticle->m_uchColor[0] = min(1.0f, 0.25f * colorRamp) * 255.0f;
		pParticle->m_uchColor[1] = min(1.0f, 0.25f * colorRamp) * 255.0f;
		pParticle->m_uchColor[2] = min(1.0f, 0.25f * colorRamp) * 255.0f;
	}
}
// END FUNCTION

// FUNCTION: 0x100e53a0 size=0x1
#include "C_BaseExplosionEffect.h"
void C_BaseExplosionEffect::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x100e53b0 size=0x7d
#include "engineclient.h"
#include "C_BaseExplosionEffect.h"
#include "ConVar.h"
#include "Vector.h"

struct dlight_t_100e53b0
{
	int flags;
	Vector origin;
	float radius;
	unsigned char r, g, b, exponent;
	float die;
	float decay;
};



struct C_BaseExplosionEffect_Helper_100e53b0
{
	void *vtable;
	Vector m_vecOrigin;  // 0x04
	char pad_10[0x10];
	int m_fFlags;        // 0x20
};

extern ConVar *g_105fb29c;

void C_BaseExplosionEffect::vfunc5()
{
	C_BaseExplosionEffect_Helper_100e53b0 *pSelf = (C_BaseExplosionEffect_Helper_100e53b0 *)this;
	if (pSelf->m_fFlags & 2)
		return;

	if (g_105fb29c->vfunc1() || !g_105fb29c->m_nValue)
		return;

	dlight_t_100e53b0 *dl = ((dlight_t_100e53b0 *)effects->CL_AllocDlight(0));
	dl->origin = pSelf->m_vecOrigin;
	dl->decay = 200.0f;
	dl->radius = 255.0f;
	dl->r = 255;
	dl->g = 220;
	dl->b = 128;
	dl->die = (float)(engine->Time(0) + 0.1f);
}
// END FUNCTION

// FUNCTION: 0x100e5430 size=0x13c
#define PCD_LPF_CTOR
#include "engineclient.h"
#include "C_RecipientFilter.h"
#include "C_BaseExplosionEffect.h"
// TARGET: C_BaseExplosionEffect::vfunc1
void C_BaseExplosionEffect::vfunc1()
{
	if (m_fFlags & 4)
		return;
	CLocalPlayerFilter filter;
	switch (enginerandom->RandomInt(0, 2)) {
	case 0:
		enginesound->vfunc0("weapons/explode3.wav", 0);
		enginesound->EmitSound(filter, 0, 6, "weapons/explode3.wav", 1.0f, 0x3e99999a, 0, 100, (int)&m_vecOrigin, 0, 1, 0);
		break;
	case 1:
		enginesound->vfunc0("weapons/explode4.wav", 0);
		enginesound->EmitSound(filter, 0, 6, "weapons/explode4.wav", 1.0f, 0x3e99999a, 0, 100, (int)&m_vecOrigin, 0, 1, 0);
		break;
	case 2:
		enginesound->vfunc0("weapons/explode5.wav", 0);
		enginesound->EmitSound(filter, 0, 6, "weapons/explode5.wav", 1.0f, 0x3e99999a, 0, 100, (int)&m_vecOrigin, 0, 1, 0);
		break;
	}
}
// END FUNCTION
