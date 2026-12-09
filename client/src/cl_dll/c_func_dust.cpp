// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 30 blocks
#include "client.h"

// FUNCTION: 0x100ba0c0 size=0x6
#include "C_Func_Dust.h"
namespace lifted {
extern char g_102b44ec;
}
int C_Func_Dust::vfunc16()
{
    return (int)&lifted::g_102b44ec;
}
// END FUNCTION

// FUNCTION: 0x100ba0d0 size=0x3
#include "C_Func_Dust.h"
int C_Func_Dust::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100ba0e0 size=0x6
namespace lifted {
extern char g_104a26d4;
}
int sub_100ba0e0()
{
    return (int)&lifted::g_104a26d4;
}
// END FUNCTION

// FUNCTION: 0x100ba140 size=0x39
#include "C_Func_Dust.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_Func_Dust; its ClientClass's initializer stores its address
IClientNetworkable *_C_Func_Dust_CreateObject(int entnum, int serialNum)
{
	C_Func_Dust *pRet = new C_Func_Dust;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100ba180 size=0xa
#include "RecvTable.h"
RecvTable g_104a2554;
// END FUNCTION

// FUNCTION: 0x100ba1c0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Func_Dust { struct ignored; }
template <> int ClientClassInit<DT_Func_Dust::ignored>(DT_Func_Dust::ignored *);
int g_104a2550 = ClientClassInit((DT_Func_Dust::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100ba1e0 size=0x1f5
#include "RecvTable.h"
extern RecvTable g_104a2554;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable g_103ecc30;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
template <typename T> int ClientClassInit(T *);
namespace DT_Func_Dust { struct ignored; }
template <> int ClientClassInit<DT_Func_Dust::ignored>(DT_Func_Dust::ignored *)
{
	char *pRecvTableName = "DT_Func_Dust";
	RecvTable &RecvTable = g_104a2554;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_Color.r", 1040, 1, 0, 0),
		RecvPropInt("m_Color.g", 1041, 1, 0, 0),
		RecvPropInt("m_Color.b", 1042, 1, 0, 0),
		RecvPropInt("m_Color.a", 1043, 1, 0, 0),
		RecvPropInt("m_SpawnRate", 1044, 4, 0, 0),
		RecvPropFloat("m_flSizeMin", 1048, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flSizeMax", 1052, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_LifetimeMin", 1060, 4, 0, 0),
		RecvPropInt("m_LifetimeMax", 1064, 4, 0, 0),
		RecvPropInt("m_DustFlags", 1076, 4, 0, 0),
		RecvPropInt("m_SpeedMax", 1056, 4, 0, 0),
		RecvPropInt("m_DistMax", 1068, 4, 0, 0),
		RecvPropInt("m_iszSpriteName", 1072, 4, 0, 0),
		RecvPropInt("m_nModelIndex", 128, 4, 0, 0),
		RecvPropDataTable("m_Collision", 400, 0, &g_103ecc30, DataTableRecvProxy_StaticDataTable),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100ba3f0 size=0x4f9
#include "CDustEffect.h"
#include "C_Func_Dust.h"
#include "VMatrix.h"
#include "Vector.h"
#include "engineclient.h"

extern "C" double sin(double);
#pragma intrinsic(sin)

#define M_PI 3.14159265358979323846
#define Assert(_exp) ((void)0)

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

class MeshBuilderLocal
{
public:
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
	void *m_pMesh;
	bool m_bModify;
	int m_MaxVertices;
	int m_MaxIndices;
	int m_NumVertices;
	int m_NumIndices;
	int m_CurrentVertex;
	int m_CurrentIndex;
	int m_Type;
	bool m_GenerateIndices;
	float *m_pCurrPosition;
	float *m_pCurrNormal;
	float *m_pCurrTexCoord[4];
	unsigned char *m_pCurrColor;

	inline void IncrementFloatPointer(float *&pBufferPointer, int vertexSize)
	{
		pBufferPointer = reinterpret_cast<float *>(reinterpret_cast<unsigned char *>(pBufferPointer) + vertexSize);
	}
	inline void sub_100319d0(float x, float y, float z)	// Position3f
	{
		Assert(m_pPosition && m_pCurrPosition);
		Assert(IsFinite(x) && IsFinite(y) && IsFinite(z));
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
	inline void sub_10031a20(int stage, float s, float t)	// TexCoord2f
	{
		Assert(m_pTexCoord[stage] && m_pCurrTexCoord[stage]);
		Assert(IsFinite(s) && IsFinite(t));

		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}
	inline void sub_100052c0(const unsigned char *rgba)	// Color4ubv
	{
		Assert(rgba);
		Assert(m_pColor && m_pCurrColor);
		int col = rgba[2] | (rgba[1] << 8) | (rgba[0] << 16) | (rgba[3] << 24);
		*(int *)m_pCurrColor = col;
	}
	inline void sub_10005230()	// AdvanceVertex
	{
		if (++m_CurrentVertex > m_NumVertices)
			m_NumVertices = m_CurrentVertex;
		IncrementFloatPointer(m_pCurrPosition, m_VertexSize_Position);
		IncrementFloatPointer(m_pCurrNormal, m_VertexSize_Normal);
		IncrementFloatPointer(m_pCurrTexCoord[0], m_VertexSize_TexCoord[0]);
		IncrementFloatPointer(m_pCurrTexCoord[1], m_VertexSize_TexCoord[1]);
		IncrementFloatPointer(m_pCurrTexCoord[2], m_VertexSize_TexCoord[2]);
		IncrementFloatPointer(m_pCurrTexCoord[3], m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}
};

struct ParticleDraw
{
	MeshBuilderLocal *m_pMeshBuilder;
	int m_unk04;
	float m_PartialFrameTime;
	MeshBuilderLocal *GetMeshBuilder() { return m_pMeshBuilder; }
	float GetTimeDelta() const { return m_PartialFrameTime; }
};

struct CFuncDustParticle
{
	int m_unk00;
	int m_unk04;
	int m_unk08;
	Vector m_Pos;
	Vector m_vVelocity;
	float m_Lifetime;
	float m_DieTime;
	float m_flSize;
};

extern VMatrix g_104e08d4;
void sub_100e2fc0(float flTime, Vector &vecVelocity);	// GetWindspeedAtTime

inline void TransformParticle_xzy(const VMatrix &vMat, const Vector &vIn, Vector &vOut)
{
	vOut.x = vMat.m[0][0] * vIn.x + vMat.m[0][1] * vIn.y + vMat.m[0][2] * vIn.z + vMat.m[0][3];
	vOut.y = vMat.m[1][0] * vIn.x + vMat.m[1][1] * vIn.y + vMat.m[1][2] * vIn.z + vMat.m[1][3];
	vOut.z = vMat.m[2][0] * vIn.x + vMat.m[2][1] * vIn.y + vMat.m[2][2] * vIn.z + vMat.m[2][3];
}

inline void RenderParticle_Color255Size(ParticleDraw *pDraw, const Vector &pos, const Vector &color, const float alpha, const float size)
{
	if (alpha < 0.5f)
		return;

	MeshBuilderLocal *pBuilder = pDraw->GetMeshBuilder();
	if (!pBuilder)
		return;

	unsigned char ubColor[4];
	ubColor[0] = (unsigned char)RoundFloatToInt(color.x);
	ubColor[1] = (unsigned char)RoundFloatToInt(color.y);
	ubColor[2] = (unsigned char)RoundFloatToInt(color.z);
	ubColor[3] = (unsigned char)RoundFloatToInt(alpha);

	pBuilder->sub_100319d0(pos.x - size, pos.y - size, pos.z);
	pBuilder->sub_100052c0(ubColor);
	pBuilder->sub_10031a20(0, 0, 1.0f);
	pBuilder->sub_10005230();

	pBuilder->sub_100319d0(pos.x - size, pos.y + size, pos.z);
	pBuilder->sub_100052c0(ubColor);
	pBuilder->sub_10031a20(0, 0, 0);
	pBuilder->sub_10005230();

	pBuilder->sub_100319d0(pos.x + size, pos.y + size, pos.z);
	pBuilder->sub_100052c0(ubColor);
	pBuilder->sub_10031a20(0, 1.0f, 0);
	pBuilder->sub_10005230();

	pBuilder->sub_100319d0(pos.x + size, pos.y - size, pos.z);
	pBuilder->sub_100052c0(ubColor);
	pBuilder->sub_10031a20(0, 1.0f, 1.0f);
	pBuilder->sub_10005230();
}

bool CDustEffect::vfunc3(CFuncDustParticle *pParticle, ParticleDraw *pDraw, float &sortKey)
{
	float alpha;

	if (m_pDust->m_DustFlags & 4)
	{
		alpha = 1.0f;
	}
	else
	{
		pParticle->m_Lifetime += pDraw->GetTimeDelta();
		if (pParticle->m_Lifetime >= pParticle->m_DieTime)
			return false;

		Vector vecWind;
		sub_100e2fc0(engine->Time(0), vecWind);

		for (int i = 0; i < 2; i++)
		{
			if (pParticle->m_vVelocity[i] < vecWind[i])
			{
				pParticle->m_vVelocity[i] += engine->vfunc41(0) * 50.0;
				if (pParticle->m_vVelocity[i] > vecWind[i])
					pParticle->m_vVelocity[i] = vecWind[i];
			}
			else if (pParticle->m_vVelocity[i] > vecWind[i])
			{
				pParticle->m_vVelocity[i] -= engine->vfunc41(0) * 50.0;
				if (pParticle->m_vVelocity[i] < vecWind[i])
					pParticle->m_vVelocity[i] = vecWind[i];
			}
		}

		VectorMA(pParticle->m_Pos, pDraw->GetTimeDelta(), pParticle->m_vVelocity, pParticle->m_Pos);

		float lifetimePercent = pParticle->m_Lifetime / pParticle->m_DieTime;
		alpha = (sin(lifetimePercent * (M_PI * 2) - M_PI * 0.5) + 1.0) * 0.5;
	}

	Vector tPos;
	TransformParticle_xzy(g_104e08d4, pParticle->m_Pos, tPos);
	sortKey = (int)tPos.z;

	if (-tPos.z > m_pDust->m_DistMax)
		return true;

	alpha *= 1.0f + tPos.z / m_pDust->m_DistMax;

	float size = pParticle->m_flSize;
	if (m_pDust->m_DustFlags & 2)
		size *= -tPos.z;

	Vector color(m_pDust->m_Color[0], m_pDust->m_Color[1], m_pDust->m_Color[2]);
	RenderParticle_Color255Size(pDraw, tPos, color, alpha * m_pDust->m_Color[3], size);
	return true;
}
// END FUNCTION

// FUNCTION: 0x100ba8f0 size=0x62
namespace lifted {
extern char g_1023035c;
extern char g_10230370;
extern char g_102303ac;
extern char g_102303e4;
extern char g_1023043c;
extern char g_10230620;
extern char g_102b44ec;
int sub_1009db90();
struct C10117f10 { int sub_10117f10(int); };
}
struct CUnknown100ba8f0 { void * sub_100ba8f0(); };
void * CUnknown100ba8f0::sub_100ba8f0()
{
    lifted::sub_1009db90();
    int t0 = ((lifted::C10117f10 *)((char *)this + 0x438))->sub_10117f10((int)&lifted::g_102b44ec);
    *(int *)((char *)((char *)this + 0x438)) = (int)&lifted::g_10230620;
    *(int *)((char *)this + 0x4b0) = -1082130432;
    *(int *)((char *)this + 0x4b4) = 0;
    *(int *)this = (int)&lifted::g_1023043c;
    *(int *)((char *)this + 4) = (int)&lifted::g_102303e4;
    *(int *)((char *)this + 8) = (int)&lifted::g_102303ac;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_10230370;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_1023035c;
    *(int *)((char *)this + 0x4a8) = (int)this;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100ba960 size=0x1e
#include "C_Func_Dust.h"

// VC6 writes C_Func_Dust's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_Func_Dust *pcd_emit_100ba960(const C_Func_Dust &other) { return new C_Func_Dust(other); }

// TARGET: ??_GC_Func_Dust@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100ba980 size=0x38
#include "C_Func_Dust.h"
// TARGET: ??1C_Func_Dust@@UAE@XZ
C_Func_Dust::~C_Func_Dust()
{
}
// END FUNCTION

// FUNCTION: 0x100ba9c0 size=0x13c
#include "C_Func_Dust.h"
#include "Vector.h"
extern "C" int __cdecl _strnicmp(const char *, const char *, unsigned int);
extern "C" char *strstr(const char *, const char *);
// TARGET: ?PostDataUpdate@C_Func_Dust@@UAEXH@Z
void C_Func_Dust::PostDataUpdate(int updateType)
{
	C_BaseEntity::PostDataUpdate(updateType);
	const char *pName = m_pszMaterial;
	if (!pName)
		pName = "";
	if (_strnicmp(pName, "materials/", 10) == 0)
		pName += 10;
	char *pExt = strstr(pName, ".vmt");
	if (pExt)
		*pExt = 0;
	if (updateType == 0) {
		m_hMaterial = (unsigned char)(int)m_ParticleEffect.sub_101180b0(pName);
		const Vector &mins = vfunc52();
		const Vector &maxs = vfunc53();
		Vector sum = maxs + mins;
		Vector center = sum * 0.5f;
		m_ParticleEffect.sub_10118080(&center);
		vfunc83(-1293.0f);
		if (m_DustFlags & 4) {
			for (int i = 0; i < m_unk414; i++)
				sub_100babb0();
		}
	}
	m_unk4b4 = 0;
	m_flFactor = 1.0f / m_unk414;
}
// END FUNCTION

// FUNCTION: 0x100bab00 size=0x9d
#include "engineclient.h"
#define min(a,b)  (((a) < (b)) ? (a) : (b))
class TimedEvent
{
public:
	inline bool NextEvent(float &curDelta)
	{
		if(curDelta >= m_fNextEvent)
		{
			curDelta -= m_fNextEvent;
			m_fNextEvent = m_TimeBetweenEvents;
			return true;
		}
		else
		{
			m_fNextEvent -= curDelta;
			return false;
		}
	}
	float		m_TimeBetweenEvents;
	float		m_fNextEvent;
};
struct DT { void sub_100babb0(); };
struct DX
{
	char pad[0x424];
	int m_DustFlags;
	char pad2[0x4a0 - 0x428];
	TimedEvent m_Spawner;
	void sub_100bab00();
};
// TARGET: DX::sub_100bab00
void DX::sub_100bab00()
{
	if( m_DustFlags & 4 )
		return;
	if( m_DustFlags & 1 )
	{
		float flDelta = min( engine->vfunc41(0), 0.1f );
		while( m_Spawner.NextEvent( flDelta ) )
		{
			((DT *)((char *)this - 0x10))->sub_100babb0();
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100baba0 size=0x3
char sub_100baba0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100babb0 size=0x2d9
#include "C_Func_Dust.h"
#include "engineclient.h"

extern "C" int __cdecl rand(void);

struct DustPMaterial_view
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5();
	virtual int v6();
};

struct DustMaterialList_view
{
	DustPMaterial_view *sub_101165c0(unsigned char hMaterial);
};

struct DustEffect_view
{
	void *sub_101180c0(int nSize, unsigned char hMaterial, const Vector *pPos);	// AddParticle
};

struct CFuncDustParticle_view
{
	int m_unk00; int m_unk04; int m_unk08;
	Vector m_Pos;			// 0x0c
	Vector m_vVelocity;		// 0x18
	float m_flLifetime;		// 0x24
	float m_flDieTime;		// 0x28
	float m_flSize;			// 0x2c
	int m_Color;			// 0x30
	int m_unk34;
	int m_unk38;
	int m_unk3c;
};

inline void Vector::sub_10004ce0(float minVal, float maxVal)
{
	float scale = (maxVal - minVal) * 3.051851e-5f;
	x = rand() * scale + minVal;
	y = rand() * scale + minVal;
	z = rand() * scale + minVal;
}
static inline Vector RandomVector(float minVal, float maxVal)
{
	Vector random;
	random.sub_10004ce0(minVal, maxVal);
	return random;
}

static inline float RandomFloatRange(float minVal, float maxVal)
{
	return rand() * (maxVal - minVal) * (1.0f / 32767.0f) + minVal;
}

void C_Func_Dust::sub_100babb0()
{
	static int nTests = 10;

	if (engine->vfunc18(vfunc51()) == -1)
		return;

	for (int iTest = 0; iTest < nTests; iTest++)
	{
		Vector vPercent = RandomVector(0, 1);
		Vector vTest = vfunc52() + (vfunc53() - vfunc52()) * vPercent;

		int contents = enginetrace->vfunc1(GetClientCollideable(), vTest);
		if (contents & 1)
		{
			CFuncDustParticle_view *pParticle = (CFuncDustParticle_view *)((DustEffect_view *)&m_ParticleEffect)->sub_101180c0(10, m_hMaterial, &vTest);
			if (pParticle)
			{
				pParticle->m_vVelocity = RandomVector(-m_SpeedMax, m_SpeedMax);
				pParticle->m_flLifetime = 0;
				pParticle->m_flDieTime = RandomFloatRange(m_LifetimeMin, m_LifetimeMax);

				if (m_DustFlags & 2)
					pParticle->m_flSize = RandomFloatRange(m_flSizeMin * 0.0001f, m_flSizeMax * 0.0001f);
				else
					pParticle->m_flSize = RandomFloatRange(m_flSizeMin, m_flSizeMax);

				pParticle->m_Color = *(int *)m_Color;
				pParticle->m_unk34 = 0;
				pParticle->m_unk38 = 0;
				DustPMaterial_view *pMat = ((DustMaterialList_view *)&m_ParticleEffect.m_ParticleEffect)->sub_101165c0(m_hMaterial);
				if (pMat)
					pParticle->m_unk3c = pMat->v6();
				else
					pParticle->m_unk3c = 0;
			}
			break;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100bae90 size=0x2be
typedef unsigned char PMaterialHandle_100bae90;	// PMaterialHandle: VtMB GetPMaterial returns a byte handle
#include "engineclient.h"
#include "Vector.h"

extern "C" int rand(void);

struct SP_100bae90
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
	char pad37;
	float m_flRollDelta;	// 0x38
};
struct Emit_100bae90
{
	void sub_10118080(const Vector &origin);
	void sub_101181b0(float nearClip, float farClip);
	PMaterialHandle_100bae90 sub_101180b0(const char *name);
	SP_100bae90 *sub_101180c0(int size, PMaterialHandle_100bae90 mat, const Vector &offset);
	void sub_10117fe0();
};
struct Ptr_100bae90
{
	Emit_100bae90 *m_p;
	Emit_100bae90 *operator->() const { return m_p; }
	~Ptr_100bae90() { if (m_p) m_p->sub_10117fe0(); }
};
extern void sub_10118160(Ptr_100bae90 *out, const char *name);

inline void Vector::sub_10004ce0(float minVal, float maxVal)
{
	float scale = (maxVal - minVal) * 3.051851e-5f;
	x = rand() * scale + minVal;
	y = rand() * scale + minVal;
	z = rand() * scale + minVal;
}

// TARGET: sub_100bae90
void sub_100bae90(const Vector &vecOrigin, const Vector &vecDirection, float flSize, float flSpeed)
{
	Ptr_100bae90 pSimple;
	sub_10118160(&pSimple, "dust");
	pSimple->sub_10118080(vecOrigin);
	pSimple->sub_101181b0(32, 64);

	int numPuffs = (int)(flSize * 0.5f);
	if (numPuffs < 1)
		numPuffs = 1;
	else if (numPuffs > 32)
		numPuffs = 32;

	float speed = flSpeed * 0.1f;
	if (speed < 0)
		speed = 1.0f;
	if (speed > 48.0f)
		speed = 48.0f;

	Vector offset;
	for (int i = 0; i < numPuffs; i++)
	{
		offset.sub_10004ce0(-flSize, flSize);
		offset.z = enginerandom->RandomFloat(4.0f, 8.0f);
		offset += vecOrigin;

		SP_100bae90 *pParticle = pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("particle/particle_smokegrenade"), offset);
		if (pParticle != 0)
		{
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flDieTime = enginerandom->RandomFloat(0.4f, 1.5f);
			pParticle->m_vecVelocity = vecDirection * enginerandom->RandomFloat(speed * 0.5f, speed) * i;
			pParticle->m_vecVelocity.z = 0.0f;

			int color = enginerandom->RandomInt(64, 128);
			pParticle->m_uchColor[0] = color + 16;
			pParticle->m_uchColor[1] = color + 8;
			pParticle->m_uchColor[2] = color;
			pParticle->m_uchStartAlpha = enginerandom->RandomInt(32, 128);
			pParticle->m_uchEndAlpha = 0;
			pParticle->m_uchStartSize = enginerandom->RandomInt(2, 8);
			pParticle->m_uchEndSize = enginerandom->RandomInt(24, 48);
			pParticle->m_flRoll = enginerandom->RandomInt(0, 360);
			pParticle->m_flRollDelta = enginerandom->RandomFloat(-1.0f, 1.0f);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100bb150 size=0x6
#include "C_TEDust.h"
namespace lifted {
extern char g_102b45fc;
}
int C_TEDust::vfunc9()
{
    return (int)&lifted::g_102b45fc;
}
// END FUNCTION

// FUNCTION: 0x100bb160 size=0x3
#include "C_TEDust.h"
int C_TEDust::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100bb170 size=0x6
namespace lifted {
extern char g_104a26a0;
}
int sub_100bb170()
{
    return (int)&lifted::g_104a26a0;
}
// END FUNCTION

// FUNCTION: 0x100bb210 size=0x6
namespace lifted {
extern char g_104a2670;
}
int sub_100bb210()
{
    return (int)&lifted::g_104a2670;
}
// END FUNCTION

// FUNCTION: 0x100bb220 size=0xa
#include "RecvTable.h"
RecvTable g_104a26c0;
// END FUNCTION

// FUNCTION: 0x100bb260 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEDust { struct ignored; }
template <> int ClientClassInit<DT_TEDust::ignored>(DT_TEDust::ignored *);
int g_104a26bc = ClientClassInit((DT_TEDust::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100bb280 size=0xc7
#include "RecvTable.h"
extern RecvTable g_104a26c0;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_1028111c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_TEDust { struct ignored; }
template <> int ClientClassInit<DT_TEDust::ignored>(DT_TEDust::ignored *)
{
	char *pRecvTableName = "DT_TEDust";
	RecvTable &RecvTable = g_104a26c0;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_1028111c, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_flSize", 28, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flSpeed", 32, 4, 0, RecvProxy_FloatToFloat),
		RecvPropVector("m_vecDirection", 36, 12, 0, RecvProxy_VectorToVector),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100bb360 size=0x19
namespace lifted {
extern char g_10230644;
extern char g_1023067c;
int sub_1003df00();
}
struct CUnknown100bb360 { void * sub_100bb360(); };
void * CUnknown100bb360::sub_100bb360()
{
    int t0 = lifted::sub_1003df00();
    *(int *)this = (int)&lifted::g_1023067c;
    *(int *)((char *)this + 4) = (int)&lifted::g_10230644;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100bb380 size=0x3
#include "C_TEDust.h"
bool C_TEDust::vfunc16()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100bb390 size=0x1e
#include "C_TEDust.h"

// VC6 writes C_TEDust's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEDust *pcd_emit_100bb390() { return new C_TEDust; }

// TARGET: ??_GC_TEDust@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100bb3b0 size=0x12
namespace lifted {
extern char g_10230644;
extern char g_1023067c;
int sub_1002c390();
}
struct CUnknown100bb3b0 { int sub_100bb3b0(); };
int CUnknown100bb3b0::sub_100bb3b0()
{
    *(int *)this = (int)&lifted::g_1023067c;
    *(int *)((char *)this + 4) = (int)&lifted::g_10230644;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x100bb3d0 size=0x1b
struct V3d0 { int a0, a4, a8; int m0c, m10, m14; int m18, m1c; int m20; void sub_100bb3d0(int); };
void sub_100bae90(int *, int *, int, int);
void V3d0::sub_100bb3d0(int) { sub_100bae90(&m0c, &m20, m18, m1c); }
// END FUNCTION

// FUNCTION: 0x100bb3f0 size=0x1d
namespace lifted {
int sub_100bae90(int, int, int, int);
}
int sub_100bb3f0(int a0, int a1, int a2, int a3, int a4, int a5)
{
    return lifted::sub_100bae90(a2, a3, a4, a5);
}
// END FUNCTION

// FUNCTION: 0x100bb410 size=0x1e
#include "CDustEffect.h"

// VC6 writes CDustEffect's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CDustEffect *pcd_emit_100bb410(const CDustEffect &other) { return new CDustEffect(other); }

// TARGET: ??_GCDustEffect@@UAEPAXI@Z
// END FUNCTION
