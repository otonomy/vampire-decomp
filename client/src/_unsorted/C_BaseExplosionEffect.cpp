// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100e41a0 size=0x67
#include "C_BaseExplosionEffect.h"
struct CExpl_e5720 { void sub_100e5720(const Vector *origin, float t, Vector *out, float *outf); };
// TARGET: C_BaseExplosionEffect::vfunc0
void C_BaseExplosionEffect::vfunc0(const Vector &origin, float t, float scale, int flags)
{
	m_vecOrigin = origin;
	m_fFlags = flags;
	((CExpl_e5720 *)this)->sub_100e5720(&m_vecOrigin, t, &m_vecDirection, (float *)&m_unk1c);
	vfunc1();
	if (scale != 0.0f)
		vfunc2();
	vfunc3();
	vfunc4();
}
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
