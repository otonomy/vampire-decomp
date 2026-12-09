// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 13 blocks
#include "client.h"

// FUNCTION: 0x100367b0 size=0x2e
#include "CRagdollExplosionEnumerator.h"
CRagdollExplosionEnumerator::CRagdollExplosionEnumerator(Vector origin, float radius, float magnitude)
{
	m_vecOrigin = origin;
	m_flMagnitude = magnitude;
	m_flRadius = radius;
}
// END FUNCTION

// FUNCTION: 0x100367e0 size=0x20b
#include "CRagdollExplosionEnumerator.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CTraceFilterSimple.h"
#define V1(n) virtual void n();
#define V10(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3) V1(p##4) V1(p##5) V1(p##6) V1(p##7) V1(p##8) V1(p##9)
struct Ent_36
{
	V10(a) V10(b) V10(c)
	virtual void vf30(const Vector *v);
	V1(d31) V1(d32) V1(d33) V1(d34) V1(d35) V1(d36)
	virtual void vf37(Vector *out, int a);
};
struct HE_36
{
	V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k) V10(l) V10(m)
	V1(n0) V1(n1) V1(n2)
	virtual Ent_36 *vf133();
};
struct ET_36
{
	V1(a0) V1(a1) V1(a2) V1(a3)
	virtual void TraceRay(const Ray_t &ray, unsigned int mask, CTraceFilterSimple *filter, CGameTrace *tr);
};
struct CV_36 { int sub_10005de0(); };
extern CV_36 g_103edd98;
extern ET_36 *g_104a582c;
extern void sub_101659b0(const float *start, const float *end, int r, int g, int b, int noDepth, float duration);
// TARGET: CRagdollExplosionEnumerator::vfunc0
int CRagdollExplosionEnumerator::vfunc0(IHandleEntity *pHandleEntity)
{
	if (!pHandleEntity)
		return 0;
	Ent_36 *pEnt = ((HE_36 *)pHandleEntity)->vf133();
	if (!pEnt)
		return 0;
	CGameTrace tr;
	Ray_t ray;
	Vector vecPos;
	pEnt->vf37(&vecPos, 0);
	ray.Init(m_vecOrigin, vecPos);
	{
		CTraceFilterSimple filter;
		filter.sub_1004b5c0(0, 0);
		g_104a582c->TraceRay(ray, 0x46004003, &filter, &tr);
	}
	if (g_103edd98.sub_10005de0())
		sub_101659b0(tr.m_startpos, tr.m_endpos, 255, 0, 0, 1, -1.0f);
	if (tr.m_fraction < 1.0f)
		return 0;
	Vector vecDir = vecPos - m_vecOrigin;
	float flDist = VectorNormalize(vecDir);
	float flForce = m_flMagnitude - flDist * (m_flMagnitude / m_flRadius);
	if (flForce <= 0.0f)
		return 0;
	flForce *= 500.0f;
	vecDir *= flForce;
	pEnt->vf30(&vecDir);
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100369f0 size=0x41
#include "C_TEExplosion.h"
// TARGET: ??0C_TEExplosion@@QAE@XZ
C_TEExplosion::C_TEExplosion()
{
	m_vecNormal.Init();
	m_unk28 = 0;
	m_unk2c = 0;
	m_unk30 = 0;
	m_unk34 = 0;
	m_unk3c = 0;
	m_unk40 = 0;
	m_unk44 = 0;
	m_chMaterialType = 'C';
	m_unk48 = 0xff;
}
// END FUNCTION

// FUNCTION: 0x10036a40 size=0x1e
#include "C_TEExplosion.h"

// VC6 writes C_TEExplosion's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEExplosion *pcd_emit_10036a40(const C_TEExplosion &other) { return new C_TEExplosion(other); }

// TARGET: ??_GC_TEExplosion@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10036a60 size=0x12
namespace lifted {
extern char g_1022658c;
extern char g_102265c4;
int sub_1002c390();
}
struct CUnknown10036a60 { int sub_10036a60(); };
int CUnknown10036a60::sub_10036a60()
{
    *(int *)this = (int)&lifted::g_102265c4;
    *(int *)((char *)this + 4) = (int)&lifted::g_1022658c;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10036a80 size=0x74
#include "engineclient.h"
#include "CRagdollExplosionEnumerator.h"
#include "Vector.h"



struct EntView
{
	char m_pad00[0x10];
	Vector m_vec;		// 0x10
	char m_pad1c[0x20];	// 0x1c..0x3b
	int m_n3c;			// 0x3c
	int m_n40;			// 0x40
};

// TARGET: sub_10036a80
void __fastcall sub_10036a80(EntView *self)
{
	if (!self->m_n3c || !self->m_n40)
		return;
	char obj[0x18];
	((CRagdollExplosionEnumerator *)obj)->sub_100367b0(self->m_vec, (float)self->m_n3c, (float)self->m_n40);
	partition->vfunc13(8, &self->m_vec, (float)self->m_n3c, 0, obj, 0);
}
// END FUNCTION

// FUNCTION: 0x10036b00 size=0xae
#include "C_TEExplosion.h"
#include "CExplosionOverlay.h"

class CEffectsUnk
{
public:
	virtual void vfunc0(const Vector &origin, float magnitude, float scale, int flags) = 0;
};

int sub_100e40f0();

// TARGET: ?PostDataUpdate@C_TEExplosion@@UAEXH@Z
void C_TEExplosion::PostDataUpdate(int updateType)
{
	sub_10036a80();

	if (!(m_unk28 & 0x40))
	{
		if (CExplosionOverlay *pOverlay = new CExplosionOverlay)
		{
			pOverlay->m_flLifetime = 0.0f;
			pOverlay->m_vPos = m_vecOrigin;
			pOverlay->m_nSprites = 1;

			pOverlay->m_vBaseColors[0].Init(0.5f, 0.45f, 0.4f);

			pOverlay->m_Sprites[0].m_flHorzSize = 0.3f;
			pOverlay->m_Sprites[0].m_flVertSize = 0.15f;

			pOverlay->sub_100efd40();
		}
	}

	((CEffectsUnk *)sub_100e40f0())->vfunc0(m_vecOrigin, (float)m_unk40, m_vecNormal.y, m_unk28);
}
// END FUNCTION

// FUNCTION: 0x10036bb0 size=0x124
#include "CExplosionOverlay.h"
#include "engineclient.h"
extern float g_1027f220;
bool CExplosionOverlay::vfunc1()
{
    m_flLifetime += engine->vfunc41(0);
    static Vector s_vec(0.4f, 0.25f, 0.0f);
    if (m_flLifetime < g_1027f220)
    {
        float ratio = 1.0f - m_flLifetime / g_1027f220;
        for (int i = 0; i < m_nSprites; i++)
        {
            m_Sprites[i].m_vColor = m_vBaseColors[i] * ratio;
            m_Sprites[i].m_flHorzSize += engine->vfunc41(0) * 8.0;
            m_Sprites[i].m_flVertSize += engine->vfunc41(0) * 8.0;
        }
        return true;
    }
    return false;
}
// END FUNCTION

// FUNCTION: 0x10036cf0 size=0x1e
#include "CExplosionOverlay.h"

// VC6 writes CExplosionOverlay's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CExplosionOverlay *pcd_emit_10036cf0() { return new CExplosionOverlay; }

// TARGET: ??_GCExplosionOverlay@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10036d10 size=0x5
#include "C_TEExplosion.h"
bool C_TEExplosion::vfunc16(int a0, int a1, int a2)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10036d20 size=0x6
#include "C_TEExplosion.h"
namespace lifted {
extern char g_1027f224;
}
int C_TEExplosion::vfunc9()
{
    return (int)&lifted::g_1027f224;
}
// END FUNCTION

// FUNCTION: 0x10036d30 size=0x3
#include "C_TEExplosion.h"
int C_TEExplosion::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101a3250 size=0x6a1
#include "CExplosionOverlay.h"
#include "engineclient.h"

extern float g_104cfddc;
const Vector &sub_10198d30();
const Vector &sub_10198d50();

struct MeshDesc_101a3250
{
	int m_VertexSize_Position;
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int m_VertexSize_Normal;
	int m_VertexSize_Color;
	int m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];
	int m_VertexSize_TangentS;
	int m_VertexSize_TangentT;
	int m_VertexSize_TangentSxT;
	int m_VertexSize_UserData;
	int m_ActualVertexSize;
	int m_FirstVertex;
	int m_NumBoneWeights;
	float *m_pPosition;
	float *m_pBoneWeight;
	unsigned char *m_pBoneMatrixIndex;
	float *m_pNormal;
	unsigned char *m_pColor;
	unsigned char *m_pSpecular;
	float *m_pTexCoord[4];
	float *m_pTangentS;
	float *m_pTangentT;
	float *m_pTangentSxT;
	float *m_pUserData;
	unsigned short *m_pIndices;
};

struct IMesh_101a3250
{
	virtual void LockMesh(int numVerts, int numIndices, MeshDesc_101a3250 &desc) = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void SetPrimitiveType(int type) = 0;
	virtual void v11() = 0;
	virtual void Draw(int firstIndex = -1, int numIndices = 0) = 0;
};

__forceinline void IncrementFloatPointer_101a3250(float *&p, int vertexSize)
{
	p = (float *)((unsigned char *)p + vertexSize);
}

__forceinline unsigned char FastFToC_101a3250(float c)
{
	volatile float dc;
	dc = c * 255.0f + (float)(1 << 23);
	return *(unsigned char *)&dc;
}

__forceinline Vector Subtract_101a3250(const Vector &a, const Vector &b)
{
	Vector res;
	res.x = a.x - b.x;
	res.y = a.y - b.y;
	res.z = a.z - b.z;
	return res;
}

struct MeshBuilder_101a3250 : public MeshDesc_101a3250
{
	IMesh_101a3250 *m_pMesh;
	bool m_bModify;
	int m_NumVertices;
	int m_NumIndices;
	int m_MaxVertex;
	int m_MaxIndex;
	int m_CurrentVertex;
	int m_CurrentIndex;
	int m_Type;
	bool m_GenerateIndices;
	float *m_pCurrPosition;
	float *m_pCurrNormal;
	float *m_pCurrTexCoord[4];
	unsigned char *m_pCurrColor;

	__forceinline MeshBuilder_101a3250()
		: m_pMesh(0), m_NumVertices(0), m_NumIndices(0), m_MaxVertex(0), m_MaxIndex(0),
		  m_CurrentVertex(0), m_CurrentIndex(0), m_GenerateIndices(false)
	{
	}

	void sub_100421f0(int type, int numPrimitives);
	void sub_100422e0();
	void sub_10041e00(const float *v);	// Position3fv
	void sub_1004afc0(float r, float g, float b, float a);	// Color4f
	void sub_10031a20(int stage, float s, float t);	// TexCoord2f
	void sub_10005230();	// AdvanceVertex
	void sub_10041c90(bool bSpewData, bool bDraw);	// End

	__forceinline void Begin(IMesh_101a3250 *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_bModify = false;
		sub_100421f0(type, numPrimitives);
		m_MaxIndex = 0;
		m_MaxVertex = 0;
		m_GenerateIndices = true;
		m_Type = type;
		m_pMesh->SetPrimitiveType(2);
		m_pMesh->LockMesh(m_NumVertices, m_NumIndices, *this);
		sub_100422e0();
	}

	__forceinline void Position3fv(const float *v)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = *v++;
		*pDst++ = *v++;
		*pDst = *v;
	}
	__forceinline void Color4f(float r, float g, float b, float a)
	{
		int col = (FastFToC_101a3250(b)) | (FastFToC_101a3250(g) << 8) | (FastFToC_101a3250(r) << 16) | (FastFToC_101a3250(a) << 24);
		*(int *)m_pCurrColor = col;
	}
	__forceinline void TexCoord2f(int stage, float s, float t)
	{
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}
	__forceinline void AdvanceVertex()
	{
		if (++m_CurrentVertex > m_MaxVertex)
			m_MaxVertex = m_CurrentVertex;
		IncrementFloatPointer_101a3250(m_pCurrPosition, m_VertexSize_Position);
		IncrementFloatPointer_101a3250(m_pCurrNormal, m_VertexSize_Normal);
		IncrementFloatPointer_101a3250(m_pCurrTexCoord[0], m_VertexSize_TexCoord[0]);
		IncrementFloatPointer_101a3250(m_pCurrTexCoord[1], m_VertexSize_TexCoord[1]);
		IncrementFloatPointer_101a3250(m_pCurrTexCoord[2], m_VertexSize_TexCoord[2]);
		IncrementFloatPointer_101a3250(m_pCurrTexCoord[3], m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}
};

void CExplosionOverlay::vfunc4()
{
	Vector vToGlow;
	if (m_bDirectional)
		vToGlow = m_vDirection;
	else
		vToGlow = Subtract_101a3250(m_vPos, sub_10198d30());

	VectorNormalize(vToGlow);

	float flDot = vToGlow.Dot(sub_10198d50());
	if (flDot <= g_104cfddc)
		return;

	sub_100eee60(vToGlow);
	if (m_flProxyRadius == 0)
		return;

	for (int iSprite = 0; iSprite < m_nSprites; iSprite++)
	{
		CGlowSprite *pSprite = &m_Sprites[iSprite];

		float flHorzSize, flVertSize;
		Vector vColor;
		vfunc2(flDot, pSprite, &flHorzSize, &flVertSize, &vColor);

		Vector vBasePt, vUp, vRight;
		vfunc3(vToGlow, flHorzSize, flVertSize, vBasePt, vUp, vRight);

		void *pMaterial = materials->FindMaterial("sun\\overlay", 0, true);
		IMesh_101a3250 *pMesh = (IMesh_101a3250 *)materials->GetDynamicMesh(false, 0, 0, pMaterial);

		MeshBuilder_101a3250 builder;
		builder.Begin(pMesh, 7, 1);

		Vector vPt;

		vPt = vBasePt - vRight + vUp;
		builder.Position3fv(vPt.Base());
		builder.Color4f(vColor.x, vColor.y, vColor.z, 1);
		builder.TexCoord2f(0, 0, 1);
		builder.AdvanceVertex();

		vPt = vBasePt + vRight + vUp;
		builder.Position3fv(vPt.Base());
		builder.Color4f(vColor.x, vColor.y, vColor.z, 1);
		builder.TexCoord2f(0, 1, 1);
		builder.AdvanceVertex();

		vPt.sub_10039080((vBasePt + vRight).sub_100b9b80(vUp));
		builder.sub_10041e00(vPt.Base());
		builder.sub_1004afc0(vColor.x, vColor.y, vColor.z, 1);
		builder.sub_10031a20(0, 1, 0);
		builder.sub_10005230();

		vPt.sub_10039080(vBasePt.sub_100b9b80(vRight).sub_100b9b80(vUp));
		builder.sub_10041e00(vPt.Base());
		builder.sub_1004afc0(vColor.x, vColor.y, vColor.z, 1);
		builder.sub_10031a20(0, 0, 0);
		builder.sub_10005230();

		builder.sub_10041c90(false, true);
	}
}
// END FUNCTION
