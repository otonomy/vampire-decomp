// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 3 blocks
#include "client.h"

// FUNCTION: 0x100c2470 size=0x24
#include "engineclient.h"
#include "C_SpriteRenderer.h"

C_SpriteRenderer::~C_SpriteRenderer()
{
    unsigned short h = *(unsigned short *)((char *)this + 0x14);
    if (h != 0xffff) {
        materials->vfunc138(h);
        *(unsigned short *)((char *)this + 0x14) = 0xffff;
    }
}
// END FUNCTION

// FUNCTION: 0x100c24a0 size=0xd3a
#include "engineclient.h"
#include "C_SpriteRenderer.h"
#include "ConVar.h"
#include "CInput.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CViewSetup.h"
#include <math.h>



#define M_PI 3.14159265358979323846
#define clamp(val, min, max) (((val) > (max)) ? (max) : (((val) < (min)) ? (min) : (val)))

const Vector &sub_10198d30();
const Vector &sub_1018f340();
void sub_10108fd0(const Vector &start, float scale, const Vector &dir, Vector &dest);
void sub_101659b0(const Vector &start, const Vector &end, int r, int g, int b, bool noDepthTest, float duration);

inline void SinCos(float radians, float *sine, float *cosine)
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

struct GlowMaterial_100c24a0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
	virtual void AlphaModulate(float a);
	virtual void ColorModulate(float r, float g, float b);
};

struct GlowView_100c24a0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual const CViewSetup *GetViewSetup();
	virtual void v15(); virtual void v16();
	virtual int GetFrame();
	virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual GlowMaterial_100c24a0 *GetGlowMaterial();
};
extern GlowView_100c24a0 *g_102d43d8;

enum MaterialPrimitiveType_t
{
	MATERIAL_POINTS			= 0x0,
	MATERIAL_LINES,
	MATERIAL_TRIANGLES,
	MATERIAL_TRIANGLE_STRIP,
	MATERIAL_LINE_STRIP,
	MATERIAL_LINE_LOOP,	// a single line loop
	MATERIAL_POLYGON,	// this is a *single* polygon
	MATERIAL_QUADS,
	MATERIAL_HETEROGENOUS
};

struct MeshDesc_t
{
	int	m_VertexSize_Position;
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int	m_VertexSize_Normal;
	int	m_VertexSize_Color;
	int	m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];
	int m_VertexSize_TangentS;
	int m_VertexSize_TangentT;
	int m_VertexSize_TangentSxT;
	int m_VertexSize_UserData;
	int m_ActualVertexSize;
	int	m_FirstVertex;
	int m_NumBoneWeights;
	float* m_pPosition;
	float* m_pBoneWeight;
	unsigned char* m_pBoneMatrixIndex;
	float* m_pNormal;
	unsigned char* m_pColor;
	unsigned char* m_pSpecular;
	float* m_pTexCoord[4];
	float* m_pTangentS;
	float* m_pTangentT;
	float* m_pTangentSxT;
	float* m_pUserData;
	unsigned short* m_pIndices;
};

class CMeshBuilder_100c24a0;

class IMesh_100c24a0
{
public:
	virtual void LockMesh( int numVerts, int numIndices, MeshDesc_t& desc ) = 0;
	virtual void UnlockMesh( int numVerts, int numIndices, MeshDesc_t& desc ) = 0;
	virtual void ModifyBegin( int firstVertex, int numVerts, int firstIndex, int numIndices, MeshDesc_t& desc ) = 0;
	virtual void ModifyEnd() = 0;
	virtual void GenerateSequentialIndexBuffer( unsigned short* pIndexMemory, int numIndices, int firstVertex ) = 0;
	virtual void GenerateQuadIndexBuffer( unsigned short* pIndexMemory, int numIndices, int firstVertex ) = 0;
	virtual void GeneratePolygonIndexBuffer( unsigned short* pIndexMemory, int numIndices, int firstVertex ) = 0;
	virtual void GenerateLineStripIndexBuffer( unsigned short* pIndexMemory, int numIndices, int firstVertex ) = 0;
	virtual void GenerateLineLoopIndexBuffer( unsigned short* pIndexMemory, int numIndices, int firstVertex ) = 0;
	virtual int NumVertices() const = 0;
	virtual void SetPrimitiveType( MaterialPrimitiveType_t type ) = 0;
	virtual void Draw( int firstIndex = -1, int numIndices = 0 ) = 0;
	virtual void SetColorMesh( IMesh_100c24a0 *pColorMesh ) = 0;
	virtual void Draw( void *pLists, int nLists ) = 0;
	virtual void CopyToMeshBuilder( int iStartVert, int nVerts, int iStartIndex, int nIndices, int indexOffset, CMeshBuilder_100c24a0 &builder ) = 0;
	virtual void Spew( int numVerts, int numIndices, MeshDesc_t const& desc ) = 0;
	virtual void ValidateData( int numVerts, int numIndices, MeshDesc_t const& desc ) = 0;
	virtual void CallSoftwareVertexShader( CMeshBuilder_100c24a0 *pMeshBuilder ) = 0;
};

class CMeshBuilder_100c24a0 : private MeshDesc_t
{
public:
	CMeshBuilder_100c24a0();
	void Begin( IMesh_100c24a0* pMesh, MaterialPrimitiveType_t type, int numPrimitives );
	void End( bool spewData = false, bool bDraw = false );
	void sub_100422e0();
	void AdvanceVertex();
	void Position3fv( float const *v );
	void Color4ub( unsigned char r, unsigned char g, unsigned char b, unsigned char a );

private:
	void sub_100421f0( MaterialPrimitiveType_t type, int numPrimitives );
	int sub_100c0350( MaterialPrimitiveType_t type, int numVerts );
	void IncrementFloatPointer( float* &pBufferPointer, int vertexSize );

	IMesh_100c24a0* m_pMesh;
	bool m_bModify;
	int m_MaxVertices;
	int m_MaxIndices;
	int m_NumVertices;
	int m_NumIndices;
	mutable int m_CurrentVertex;
	mutable int m_CurrentIndex;
	MaterialPrimitiveType_t m_Type;
	bool m_GenerateIndices;
	mutable float	*m_pCurrPosition;
	mutable float	*m_pCurrNormal;
	mutable float	*m_pCurrTexCoord[4];
	mutable unsigned char	*m_pCurrColor;
};

inline CMeshBuilder_100c24a0::CMeshBuilder_100c24a0()	: m_pMesh(0), m_NumIndices(0),
	m_NumVertices(0), m_CurrentVertex(0), m_CurrentIndex(0), m_MaxVertices(0),
	m_MaxIndices(0), m_GenerateIndices(false)
{
}

inline void CMeshBuilder_100c24a0::Begin( IMesh_100c24a0* pMesh, MaterialPrimitiveType_t type, int numPrimitives )
{
	m_pMesh = pMesh;
	m_bModify = false;

	sub_100421f0( type, numPrimitives );
	m_NumIndices = 0; m_NumVertices = 0;
	m_GenerateIndices = true;
	m_Type = type;

	if ((type == MATERIAL_QUADS) || (type == MATERIAL_POLYGON))
	{
		m_pMesh->SetPrimitiveType( MATERIAL_TRIANGLES );
	}
	else if ((type == MATERIAL_LINE_STRIP) || (type == MATERIAL_LINE_LOOP))
	{
		m_pMesh->SetPrimitiveType( MATERIAL_LINES );
	}
	else
	{
		m_pMesh->SetPrimitiveType( type );
	}

	// Lock the mesh
	m_pMesh->LockMesh( m_MaxVertices, m_MaxIndices, *this );

	// Point to the start of the index and vertex buffers
	sub_100422e0();
}

inline void CMeshBuilder_100c24a0::End( bool spewData, bool bDraw )
{
	if (m_GenerateIndices)
	{
		m_NumIndices = sub_100c0350( m_Type, m_NumVertices );
		if (m_Type == MATERIAL_QUADS)
		{
			m_pMesh->GenerateQuadIndexBuffer( m_pIndices, m_NumIndices, m_FirstVertex );
		}
		else if (m_Type == MATERIAL_POLYGON)
		{
			m_pMesh->GeneratePolygonIndexBuffer( m_pIndices, m_NumIndices, m_FirstVertex );
		}
		else if (m_Type == MATERIAL_LINE_STRIP)
		{
			m_pMesh->GenerateLineStripIndexBuffer( m_pIndices, m_NumIndices, m_FirstVertex );
		}
		else if (m_Type == MATERIAL_LINE_LOOP)
		{
			m_pMesh->GenerateLineLoopIndexBuffer( m_pIndices, m_NumIndices, m_FirstVertex );
		}
		else if (m_Type != MATERIAL_POINTS)
		{
			m_pMesh->GenerateSequentialIndexBuffer( m_pIndices, m_NumIndices, m_FirstVertex );
		}
	}

	if( m_NumVertices > 0 )
	{
		m_pMesh->CallSoftwareVertexShader( this );
	}

	if (spewData)
		m_pMesh->Spew( m_NumVertices, m_NumIndices, *this );

	// Unlock our buffers
	m_pMesh->UnlockMesh( m_NumVertices, m_NumIndices, *this );

	if( bDraw )
		m_pMesh->Draw();

	m_pMesh = 0;
	m_MaxVertices = m_MaxIndices = 0;
}

inline void CMeshBuilder_100c24a0::IncrementFloatPointer( float* &pBufferPointer, int vertexSize )
{
	pBufferPointer = reinterpret_cast<float*>( reinterpret_cast<unsigned char*>(pBufferPointer) + vertexSize );
}

inline void CMeshBuilder_100c24a0::AdvanceVertex()
{
	if (++m_CurrentVertex > m_NumVertices)
		m_NumVertices = m_CurrentVertex;

	IncrementFloatPointer( m_pCurrPosition, m_VertexSize_Position );
	IncrementFloatPointer( m_pCurrNormal, m_VertexSize_Normal );
	IncrementFloatPointer( m_pCurrTexCoord[0], m_VertexSize_TexCoord[0] );
	IncrementFloatPointer( m_pCurrTexCoord[1], m_VertexSize_TexCoord[1] );
	IncrementFloatPointer( m_pCurrTexCoord[2], m_VertexSize_TexCoord[2] );
	IncrementFloatPointer( m_pCurrTexCoord[3], m_VertexSize_TexCoord[3] );
	m_pCurrColor += m_VertexSize_Color;
}

inline void CMeshBuilder_100c24a0::Position3fv( float const *v )
{
	float* pDst = m_pCurrPosition;
	*pDst++ = *v++;
	*pDst++ = *v++;
	*pDst = *v;
}

inline void CMeshBuilder_100c24a0::Color4ub( unsigned char r, unsigned char g, unsigned char b, unsigned char a )
{
	int col = b | (g << 8) | (r << 16) | (a << 24);
	*(int*)m_pCurrColor = col;
}

struct CVarInt_100c24a0
{
	int sub_10005de0();
};

extern ConVar g_104a43c0;	// occlusion query glows
extern ConVar g_104a4330;	// trace mask flag
extern ConVar g_104a4408;	// minimum trace distance
extern ConVar g_103edd98;	// debug lines
extern ConVar g_104a4378;	// fade in time
extern ConVar g_104a4258;	// fade out time
extern char g_104a444c[];	// trace filter



static inline void UTIL_TraceLine_100c24a0(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, char *pFilter, CGameTrace *ptr)
{
	Ray_t ray;
	ray.sub_10042370();
	ray.sub_10005e00(&vecAbsStart.x, &vecAbsEnd.x);
	enginetrace->vfunc4((int)&ray, mask, pFilter, (int)ptr);
	if (g_103edd98.GetBool())
		sub_101659b0(*(Vector *)ptr->m_startpos, *(Vector *)ptr->m_endpos, 0xff, 0, 0, true, -1.0f);
}

float C_SpriteRenderer::sub_100c24a0(const Vector &entorigin, int rendermode, int renderfx, int alpha, float *pscale)
{
	Vector glowDir = entorigin - sub_10198d30();
	float dist = VectorNormalize(glowDir);

	if (g_104a43c0.GetInt() && m_sub.m_hQuery == 0xFFFF)
	{
		if ((m_sub.m_hQuery = materials->vfunc137()) == 0xFFFF)
			g_104a43c0.sub_100dfa90(0);
		else
		{
			m_sub.m_flVisible = 0;
			m_sub.m_nFrame = 0;
		}
	}

	float flBrightness = 1.0f;
	if (m_sub.m_hQuery != 0xFFFF)
	{
		int nFrame = g_102d43d8->GetFrame();
		if (nFrame != m_sub.m_nFrame)
		{
			m_sub.m_flVisible = 0;
			if (m_sub.m_nFrame > nFrame - 3)
				m_sub.m_flVisible = materials->vfunc141(m_sub.m_hQuery) / m_sub.m_flArea;

			flBrightness = clamp(m_sub.m_flVisible, 0.0f, 1.0f);

			float flRadius = 3.0f;
			if (rendermode == 3)
				flRadius = 3.0f * (dist / 128.0f);

			const CViewSetup *pView = g_102d43d8->GetViewSetup();
			GlowMaterial_100c24a0 *pMaterial = g_102d43d8->GetGlowMaterial();
			materials->vfunc139(m_sub.m_hQuery);
			pMaterial->ColorModulate(1.0f, 1.0f, 1.0f);
			pMaterial->AlphaModulate(1.0f);
			materials->Bind(pMaterial, 0);
			float flScale = materials->vfunc135(entorigin, 0.25f);

			float flArea = flRadius * flRadius * 4.0f * sin(0.78539816339725);
			m_sub.m_flArea = flArea * flScale * flScale;

			IMesh_100c24a0 *pMesh = (IMesh_100c24a0 *)materials->GetDynamicMesh(true, 0, 0, 0);
			CMeshBuilder_100c24a0 meshBuilder;
			meshBuilder.Begin(pMesh, MATERIAL_TRIANGLES, 8);

			float flPrevSin = 0.0f;
			float flPrevCos = 1.0f;
			for (int i = 1; i <= 8; i++)
			{
				float flCurSin, flCurCos;
				if (i == 8)
				{
					flCurSin = 0.0f;
					flCurCos = 1.0f;
				}
				else
				{
					float flAngle = i * 2 * (3.14159265358979 / 8);
					SinCos(flAngle, &flCurSin, &flCurCos);
				}

				meshBuilder.Color4ub(0, 0, 0, 0);
				meshBuilder.Position3fv((entorigin - glowDir * 16.0f).Base());
				meshBuilder.AdvanceVertex();

				meshBuilder.Color4ub(0, 0, 0, 0);
				Vector vecPt = entorigin + flCurSin * flRadius * pView->m_vUp + flCurCos * flRadius * pView->m_vRight;
				Vector vecDir = vecPt - sub_10198d30();
				VectorNormalize(vecDir);
				vecPt -= vecDir * 12.0f;
				meshBuilder.Position3fv(vecPt.Base());
				meshBuilder.AdvanceVertex();

				meshBuilder.Color4ub(0, 0, 0, 0);
				vecPt = entorigin + flPrevSin * flRadius * pView->m_vUp + flPrevCos * flRadius * pView->m_vRight;
				vecDir = vecPt - sub_10198d30();
				VectorNormalize(vecDir);
				vecPt -= vecDir * 12.0f;
				meshBuilder.Position3fv(vecPt.Base());
				meshBuilder.AdvanceVertex();

				flPrevSin = flCurSin;
				flPrevCos = flCurCos;
			}

			meshBuilder.End();
			pMesh->Draw(-1, 0);
			materials->vfunc140(m_sub.m_hQuery);
			m_sub.m_nFrame = nFrame;
		}
	}
	else
	{
		int mask = 0x4091;
		if (g_104a4330.GetInt())
			mask = 0x42004091;
		float flMinDist = g_104a4408.GetFloat();
		if (dist > flMinDist)
		{
			Vector end;
			sub_10108fd0(sub_1018f340(), dist - flMinDist, glowDir, end);

			CGameTrace tr;
			if (input->vfunc29())
				UTIL_TraceLine_100c24a0(sub_1018f340(), end, mask, 0, &tr);
			else
				UTIL_TraceLine_100c24a0(sub_1018f340(), end, mask, g_104a444c, &tr);
			if (tr.m_fraction < 1.0f || tr.m_allsolid || tr.m_startsolid)
				flBrightness = 0.0f;
		}
	}

	float curtime = engine->Time(0);
	if (m_sub.m_flTime > 0.0f)
	{
		if (m_sub.m_flBrightness < flBrightness)
		{
			float flFade = g_104a4378.GetFloat();
			if (flFade > 0.0f)
			{
				m_sub.m_flBrightness += (curtime - m_sub.m_flTime) / flFade;
				if (m_sub.m_flBrightness > flBrightness)
					m_sub.m_flBrightness = flBrightness;
			}
			else
				m_sub.m_flBrightness = flBrightness;
		}
		else
		{
			float flFade = g_104a4258.GetFloat();
			if (flFade > 0.0f)
			{
				m_sub.m_flBrightness -= (curtime - m_sub.m_flTime) / flFade;
				if (m_sub.m_flBrightness < flBrightness)
					m_sub.m_flBrightness = flBrightness;
			}
			else
				m_sub.m_flBrightness = flBrightness;
		}
	}
	else
		m_sub.m_flBrightness = flBrightness;
	m_sub.m_flTime = curtime;

	if (renderfx == 14)
		return m_sub.m_flBrightness;

	float brightness = 19000.0 / (dist * dist);
	if (brightness < 0.05)
		brightness = 0.05f;
	else if (brightness > 1.0)
		brightness = 1.0f;

	if (rendermode != 9)
	{
		if (*pscale == 0.0f)
			*pscale = 1.0f;
		*pscale *= dist * 0.005;
	}
	return brightness * m_sub.m_flBrightness;
}
// END FUNCTION

// FUNCTION: 0x100c31e0 size=0x294
#include "C_SpriteRenderer.h"
#include "Vector.h"
#include "QAngle.h"

extern "C" __declspec(dllimport) void Warning(const char *pMsg, ...);
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
const Vector &sub_10198d50();	// CurrentViewForward
const Vector &sub_10198d60();	// CurrentViewRight
const Vector &sub_10198d70();	// CurrentViewUp

#define M_PI 3.14159265358979323846

inline void SinCos(float radians, float *sine, float *cosine)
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

void C_SpriteRenderer::sub_100c31e0(int type, const Vector &origin, const QAngle &angles, Vector &forward, Vector &right, Vector &up)
{
	int i;
	float dot, angle, sr, cr;
	Vector tvec;

	// Automatically roll parallel sprites if requested
	if (angles[2] != 0 && type == 2)
	{
		type = 4;
	}

	switch (type)
	{
	case 1:
		{
			tvec[0] = -origin[0];
			tvec[1] = -origin[1];
			tvec[2] = -origin[2];
			VectorNormalize(tvec);
			dot = tvec[2];
			if ((dot > 0.999848) || (dot < -0.999848))
				return;
			up[0] = 0;
			up[1] = 0;
			up[2] = 1;
			right[0] = tvec[1];
			right[1] = -tvec[0];
			right[2] = 0;
			VectorNormalize(right);
			forward[0] = -right[1];
			forward[1] = right[0];
			forward[2] = 0;
		}
		break;
	case 2:
		{
			for (i = 0; i < 3; i++)
			{
				up[i] = sub_10198d70()[i];
				right[i] = sub_10198d60()[i];
				forward[i] = sub_10198d50()[i];
			}
		}
		break;
	case 0:
		{
			dot = sub_10198d50()[2];
			if ((dot > 0.999848) || (dot < -0.999848))
				return;
			up[0] = 0;
			up[1] = 0;
			up[2] = 1;
			right[0] = sub_10198d50()[1];
			right[1] = -sub_10198d50()[0];
			right[2] = 0;
			VectorNormalize(right);
			forward[0] = -right[1];
			forward[1] = right[0];
			forward[2] = 0;
		}
		break;
	case 3:
		{
			sub_101090a0(angles, &forward, &right, &up);
		}
		break;
	case 4:
		{
			angle = angles[2] * (M_PI * 2 / 360);
			SinCos(angle, &sr, &cr);

			for (i = 0; i < 3; i++)
			{
				forward[i] = sub_10198d50()[i];
				right[i] = sub_10198d60()[i] * cr + sub_10198d70()[i] * sr;
				up[i] = sub_10198d60()[i] * -sr + sub_10198d70()[i] * cr;
			}
		}
		break;
	default:
		Warning("GetSpriteAxes: Bad sprite type %d", type);
		break;
	}
}
// END FUNCTION
