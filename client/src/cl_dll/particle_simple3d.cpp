// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 3 blocks
#include "client.h"

// FUNCTION: 0x10115670 size=0x58c
#include <math.h>
#include "CSimple3DEmitter.h"
#include "CMeshBuilder.h"
#include "CGameTrace.h"
#include "QAngle.h"
#include "Vector.h"

#define NULL 0

const Vector &sub_10198d30();	// CurrentViewOrigin
const Vector &sub_10198d50();	// CurrentViewForward
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors

struct Particle3D_10115670
{
	int m_unk00;
	int m_unk04;
	int m_unk08;
	Vector m_Pos;	// 0x0c
	unsigned char m_uchFrontColor[3];	// 0x18
	unsigned char m_uchBackColor[3];	// 0x1b
	unsigned char m_uchSize;	// 0x1e
	unsigned char m_pad1f;
	QAngle m_vAngles;	// 0x20
	float m_flAngSpeed;	// 0x2c
	float m_flDieTime;	// 0x30
	float m_flLifetime;	// 0x34
	Vector m_vecVelocity;	// 0x38
};

struct ParticleDraw_10115670
{
	CMeshBuilder *m_pMeshBuilder;
	int m_unk04;
	float m_flTimeDelta;
};

inline unsigned char RoundFloatToByte(float f)
{
	int nResult;
	__asm
	{
		fld f
		fistp nResult
	}
	return nResult;
}

inline float anglemod(float a)
{
	a = (360.f / 65536) * ((int)(a * (65536.f / 360.0f)) & 65535);
	return a;
}

struct MBView_10115670
{
	char m_pad[0xa8];
	float *m_pCurrPosition;
	int m_ac, m_b0, m_b4, m_b8, m_bc;
	unsigned char *m_pCurrColor;
	__forceinline void Position3f(float x, float y, float z)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
	__forceinline void Color4ubv(const unsigned char *rgba)
	{
		int col = rgba[2] | (rgba[1] << 8) | (rgba[0] << 16) | (rgba[3] << 24);
		*(int *)m_pCurrColor = col;
	}
};

inline void RenderParticle_ColorSizeAngles_10115670(ParticleDraw_10115670 *pDraw, const Vector &pos_, const Vector &color, const float alpha, const float size, const QAngle &angles)
{
	if (alpha < 0.001f)
		return;

	CMeshBuilder *pMeshBuilder = pDraw->m_pMeshBuilder;
	if (!pMeshBuilder)
		return;

	unsigned char rgba[4];
	rgba[0] = RoundFloatToByte(color.x * 254.9f);
	rgba[1] = RoundFloatToByte(color.y * 254.9f);
	rgba[2] = RoundFloatToByte(color.z * 254.9f);
	rgba[3] = RoundFloatToByte(alpha * 254.9f);

	Vector vForward, vRight, vUp;
	sub_101090a0(angles, &vForward, &vRight, &vUp);

	Vector pos = pos_;
	((MBView_10115670 *)pMeshBuilder)->Position3f(pos.x, pos.y, pos.z);
	((MBView_10115670 *)pMeshBuilder)->Color4ubv(rgba);
	pMeshBuilder->sub_10115c00(vForward.x, vForward.y, vForward.z);
	pMeshBuilder->sub_10031a20(0, 0, 1.0f);
	pMeshBuilder->sub_10005230();

	pos.sub_10039080(pos.sub_10049f40(vRight.sub_10004d80(size)));
	pMeshBuilder->sub_100319d0(pos.x, pos.y, pos.z);
	pMeshBuilder->sub_100052c0(rgba);
	pMeshBuilder->sub_10115c00(vForward.x, vForward.y, vForward.z);
	pMeshBuilder->sub_10031a20(0, 0, 0);
	pMeshBuilder->sub_10005230();

	pos.sub_10039080(pos.sub_10049f40(vUp.sub_10004d80(size)));
	pMeshBuilder->sub_100319d0(pos.x, pos.y, pos.z);
	pMeshBuilder->sub_100052c0(rgba);
	pMeshBuilder->sub_10115c00(vForward.x, vForward.y, vForward.z);
	pMeshBuilder->sub_10031a20(0, 1.0f, 0);
	pMeshBuilder->sub_10005230();

	pos.sub_10039080(pos.sub_100b9b80(vRight.sub_10004d80(size)));
	pMeshBuilder->sub_100319d0(pos.x, pos.y, pos.z);
	pMeshBuilder->sub_100052c0(rgba);
	pMeshBuilder->sub_10115c00(vForward.x, vForward.y, vForward.z);
	pMeshBuilder->sub_10031a20(0, 1.0f, 1.0f);
	pMeshBuilder->sub_10005230();
}

bool CSimple3DEmitter::vfunc3(void *pInParticle, void *pInDraw, float &sortKey)
{
	Particle3D_10115670 *pParticle = (Particle3D_10115670 *)pInParticle;
	ParticleDraw_10115670 *pDraw = (ParticleDraw_10115670 *)pInDraw;
	float timeDelta = pDraw->m_flTimeDelta;

	pParticle->m_flLifetime += timeDelta;
	if (pParticle->m_flLifetime >= pParticle->m_flDieTime)
		return false;

	const Vector &vecPos = pParticle->m_Pos;
	sortKey = DotProduct(sub_10198d30() - vecPos, sub_10198d50());

	Vector color;
	Vector vFaceNorm;
	Vector vCameraToFace = vecPos - sub_10198d30();
	sub_101090a0(pParticle->m_vAngles, &vFaceNorm, NULL, NULL);
	if (DotProduct(vFaceNorm, vCameraToFace) <= 0)
	{
		color.x = pParticle->m_uchFrontColor[0] * (1.0f / 255.0f);
		color.y = pParticle->m_uchFrontColor[1] * (1.0f / 255.0f);
		color.z = pParticle->m_uchFrontColor[2] * (1.0f / 255.0f);
	}
	else
	{
		color.x = pParticle->m_uchBackColor[0] * (1.0f / 255.0f);
		color.y = pParticle->m_uchBackColor[1] * (1.0f / 255.0f);
		color.z = pParticle->m_uchBackColor[2] * (1.0f / 255.0f);
	}

	pParticle->m_vAngles.x += timeDelta * pParticle->m_flAngSpeed;
	pParticle->m_vAngles.y += timeDelta * pParticle->m_flAngSpeed;
	pParticle->m_vAngles.z += timeDelta * pParticle->m_flAngSpeed;

	RenderParticle_ColorSizeAngles_10115670(pDraw, vecPos, color, 1.0f - (pParticle->m_flLifetime / pParticle->m_flDieTime), pParticle->m_uchSize, pParticle->m_vAngles);

	CGameTrace trace;
	m_ParticleCollision.vfunc5(pParticle->m_Pos, pParticle->m_vecVelocity, &pParticle->m_flAngSpeed, timeDelta, &trace);

	if (pParticle->m_flAngSpeed == 0 || trace.m_fraction != 1.0)
	{
		pParticle->m_vAngles.x = anglemod(pParticle->m_vAngles.x);
		if (pParticle->m_vAngles.x < 180.0f)
		{
			if (fabs(pParticle->m_vAngles.x - 90.0f) > 0.5)
				pParticle->m_vAngles.x = pParticle->m_vAngles.x * 0.5 + 46.0;
		}
		else
		{
			if (fabs(pParticle->m_vAngles.x - 270.0f) > 0.5)
				pParticle->m_vAngles.x = pParticle->m_vAngles.x * 0.5 + 135.0;
		}
		pParticle->m_vAngles.y = anglemod(pParticle->m_vAngles.y);
		if (fabs(pParticle->m_vAngles.y) > 0.5)
			pParticle->m_vAngles.y = pParticle->m_vAngles.z * 0.5;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10115c00 size=0x1f
struct S_10115c00
{
	char pad[0xac];
	float *m_p;
	void sub_10115c00(float x, float y, float z);
};
void S_10115c00::sub_10115c00(float x, float y, float z)
{
	float *p = m_p;
	*p = x;
	p++;
	p[0] = y;
	p[1] = z;
}
// END FUNCTION

// FUNCTION: 0x10115c20 size=0x1e
#include "CSimple3DEmitter.h"

// VC6 writes CSimple3DEmitter's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CSimple3DEmitter *pcd_emit_10115c20(const CSimple3DEmitter &other) { return new CSimple3DEmitter(other); }

// TARGET: ??_GCSimple3DEmitter@@UAEPAXI@Z
// END FUNCTION
