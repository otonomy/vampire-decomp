// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 8 blocks
#include "client.h"

// FUNCTION: 0x100eed10 size=0x58
#include "CGlowOverlay.h"

CGlowOverlay::CGlowOverlay()
{
	m_ListIndex = 0xffff;
	m_nSprites = 0;
	m_flProxyRadius = -1.0f;

	m_bDirectional = false;
	m_bInSky = false;
	m_bActivated = false;

	for ( int i = 0; i < 4; i++ )
	{
		m_Sprites[i].m_vColor.Init( 0.0f, 0.0f, 0.0f );
		m_Sprites[i].m_flHorzSize = 1.0f;
		m_Sprites[i].m_flVertSize = 1.0f;
		m_Sprites[i].m_Material = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100eed70 size=0x1e
#include "CGlowOverlay.h"

// VC6 writes CGlowOverlay's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CGlowOverlay *pcd_emit_100eed70(const CGlowOverlay &other) { return new CGlowOverlay(other); }

// TARGET: ??_GCGlowOverlay@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100eed90 size=0xbe
#include "CGlowOverlay.h"
#include "CUtlLinkedList8.h"
extern CUtlLinkedList8 g_104cfdc0;
// TARGET: ??1CGlowOverlay@@UAE@XZ
CGlowOverlay::~CGlowOverlay()
{
    if (m_ListIndex != 0xFFFF) {
        unsigned short elem = m_ListIndex;
        if (g_104cfdc0.IsInList(elem)) {
            CUtlLinkedList8Node *pBase = g_104cfdc0.m_pMemory;
            CUtlLinkedList8Node *pOldElem = &pBase[elem];
            if (pOldElem->m_Previous != CUtlLinkedList8::InvalidIndex())
                pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
            else
                g_104cfdc0.m_Head = pOldElem->m_Next;
            if (pOldElem->m_Next != CUtlLinkedList8::InvalidIndex())
                pBase[pOldElem->m_Next].m_Previous = pOldElem->m_Previous;
            else
                g_104cfdc0.m_Tail = pOldElem->m_Previous;
            pOldElem->m_Previous = pOldElem->m_Next = elem;
            --g_104cfdc0.m_ElementCount;
        }
        CUtlLinkedList8Node &internalElem = g_104cfdc0.InternalElement(elem);
        internalElem.m_Next = g_104cfdc0.m_FirstFree;
        g_104cfdc0.m_FirstFree = elem;
    }
}
// END FUNCTION

// FUNCTION: 0x100eee50 size=0x3
#include "CGlowOverlay.h"
bool CGlowOverlay::vfunc1()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100eee60 size=0x25b
#include "engineclient.h"
#include "CGlowOverlay.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CTraceFilterSimple.h"
#include "CUnknown1070b254.h"
#include "ConVar.h"

extern ConVar *g_103edd9c;
extern float g_102bba84;
const Vector &sub_10198d30();
void sub_101659b0(const Vector &start, const Vector &end, int r, int g, int b, bool noDepthTest, float duration);

static inline void UTIL_TraceLine(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	Ray_t ray;
	ray.sub_10005e00(&vecAbsStart.x, &vecAbsEnd.x);
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	g_104a582c->vfunc4(&ray, mask, (CTraceFilterNoCharacterCollide *)&traceFilter, ptr);
	if ((g_103edd9c->vfunc1() ? 0 : g_103edd9c->m_nValue) != 0)
	{
		sub_101659b0(*(const Vector *)ptr->m_startpos, *(const Vector *)ptr->m_endpos, 255, 0, 0, true, -1.0f);
	}
}

#define GO_MIN(a, b) ((a) < (b) ? (a) : (b))
#define GO_MAX(a, b) ((a) > (b) ? (a) : (b))

// TARGET: CGlowOverlay::sub_100eee60
void CGlowOverlay::sub_100eee60(const Vector &vToGlow)
{
	CGameTrace trace;
	UTIL_TraceLine(sub_10198d30(), sub_10198d30() + vToGlow * 16000.0f, 1, 0, 0, &trace);

	float flVisible;
	if (m_bInSky)
	{
		bool bVisible = !(trace.m_fraction < 1.0f) || (trace.m_surfaceFlags & 4) != 0;
		flVisible = bVisible;
	}
	else
	{
		Vector vToPos = m_vPos - sub_10198d30();
		bool bVisible = vToPos.LengthSqr() < (*(const Vector *)trace.m_endpos - sub_10198d30()).LengthSqr();
		flVisible = bVisible;
	}
	if (m_flProxyRadius == -1.0f)
	{
		m_flProxyRadius = flVisible;
	}
	else if (flVisible > m_flProxyRadius)
	{
		m_flProxyRadius += engine->vfunc41(0) / g_102bba84;
		m_flProxyRadius = GO_MIN(m_flProxyRadius, flVisible);
	}
	else
	{
		m_flProxyRadius = (double)m_flProxyRadius - engine->vfunc41(0) / g_102bba84;
		m_flProxyRadius = GO_MAX(m_flProxyRadius, flVisible);
	}
}
// END FUNCTION

// FUNCTION: 0x100ef0c0 size=0xcb
#include "CGlowOverlay.h"

extern float g_102bba88;
extern float g_102bba8c;
extern float g_102bba90;
extern float g_104cfddc;
extern float g_104cfde4;

// TARGET: CGlowOverlay::vfunc2
void CGlowOverlay::vfunc2(float flDot, CGlowSprite *pSprite, float *pflHorzSize, float *pflVertSize, Vector *pColor)
{
	*pflHorzSize = g_102bba88 * pSprite->m_flHorzSize +
		(g_102bba8c * pSprite->m_flHorzSize - g_102bba88 * pSprite->m_flHorzSize) * (flDot - g_104cfddc) / (1.0f - g_104cfddc);
	*pflVertSize = g_102bba88 * pSprite->m_flVertSize +
		(g_102bba8c * pSprite->m_flVertSize - g_102bba88 * pSprite->m_flVertSize) * (flDot - g_104cfddc) / (1.0f - g_104cfddc);

	float flScale = ((g_102bba90 - g_104cfde4) * (flDot - g_104cfddc) / (1.0f - g_104cfddc) + g_104cfde4) * m_flProxyRadius;
	*pColor = pSprite->m_vColor * flScale;
}
// END FUNCTION

// FUNCTION: 0x100ef190 size=0x123
#include "CGlowOverlay.h"

const Vector &sub_10198d30();
void sub_10045630(const Vector &, const Vector &, Vector &);
extern float g_102bba94;

void CGlowOverlay::vfunc3(const Vector &vToGlow, float flHorzSize, float flVertSize, Vector &vBasePt, Vector &vUp, Vector &vRight)
{
	{ Vector vOffset;
	vOffset.x = g_102bba94 * vToGlow.x;
	vOffset.y = g_102bba94 * vToGlow.y;
	vOffset.z = g_102bba94 * vToGlow.z;
	vBasePt = sub_10198d30() + vOffset; }
	vUp.Init(0.0f, 0.0f, 1.0f);
	{ Vector tmp;
	sub_10045630(vToGlow, vUp, tmp);
	vRight = tmp; }
	VectorNormalize(vRight);
	vUp = vRight.Cross(vToGlow);
	VectorNormalize(vUp);
	vRight *= flHorzSize;
	vUp *= flVertSize;
}
// END FUNCTION

// FUNCTION: 0x100ef2c0 size=0xa80
#include "CGlowOverlay.h"
#include "CMeshBuilder.h"
#include "engineclient.h"

struct CFoo1005f190 { int sub_10005de0(); };	// ConVar::GetInt, out of line
extern CFoo1005f190 g_104a42e8;	// r_drawsprites
extern CFoo1005f190 g_106192f0;	// mat_wireframe
extern float g_104cfddc;	// g_flOverlayRange
const Vector &sub_10198d30();	// CurrentViewOrigin
const Vector &sub_10198d50();	// CurrentViewForward

struct MeshDim { void sub_100421f0(int type, int numPrimitives); };
struct S10041e00 { void sub_10041e00(const float *v); };
struct MeshView { void sub_100effe0(float r, float g, float b); };

struct IMesh_100ef2c0
{
	virtual void LockMesh(int numVerts, int numIndices, void *desc) = 0;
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
};

__forceinline Vector Subtract_100ef2c0(const Vector &a, const Vector &b)
{
	Vector res;
	res.x = a.x - b.x;
	res.y = a.y - b.y;
	res.z = a.z - b.z;
	return res;
}

__forceinline Vector Add_100ef2c0(const Vector &a, const Vector &b)
{
	Vector res;
	VectorAdd(a, b, res);
	return res;
}

__forceinline unsigned char FastFToC_100ef2c0(float c)
{
	volatile float dc;
	dc = c * 255.0f + (float)(1 << 23);
	return *(unsigned char *)&dc;
}

__forceinline void IncrementFloatPointer_100ef2c0(float *&p, int vertexSize)
{
	p = (float *)((unsigned char *)p + vertexSize);
}

struct GlowMeshBuilder_100ef2c0
{
	int m_VertexSize_Position;
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int m_VertexSize_Normal;
	int m_VertexSize_Color;
	int m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];
	int m_desc28[(0x80 - 0x28) / 4];
	IMesh_100ef2c0 *m_pMesh;
	bool m_bModify;
	int m_NumVertices;
	int m_NumIndices;
	int m_nMaxVertexCount;
	int m_nIndexCount;
	int m_nCurrentVertex;
	int m_nCurrentIndex;
	int m_Type;
	bool m_GenerateIndices;
	float *m_pCurrPosition;
	float *m_pCurrNormal;
	float *m_pCurrTexCoord[4];
	unsigned char *m_pCurrColor;

	__forceinline GlowMeshBuilder_100ef2c0()
	{
		m_pMesh = 0;
		m_NumVertices = 0;
		m_NumIndices = 0;
		m_nMaxVertexCount = 0;
		m_nIndexCount = 0;
		m_nCurrentVertex = 0;
		m_nCurrentIndex = 0;
		m_GenerateIndices = false;
	}

	__forceinline void Begin(IMesh_100ef2c0 *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_bModify = false;
		((MeshDim *)this)->sub_100421f0(type, numPrimitives);
		m_nIndexCount = 0;
		m_nMaxVertexCount = 0;
		m_GenerateIndices = (type == 7);
		m_Type = type;
		if (type == 7)
			m_pMesh->SetPrimitiveType(2);
		else
			m_pMesh->SetPrimitiveType(type);
		m_pMesh->LockMesh(m_NumVertices, m_NumIndices, this);
		((CMeshBuilder *)this)->sub_100422e0();
	}

	__forceinline void Position3f(float x, float y, float z)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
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
		int col = (FastFToC_100ef2c0(b)) | (FastFToC_100ef2c0(g) << 8) | (FastFToC_100ef2c0(r) << 16) | (FastFToC_100ef2c0(a) << 24);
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
		if (++m_nCurrentVertex > m_nMaxVertexCount)
			m_nMaxVertexCount = m_nCurrentVertex;
		IncrementFloatPointer_100ef2c0(m_pCurrPosition, m_VertexSize_Position);
		IncrementFloatPointer_100ef2c0(m_pCurrNormal, m_VertexSize_Normal);
		IncrementFloatPointer_100ef2c0(m_pCurrTexCoord[0], m_VertexSize_TexCoord[0]);
		IncrementFloatPointer_100ef2c0(m_pCurrTexCoord[1], m_VertexSize_TexCoord[1]);
		IncrementFloatPointer_100ef2c0(m_pCurrTexCoord[2], m_VertexSize_TexCoord[2]);
		IncrementFloatPointer_100ef2c0(m_pCurrTexCoord[3], m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}
};

void CGlowOverlay::vfunc4()
{
	if (!g_104a42e8.sub_10005de0())
		return;

	Vector vToGlow;

	if (m_bDirectional)
		vToGlow = m_vDirection;
	else
		vToGlow = Subtract_100ef2c0(m_vPos, sub_10198d30());

	VectorNormalize(vToGlow);

	float flDot = vToGlow.Dot(sub_10198d50());

	if (flDot <= g_104cfddc)
		return;

	sub_100eee60(vToGlow);
	if (m_flProxyRadius == 0)
		return;

	bool bWireframe = g_106192f0.sub_10005de0() != 0;

	for (int iSprite = 0; iSprite < m_nSprites; iSprite++)
	{
		CGlowSprite *pSprite = &m_Sprites[iSprite];

		float flHorzSize, flVertSize;
		Vector vColor;
		vfunc2(flDot, pSprite, &flHorzSize, &flVertSize, &vColor);

		Vector vBasePt, vUp, vRight;
		vfunc3(vToGlow, flHorzSize, flVertSize, vBasePt, vUp, vRight);

		if (m_Sprites[iSprite].m_Material == 0)
		{
			m_Sprites[iSprite].m_Material = materials->FindMaterial("sun\\overlay", 0, true);
		}

		IMesh_100ef2c0 *pMesh = (IMesh_100ef2c0 *)materials->GetDynamicMesh(false, 0, 0, m_Sprites[iSprite].m_Material);

		GlowMeshBuilder_100ef2c0 builder;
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

		vPt = vBasePt + vRight - vUp;
		builder.Position3fv(vPt.Base());
		builder.Color4f(vColor.x, vColor.y, vColor.z, 1);
		builder.TexCoord2f(0, 1, 0);
		builder.AdvanceVertex();

		vPt = vBasePt - vRight - vUp;
		builder.Position3fv(vPt.Base());
		builder.Color4f(vColor.x, vColor.y, vColor.z, 1);
		builder.TexCoord2f(0, 0, 0);
		((CMeshBuilder *)&builder)->sub_10005230();

		((CMeshBuilder *)&builder)->sub_10041c90(false, true);

		if (bWireframe)
		{
			void *pWireframeMaterial = materials->FindMaterial("debug/debugwireframevertexcolor", 0, true);
			materials->Bind(pWireframeMaterial, 0);

			IMesh_100ef2c0 *pMesh = (IMesh_100ef2c0 *)materials->GetDynamicMesh(false, 0, 0, pWireframeMaterial);

			GlowMeshBuilder_100ef2c0 builder;
			((CMeshBuilder *)&builder)->sub_10041b10(pMesh, 7, 1);

			Vector vPt;

			vPt.sub_10039080(Subtract_100ef2c0(vBasePt, vRight).sub_10049f40(vUp));
			((S10041e00 *)&builder)->sub_10041e00(vPt.Base());
			((MeshView *)&builder)->sub_100effe0(1.0f, 0.0f, 0.0f);
			((CMeshBuilder *)&builder)->sub_10005230();

			vPt.sub_10039080(vBasePt.sub_10049f40(vRight).sub_10049f40(vUp));
			((S10041e00 *)&builder)->sub_10041e00(vPt.Base());
			((MeshView *)&builder)->sub_100effe0(1.0f, 0.0f, 0.0f);
			((CMeshBuilder *)&builder)->sub_10005230();

			vPt.sub_10039080(vBasePt.sub_10049f40(vRight).sub_100b9b80(vUp));
			((S10041e00 *)&builder)->sub_10041e00(vPt.Base());
			((MeshView *)&builder)->sub_100effe0(1.0f, 0.0f, 0.0f);
			((CMeshBuilder *)&builder)->sub_10005230();

			vPt.sub_10039080(vBasePt.sub_100b9b80(vRight).sub_100b9b80(vUp));
			((S10041e00 *)&builder)->sub_10041e00(vPt.Base());
			((MeshView *)&builder)->sub_100effe0(1.0f, 0.0f, 0.0f);
			((CMeshBuilder *)&builder)->sub_10005230();

			((CMeshBuilder *)&builder)->sub_10041c90(false, true);
		}
	}
}
// END FUNCTION
