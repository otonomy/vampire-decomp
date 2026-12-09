// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 10 blocks
#include "client.h"

// FUNCTION: 0x10045ee0 size=0x1e
#include "CTrailParticles.h"

// VC6 writes CTrailParticles's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CTrailParticles *pcd_emit_10045ee0(const CTrailParticles &other) { return new CTrailParticles(other); }

// TARGET: ??_GCTrailParticles@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10045f00 size=0x3f
#include "CTrailParticles.h"
void CTrailParticles::vfunc13(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
	m_fFlags |= a8 | 2;
	m_ParticleCollision.vfunc4(a1, a2, a3, a4, a5, a6, a7);
}
// END FUNCTION

// FUNCTION: 0x10045f40 size=0x221
#include "CTrailParticles.h"
#include "VMatrix.h"
#include "CGameTrace.h"

struct TrailParticle
{
	int m_unk00[3];
	Vector m_Pos;          // 0x0c
	float m_flDieTime;     // 0x18
	float m_flLifetime;    // 0x1c
	Vector m_vecVelocity;  // 0x20
	float m_flLength;      // 0x2c
	float m_flWidth;       // 0x30
	float m_color[4];      // 0x34
};

struct ParticleDraw
{
	int m_unk00[2];
	float m_flTimeDelta;   // 0x08
};

extern VMatrix g_104e08d4;
extern int sub_10198d80();
extern void sub_101a2930(const VMatrix &m, const Vector &in, Vector &out);
extern void sub_100425c0(ParticleDraw *pDraw, const Vector &tPos, const Vector &delta, float width, const float *color);

static inline float TransformParticle(const VMatrix &m, const Vector &vIn, Vector &vOut)
{
	vOut.x = m.m[0][0] * vIn.x + (m.m[0][1] * vIn.y + m.m[0][2] * vIn.z) + m.m[0][3];
	vOut.y = m.m[1][0] * vIn.x + (m.m[1][1] * vIn.y + m.m[1][2] * vIn.z) + m.m[1][3];
	vOut.z = m.m[2][0] * vIn.x + (m.m[2][1] * vIn.y + m.m[2][2] * vIn.z) + m.m[2][3];
	return vOut.z;
}

bool CTrailParticles::vfunc3(TrailParticle *pParticle, ParticleDraw *pDraw, float &sortKey)
{
	float timeDelta = pDraw->m_flTimeDelta;

	float length = (1.0f - (pParticle->m_flLifetime / pParticle->m_flDieTime)) * pParticle->m_flLength;
	if (length < 0.01f)
		length = 0.01f;

	Vector tPos;
	sortKey = TransformParticle(g_104e08d4, pParticle->m_Pos, tPos);

	Vector tVelocity;
	sub_101a2930(*(const VMatrix *)sub_10198d80(), pParticle->m_vecVelocity, tVelocity);

	float scale = (m_fFlags & 4) ? (1.0f - (pParticle->m_flLifetime / pParticle->m_flDieTime)) : 1.0f;

	float color[4];
	color[0] = pParticle->m_color[0] * scale;
	color[1] = pParticle->m_color[1] * scale;
	color[2] = pParticle->m_color[2] * scale;
	color[3] = pParticle->m_color[3] * scale;

	Vector delta = tVelocity * length;
	sub_100425c0(pDraw, tPos, delta, pParticle->m_flWidth, color);

	if (!(m_fFlags & 2))
	{
		m_ParticleCollision.sub_10114d80();
	}

	CGameTrace trace;
	m_ParticleCollision.vfunc5(pParticle->m_Pos, pParticle->m_vecVelocity, 0, timeDelta, &trace);

	if (m_fFlags & 1)
	{
		float damp = 1.0f - (timeDelta * m_flVelocityDampen);
		if (damp < 0.0f)
			damp = 0.0f;
		pParticle->m_vecVelocity.x *= damp;
		pParticle->m_vecVelocity.y *= damp;
		pParticle->m_vecVelocity.z *= damp;
	}

	pParticle->m_flLifetime += timeDelta;
	if (pParticle->m_flLifetime >= pParticle->m_flDieTime)
		return false;

	return true;
}
// END FUNCTION

// FUNCTION: 0x10046170 size=0x774
#include "engineclient.h"
#include "Vector.h"
#include "CSmartPtr.h"
#include "ConVar.h"
extern "C" int rand(void);
#ifndef Assert
#define Assert( _exp ) ((void)0)
#endif

void *__cdecl operator new(unsigned int);

struct TP_10046170
{
	char pad[0x18];
	float m_flDieTime;	// 0x18
	float m_flLifetime;	// 0x1c
	Vector m_vecVelocity;	// 0x20
	float m_flLength;	// 0x2c
	float m_flWidth;	// 0x30
	float m_flColor[4];	// 0x34
};

struct SP_10046170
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

struct DLight_10046170
{
	int m_unk0;
	Vector origin;	// 0x04
	float radius;	// 0x10
	unsigned char r, g, b, exponent;	// 0x14
	float die;	// 0x18
};

typedef unsigned char PMaterialHandle_10046170;	// PMaterialHandle: VtMB GetPMaterial returns a byte handle

struct Emit_10046170
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float, int);
	char m_pad[0xe0 - 4];
	float m_flGravity;	// 0xe0
	int m_pade4;
	int m_pade8;
	int m_nFlags;	// 0xec
	void sub_10117fd0();
	void sub_10117fe0();
	void sub_10118080(const Vector &origin);
	PMaterialHandle_10046170 sub_101180b0(const char *name);
	void *sub_101180c0(int size, PMaterialHandle_10046170 mat, const Vector &offset);
	Emit_10046170 *sub_10045eb0(const char *name);
};

struct TrailPtr_10046170
{
	Emit_10046170 *m_p;
	TrailPtr_10046170(Emit_10046170 *p) { m_p = 0; sub_10049000(p); }
	~TrailPtr_10046170() { if (m_p) m_p->sub_10117fe0(); }
	void sub_10049000(Emit_10046170 *p);
	Emit_10046170 *operator->() const { return m_p; }
};

struct IVar_10046170
{
	virtual void v0();
	virtual bool v1();
	char m_pad[0x24];
	float m_flValue;
	int m_nValue;
};
extern IVar_10046170 *g_105fb29c;

extern CSmartPtr<Emit_10046170> sub_10118160(const char *name);
extern bool sub_10045d60(const Vector &pos);

static inline Emit_10046170 *CreateTrail_10046170(const char *name)
{
	Emit_10046170 *p = (Emit_10046170 *)operator new(0xf4);
	return p ? p->sub_10045eb0(name) : 0;
}

inline void Vector::sub_10004ce0(float minVal, float maxVal)
{
	float scale = (maxVal - minVal) * 3.051851e-5f;
	x = rand() * scale + minVal;
	y = rand() * scale + minVal;
	z = rand() * scale + minVal;
}

// TARGET: sub_10046170
void sub_10046170(const Vector &pos, int nMagnitude, int nTrailLength, const Vector *vecDir)
{
	TrailPtr_10046170 pSparkEmitter = CreateTrail_10046170("FX_ElectricSpark 1");

	if (!pSparkEmitter.m_p)
	{
		Assert(0);
		return;
	}

	PMaterialHandle_10046170 hMaterial;
	hMaterial = pSparkEmitter->sub_101180b0("effects/spark");

	pSparkEmitter->Setup(pos, 0, 0.0f, 64.0f, 300.0f, 800.0f, 0.3f, 1);
	pSparkEmitter->sub_10118080(pos);

	Vector dir;
	int numSparks = nMagnitude * nMagnitude * enginerandom->RandomFloat(2, 4);

	int i;
	TP_10046170 *pParticle;
	for (i = 0; i < numSparks; i++)
	{
		pParticle = (TP_10046170 *)pSparkEmitter->sub_101180c0(sizeof(TP_10046170), hMaterial, pos);

		if (pParticle == 0)
			return;

		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = nMagnitude * enginerandom->RandomFloat(1.0f, 2.0f);

		dir.sub_10004ce0(-1.0f, 1.0f);
		dir[2] = enginerandom->RandomFloat(0.5f, 1.0f);

		if (vecDir)
		{
			dir += 2 * (*vecDir);
			VectorNormalize(dir);
		}

		pParticle->m_flWidth = enginerandom->RandomFloat(2.0f, 5.0f);
		pParticle->m_flLength = nTrailLength * enginerandom->RandomFloat(0.02, 0.05f);

		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(64.0f, 300.0f);

		pParticle->m_flColor[0] = 1.0f;
		pParticle->m_flColor[1] = 1.0f;
		pParticle->m_flColor[2] = 1.0f;
		pParticle->m_flColor[3] = 1.0f;
	}

	CSmartPtr<Emit_10046170> pSparkEmitter2 = CreateTrail_10046170("FX_ElectricSpark 2");

	if (!pSparkEmitter2)
	{
		Assert(0);
		return;
	}

	hMaterial = pSparkEmitter2->sub_101180b0("effects/spark");

	pSparkEmitter2->sub_10118080(pos);

	pSparkEmitter2->m_flGravity = 400.0f;
	pSparkEmitter2->m_nFlags |= 1;

	numSparks = nMagnitude * enginerandom->RandomInt(16, 32);

	for (i = 0; i < numSparks; i++)
	{
		pParticle = (TP_10046170 *)pSparkEmitter2->sub_101180c0(sizeof(TP_10046170), hMaterial, pos);

		if (pParticle == 0)
			return;

		pParticle->m_flLifetime = 0.0f;

		dir.sub_10004ce0(-1.0f, 1.0f);
		if (vecDir)
		{
			dir += *vecDir;
			VectorNormalize(dir);
		}

		pParticle->m_flWidth = enginerandom->RandomFloat(2.0f, 4.0f);
		pParticle->m_flLength = nTrailLength * enginerandom->RandomFloat(0.02f, 0.03f);
		pParticle->m_flDieTime = nMagnitude * enginerandom->RandomFloat(0.1f, 0.2f);

		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(128, 256);

		pParticle->m_flColor[0] = 1.0f;
		pParticle->m_flColor[1] = 1.0f;
		pParticle->m_flColor[2] = 1.0f;
		pParticle->m_flColor[3] = 1.0f;
	}

	CSmartPtr<Emit_10046170> pSimple = sub_10118160("FX_ElectricSpark 3");
	pSimple->sub_10118080(pos);

	SP_10046170 *sParticle;

	if (sub_10045d60(pos) == false)
	{
		sParticle = (SP_10046170 *)pSimple->sub_101180c0(sizeof(SP_10046170), pSimple->sub_101180b0("sprites/rico1_noz"), pos);

		if (sParticle == 0)
			return;

		sParticle->m_flLifetime = 0.0f;
		sParticle->m_flDieTime = 0.1f;

		sParticle->m_vecVelocity.Init();

		sParticle->m_uchColor[0] = 255;
		sParticle->m_uchColor[1] = 255;
		sParticle->m_uchColor[2] = 255;
		sParticle->m_uchStartAlpha = 255;
		sParticle->m_uchEndAlpha = 255;
		sParticle->m_uchStartSize = nMagnitude * enginerandom->RandomInt(4, 8);
		sParticle->m_uchEndSize = sParticle->m_uchStartSize;
		sParticle->m_flRoll = enginerandom->RandomInt(0, 360);
		sParticle->m_flRollDelta = enginerandom->RandomFloat(1.0f, 4.0f);

		sParticle = (SP_10046170 *)pSimple->sub_101180c0(sizeof(SP_10046170), pSimple->sub_101180b0("effects/yellowflare"), pos);

		if (sParticle == 0)
			return;

		sParticle->m_flLifetime = 0.0f;
		sParticle->m_flDieTime = 0.1f;

		sParticle->m_vecVelocity.Init();

		float fColor = enginerandom->RandomInt(8, 16);
		sParticle->m_uchColor[0] = fColor;
		sParticle->m_uchColor[1] = fColor;
		sParticle->m_uchColor[2] = fColor;
		sParticle->m_uchStartAlpha = fColor;
		sParticle->m_uchEndAlpha = fColor;
		sParticle->m_uchStartSize = nMagnitude * enginerandom->RandomInt(32, 64);
		sParticle->m_uchEndSize = sParticle->m_uchStartSize;
		sParticle->m_flRoll = enginerandom->RandomInt(0, 360);
		sParticle->m_flRollDelta = enginerandom->RandomFloat(-1.0f, 1.0f);
	}

	Vector sOffs;

	sOffs[0] = pos[0] + enginerandom->RandomFloat(-4.0f, 4.0f);
	sOffs[1] = pos[1] + enginerandom->RandomFloat(-4.0f, 4.0f);
	sOffs[2] = pos[2];

	sParticle = (SP_10046170 *)pSimple->sub_101180c0(sizeof(SP_10046170), pSimple->sub_101180b0("particle/particle_noisesphere"), sOffs);

	if (sParticle == 0)
		return;

	sParticle->m_flLifetime = 0.0f;
	sParticle->m_flDieTime = 1.0f;

	sParticle->m_vecVelocity.Init();

	sParticle->m_vecVelocity[2] = 16.0f;

	sParticle->m_vecVelocity[0] = enginerandom->RandomFloat(-16.0f, 16.0f);
	sParticle->m_vecVelocity[1] = enginerandom->RandomFloat(-16.0f, 16.0f);

	sParticle->m_uchColor[0] = 255;
	sParticle->m_uchColor[1] = 255;
	sParticle->m_uchColor[2] = 200;
	sParticle->m_uchStartAlpha = enginerandom->RandomInt(16, 32);
	sParticle->m_uchEndAlpha = 0;
	sParticle->m_uchStartSize = enginerandom->RandomInt(4, 8);
	sParticle->m_uchEndSize = sParticle->m_uchStartSize * 4.0f;
	sParticle->m_flRoll = enginerandom->RandomInt(0, 360);
	sParticle->m_flRollDelta = enginerandom->RandomFloat(-2.0f, 2.0f);

	if (g_105fb29c->v1() == false && g_105fb29c->m_nValue != 0)
	{
		DLight_10046170 *dl = (DLight_10046170 *)effects->CL_AllocDlight(0);

		dl->origin = pos;
		dl->r = dl->g = dl->b = 250;
		dl->radius = enginerandom->RandomFloat(16, 32);
		dl->die = engine->Time(0) + 0.001;
	}
}
// END FUNCTION

// FUNCTION: 0x100468f0 size=0x257
#include "engineclient.h"
#include "Vector.h"
struct TP_100468f0 {
	char pad[0x18];
	float m_flDieTime;
	float m_flLifetime;
	Vector m_vecVelocity;
	float m_flLength;
	float m_flWidth;
	float m_flColor[4];
};
union MatHandle_100468f0 {
	void *p;
	char c;
};
struct Emit_100468f0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float, int);
	void sub_10118080(const Vector &origin);
	void *sub_101180b0(const char *name);
	void *sub_101180c0(int size, void *mat, const Vector &offset);
	void sub_10117fe0();
	Emit_100468f0 *sub_10045eb0(const char *name);
};
struct Ptr_100468f0 {
	Emit_100468f0 *m_p;
	Ptr_100468f0() { m_p = 0; }
	~Ptr_100468f0() { if (m_p) m_p->sub_10117fe0(); }
	void sub_10049000(Emit_100468f0 *p);
	Emit_100468f0 *operator->() const { return m_p; }
};
void *__cdecl operator new(unsigned int);

// TARGET: sub_100468f0
void sub_100468f0(Vector &position, Vector &normal)
{
	Vector offset = position + (normal * 1.0f);
	Emit_100468f0 *pNew = (Emit_100468f0 *)operator new(0xf4);
	Emit_100468f0 *pCreated = pNew ? pNew->sub_10045eb0("FX_MetalScrape 1") : 0;
	Ptr_100468f0 sparkEmitter;
	sparkEmitter.sub_10049000(pCreated);
	if (!sparkEmitter.m_p)
		return;
	sparkEmitter->sub_10118080(offset);
	sparkEmitter->Setup(offset, &normal, 0.3f, 128.0f, 512.0f, 800.0f, 0.4f, 1);
	int numSparks = enginerandom->RandomInt(4, 8);
	MatHandle_100468f0 hMaterial;
	hMaterial.c = (char)(int)sparkEmitter->sub_101180b0("effects/spark");
	Vector dir;
	float length = 0.06f;
	for (int i = 0; i < numSparks; i++)
	{
		TP_100468f0 *pParticle = (TP_100468f0 *)sparkEmitter->sub_101180c0(0x44, hMaterial.p, offset);
		if (pParticle == 0)
			return;
		pParticle->m_flLifetime = 0.0f;
		float spreadOfs = enginerandom->RandomFloat(0.0f, 2.0f);
		dir[0] = normal[0] + enginerandom->RandomFloat(-(0.3f * spreadOfs), (0.3f * spreadOfs));
		dir[1] = normal[1] + enginerandom->RandomFloat(-(0.3f * spreadOfs), (0.3f * spreadOfs));
		dir[2] = normal[2] + enginerandom->RandomFloat(-(0.3f * spreadOfs), (0.3f * spreadOfs));
		pParticle->m_flWidth = enginerandom->RandomFloat(2.0f, 5.0f);
		pParticle->m_flLength = enginerandom->RandomFloat(length * 0.25f, length);
		pParticle->m_flDieTime = enginerandom->RandomFloat(2.0f, 2.0f);
		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat((128.0f * (2.0f - spreadOfs)), (512.0f * (2.0f - spreadOfs)));
		pParticle->m_flColor[0] = 1.0f;
		pParticle->m_flColor[1] = 1.0f;
		pParticle->m_flColor[2] = 1.0f;
		pParticle->m_flColor[3] = 1.0f;
	}
}
// END FUNCTION

// FUNCTION: 0x10046b50 size=0x457
#include "engineclient.h"
#include "Vector.h"

struct TP_10046b50 {
	char pad[0x18];
	float m_flDieTime;	// 0x18
	float m_flLifetime;	// 0x1c
	Vector m_vecVelocity;	// 0x20
	float m_flLength;	// 0x2c
	float m_flWidth;	// 0x30
	float m_flColor[4];	// 0x34
};
struct SP_10046b50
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
typedef unsigned char PMaterialHandle_10046b50;	// PMaterialHandle: VtMB GetPMaterial returns a byte handle
struct Emit_10046b50 {
	char m_pad[0xe0];
	float m_flGravity;	// 0xe0
	float m_flCollisionDampen;	// 0xe4
	int m_pade8;
	int m_nFlags;	// 0xec
	float m_flVelocityDampen;	// 0xf0
	void sub_10118080(const Vector &origin);
	PMaterialHandle_10046b50 sub_101180b0(const char *name);
	void *sub_101180c0(int size, PMaterialHandle_10046b50 mat, const Vector &offset);
	void sub_10117fe0();
	Emit_10046b50 *sub_10045eb0(const char *name);
};
struct Ptr_10046b50 {
	Emit_10046b50 *m_p;
	Ptr_10046b50(Emit_10046b50 *p) { m_p = 0; sub_10049000(p); }
	~Ptr_10046b50() { if (m_p) m_p->sub_10117fe0(); }
	void sub_10049000(Emit_10046b50 *p);
	Emit_10046b50 *operator->() const { return m_p; }
	operator Emit_10046b50 *() const { return m_p; }
};
struct SimplePtr_10046b50 {
	Emit_10046b50 *m_p;
	~SimplePtr_10046b50() { if (m_p) m_p->sub_10117fe0(); }
	Emit_10046b50 *operator->() const { return m_p; }
};
extern void sub_10118160(SimplePtr_10046b50 *out, const char *name);
bool sub_10045d60(const Vector &pos);
void *__cdecl operator new(unsigned int);

inline Emit_10046b50 *Create_10046b50(const char *pDebugName)
{
	Emit_10046b50 *pNew = (Emit_10046b50 *)operator new(0xf4);
	return pNew ? pNew->sub_10045eb0(pDebugName) : 0;
}

// FX_MetalSpark (cl_dll/fx_sparks.cpp, VtMB: no iScale)
// TARGET: sub_10046b50
void sub_10046b50(const Vector &position, const Vector &normal)
{
	Vector offset = position + (normal * 1.0f);
	Ptr_10046b50 sparkEmitter = Create_10046b50("FX_MetalSpark 1");
	if (!sparkEmitter)
		return;
	sparkEmitter->sub_10118080(offset);
	sparkEmitter->m_nFlags |= 1;
	sparkEmitter->m_flVelocityDampen = 8.0f;
	sparkEmitter->m_flGravity = 400.0f;
	sparkEmitter->m_flCollisionDampen = 0.25f;

	int numSparks = enginerandom->RandomInt(4, 8);
	TP_10046b50 *pParticle;
	PMaterialHandle_10046b50 hMaterial = sparkEmitter->sub_101180b0("effects/spark");
	Vector dir;
	float length = 0.1f;
	for (int i = 0; i < numSparks; i++)
	{
		pParticle = (TP_10046b50 *)sparkEmitter->sub_101180c0(0x44, hMaterial, offset);
		if (pParticle == 0)
			return;
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = enginerandom->RandomFloat(0.1f, 0.2f);
		float spreadOfs = enginerandom->RandomFloat(0.0f, 2.0f);
		dir[0] = normal[0] + enginerandom->RandomFloat(-(0.5f * spreadOfs), (0.5f * spreadOfs));
		dir[1] = normal[1] + enginerandom->RandomFloat(-(0.5f * spreadOfs), (0.5f * spreadOfs));
		dir[2] = normal[2] + enginerandom->RandomFloat(-(0.5f * spreadOfs), (0.5f * spreadOfs));
		VectorNormalize(dir);
		pParticle->m_flWidth = enginerandom->RandomFloat(1.0f, 4.0f);
		pParticle->m_flLength = enginerandom->RandomFloat(length * 0.25f, length);
		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat((128.0f * (2.0f - spreadOfs)), (512.0f * (2.0f - spreadOfs)));
		pParticle->m_flColor[0] = 1.0f;
		pParticle->m_flColor[1] = 1.0f;
		pParticle->m_flColor[2] = 1.0f;
		pParticle->m_flColor[3] = 1.0f;
	}

	offset = position + (normal * 2.0f);

	if (sub_10045d60(offset) == false)
	{
		SimplePtr_10046b50 pSimple;
		sub_10118160(&pSimple, "FX_MetalSpark");
		pSimple->sub_10118080(offset);

		SP_10046b50 *sParticle = (SP_10046b50 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("sprites/rico1_noz"), offset);
		if (sParticle == 0)
			return;
		sParticle->m_flLifetime = 0.0f;
		sParticle->m_flDieTime = 0.1f;
		sParticle->m_vecVelocity.Init();
		sParticle->m_uchColor[0] = 255;
		sParticle->m_uchColor[1] = 255;
		sParticle->m_uchColor[2] = 255;
		sParticle->m_uchStartAlpha = 255;
		sParticle->m_uchEndAlpha = 0;
		sParticle->m_uchStartSize = enginerandom->RandomInt(2, 4);
		sParticle->m_uchEndSize = sParticle->m_uchStartSize * 2;
		sParticle->m_flRoll = enginerandom->RandomInt(0, 360);
		sParticle->m_flRollDelta = enginerandom->RandomFloat(-2.0f, 2.0f);

		sParticle = (SP_10046b50 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("effects/yellowflare"), offset);
		if (sParticle == 0)
			return;
		sParticle->m_flLifetime = 0.0f;
		sParticle->m_flDieTime = 0.1f;
		sParticle->m_vecVelocity.Init();
		float fColor = enginerandom->RandomInt(8, 16);
		sParticle->m_uchColor[0] = fColor;
		sParticle->m_uchColor[1] = fColor;
		sParticle->m_uchColor[2] = fColor;
		sParticle->m_uchStartAlpha = fColor;
		sParticle->m_uchEndAlpha = 0;
		sParticle->m_uchStartSize = enginerandom->RandomInt(4, 8);
		sParticle->m_uchEndSize = sParticle->m_uchStartSize * 4;
		sParticle->m_flRoll = enginerandom->RandomInt(0, 360);
		sParticle->m_flRollDelta = enginerandom->RandomFloat(-8.0f, 8.0f);
	}
}
// END FUNCTION

// FUNCTION: 0x10046fb0 size=0x9ca
#include "engineclient.h"
#include "Vector.h"
#include "CSmartPtr.h"
#include "ConVar.h"

void *__cdecl operator new(unsigned int);

struct TP_10046fb0
{
	char pad[0x18];
	float m_flDieTime;	// 0x18
	float m_flLifetime;	// 0x1c
	Vector m_vecVelocity;	// 0x20
	float m_flLength;	// 0x2c
	float m_flWidth;	// 0x30
	float m_flColor[4];	// 0x34
};

struct FP_10046fb0
{
	char pad[0x18];
	unsigned char m_uchColor[3];	// 0x18
	unsigned char m_uchSize;	// 0x1b
	int m_pad1c;
	int m_pad20;
	float m_flDieTime;	// 0x24
	float m_flLifetime;	// 0x28
	Vector m_vecVelocity;	// 0x2c
};

struct SP_10046fb0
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

struct DLight_10046fb0
{
	int m_unk0;
	Vector origin;	// 0x04
	float radius;	// 0x10
	unsigned char r, g, b, exponent;	// 0x14
	float die;	// 0x18
};

union MatHandle_10046fb0
{
	void *p;
	char c;
};

struct Emit_10046fb0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float, int);
	char m_pad[0xe0 - 4];
	float m_flGravity;	// 0xe0
	int m_pade4;
	int m_pade8;
	int m_nFlags;	// 0xec
	void sub_10117fd0();
	void sub_10117fe0();
	void sub_10118080(const Vector &origin);
	void *sub_101180b0(const char *name);
	void *sub_101180c0(int size, void *mat, const Vector &offset);
	Emit_10046fb0 *sub_10045eb0(const char *name);
	Emit_10046fb0 *sub_1002e6e0(const char *name);
};

struct TrailPtr_10046fb0
{
	Emit_10046fb0 *m_p;
	TrailPtr_10046fb0(Emit_10046fb0 *p) { m_p = 0; sub_10049000(p); }
	~TrailPtr_10046fb0() { if (m_p) m_p->sub_10117fe0(); }
	void sub_10049000(Emit_10046fb0 *p);
	Emit_10046fb0 *operator->() const { return m_p; }
};

struct FleckPtr_10046fb0
{
	Emit_10046fb0 *m_p;
	FleckPtr_10046fb0(Emit_10046fb0 *p) { m_p = 0; sub_1002f630(p); }
	~FleckPtr_10046fb0() { if (m_p) m_p->sub_10117fe0(); }
	void sub_1002f630(Emit_10046fb0 *p);
	Emit_10046fb0 *operator->() const { return m_p; }
};

extern CSmartPtr<Emit_10046fb0> sub_10118160(const char *name);
extern ConVar g_105fb298;

static inline Emit_10046fb0 *CreateTrail_10046fb0(const char *name)
{
	Emit_10046fb0 *p = (Emit_10046fb0 *)operator new(0xf4);
	return p ? p->sub_10045eb0(name) : 0;
}

static inline Emit_10046fb0 *CreateFleck_10046fb0(const char *name)
{
	Emit_10046fb0 *p = (Emit_10046fb0 *)operator new(0xec);
	return p ? p->sub_1002e6e0(name) : 0;
}

void sub_10046fb0(const Vector &pos, const Vector &normal, bool bExplosive)
{
	Vector offset = pos + (normal * 2.0f);

	TrailPtr_10046fb0 pSparkEmitter = CreateTrail_10046fb0("FX_EnergySplash 1");
	FleckPtr_10046fb0 pFleckEmitter = CreateFleck_10046fb0("FX_EnergySplash 2");

	if (!pSparkEmitter.m_p || !pFleckEmitter.m_p)
		return;

	MatHandle_10046fb0 hMaterial;
	hMaterial.c = (char)(int)pSparkEmitter->sub_101180b0("effects/energysplash");

	pSparkEmitter->Setup(offset, &normal, 0.7f, 128.0f, 160.0f, 800.0f, 0.3f, 1);
	pSparkEmitter->sub_10118080(offset);

	Vector dir;
	int numSparks = enginerandom->RandomInt(2, 4);

	TP_10046fb0 *pParticle;
	int i;
	for (i = 0; i < numSparks; i++)
	{
		pParticle = (TP_10046fb0 *)pSparkEmitter->sub_101180c0(sizeof(TP_10046fb0), hMaterial.p, offset);
		if (pParticle == 0)
			break;

		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flWidth = enginerandom->RandomFloat(5.0f, 10.0f);
		pParticle->m_flLength = enginerandom->RandomFloat(0.05f, 0.1f);
		pParticle->m_flDieTime = enginerandom->RandomFloat(1.0f, 2.0f);

		dir[0] = normal[0] + enginerandom->RandomFloat(-0.7f, 0.7f);
		dir[1] = normal[1] + enginerandom->RandomFloat(-0.7f, 0.7f);
		dir[2] = normal[2] + enginerandom->RandomFloat(-0.7f, 0.7f);
		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(128.0f, 160.0f);

		pParticle->m_flColor[0] = 1.0f;
		pParticle->m_flColor[1] = 1.0f;
		pParticle->m_flColor[2] = 1.0f;
		pParticle->m_flColor[3] = 1.0f;
	}

	hMaterial.c = (char)(int)pFleckEmitter->sub_101180b0("effects/energyball");
	numSparks = enginerandom->RandomInt(2, 4);
	FP_10046fb0 *pBallParticle;

	pFleckEmitter->Setup(offset, &normal, 0.7f, 128.0f, 160.0f, 800.0f, 0.3f, 0);
	pFleckEmitter->sub_10118080(offset);

	for (i = 0; i < numSparks; i++)
	{
		pBallParticle = (FP_10046fb0 *)pFleckEmitter->sub_101180c0(sizeof(FP_10046fb0), hMaterial.p, offset);
		if (pBallParticle == 0)
			break;

		pBallParticle->m_flLifetime = 0.0f;
		pBallParticle->m_flDieTime = enginerandom->RandomFloat(1.0f, 2.0f);

		dir[0] = normal[0] + enginerandom->RandomFloat(-0.7f, 0.7f);
		dir[1] = normal[1] + enginerandom->RandomFloat(-0.7f, 0.7f);
		dir[2] = normal[2] + enginerandom->RandomFloat(-0.7f, 0.7f);
		pBallParticle->m_vecVelocity = dir * enginerandom->RandomFloat(128.0f, 160.0f);

		pBallParticle->m_uchColor[0] = 255;
		pBallParticle->m_uchColor[1] = 255;
		pBallParticle->m_uchColor[2] = 255;

		pBallParticle->m_uchSize = enginerandom->RandomFloat(1, 3);
	}

	CSmartPtr<Emit_10046fb0> pSparkEmitter2 = CreateTrail_10046fb0("FX_EnergySplash 3");
	if (!pSparkEmitter2)
		return;

	hMaterial.c = (char)(int)pSparkEmitter2->sub_101180b0("effects/energysplash");

	pSparkEmitter2->sub_10118080(offset);
	pSparkEmitter2->m_flGravity = 400.0f;
	pSparkEmitter2->m_nFlags |= 1;

	numSparks = enginerandom->RandomInt(8, 16);

	for (i = 0; i < numSparks; i++)
	{
		pParticle = (TP_10046fb0 *)pSparkEmitter2->sub_101180c0(sizeof(TP_10046fb0), hMaterial.p, offset);
		if (pParticle == 0)
			break;

		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flWidth = enginerandom->RandomFloat(2.0f, 4.0f);
		pParticle->m_flLength = enginerandom->RandomFloat(0.02f, 0.03f);
		pParticle->m_flDieTime = enginerandom->RandomFloat(0.1f, 0.2f);

		dir[0] = normal[0] + enginerandom->RandomFloat(-0.7f, 0.7f);
		dir[1] = normal[1] + enginerandom->RandomFloat(-0.7f, 0.7f);
		dir[2] = normal[2] + enginerandom->RandomFloat(-0.7f, 0.7f);
		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(128.0f, 160.0f);

		pParticle->m_flColor[0] = 1.0f;
		pParticle->m_flColor[1] = 1.0f;
		pParticle->m_flColor[2] = 1.0f;
		pParticle->m_flColor[3] = 1.0f;
	}

	CSmartPtr<Emit_10046fb0> pSimple = sub_10118160("FX_EnergySplash 4");
	pSimple->sub_10118080(offset);

	SP_10046fb0 *sParticle = (SP_10046fb0 *)pSimple->sub_101180c0(sizeof(SP_10046fb0), pSimple->sub_101180b0("sprites/rico1"), offset);
	if (sParticle)
	{
		sParticle->m_flLifetime = 0.0f;
		sParticle->m_flDieTime = 0.2f;

		sParticle->m_vecVelocity.Init();

		sParticle->m_uchColor[0] = 128;
		sParticle->m_uchColor[1] = 128;
		sParticle->m_uchColor[2] = 255;
		sParticle->m_uchStartAlpha = enginerandom->RandomInt(128, 255);
		sParticle->m_uchEndAlpha = 0;
		sParticle->m_uchStartSize = enginerandom->RandomInt(32, 64);
		sParticle->m_uchEndSize = 0;
		sParticle->m_flRoll = enginerandom->RandomInt(0, 360);
		sParticle->m_flRollDelta = enginerandom->RandomFloat(1.0f, 4.0f);
	}

	Vector sOffs;

	sOffs[0] = offset[0] + enginerandom->RandomFloat(-4.0f, 4.0f);
	sOffs[1] = offset[1] + enginerandom->RandomFloat(-4.0f, 4.0f);
	sOffs[2] = offset[2];

	sParticle = (SP_10046fb0 *)pSimple->sub_101180c0(sizeof(SP_10046fb0), pSimple->sub_101180b0("particle/particle_noisesphere"), sOffs);
	if (sParticle)
	{
		sParticle->m_flLifetime = 0.0f;
		sParticle->m_flDieTime = 1.0f;

		sParticle->m_vecVelocity.Init();

		sParticle->m_vecVelocity[2] = 16.0f;

		sParticle->m_vecVelocity[0] = enginerandom->RandomFloat(-16.0f, 16.0f);
		sParticle->m_vecVelocity[1] = enginerandom->RandomFloat(-16.0f, 16.0f);

		sParticle->m_uchColor[0] = 140;
		sParticle->m_uchColor[1] = 170;
		sParticle->m_uchColor[2] = 220;
		sParticle->m_uchStartAlpha = enginerandom->RandomInt(64, 96);
		sParticle->m_uchEndAlpha = 0;
		sParticle->m_uchStartSize = enginerandom->RandomInt(4, 8);
		sParticle->m_uchEndSize = sParticle->m_uchStartSize * 4.0f;
		sParticle->m_flRoll = enginerandom->RandomInt(0, 360);
		sParticle->m_flRollDelta = enginerandom->RandomFloat(-2.0f, 2.0f);
	}

	if (g_105fb298.GetInt())
	{
		DLight_10046fb0 *dl = (DLight_10046fb0 *)effects->CL_AllocDlight(0);

		dl->origin = offset;
		dl->r = dl->g = dl->b = 250;
		dl->radius = enginerandom->RandomFloat(16, 32);
		dl->die = engine->Time(0) + 0.001;
	}

	if (bExplosive)
	{
		Vector dir;
		Vector normal(0, 0, 1);

		CSmartPtr<Emit_10046fb0> pSmokeEmitter = sub_10118160("FX_EnergySplash 4");
		pSmokeEmitter->sub_10118080(offset);
		MatHandle_10046fb0 hSphereMaterial;
		hSphereMaterial.c = (char)(int)pSmokeEmitter->sub_101180b0("particle/particle_noisesphere");
		SP_10046fb0 *pParticle = (SP_10046fb0 *)pSmokeEmitter->sub_101180c0(sizeof(SP_10046fb0), hSphereMaterial.p, offset);
		if (pParticle == 0)
			return;

		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = 0.25f;
		pParticle->m_uchStartSize = 32;
		pParticle->m_uchEndSize = 128;
		dir[0] = normal[0] + enginerandom->RandomFloat(-0.4f, 0.4f);
		dir[1] = normal[1] + enginerandom->RandomFloat(-0.4f, 0.4f);
		dir[2] = normal[2] + enginerandom->RandomFloat(0, 0.6f);
		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(2.0f, 24.0f);
		pParticle->m_uchStartAlpha = 255;
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_flRoll = enginerandom->RandomFloat(180, 360);
		pParticle->m_flRollDelta = enginerandom->RandomFloat(-1, 1);
		pParticle->m_uchColor[0] = 128;
		pParticle->m_uchColor[1] = 255;
		pParticle->m_uchColor[2] = 128;
	}
}
// END FUNCTION

// FUNCTION: 0x10047980 size=0x2fc
#include "engineclient.h"
#include "Vector.h"
struct TP_10047980 {
	char pad[0x18];
	float m_flDieTime;
	float m_flLifetime;
	Vector m_vecVelocity;
	float m_flLength;
	float m_flWidth;
	float m_flColor[4];
};
struct SP_10047980 {
	char pad[0x18];
	Vector m_vecVelocity;
	float m_flRoll;
	float m_flDieTime;
	float m_flLifetime;
	unsigned char m_uchColor[3];
	unsigned char m_uchStartAlpha;
	unsigned char m_uchEndAlpha;
	unsigned char m_uchStartSize;
	unsigned char m_uchEndSize;
	char m_pad37;
	float m_flRollDelta;
};
union MatHandle_10047980 {
	void *p;
	char c;
};
struct Emit_10047980 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float, int);
	void sub_10118080(const Vector &origin);
	void *sub_101180b0(const char *name);
	void *sub_101180c0(int size, void *mat, const Vector &offset);
	void sub_10117fe0();
	Emit_10047980 *sub_10045eb0(const char *name);
};
struct Ptr_10047980 {
	Emit_10047980 *m_p;
	void sub_10049000(Emit_10047980 *p);
	Emit_10047980 *operator->() const { return m_p; }
};
extern void sub_10118160(Ptr_10047980 *out, const char *name);
void *__cdecl operator new(unsigned int);

// TARGET: sub_10047980
void sub_10047980(Vector &position, Vector &normal)
{
	Vector offset = position + (normal * 2.0f);
	Emit_10047980 *pNew = (Emit_10047980 *)operator new(0xf4);
	Emit_10047980 *pCreated = pNew ? pNew->sub_10045eb0("FX_MicroExplosion 1") : 0;
	Ptr_10047980 sparkEmitter;
	sparkEmitter.m_p = 0;
	sparkEmitter.sub_10049000(pCreated);
	if (!sparkEmitter.m_p)
		return;
	sparkEmitter->sub_10118080(offset);
	sparkEmitter->Setup(offset, &normal, 1.0f, 100.0f, 150.0f, 0.0f, 0.4f, 1);
	int numSparks = enginerandom->RandomInt(8, 16);
	MatHandle_10047980 hMaterial;
	hMaterial.c = (char)(int)sparkEmitter->sub_101180b0("effects/spark");
	for (int i = 0; i < numSparks; i++)
	{
		TP_10047980 *pParticle = (TP_10047980 *)sparkEmitter->sub_101180c0(0x44, hMaterial.p, offset);
		if (pParticle)
		{
			pParticle->m_flLifetime = 0.0f;
			float ramp = (float)i / (float)numSparks;
			Vector dir;
			dir[0] = normal[0] + enginerandom->RandomFloat(-1.0f * ramp, 1.0f * ramp);
			dir[1] = normal[1] + enginerandom->RandomFloat(-1.0f * ramp, 1.0f * ramp);
			dir[2] = normal[2] + enginerandom->RandomFloat(-1.0f * ramp, 1.0f * ramp);
			pParticle->m_flWidth = enginerandom->RandomFloat(5.0f, 10.0f);
			pParticle->m_flLength = 0.2f * ((1.0f - ramp) * (1.0f - ramp) * 0.5f);
			pParticle->m_flDieTime = 0.2f;
			pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(100.0f * (1.5f - ramp), 150.0f * (1.5f - ramp));
			pParticle->m_flColor[0] = 1.0f;
			pParticle->m_flColor[1] = 1.0f;
			pParticle->m_flColor[2] = 1.0f;
			pParticle->m_flColor[3] = 1.0f;
		}
	}
	Ptr_10047980 pSimple;
	sub_10118160(&pSimple, "FX_MicroExplosion 2");
	pSimple->sub_10118080(offset);
	SP_10047980 *sParticle = (SP_10047980 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("sprites/rico1"), offset);
	if (sParticle)
	{
		sParticle->m_flLifetime = 0.0f;
		sParticle->m_flDieTime = 0.3f;
		sParticle->m_vecVelocity.Init();
		sParticle->m_uchColor[0] = 255;
		sParticle->m_uchColor[1] = 255;
		sParticle->m_uchColor[2] = 255;
		sParticle->m_uchStartAlpha = enginerandom->RandomInt(128, 255);
		sParticle->m_uchEndAlpha = 0;
		sParticle->m_uchStartSize = enginerandom->RandomInt(12, 16);
		sParticle->m_uchEndSize = sParticle->m_uchStartSize;
		sParticle->m_flRoll = enginerandom->RandomInt(0, 360);
		sParticle->m_flRollDelta = 0.0f;
	}
	if (pSimple.m_p)
		pSimple.m_p->sub_10117fe0();
	if (sparkEmitter.m_p)
		sparkEmitter.m_p->sub_10117fe0();
}
// END FUNCTION

// FUNCTION: 0x10047c80 size=0xad9
#include "engineclient.h"
#include "Vector.h"
#include "QAngle.h"

extern "C" double pow(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
#pragma intrinsic(pow, cos, sin)

typedef char PMaterialHandle_10047c80;

struct TP_10047c80 {
	char pad[0x18];
	float m_flDieTime;
	float m_flLifetime;
	Vector m_vecVelocity;
	float m_flLength;
	float m_flWidth;
	float m_flColor[4];
};
struct FP_10047c80 {
	char pad[0x18];
	unsigned char m_uchColor[3];
	unsigned char m_uchSize;
	float m_flRoll;
	float m_flRollDelta;
	float m_flDieTime;
	float m_flLifetime;
	Vector m_vecVelocity;
};
struct SP_10047c80 {
	char pad[0x18];
	Vector m_vecVelocity;
	float m_flRoll;
	float m_flDieTime;
	float m_flLifetime;
	unsigned char m_uchColor[3];
	unsigned char m_uchStartAlpha;
	unsigned char m_uchEndAlpha;
	unsigned char m_uchStartSize;
	unsigned char m_uchEndSize;
	char m_pad37;
	float m_flRollDelta;
};
struct Emit_10047c80 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float, int);
	void sub_10118080(const Vector &origin);
	PMaterialHandle_10047c80 sub_101180b0(const char *name);
	void *sub_101180c0(int size, PMaterialHandle_10047c80 mat, const Vector &offset);
	void sub_10117fe0();
	Emit_10047c80 *sub_10045eb0(const char *name);
	void sub_10118100(const char *name);
};
struct Coll_10047c80 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float);
	void sub_10114db0();
};
struct Ptr_10047c80 {
	Emit_10047c80 *m_p;
	void sub_10049000(Emit_10047c80 *p);
	void sub_1002f630(Emit_10047c80 *p);
	~Ptr_10047c80() { if (m_p) m_p->sub_10117fe0(); }
	Emit_10047c80 *operator->() const { return m_p; }
};
Ptr_10047c80 sub_10118160(const char *name);
void sub_10109340(const Vector &forward, QAngle &angles);
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
extern "C" void *vt_1022555c[];
void *__cdecl operator new(unsigned int);
#define min(a, b) (((a) < (b)) ? (a) : (b))

void sub_10047c80(Vector &origin, Vector &normal, char materialType)
{
	Vector offset = origin + (normal * 2.0f);

	Emit_10047c80 *pNew = (Emit_10047c80 *)operator new(0xf4);
	Emit_10047c80 *pCreated = pNew ? pNew->sub_10045eb0("FX_Explosion 1") : 0;
	Ptr_10047c80 pSparkEmitter;
	pSparkEmitter.m_p = 0;
	pSparkEmitter.sub_10049000(pCreated);
	if (!pSparkEmitter.m_p)
		return;

	Vector diffuseColor, baseColor;
	engine->vfunc69(origin, normal * -16.0f, diffuseColor, baseColor);
	float r = pow(diffuseColor[0], 1.0f / 2.2f) * baseColor[0];
	float g = pow(diffuseColor[1], 1.0f / 2.2f) * baseColor[1];
	float b = pow(diffuseColor[2], 1.0f / 2.2f) * baseColor[2];

	PMaterialHandle_10047c80 hMaterial = pSparkEmitter->sub_101180b0("effects/spark");

	pSparkEmitter->Setup(offset, &normal, 0.8f, 300.0f, 300.0f, 800.0f, 0.4f, 1);
	pSparkEmitter->sub_10118080(offset);

	Vector dir;
	int numSparks = enginerandom->RandomInt(8, 16);
	int i;
	for (i = 0; i < numSparks; i++)
	{
		TP_10047c80 *pParticle = (TP_10047c80 *)pSparkEmitter->sub_101180c0(0x44, hMaterial, offset);
		if (pParticle == 0)
			break;
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flWidth = enginerandom->RandomFloat(5.0f, 10.0f);
		pParticle->m_flLength = enginerandom->RandomFloat(0.05f, 0.1f);
		pParticle->m_flDieTime = enginerandom->RandomFloat(1.0f, 2.0f);
		dir[0] = normal[0] + enginerandom->RandomFloat(-0.8f, 0.8f);
		dir[1] = normal[1] + enginerandom->RandomFloat(-0.8f, 0.8f);
		dir[2] = normal[2] + enginerandom->RandomFloat(-0.8f, 0.8f);
		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(300.0f, 300.0f);
		pParticle->m_flColor[0] = 1.0f;
		pParticle->m_flColor[1] = 1.0f;
		pParticle->m_flColor[2] = 1.0f;
		pParticle->m_flColor[3] = 1.0f;
	}

	if (materialType == 'C' || materialType == 'W')
	{
		Emit_10047c80 *pf = (Emit_10047c80 *)operator new(0xec);
		Emit_10047c80 *pFleck = pf ? (pf->sub_10118100("FX_Explosion 10"), ((Coll_10047c80 *)((char *)pf + 0x78))->sub_10114db0(), *(void **)pf = vt_1022555c, pf) : 0;
		Ptr_10047c80 fleckEmitter;
		fleckEmitter.m_p = 0;
		fleckEmitter.sub_1002f630(pFleck);
		if (!fleckEmitter.m_p)
			return;

		fleckEmitter->sub_10118080(offset);
		((Coll_10047c80 *)((char *)fleckEmitter.m_p + 0x78))->Setup(offset, &normal, 0.8f, 150.0f, 350.0f, 800.0f, 0.3f);

		PMaterialHandle_10047c80 hMaterialArray[2];
		hMaterialArray[0] = fleckEmitter->sub_101180b0("effects/fleck_cement1");
		hMaterialArray[1] = fleckEmitter->sub_101180b0("effects/fleck_cement2");

		int numFlecks = enginerandom->RandomInt(48, 64);
		for (i = 0; i < numFlecks; i++)
		{
			FP_10047c80 *pParticle = (FP_10047c80 *)fleckEmitter->sub_101180c0(0x38, hMaterialArray[enginerandom->RandomInt(0, 1)], offset);
			if (pParticle == 0)
				break;
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flDieTime = 3.0f;
			dir[0] = normal[0] + enginerandom->RandomFloat(-0.8f, 0.8f);
			dir[1] = normal[1] + enginerandom->RandomFloat(-0.8f, 0.8f);
			dir[2] = normal[2] + enginerandom->RandomFloat(-0.8f, 0.8f);
			pParticle->m_uchSize = enginerandom->RandomInt(2, 6);
			pParticle->m_vecVelocity = dir * (enginerandom->RandomFloat(150.0f, 350.0f) * (7 - pParticle->m_uchSize));
			pParticle->m_flRoll = enginerandom->RandomFloat(0, 360);
			pParticle->m_flRollDelta = enginerandom->RandomFloat(0, 360);

			float colorRamp = enginerandom->RandomFloat(0.75f, 1.5f);
			pParticle->m_uchColor[0] = min(1.0f, r * colorRamp) * 255.0f;
			pParticle->m_uchColor[1] = min(1.0f, g * colorRamp) * 255.0f;
			pParticle->m_uchColor[2] = min(1.0f, b * colorRamp) * 255.0f;
		}
	}

	Ptr_10047c80 pSimpleEmitter = sub_10118160("FX_Explosion 1");
	PMaterialHandle_10047c80 hSphereMaterial = pSimpleEmitter->sub_101180b0("particle/particle_noisesphere");
	Vector vecBurstOrigin = offset + normal * 8.0f;
	pSimpleEmitter->sub_10118080(vecBurstOrigin);
	SP_10047c80 *pSphereParticle = (SP_10047c80 *)pSimpleEmitter->sub_101180c0(0x3c, hSphereMaterial, vecBurstOrigin);
	if (pSphereParticle)
	{
		pSphereParticle->m_flLifetime = 0.0f;
		pSphereParticle->m_flDieTime = 0.3f;
		pSphereParticle->m_uchStartAlpha = 150.0;
		pSphereParticle->m_uchEndAlpha = 64.0;
		pSphereParticle->m_uchStartSize = 0.0;
		pSphereParticle->m_uchEndSize = 255.0;
		pSphereParticle->m_vecVelocity = Vector(0, 0, 0);

		float colorRamp = enginerandom->RandomFloat(0.75f, 1.5f);
		pSphereParticle->m_uchColor[0] = min(1.0f, r * colorRamp) * 255.0f;
		pSphereParticle->m_uchColor[1] = min(1.0f, g * colorRamp) * 255.0f;
		pSphereParticle->m_uchColor[2] = min(1.0f, b * colorRamp) * 255.0f;
	}

	int numBalls = 12;
	Vector vecRight, vecForward, vecUp;
	QAngle vecAngles;
	sub_10109340(normal, vecAngles);
	sub_101090a0(vecAngles, 0, &vecRight, &vecUp);
	for (i = 0; i < numBalls; i++)
	{
		SP_10047c80 *pParticle = (SP_10047c80 *)pSimpleEmitter->sub_101180c0(0x3c, hSphereMaterial, vecBurstOrigin);
		if (pParticle)
		{
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flDieTime = 0.25f;
			pParticle->m_uchStartAlpha = 128.0;
			pParticle->m_uchEndAlpha = 64.0;
			pParticle->m_uchStartSize = 16.0;
			pParticle->m_uchEndSize = 64.0;

			float flAngle = ((float)i * 3.14159265358979323846 * 2) / numBalls;
			float x = cos(flAngle);
			float y = sin(flAngle);
			pParticle->m_vecVelocity = (vecRight * x + vecUp * y) * 1024.0f;

			float colorRamp = enginerandom->RandomFloat(0.75f, 1.5f);
			pParticle->m_uchColor[0] = min(1.0f, r * colorRamp) * 255.0f;
			pParticle->m_uchColor[1] = min(1.0f, g * colorRamp) * 255.0f;
			pParticle->m_uchColor[2] = min(1.0f, b * colorRamp) * 255.0f;
		}
	}

	Ptr_10047c80 pSmokeEmitter = sub_10118160("FX_Explosion 2");
	pSmokeEmitter->sub_10118080(offset);
	hSphereMaterial = pSmokeEmitter->sub_101180b0("particle/particle_noisesphere");
	for (i = 0; i < 2; i++)
	{
		SP_10047c80 *pParticle = (SP_10047c80 *)pSmokeEmitter->sub_101180c0(0x3c, hSphereMaterial, offset);
		if (pParticle == 0)
			break;
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = enginerandom->RandomFloat(2.0f, 3.0f);
		pParticle->m_uchStartSize = 64;
		pParticle->m_uchEndSize = 255;
		dir[0] = normal[0] + enginerandom->RandomFloat(-0.8f, 0.8f);
		dir[1] = normal[1] + enginerandom->RandomFloat(-0.8f, 0.8f);
		dir[2] = normal[2] + enginerandom->RandomFloat(-0.8f, 0.8f);
		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(2.0f, 24.0f) * (i + 1);
		pParticle->m_uchStartAlpha = 160;
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_flRoll = enginerandom->RandomFloat(180, 360);
		pParticle->m_flRollDelta = enginerandom->RandomFloat(-1, 1);

		float colorRamp = enginerandom->RandomFloat(0.5f, 1.25f);
		pParticle->m_uchColor[0] = min(1.0f, r * colorRamp) * 255.0f;
		pParticle->m_uchColor[1] = min(1.0f, g * colorRamp) * 255.0f;
		pParticle->m_uchColor[2] = min(1.0f, b * colorRamp) * 255.0f;
	}
}
// END FUNCTION

// FUNCTION: 0x10048760 size=0x884
#include "engineclient.h"
#include "Vector.h"
#include "CSmartPtr.h"

extern "C" int rand(void);
void *__cdecl operator new(unsigned int);

struct SP_10048760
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

struct TP_10048760
{
	char pad[0x18];
	float m_flDieTime;	// 0x18
	float m_flLifetime;	// 0x1c
	Vector m_vecVelocity;	// 0x20
	float m_flLength;	// 0x2c
	float m_flWidth;	// 0x30
	float m_flColor[4];	// 0x34
};

struct DLight_10048760
{
	int m_unk0;
	Vector origin;	// 0x04
	float radius;	// 0x10
	unsigned char r, g, b, exponent;	// 0x14
	float die;	// 0x18
};

union MatHandle_10048760
{
	void *p;
	char c;
};

struct Emit_10048760
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void Setup(const Vector &, const Vector *, float, float, float, float, float, int);
	char m_pad[0xe0 - 4];
	float m_flGravity;	// 0xe0
	void sub_10117fd0();
	void sub_10117fe0();
	void sub_10118080(const Vector &origin);
	void *sub_101180b0(const char *name);
	void *sub_101180c0(int size, void *mat, const Vector &offset);
	Emit_10048760 *sub_10045eb0(const char *name);
};

extern CSmartPtr<Emit_10048760> sub_10118160(const char *name);

static inline Emit_10048760 *CreateTrail_10048760(const char *name)
{
	Emit_10048760 *p = (Emit_10048760 *)operator new(0xf4);
	return p ? p->sub_10045eb0(name) : 0;
}

void sub_10048760(Vector &origin, Vector &normal)
{
	Vector offset = origin + (normal * 2.0f);
	Vector dir;
	int i;

	CSmartPtr<Emit_10048760> pSmokeEmitter = sub_10118160("FX_ConcussiveExplosion 1");
	pSmokeEmitter->sub_10118080(offset);
	MatHandle_10048760 hSphereMaterial;
	hSphereMaterial.c = (char)(int)pSmokeEmitter->sub_101180b0("particle/particle_noisesphere");

	for (i = 0; i < 16; i++)
	{
		SP_10048760 *pParticle = (SP_10048760 *)pSmokeEmitter->sub_101180c0(0x3c, hSphereMaterial.p, offset);
		if (pParticle == 0)
			return;

		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = enginerandom->RandomFloat(0.2f, 0.4f);
		pParticle->m_uchStartSize = enginerandom->RandomInt(4, 8);
		pParticle->m_uchEndSize = enginerandom->RandomInt(32, 64);

		dir[0] = enginerandom->RandomFloat(-1.0f, 1.0f);
		dir[1] = enginerandom->RandomFloat(-1.0f, 1.0f);
		dir[2] = enginerandom->RandomFloat(-1.0f, 1.0f);

		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(64.0f, 128.0f);
		pParticle->m_uchStartAlpha = enginerandom->RandomInt(64, 128);
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_flRoll = enginerandom->RandomFloat(180, 360);
		pParticle->m_flRollDelta = enginerandom->RandomFloat(-4, 4);

		int colorRamp = enginerandom->RandomFloat(235, 255);
		pParticle->m_uchColor[0] = colorRamp;
		pParticle->m_uchColor[1] = colorRamp;
		pParticle->m_uchColor[2] = colorRamp;
	}

	for (i = 0; i < 2; i++)
	{
		SP_10048760 *pParticle = (SP_10048760 *)pSmokeEmitter->sub_101180c0(0x3c, hSphereMaterial.p, offset);
		if (pParticle == 0)
			return;

		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = enginerandom->RandomFloat(1.0f, 2.0f);
		pParticle->m_uchStartSize = enginerandom->RandomInt(32, 64);
		pParticle->m_uchEndSize = enginerandom->RandomInt(100, 128);

		dir[0] = normal[0] + enginerandom->RandomFloat(-0.8f, 0.8f);
		dir[1] = normal[1] + enginerandom->RandomFloat(-0.8f, 0.8f);
		dir[2] = normal[2] + enginerandom->RandomFloat(-0.8f, 0.8f);

		pParticle->m_vecVelocity = dir * enginerandom->RandomFloat(16.0f, 32.0f);

		pParticle->m_uchStartAlpha = enginerandom->RandomInt(32, 64);
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_flRoll = enginerandom->RandomFloat(180, 360);
		pParticle->m_flRollDelta = enginerandom->RandomFloat(-1, 1);

		int colorRamp = enginerandom->RandomFloat(235, 255);
		pParticle->m_uchColor[0] = colorRamp;
		pParticle->m_uchColor[1] = colorRamp;
		pParticle->m_uchColor[2] = colorRamp;
	}

	CSmartPtr<Emit_10048760> pSimple = sub_10118160("FX_ConcussiveExplosion 2");
	pSimple->sub_10118080(offset);

	SP_10048760 *pParticle = (SP_10048760 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("effects/blueflare1"), offset);
	if (pParticle)
	{
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = 0.1f;
		pParticle->m_vecVelocity.Init();
		pParticle->m_flRoll = enginerandom->RandomFloat(180, 360);
		pParticle->m_flRollDelta = enginerandom->RandomFloat(-1, 1);
		pParticle->m_uchColor[0] = pParticle->m_uchColor[1] = pParticle->m_uchColor[2] = 128;
		pParticle->m_uchStartAlpha = 255;
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_uchStartSize = 16;
		pParticle->m_uchEndSize = 64;
	}

	pParticle = (SP_10048760 *)pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("effects/blueflare1"), offset);
	if (pParticle)
	{
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = 0.2f;
		pParticle->m_vecVelocity.Init();
		pParticle->m_flRoll = enginerandom->RandomFloat(180, 360);
		pParticle->m_flRollDelta = enginerandom->RandomFloat(-1, 1);
		pParticle->m_uchColor[0] = pParticle->m_uchColor[1] = pParticle->m_uchColor[2] = 32;
		pParticle->m_uchStartAlpha = 64;
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_uchStartSize = 64;
		pParticle->m_uchEndSize = 128;
	}

	DLight_10048760 *dl = (DLight_10048760 *)effects->CL_AllocDlight(0);
	dl->origin = offset;
	dl->r = dl->g = dl->b = 64;
	dl->radius = enginerandom->RandomFloat(128, 256);
	dl->die = engine->Time(0) + 0.1;

	TP_10048760 *pTrailParticle;
	CSmartPtr<Emit_10048760> pSparkEmitter = CreateTrail_10048760("FX_ConcussiveExplosion 3");
	MatHandle_10048760 hMaterial;
	int numSparks;

	if (pSparkEmitter)
	{
		hMaterial.c = (char)(int)pSparkEmitter->sub_101180b0("effects/blueflare1");
		pSparkEmitter->sub_10118080(offset);
		pSparkEmitter->m_flGravity = 0.0f;

		numSparks = enginerandom->RandomInt(16, 32);
		for (i = 0; i < numSparks; i++)
		{
			pTrailParticle = (TP_10048760 *)pSparkEmitter->sub_101180c0(0x44, hMaterial.p, offset);
			if (pTrailParticle == 0)
				return;

			pTrailParticle->m_flLifetime = 0.0f;

			dir[0] = rand() * 6.103702e-5f - 1.0f;
			dir[1] = rand() * 6.103702e-5f - 1.0f;
			dir[2] = rand() * 6.103702e-5f - 1.0f;

			pTrailParticle->m_flWidth = enginerandom->RandomFloat(1.0f, 2.0f);
			pTrailParticle->m_flLength = enginerandom->RandomFloat(0.01f, 0.1f);
			pTrailParticle->m_flDieTime = enginerandom->RandomFloat(0.1f, 0.2f);

			pTrailParticle->m_vecVelocity = dir * enginerandom->RandomFloat(800, 1000);

			float colorRamp = enginerandom->RandomFloat(0.75f, 1.0f);
			pTrailParticle->m_flColor[0] = colorRamp;
			pTrailParticle->m_flColor[1] = colorRamp;
			pTrailParticle->m_flColor[2] = 1.0f;
			pTrailParticle->m_flColor[3] = 1.0f;
		}
	}

	CSmartPtr<Emit_10048760> pCollisionEmitter = CreateTrail_10048760("FX_ConcussiveExplosion 4");

	if (pCollisionEmitter)
	{
		pCollisionEmitter->Setup(offset, 0, 0, 384.0f, 1800.0f, -400, 0.3f, 4);
		pCollisionEmitter->sub_10118080(offset);

		numSparks = enginerandom->RandomInt(8, 16);
		hMaterial.c = (char)(int)pCollisionEmitter->sub_101180b0("effects/blueflare1");

		for (i = 0; i < numSparks; i++)
		{
			pTrailParticle = (TP_10048760 *)pCollisionEmitter->sub_101180c0(0x44, hMaterial.p, offset);
			if (pTrailParticle == 0)
				return;

			pTrailParticle->m_flLifetime = 0.0f;

			dir[0] = rand() * 6.103702e-5f - 1.0f;
			dir[1] = rand() * 6.103702e-5f - 1.0f;
			dir[2] = rand() * 6.103702e-5f - 1.0f;
			dir[2] = enginerandom->RandomFloat(0.0f, 0.75f);

			pTrailParticle->m_flWidth = enginerandom->RandomFloat(1.0f, 2.0f);
			pTrailParticle->m_flLength = enginerandom->RandomFloat(0.01f, 0.1f);
			pTrailParticle->m_flDieTime = enginerandom->RandomFloat(0.2f, 1.0f);

			pTrailParticle->m_vecVelocity = dir * enginerandom->RandomFloat(128, 512);

			float colorRamp = enginerandom->RandomFloat(0.75f, 1.0f);
			pTrailParticle->m_flColor[0] = colorRamp;
			pTrailParticle->m_flColor[1] = colorRamp;
			pTrailParticle->m_flColor[2] = 1.0f;
			pTrailParticle->m_flColor[3] = 1.0f;
		}
	}
}
// END FUNCTION
