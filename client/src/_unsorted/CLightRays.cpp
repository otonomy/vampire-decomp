// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10049030 size=0x10e
#include "CLightRays.h"

extern float (__cdecl *g_101e31a0)(float flMin, float flMax);

// TARGET: CLightRays::CLightRays
CLightRays::CLightRays(int numRays, float a1, float a2, float a3, float a4, float a5, float a6)
{
	m_Rays.EnsureCount(numRays);

	for (int i = 0; i < numRays; i++)
	{
		m_Rays[i].f00 = g_101e31a0(0.0f, 360.0f);
		m_Rays[i].f04 = g_101e31a0(a1, a2);
		m_Rays[i].f08 = g_101e31a0(a3, a4);
		m_Rays[i].f0c = g_101e31a0(a5, a6);
		if (m_Rays[i].f08 > m_Rays[i].f0c)
		{
			float tmp = m_Rays[i].f08;
			m_Rays[i].f08 = m_Rays[i].f0c;
			m_Rays[i].f0c = tmp;
		}
		m_Rays[i].n28 = i;
	}

	m_v18 = Vector(1.0f, 0.0f, 0.0f);
	m_v24 = Vector(0.0f, 1.0f, 0.0f);
}
// END FUNCTION

// FUNCTION: 0x10049140 size=0x1e
#include "CLightRays.h"

// VC6 writes CLightRays's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CLightRays *pcd_emit_10049140() { return new CLightRays; }

// TARGET: ??_GCLightRays@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10049160 size=0x53
#include "CLightRays.h"

// TARGET: CLightRays::~CLightRays
CLightRays::~CLightRays()
{
}
// END FUNCTION

// FUNCTION: 0x100492b0 size=0x241
#include "CLightRays.h"
#include "engineclient.h"
extern "C" double floor(double);

void CLightRays::vfunc1()
{
	if (m_Rays.Count()) {
		float dt = engine->vfunc41(0);
		for (int i = 0; i < m_Rays.Count(); i++)
			m_Rays[i].f00 += dt * m_Rays[i].f04;
		sub_100491c0();
		bool bChanged = false;
		while (m_Rays[0].f00 < 0.0f) {
			LightRay_t t = m_Rays[0];
			t.f00 = t.f00 - floor(t.f00 * 0.0027777778f) * 360.0;
			m_Rays.Remove(0);
			m_Rays.AddToTail(t);
			bChanged = true;
		}
		if (bChanged)
			sub_100491c0();
		bChanged = false;
		while (m_Rays[m_Rays.Count() - 1].f00 >= 360.0f) {
			LightRay_t t = m_Rays[m_Rays.Count() - 1];
			t.f00 = t.f00 - floor(t.f00 * 0.0027777778f) * 360.0;
			m_Rays.Remove(m_Rays.Count() - 1);
			m_Rays.AddToHead(t);
			bChanged = true;
		}
		if (bChanged)
			sub_100491c0();
	}
}
// END FUNCTION

// FUNCTION: 0x10049500 size=0xa1a
#include "CLightRays.h"
#include "CMeshBuilder.h"
#include "engineclient.h"
#include "IViewRender.h"
#include <math.h>

extern IViewRender *g_102d43d8;

struct IMeshV
{
	virtual void LockMesh(int numVertices, int numIndices, CMeshBuilder &builder);
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void SetPrimitiveType(int type);
	virtual void v11();
	virtual void Draw(int firstIndex, int numIndices);
};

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

inline Vector ScaleV(float fl, const Vector &v)
{
	return v.sub_10004d80(fl);
}

inline float VecLen(const Vector &v)
{
	return FastSqrt(v.x * v.x + v.z * v.z + v.y * v.y);
}

static inline void MB_AdvanceVertex(CMeshBuilder &mb)
{
	if (++mb.m_i98 > mb.m_n90)
		mb.m_n90 = mb.m_i98;
	mb.m_a8 += mb.m_i0;
	mb.m_ac += mb.m_ic;
	mb.m_b0 += mb.m_i18;
	mb.m_b4 += mb.m_i1c;
	mb.m_b8 += mb.m_i20;
	mb.m_bc += mb.m_i24;
	mb.m_c0 += mb.m_i10;
}

static inline void MB_Position3fv(CMeshBuilder &mb, const float *v)
{
	float *pDst = (float *)mb.m_a8;
	*pDst++ = *v++;
	*pDst++ = *v++;
	*pDst = *v;
}

static inline void MB_Color4ubv(CMeshBuilder &mb, const unsigned char *rgba)
{
	int col = (rgba[3] << 24) | (rgba[0] << 16) | (rgba[1] << 8) | rgba[2];
	*(int *)mb.m_pCurrColor = col;
}

inline void CrossProductV(const Vector &a, const Vector &b, Vector &result)
{
	result.sub_10049f20(a.y*b.z - a.z*b.y, a.z*b.x - a.x*b.z, a.x*b.y - a.y*b.x);
}


void CLightRays::vfunc2(const Vector &origin, const Vector &direction, float fov)
{
	float tanHalf = tan(fov * 0.5f);
	Vector forward = direction;
	if (DotProduct(forward, forward) < 0.001f)
		forward.Init(0.0f, 0.0f, 1.0f);
	float flLen = forward.Length();

	Vector right, up;
	{
		CrossProductV(m_v24, forward, right);
		CrossProductV(forward, m_v18, up);
		float lenRight = VectorLength(right);
		float lenUp = VectorLength(up);
		if (lenRight > lenUp)
		{
			Vector tmp;
			CrossProductV(forward, right, tmp);
			up = tmp;
			lenUp = up.Length();
		}
		else
		{
			Vector tmp;
			CrossProductV(up, forward, tmp);
			right = tmp;
			lenRight = right.Length();
		}
		m_v18 = 1.0f / lenRight * right;
		m_v24 = 1.0f / lenUp * up;
		right = m_v18 * tanHalf * flLen;
		up = m_v24 * tanHalf * flLen;
	}

	materials->Bind((const void *)g_102d43d8->vfunc33(), 0);
	IMeshV *pMesh = (IMeshV *)materials->GetDynamicMesh(true, 0, 0, 0);

	CMeshBuilder mb;
	mb.m_unk80[2] = 0;
	mb.m_unk80[3] = 0;
	mb.m_n90 = 0;
	mb.m_nCurrentIndex = 0;
	mb.m_i98 = 0;
	mb.m_nIndexCount = 0;
	(*(bool *)&mb.m_unka0[1]) = false;

	int numRays = m_Rays.Count();
	(*(void **)&mb.m_unk80[0]) = pMesh;
	(*(bool *)&mb.m_unk80[1]) = false;
	pMesh->SetPrimitiveType(2);
	mb.m_nCurrentIndex = 0;
	mb.m_unk80[2] = numRays * 4;
	mb.m_unk80[3] = numRays * 12;
	mb.m_n90 = 0;
	(*(bool *)&mb.m_unka0[1]) = false;
	mb.m_unka0[0] = 2;
	((IMeshV *)(*(void **)&mb.m_unk80[0]))->LockMesh(numRays * 4, numRays * 12, mb);
	mb.sub_100422e0();

	int vert = 0;
	int i;
	for (i = 0; i < m_Rays.Count(); i++)
	{
		LightRay_t &ray = m_Rays[i];
		float s, c;
		SinCos(ray.f00 * 0.017453292f, &s, &c);
		Vector dir = ScaleV(c, right) + ScaleV(s, up) + forward;

		*(int *)mb.m_pCurrColor = 0;
		Vector p = ScaleV(ray.f08, dir) + origin;
		MB_Position3fv(mb, p.Base());
		MB_AdvanceVertex(mb);
		ray.m_unk18 = vert++;

		Vector mid = ScaleV(((ray.f08 + ray.f0c) * 0.5f), dir) + origin;
		MB_Color4ubv(mb, (const unsigned char *)&ray.m_unk10);
		MB_Position3fv(mb, mid.Base());
		mb.m_i98++;
		if (mb.m_i98 > mb.m_n90)
			mb.m_n90 = mb.m_i98;
		mb.m_a8 += mb.m_i0;
		mb.m_ac += mb.m_ic;
		mb.m_b0 += mb.m_i18;
		mb.m_b4 += mb.m_i1c;
		mb.m_b8 += mb.m_i20;
		mb.m_bc += mb.m_i24;
		mb.m_c0 += mb.m_i10;
		ray.m_unk20 = ray.m_unk24 = vert++;
		if (ray.m_unk10 != ray.m_unk14)
		{
			mb.sub_100052c0((const unsigned char *)&ray.m_unk14);
			mb.sub_10041e00(mid.Base());
			mb.sub_10005230();
			ray.m_unk24 = vert++;
		}

		*(int *)mb.m_pCurrColor = 0;
		mb.sub_10041e00(origin.sub_10049f40(ScaleV(ray.f0c, dir)).Base());
		mb.sub_10005230();
		ray.m_unk1c = vert++;
	}

	int prev = m_Rays.Count() - 1;
	for (i = 0; i < m_Rays.Count(); i++)
	{
		LightRay_t *r = m_Rays.Base();
		mb.sub_10049f90(r[prev].m_unk18);
		mb.sub_10049f90(r[i].m_unk18);
		mb.sub_10049f90(r[i].m_unk20);
		mb.sub_10049f90(r[prev].m_unk18);
		mb.sub_10049f90(r[i].m_unk20);
		mb.sub_10049f90(r[prev].m_unk24);
		mb.sub_10049f90(r[prev].m_unk24);
		mb.sub_10049f90(r[i].m_unk20);
		mb.sub_10049f90(r[i].m_unk1c);
		mb.sub_10049f90(r[prev].m_unk24);
		mb.sub_10049f90(r[i].m_unk1c);
		mb.sub_10049f90(r[prev].m_unk1c);
		prev = i;
	}

	mb.sub_10041c90(false, false);
	pMesh->Draw(-1, 0);
}
// END FUNCTION
