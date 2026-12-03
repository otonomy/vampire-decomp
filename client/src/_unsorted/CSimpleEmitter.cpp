// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10118130 size=0x1e
#include "CSimpleEmitter.h"

// VC6 writes CSimpleEmitter's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CSimpleEmitter *pcd_emit_10118130(const CSimpleEmitter &other) { return new CSimpleEmitter(other); }

// TARGET: ??_GCSimpleEmitter@@UAEPAXI@Z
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

struct IEngineView39
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void v27();
	virtual void v28();
	virtual void v29();
	virtual void v30();
	virtual void v31();
	virtual void v32();
	virtual void v33();
	virtual void v34();
	virtual void v35();
	virtual void v36();
	virtual void v37();
	virtual void v38();
	virtual float v39(int);
};

extern void *g_104a57d4;

struct ParticleV
{
	char pad[0x18];
	volatile float m_vel[3];
	char pad2[0x37 - 0x24];
	unsigned char m_flags37;
};

void sub_100e2fc0(float f, Vector *v);

// TARGET: sub_101182b0
void __stdcall sub_101182b0(ParticleV *p, float dt)
{
	if (!(p->m_flags37 & 1))
		return;
	Vector normal;
	sub_100e2fc0(((IEngineView39 *)g_104a57d4)->v39(0), &normal);
	for (int i = 0; i < 2; i++)
	{
		if (p->m_vel[i] < normal[i])
		{
			p->m_vel[i] = p->m_vel[i] + dt * 50.0f;
			if (p->m_vel[i] > normal[i])
				p->m_vel[i] = normal[i];
		}
		else if (p->m_vel[i] > normal[i])
		{
			*(float *)&p->m_vel[i] = *(float *)&p->m_vel[i] - dt * 50.0f;
			if (p->m_vel[i] < normal[i])
				p->m_vel[i] = normal[i];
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
