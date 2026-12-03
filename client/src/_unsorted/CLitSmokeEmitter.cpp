// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10030790 size=0x4a
#include "CLitSmokeEmitter.h"
struct S4 { char c; char p[3]; };
struct CUnknown101180b0 { char sub_101180b0(int); };
struct CUnknown1004a950 { void sub_1004a950(const char *, int); };
struct ViewA { int sub_101165c0(S4); };
struct ViewB { void sub_1004a860(int); };
struct ViewC { void sub_10118080(int *); };
extern char g_104e0768[];

// TARGET: CLitSmokeEmitter::sub_10030790
void CLitSmokeEmitter::sub_10030790(int a, int b, int c, int d)
{
	S4 s;
	s.c = ((CUnknown101180b0 *)this)->sub_101180b0(a);
	int r = ((ViewA *)((char *)this + 8))->sub_101165c0(s);
	if (r)
		((ViewB *)((char *)this + 0x78))->sub_1004a860(r);
	((CUnknown1004a950 *)((char *)this + 0x78))->sub_1004a950(g_104e0768, 2);
	((ViewC *)this)->sub_10118080(&b);
}
// END FUNCTION

// FUNCTION: 0x100307e0 size=0x49
#include "CLitSmokeEmitter.h"
struct LitView { char pad[0xb0]; int m_b0, m_b4, m_b8, m_bc, m_c0, m_c4, m_c8; };
void CLitSmokeEmitter::vfunc14(int a, int b, int c, int d, int e, int f, int g)
{
	LitView *v = (LitView *)this;
	v->m_c8 = g;
	v->m_bc = d;
	v->m_c0 = e;
	v->m_c4 = f;
	v->m_b0 = a;
	v->m_b4 = b;
	v->m_b8 = c;
}
// END FUNCTION

// FUNCTION: 0x10030830 size=0x53
// TARGET: SmokeView::sub_10030830
struct SmokeView
{
	void sub_10030830(int index, int a, int b, int c, int d, int e, int f, int g);
};

void SmokeView::sub_10030830(int index, int a, int b, int c, int d, int e, int f, int g)
{
	char *p = (char *)this + index * 28;
	*(int *)(p + 0x78) = a;
	*(int *)(p + 0x7c) = b;
	*(int *)(p + 0x80) = c;
	*(int *)(p + 0x84) = d;
	*(int *)(p + 0x88) = e;
	*(int *)(p + 0x8c) = f;
	*(int *)(p + 0x90) = g;
}
// END FUNCTION

// FUNCTION: 0x10030890 size=0x20
#include "CParticleMgr.h"
#include "CParticleSource.h"
#include "CLitSmokeEmitter.h"
extern CParticleMgr g_104e0768;
// TARGET: CLitSmokeEmitter::vfunc1
void CLitSmokeEmitter::vfunc1(int a)
{
	((CParticleSource *)&m_aux)->sub_1004a8b0(&g_104e0768);
	sub_10118060(a);
}
// END FUNCTION

// FUNCTION: 0x100308b0 size=0x360
#include "CLitSmokeEmitter.h"
#include "CParticleSphereRenderer.h"
#include "VMatrix.h"
#include <math.h>

#ifndef max
#define max(a,b)            (((a) > (b)) ? (a) : (b))
#endif

#include "CParticleMgr.h"

extern CParticleMgr g_104e0768;	// g_ParticleMgr

#define M_PI_F		((float)(3.14159265358979323846))

// CParticleMgr::GetModelView (the SDK's inline): the model view matrix is m_mModelView at +0x16c
struct CParticleMgrMV : CParticleMgr
{
	const VMatrix &GetModelView() const { return *(const VMatrix *)&m_unk16c; }
};

struct ParticleDraw
{
	void *m_pMeshBuilder;
	int m_unk04;
	float m_flTimeDelta;
	float GetTimeDelta() const { return m_flTimeDelta; }
};

struct Particle
{
	Particle *m_pPrev;
	Particle *m_pNext;
	void *m_pSubTexture;
	Vector m_Pos;	// 0x0c
};

struct LitSmokeParticle : public Particle
{
	Vector m_vecVelocity;	// 0x18
	unsigned char m_uchColor[4];	// 0x24
	float m_flLifetime;	// 0x28
	float m_flDieTime;	// 0x2c
	unsigned char m_uchStartSize;	// 0x30
	unsigned char m_uchEndSize;	// 0x31
};

void sub_10004e80(ParticleDraw *pDraw, const Vector &pos, const Vector &color, const float alpha, const float size, const unsigned char *pLighting, float flR);	// RenderParticle_Color255SizeSpecularTCoord3

inline float FLerp(float f1, float f2, float t)
{
	return f1 + (f2 - f1) * t;
}

inline void TransformParticle_100308b0(const VMatrix &vMat, const Vector &vIn, Vector &vOut)
{
	vOut.x = vMat.m[0][0] * vIn.x + vMat.m[0][1] * vIn.y + vMat.m[0][2] * vIn.z + vMat.m[0][3];
	vOut.y = vMat.m[1][0] * vIn.x + vMat.m[1][1] * vIn.y + vMat.m[1][2] * vIn.z + vMat.m[1][3];
	vOut.z = vMat.m[2][0] * vIn.x + vMat.m[2][1] * vIn.y + vMat.m[2][2] * vIn.z + vMat.m[2][3];
}

// the 2003 tree's FORCEINLINE Vector members (vector.h): LengthSqr, operator+=, DistToSqr
__forceinline float LengthSqr_2003(const Vector &v)
{
	return (v.x * v.x + v.y * v.y + v.z * v.z);
}

__forceinline Vector &AddTo_2003(Vector &a, const Vector &v)
{
	a.x += v.x; a.y += v.y; a.z += v.z;
	return a;
}

__forceinline float DistToSqr_2003(const Vector &a, const Vector &vOther)
{
	Vector delta;

	delta.x = a.x - vOther.x;
	delta.y = a.y - vOther.y;
	delta.z = a.z - vOther.z;

	return LengthSqr_2003(delta);
}

// the SDK's CParticleSphereRenderer inlines (particlesphererenderer.h); the header's class lacks them
struct CSphereRenderer : CParticleSphereRenderer
{
	float m_flLightIndex;	// 0x60

	// ClampColor: the SDK's inline; the game's caller ran out of inline budget, so it calls the copy at 0x10005410
	inline void sub_10005410(Vector &vColor)
	{
		float flMax = max(vColor.x, max(vColor.y, vColor.z));
		if (flMax > 255.4f)
		{
			vColor *= 255.4f / flMax;
		}
	}

	inline void AddLightColor(Vector const *pPos, Vector const *pLightPos, Vector const *pLightColor, float flLightIntensity, Vector *pOutColor)
	{
		if (flLightIntensity)
		{
			float fDist = DistToSqr_2003(*pPos, *pLightPos);
			float fAmt;
			if (fDist > 0.0001f)
				fAmt = flLightIntensity * 255.0f / fDist;
			else
				fAmt = 1000.f;

			if (fAmt > 255.4f)
				fAmt = 255.4f;

			AddTo_2003(*pOutColor, *pLightColor * fAmt);
		}
	}

	inline void RenderParticle_AddColor(ParticleDraw *pDraw, const Vector &vOriginalPos, const Vector &vTransformedPos, float flAlpha, float flParticleSize, const Vector &vInColor)
	{
		Vector vColor = vInColor;
		for (int i = 0; i < NUM_AMBIENT_LIGHTS; i++)
		{
			AddLightColor(&vOriginalPos, &m_Lights[i].m_vPos, &m_Lights[i].m_vColor, m_Lights[i].m_flIntensity, &vColor);
		}

		if (!m_bUsingPixelShaders)
		{
			CLightInfo *pDirLight = &m_Lights[NUM_AMBIENT_LIGHTS];
			AddLightColor(&vOriginalPos, &pDirLight->m_vPos, &pDirLight->m_vColor, pDirLight->m_flIntensity, &vColor);
		}

		sub_10005410(vColor);

		sub_10004e80(pDraw, vTransformedPos, vColor, flAlpha, flParticleSize, m_cDirLightColor, m_flLightIndex);
	}
};


// TARGET: CLitSmokeEmitter::vfunc3
bool CLitSmokeEmitter::vfunc3(Particle *pInParticle, ParticleDraw *pDraw, float &sortKey)
{
	LitSmokeParticle *pParticle = (LitSmokeParticle *)pInParticle;


	// Should this particle die?
	pParticle->m_flLifetime += pDraw->GetTimeDelta();

	if (pParticle->m_flLifetime >= pParticle->m_flDieTime)
		return false;

	float tLifetime = pParticle->m_flLifetime / pParticle->m_flDieTime;

	// Transform.
	Vector tPos;

	TransformParticle_100308b0(((CParticleMgrMV &)g_104e0768).GetModelView(), pParticle->m_Pos, tPos);
	sortKey = tPos.z;

	pParticle->m_Pos = pParticle->m_Pos + (pParticle->m_vecVelocity * pDraw->GetTimeDelta());

	float alpha255 = ( ( (float) pParticle->m_uchColor[3]/255.0f ) * sin( M_PI_F * tLifetime ) ) * 255.0f;

	Vector color255 = Vector(pParticle->m_uchColor[0], pParticle->m_uchColor[1], pParticle->m_uchColor[2]) * tLifetime;

	((CSphereRenderer *)&m_aux)->RenderParticle_AddColor(
		pDraw,
		pParticle->m_Pos,
		tPos,
		alpha255,
		FLerp(pParticle->m_uchStartSize, pParticle->m_uchEndSize, tLifetime),
		color255
	);

	return true;
}
// END FUNCTION

// FUNCTION: 0x100b5470 size=0x1e
#include "CLitSmokeEmitter.h"

// VC6 writes CLitSmokeEmitter's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CLitSmokeEmitter *pcd_emit_100b5470(const CLitSmokeEmitter &other) { return new CLitSmokeEmitter(other); }

// TARGET: ??_GCLitSmokeEmitter@@UAEPAXI@Z
// END FUNCTION
