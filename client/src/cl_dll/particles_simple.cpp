// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 40 blocks
#include "client.h"

// FUNCTION: 0x10117f10 size=0x49
#include "CParticleEffect.h"
#include "CParticleMgr.h"
extern CParticleMgr g_104e0768;	// g_ParticleMgr
// TARGET: CParticleEffect::CParticleEffect
CParticleEffect::CParticleEffect( const char *pName )
{
	m_pDebugName = pName;
	m_vSortOrigin.Init();
	m_Flags = FLAG_ALLOCATED;
	m_RefCount = 0;
	g_104e0768.sub_101175b0( &m_ParticleEffect, this );
}
// END FUNCTION

// FUNCTION: 0x10117f60 size=0x1e
#include "CParticleEffect.h"

// VC6 writes CParticleEffect's scalar deleting destructor where it emits the class's vtable; the implicit copy
// constructor in a function nothing calls makes it emit both here (the class has its own constructor now)
CParticleEffect *pcd_emit_10117f60(const CParticleEffect &other) { return new CParticleEffect(other); }

// TARGET: ??_GCParticleEffect@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10117f80 size=0x20
#include "CParticleEffect.h"
CParticleEffect::~CParticleEffect()
{
	m_Flags = 0;
}
// END FUNCTION

// FUNCTION: 0x10117fa0 size=0x1b
struct V7fa0 { char pad[0x68]; int m68; void sub_10117fa0(bool b); };
void V7fa0::sub_10117fa0(bool b) { if (b) m68 |= 2; else m68 &= ~2; }
// END FUNCTION

// FUNCTION: 0x10117fc0 size=0xb
struct CView { char pad[0x6c]; int m6c; int sub_10117fc0(); };
// TARGET: ?sub_10117fc0@CView@@QAEHXZ
int CView::sub_10117fc0() { return m6c == 0; }
// END FUNCTION

// FUNCTION: 0x10117fd0 size=0x4
#include "CParticleEffect.h"
// TARGET: CParticleEffect::sub_10117fd0
void CParticleEffect::sub_10117fd0()
{
	m_RefCount++;
}
// END FUNCTION

// FUNCTION: 0x10117fe0 size=0x28
#include "CParticleEffect.h"
void CParticleEffect::sub_10117fe0()
{
	if (--m_RefCount == 0 && (m_Flags & FLAG_ALLOCATED)) {
		CParticleEffectBinding *b = &m_ParticleEffect;
		if (!b->sub_10116710())
			b->m_unk34 |= 1;
	}
}
// END FUNCTION

// FUNCTION: 0x10118010 size=0x18
#include "CParticleEffect.h"
struct Vec3 { float x, y, z; };
void CParticleEffect::sub_10118010(Vec3 &out)
{
	out.x = m_vSortOrigin.x;
	out.y = m_vSortOrigin.y;
	out.z = m_vSortOrigin.z;
}
// END FUNCTION

// FUNCTION: 0x10118030 size=0x2a
#include "CParticleEffect.h"
void CParticleEffect::vfunc5(int a)
{
	CParticleEffectBinding *b = &m_ParticleEffect;
	if (!b->sub_10116710() && sub_10117fc0())
		b->m_unk34 |= 1;
}
// END FUNCTION

// FUNCTION: 0x10118060 size=0x3
// TARGET: sub_10118060
void __stdcall sub_10118060(int)
{
}
// END FUNCTION

// FUNCTION: 0x10118070 size=0xd
struct V_10118070 { virtual void v0(char); int m_unk[0x68 / 4 - 1]; unsigned char m_f68; };
// TARGET: sub_10118070
void __fastcall sub_10118070(V_10118070 *self)
{
	if (self->m_f68 & 2)
		self->v0(1);
}
// END FUNCTION

// FUNCTION: 0x10118080 size=0x24
namespace lifted {
struct C101166d0 { int sub_101166d0(int, int, int); };
}
struct CUnknown10118080 { int sub_10118080(int); };
int CUnknown10118080::sub_10118080(int a0)
{
    *(int *)((char *)this + 0x5c) = *(int *)((char *)a0);
    *(int *)((char *)this + 0x60) = *(int *)((char *)a0 + 4);
    *(int *)((char *)this + 0x64) = *(int *)((char *)a0 + 8);
    return ((lifted::C101166d0 *)(this + 8))->sub_101166d0(a0, a0, 0);
}
// END FUNCTION

// FUNCTION: 0x101180b0 size=0x8
namespace lifted {
struct C101163a0 { int sub_101163a0(); };
}
struct CUnknown101180b0 { int sub_101180b0(); };
int CUnknown101180b0::sub_101180b0()
{
    return ((lifted::C101163a0 *)(this + 8))->sub_101163a0();
}
// END FUNCTION

// FUNCTION: 0x101180c0 size=0x3a
struct Vec3 { float x, y, z; };
struct PItem { char pad[0xc]; float vx, vy, vz; };
struct PList { PItem *sub_101165f0(int a, int b); };
struct PMgr {
	char pad[8];
	PList m_list;
	PItem *sub_101180c0(int a, int b, const Vec3 *v);
};
PItem *PMgr::sub_101180c0(int a, int b, const Vec3 *v)
{
	if ((unsigned char)b == 0xff)
		return 0;
	PItem *p = m_list.sub_101165f0(a, b);
	if (!p)
		return 0;
	p->vx = v->x;
	p->vy = v->y;
	p->vz = v->z;
	return p;
}
// END FUNCTION

// FUNCTION: 0x10118100 size=0x2c
namespace lifted {
extern char g_1023595c;
int __stdcall sub_10117f10(int);
}
struct CUnknown10118100 { void * sub_10118100(int); };
void * CUnknown10118100::sub_10118100(int a0)
{
    int t0 = lifted::sub_10117f10(a0);
    *(int *)((char *)this + 4) = a0;
    *(int *)this = (int)&lifted::g_1023595c;
    *(int *)((char *)this + 0x70) = 0x41800000;
    *(int *)((char *)this + 0x74) = 0x42800000;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10118130 size=0x1e
#include "CSimpleEmitter.h"

// VC6 writes CSimpleEmitter's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CSimpleEmitter *pcd_emit_10118130(const CSimpleEmitter &other) { return new CSimpleEmitter(other); }

// TARGET: ??_GCSimpleEmitter@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10118150 size=0xb
namespace lifted {
extern char g_1023595c;
int sub_10117f80();
}
struct CUnknown10118150 { int sub_10118150(); };
int CUnknown10118150::sub_10118150()
{
    *(int *)this = (int)&lifted::g_1023595c;
    return lifted::sub_10117f80();
}
// END FUNCTION

// FUNCTION: 0x10118160 size=0x50
#include <stddef.h>

void *operator new(size_t size);

class CUnknown10118100
{
public:
	char pad[0x68];
	int m_Flags;
	int m_RefCount;
	char pad2[0x78 - 0x70];

	void *sub_10118100(int pDebugName);
	void sub_10117fa0(bool bDynamic);
	void sub_10117fd0();
	void sub_10117fe0();
};

void CUnknown10118100::sub_10117fa0(bool bDynamic)
{
	if (bDynamic)
		m_Flags |= 2;
	else
		m_Flags &= ~2;
}

template <class T>
class CSmartPtr
{
public:
	CSmartPtr(T *pObj)
	{
		m_pObj = 0;
		*this = pObj;
	}

	void operator=(T *pObj)
	{
		if (pObj)
			pObj->sub_10117fd0();
		if (m_pObj)
			m_pObj->sub_10117fe0();
		m_pObj = pObj;
	}

	T *m_pObj;
};

// TARGET: sub_10118160
CSmartPtr<CUnknown10118100> sub_10118160(int pDebugName)
{
	CUnknown10118100 *pMem = (CUnknown10118100 *)::operator new(0x78);
	CUnknown10118100 *pRet = pMem ? (CUnknown10118100 *)pMem->sub_10118100(pDebugName) : 0;
	pRet->sub_10117fa0(true);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x101181b0 size=0x11
struct CUnknown101181b0 { int sub_101181b0(int, int); };
int CUnknown101181b0::sub_101181b0(int a0, int a1)
{
    *(int *)((char *)this + 0x70) = a0;
    *(int *)((char *)this + 0x74) = a1;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101181d0 size=0x64
#include "Vector.h"

struct PItem
{
	int m_pad00[3];
	Vector m_pos;
	Vector m_unk18;
	int m_unk24;
	int m_unk28;
	int m_unk2c;
	unsigned char m_c30;
	unsigned char m_c31;
	unsigned char m_c32;
	unsigned char m_c33;
	unsigned char m_c34;
	unsigned char m_c35;
	unsigned char m_c36;
	unsigned char m_c37;
	int m_unk38;
};

class PMgr
{
public:
	PItem *sub_101180c0(int, int, const Vector *);
	void sub_101181d0(int a, const Vector *pos, int b, unsigned char c);
};

// TARGET: PMgr::sub_101181d0
void PMgr::sub_101181d0(int a, const Vector *pos, int b, unsigned char c)
{
	PItem *p = sub_101180c0(0x3c, a, pos);
	if (!p)
		return;
	VectorCopy(*pos, p->m_pos);
	p->m_unk18.Init();
	p->m_unk28 = b;
	p->m_unk24 = 0;
	p->m_c34 = 0xff;
	p->m_c33 = 0xff;
	p->m_unk38 = 0;
	p->m_unk2c = 0;
	p->m_c32 = 0;
	p->m_c31 = 0;
	p->m_c30 = 0;
	p->m_c36 = c;
	p->m_c35 = c;
	p->m_c37 = 0;
}
// END FUNCTION

// FUNCTION: 0x10118240 size=0x39
#include "CSimpleEmitter.h"
struct SimpleParticle8 {
    char m_unk00[0x28];
    float m_flDieTime;
    float m_flLifetime;
    char m_unk30[3];
    unsigned char m_uchStartAlpha;
    unsigned char m_uchEndAlpha;
};
// TARGET: CSimpleEmitter::vfunc8
float CSimpleEmitter::vfunc8(SimpleParticle8 *p, int unused)
{
    float t = p->m_flLifetime / p->m_flDieTime;
    float s = (float)p->m_uchStartAlpha * (1.0f / 255.0f);
    float e = (float)p->m_uchEndAlpha * (1.0f / 255.0f);
    return s + (e - s) * t;
}
// END FUNCTION

// FUNCTION: 0x10118280 size=0x2d
#include "CSimpleEmitter.h"
struct XSP { char u0[0x28]; float m_flDieTime; float m_flLifetime; char u1[5]; unsigned char m_a; unsigned char m_b; };
// TARGET: CSimpleEmitter::vfunc9
float CSimpleEmitter::vfunc9(XSP *p, int unused)
{
	float t = p->m_flLifetime / p->m_flDieTime;
	return (float)p->m_a + ((float)p->m_b - (float)p->m_a) * t;
}
// END FUNCTION

// FUNCTION: 0x101182b0 size=0xa4
#include "Vector.h"

#include "engineclient.h"

struct ParticleV
{
	char pad[0x18];
	Vector m_vel;
	char pad2[0x37 - 0x24];
	unsigned char m_flags37;
};

void sub_100e2fc0(float flTime, Vector &vecVelocity);	// GetWindspeedAtTime

#define WIND_ACCEL 50

// TARGET: sub_101182b0
void __stdcall sub_101182b0(ParticleV *pParticle, float timeDelta)
{
	if (pParticle->m_flags37 & 1)
	{
		Vector vecWind;
		sub_100e2fc0(engine->Time(0), vecWind);

		for ( int i = 0 ; i < 2 ; i++ )
		{
			if ( pParticle->m_vel[i] < vecWind[i] )
			{
				pParticle->m_vel[i] += ( timeDelta * WIND_ACCEL );

				// clamp
				if ( pParticle->m_vel[i] > vecWind[i] )
					pParticle->m_vel[i] = vecWind[i];
			}
			else if (pParticle->m_vel[i] > vecWind[i] )
			{
				pParticle->m_vel[i] -= ( timeDelta * WIND_ACCEL );

				// clamp.
				if ( pParticle->m_vel[i] < vecWind[i] )
					pParticle->m_vel[i] = vecWind[i];
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10118360 size=0x14
#include "CSimpleEmitter.h"
float CSimpleEmitter::vfunc10(SimpleParticleAux_t *p, float dt)
{
	return p->m_fl24 += dt * p->m_fl38;
}
// END FUNCTION

// FUNCTION: 0x10118380 size=0x95
#include "CSimpleEmitter.h"
#include "Vector.h"

struct VD_10118380 : public Vector {
	~VD_10118380() {}
};

Vector CSimpleEmitter::vfunc12(const SimpleParticleC_t *p, float unused)
{
	static VD_10118380 cColor;
	cColor.x = p->m_uchColor[0] / 255.0f;
	cColor.y = p->m_uchColor[1] / 255.0f;
	cColor.z = p->m_uchColor[2] / 255.0f;
	return cColor;
}
// END FUNCTION

// FUNCTION: 0x10118430 size=0x3af
#include "CMeshBuilder.h"
#include "VMatrix.h"
#include "Vector.h"
#include <math.h>

inline int RoundFloatToInt(float f)
{
	int nResult;
	__asm
	{
		fld f
		fistp nResult
	}
	return nResult;
}

// the mesh builder as the particle code sees it: the current position pointer at +0xa8; Position3f inline, the rest
// called (the game's out-of-line copies)
struct MB : CMeshBuilder
{
	float *CurrPosition() { return *(float **)((char *)this + 0xa8); }
	void Position3f(float x, float y, float z)	// Position3f where VC6 expands it
	{
		float *pDst = CurrPosition();
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
	void sub_100319d0(float x, float y, float z);	// Position3f
	void sub_100052c0(const unsigned char *rgba);	// Color4ubv
	void sub_10031a20(int stage, float s, float t);	// TexCoord2f
};
struct ParticleDraw
{
	MB *m_pMeshBuilder;
	int m_unk04;
	float m_PartialFrameTime;
	MB *GetMeshBuilder() { return m_pMeshBuilder; }
	float GetTimeDelta() const { return m_PartialFrameTime; }
};
struct SimpleParticle
{
	int m_unk00, m_unk04, m_unk08;
	Vector m_Pos;		// 0x0c
	Vector m_vecVelocity;	// 0x18
	int m_unk24;
	float m_flDieTime;	// 0x28
	float m_flLifetime;	// 0x2c
};
extern VMatrix g_104e08d4;	// g_ParticleMgr.GetModelView()

inline void TransformParticle_xzy(const VMatrix &vMat, const Vector &vIn, Vector &vOut)
{
	vOut.x = vMat.m[0][0] * vIn.x + vMat.m[0][1] * vIn.y + vMat.m[0][2] * vIn.z + vMat.m[0][3];
	vOut.y = vMat.m[1][0] * vIn.x + vMat.m[1][1] * vIn.y + vMat.m[1][2] * vIn.z + vMat.m[1][3];
	vOut.z = vMat.m[2][0] * vIn.x + vMat.m[2][1] * vIn.y + vMat.m[2][2] * vIn.z + vMat.m[2][3];
}

inline float GetAlphaDistanceFade(const Vector &pos, const float fadeNearDist, const float fadeFarDist)
{
	if (-pos.z > fadeFarDist)
		return 1;
	else if (-pos.z > fadeNearDist)
		return (-pos.z - fadeNearDist) / (fadeFarDist - fadeNearDist);
	else
		return 0;
}

inline void RenderParticle_ColorSizeAngle(ParticleDraw *pDraw, const Vector &pos, const Vector &color, const float alpha, const float size, const float angle)
{
	if (alpha < 0.001f)
		return;

	MB *pBuilder = pDraw->GetMeshBuilder();
	if (!pBuilder)
		return;

	unsigned char ubColor[4];
	ubColor[0] = (unsigned char)RoundFloatToInt(color.x * 254.9f);
	ubColor[1] = (unsigned char)RoundFloatToInt(color.y * 254.9f);
	ubColor[2] = (unsigned char)RoundFloatToInt(color.z * 254.9f);
	ubColor[3] = (unsigned char)RoundFloatToInt(alpha * 254.9f);

	float ca = (float)cos(angle);
	float sa = (float)sin(angle);

	pBuilder->Position3f(pos.x + (-ca + sa) * size, pos.y + (-sa - ca) * size, pos.z);
	pBuilder->sub_100052c0(ubColor);
	pBuilder->sub_10031a20(0, 0, 1.0f);
	pBuilder->sub_10005230();

	pBuilder->sub_100319d0(pos.x + (-ca - sa) * size, pos.y + (-sa + ca) * size, pos.z);
	pBuilder->sub_100052c0(ubColor);
	pBuilder->sub_10031a20(0, 0, 0);
	pBuilder->sub_10005230();

	pBuilder->sub_100319d0(pos.x + (ca - sa) * size, pos.y + (sa + ca) * size, pos.z);
	pBuilder->sub_100052c0(ubColor);
	pBuilder->sub_10031a20(0, 1.0f, 0);
	pBuilder->sub_10005230();

	pBuilder->sub_100319d0(pos.x + (ca + sa) * size, pos.y + (sa - ca) * size, pos.z);
	pBuilder->sub_100052c0(ubColor);
	pBuilder->sub_10031a20(0, 1.0f, 1.0f);
	pBuilder->sub_10005230();
}

struct SE
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual float UpdateAlpha(SimpleParticle *pParticle, float timeDelta);	// 8
	virtual float UpdateScale(SimpleParticle *pParticle, float timeDelta);	// 9
	virtual float UpdateRoll(SimpleParticle *pParticle, float timeDelta);	// 10
	virtual void UpdateVelocity(SimpleParticle *pParticle, float timeDelta);	// 11
	virtual Vector UpdateColor(SimpleParticle *pParticle, float timeDelta);	// 12
	char pad[0x70 - 4];
	float m_flNearClipMin;	// 0x70
	float m_flNearClipMax;	// 0x74
	bool sub_10118430(SimpleParticle *pInParticle, ParticleDraw *pDraw, float &sortKey);
};

// TARGET: SE::sub_10118430
bool SE::sub_10118430(SimpleParticle *pInParticle, ParticleDraw *pDraw, float &sortKey)
{
	SimpleParticle *pParticle = pInParticle;
	float timeDelta = pDraw->GetTimeDelta();

	Vector tPos;
	TransformParticle_xzy(g_104e08d4, pParticle->m_Pos, tPos);
	sortKey = (int)tPos.z;

	RenderParticle_ColorSizeAngle(
		pDraw,
		tPos,
		UpdateColor(pParticle, timeDelta),
		UpdateAlpha(pParticle, timeDelta) * GetAlphaDistanceFade(tPos, m_flNearClipMin, m_flNearClipMax),
		UpdateScale(pParticle, timeDelta),
		UpdateRoll(pParticle, timeDelta));

	UpdateVelocity(pParticle, timeDelta);
	pParticle->m_Pos += pParticle->m_vecVelocity * timeDelta;

	pParticle->m_flLifetime += timeDelta;

	if (pParticle->m_flLifetime >= pParticle->m_flDieTime)
		return false;

	return true;
}
// END FUNCTION

// FUNCTION: 0x101187e0 size=0x19
namespace lifted {
extern char g_10235994;
int __stdcall sub_10118100(int);
}
struct CUnknown101187e0 { void * sub_101187e0(int); };
void * CUnknown101187e0::sub_101187e0(int a0)
{
    int t0 = lifted::sub_10118100(a0);
    *(int *)this = (int)&lifted::g_10235994;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10118800 size=0x1e
#include "CEmberEffect.h"

// VC6 writes CEmberEffect's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CEmberEffect *pcd_emit_10118800(const CEmberEffect &other) { return new CEmberEffect(other); }

// TARGET: ??_GCEmberEffect@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10118820 size=0x50
#include <stddef.h>

void *operator new(size_t size);

class CUnknown101187e0
{
public:
	char pad[0x68];
	int m_Flags;
	int m_RefCount;
	char pad2[0x78 - 0x70];

	void *sub_101187e0(int pDebugName);
	void sub_10117fa0(bool bDynamic);
	void sub_10117fd0();
	void sub_10117fe0();
};

void CUnknown101187e0::sub_10117fa0(bool bDynamic)
{
	if (bDynamic)
		m_Flags |= 2;
	else
		m_Flags &= ~2;
}

template <class T>
class CSmartPtr
{
public:
	CSmartPtr(T *pObj)
	{
		m_pObj = 0;
		*this = pObj;
	}

	void operator=(T *pObj)
	{
		if (pObj)
			pObj->sub_10117fd0();
		if (m_pObj)
			m_pObj->sub_10117fe0();
		m_pObj = pObj;
	}

	T *m_pObj;
};

// TARGET: sub_10118820
CSmartPtr<CUnknown101187e0> sub_10118820(int pDebugName)
{
	CUnknown101187e0 *pMem = (CUnknown101187e0 *)::operator new(0x78);
	CUnknown101187e0 *pRet = pMem ? (CUnknown101187e0 *)pMem->sub_101187e0(pDebugName) : 0;
	pRet->sub_10117fa0(true);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10118870 size=0xbb
#include "CEmberEffect.h"
#include "Vector.h"
#include <stdlib.h>
struct EmberParticle_10118870 { char pad[0x18]; Vector m_vecVelocity; };
void CEmberEffect::sub_10118870(EmberParticle_10118870 *pParticle, float timeDelta)
{
	float len = VectorNormalize(pParticle->m_vecVelocity);
	len -= 12.0f * timeDelta;
	Vector rnd;
	rnd.x = rand() * 7.629627e-6f - 0.125f;
	rnd.y = rand() * 7.629627e-6f - 0.125f;
	rnd.z = rand() * 7.629627e-6f - 0.125f;
	pParticle->m_vecVelocity += rnd;
	VectorNormalize(pParticle->m_vecVelocity);
	pParticle->m_vecVelocity *= len;
}
// END FUNCTION

// FUNCTION: 0x10118930 size=0x80
#include "CEmberEffect.h"
#include "Vector.h"

Vector CEmberEffect::vfunc12(const SimpleParticleC_t *p, float unused)
{
	float frac = 1.0f - p->m_flLifetime / p->m_flDieTime;
	Vector tint;
	tint.x = (float)p->m_uchColor[0] * frac * 0.003921569f;
	tint.y = (float)p->m_uchColor[1] * frac * 0.003921569f;
	tint.z = (float)p->m_uchColor[2] * frac * 0.003921569f;
	return tint;
}
// END FUNCTION

// FUNCTION: 0x101189b0 size=0x19
namespace lifted {
extern char g_102359d0;
int __stdcall sub_10118100(int);
}
struct CUnknown101189b0 { void * sub_101189b0(int); };
void * CUnknown101189b0::sub_101189b0(int a0)
{
    int t0 = lifted::sub_10118100(a0);
    *(int *)this = (int)&lifted::g_102359d0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x101189d0 size=0x1e
#include "CFireSmokeEffect.h"

// VC6 writes CFireSmokeEffect's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CFireSmokeEffect *pcd_emit_101189d0(const CFireSmokeEffect &other) { return new CFireSmokeEffect(other); }

// TARGET: ??_GCFireSmokeEffect@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x101189f0 size=0x53
#include <stddef.h>

void *operator new(size_t size);

class CUnknown101189b0
{
public:
	char pad[0x68];
	int m_Flags;
	int m_RefCount;
	char pad2[0x88 - 0x70];

	void *sub_101189b0(int pDebugName);
	void sub_10117fa0(bool bDynamic);
	void sub_10117fd0();
	void sub_10117fe0();
};

void CUnknown101189b0::sub_10117fa0(bool bDynamic)
{
	if (bDynamic)
		m_Flags |= 2;
	else
		m_Flags &= ~2;
}

template <class T>
class CSmartPtr
{
public:
	CSmartPtr(T *pObj)
	{
		m_pObj = 0;
		*this = pObj;
	}

	void operator=(T *pObj)
	{
		if (pObj)
			pObj->sub_10117fd0();
		if (m_pObj)
			m_pObj->sub_10117fe0();
		m_pObj = pObj;
	}

	T *m_pObj;
};

// TARGET: sub_101189f0
CSmartPtr<CUnknown101189b0> sub_101189f0(int pDebugName)
{
	CUnknown101189b0 *pMem = (CUnknown101189b0 *)::operator new(0x88);
	CUnknown101189b0 *pRet = pMem ? (CUnknown101189b0 *)pMem->sub_101189b0(pDebugName) : 0;
	pRet->sub_10117fa0(true);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10118a50 size=0x2a
#include "CFireSmokeEffect.h"
extern "C" double sin(double);
#pragma intrinsic(sin)
struct FireSmokeParticle_10118a50 {
	char m_unk00[0x28];
	float m_flDieTime;
	float m_flLife;
	char m_unk30[3];
	unsigned char m_uchAlpha;
};
// TARGET: CFireSmokeEffect::vfunc8
float CFireSmokeEffect::vfunc8(FireSmokeParticle_10118a50 *p, float dt)
{
	return (float)sin(p->m_flLife / p->m_flDieTime * 3.141592653589793) * ((float)p->m_uchAlpha * 0.003921569f);
}
// END FUNCTION

// FUNCTION: 0x10118a80 size=0x3
#include "CFireSmokeEffect.h"
void CFireSmokeEffect::vfunc11(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x10118a90 size=0x19
namespace lifted {
extern char g_10235a08;
int __stdcall sub_10118100(int);
}
struct CUnknown10118a90 { void * sub_10118a90(int); };
void * CUnknown10118a90::sub_10118a90(int a0)
{
    int t0 = lifted::sub_10118100(a0);
    *(int *)this = (int)&lifted::g_10235a08;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10118ab0 size=0x1e
#include "CFireParticle.h"

// VC6 writes CFireParticle's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CFireParticle *pcd_emit_10118ab0(const CFireParticle &other) { return new CFireParticle(other); }

// TARGET: ??_GCFireParticle@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10118ad0 size=0x50
#include <stddef.h>

void *operator new(size_t size);

class CUnknown10118a90
{
public:
	char pad[0x68];
	int m_Flags;
	int m_RefCount;
	char pad2[0x78 - 0x70];

	void *sub_10118a90(int pDebugName);
	void sub_10117fa0(bool bDynamic);
	void sub_10117fd0();
	void sub_10117fe0();
};

void CUnknown10118a90::sub_10117fa0(bool bDynamic)
{
	if (bDynamic)
		m_Flags |= 2;
	else
		m_Flags &= ~2;
}

template <class T>
class CSmartPtr
{
public:
	CSmartPtr(T *pObj)
	{
		m_pObj = 0;
		*this = pObj;
	}

	void operator=(T *pObj)
	{
		if (pObj)
			pObj->sub_10117fd0();
		if (m_pObj)
			m_pObj->sub_10117fe0();
		m_pObj = pObj;
	}

	T *m_pObj;
};

// TARGET: sub_10118ad0
CSmartPtr<CUnknown10118a90> sub_10118ad0(int pDebugName)
{
	CUnknown10118a90 *pMem = (CUnknown10118a90 *)::operator new(0x78);
	CUnknown10118a90 *pRet = pMem ? (CUnknown10118a90 *)pMem->sub_10118a90(pDebugName) : 0;
	pRet->sub_10117fa0(true);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10118b20 size=0x1b
#include "CFireParticle.h"
#include "Vector.h"

Vector CFireParticle::vfunc12(const SimpleParticleC_t *p, float unused)
{
	return CSimpleEmitter::vfunc12(p, unused);
}
// END FUNCTION
