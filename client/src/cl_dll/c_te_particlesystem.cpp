// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 15 blocks
#include "client.h"

// FUNCTION: 0x1003dd40 size=0x6
#include "C_TEParticleSystem.h"
namespace lifted {
extern char g_10281120;
}
int C_TEParticleSystem::vfunc9()
{
    return (int)&lifted::g_10281120;
}
// END FUNCTION

// FUNCTION: 0x1003dd50 size=0x3
#include "C_TEParticleSystem.h"
int C_TEParticleSystem::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1003dd60 size=0x6
namespace lifted {
extern char g_103eaf54;
}
int sub_1003dd60()
{
    return (int)&lifted::g_103eaf54;
}
// END FUNCTION

// FUNCTION: 0x1003ddc0 size=0x36
#include "C_TEParticleSystem.h"

IClientNetworkable *_C_TEParticleSystem_CreateObject(int entnum, int serialNum)
{
	C_TEParticleSystem *pRet = new C_TEParticleSystem;
	if (!pRet)
		return 0;
	pRet->vfunc12(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1003de00 size=0xa
#include "RecvTable.h"
RecvTable g_103eaf70;
// END FUNCTION

// FUNCTION: 0x1003de40 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEParticleSystem { struct ignored; }
template <> int ClientClassInit<DT_TEParticleSystem::ignored>(DT_TEParticleSystem::ignored *);
int g_103eaf6c = ClientClassInit((DT_TEParticleSystem::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003de60 size=0x8f
#include "RecvTable.h"
extern RecvTable g_103eaf70;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_1027c4e8;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_TEParticleSystem { struct ignored; }
template <> int ClientClassInit<DT_TEParticleSystem::ignored>(DT_TEParticleSystem::ignored *)
{
	char *pRecvTableName = "DT_TEParticleSystem";
	RecvTable &RecvTable = g_103eaf70;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_1027c4e8, DataTableRecvProxy_StaticDataTable),
		RecvPropVector("m_vecOrigin", 16, 12, 0, RecvProxy_VectorToVector),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1003df00 size=0x24
#include "C_TEParticleSystem.h"
C_TEParticleSystem::C_TEParticleSystem()
{
	m_vecOrigin.Init(0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x1003df30 size=0x1e
#include "C_TEParticleSystem.h"

// VC6 writes C_TEParticleSystem's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEParticleSystem *pcd_emit_1003df30(const C_TEParticleSystem &other) { return new C_TEParticleSystem(other); }

// TARGET: ??_GC_TEParticleSystem@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003df50 size=0x24
namespace lifted {
extern char g_102270e0;
int __stdcall sub_10117f10(int);
}
struct CUnknown1003df50 { void * sub_1003df50(int); };
void * CUnknown1003df50::sub_1003df50(int a0)
{
    int t0 = lifted::sub_10117f10(a0);
    *(int *)this = (int)&lifted::g_102270e0;
    *(int *)((char *)this + 0x74) = 0x3fc00000;
    *(char *)((char *)this + 0x78) = 0xff;
    return this;
}
// END FUNCTION

// FUNCTION: 0x1003df80 size=0x1e
#include "CTEParticleRenderer.h"

// VC6 writes CTEParticleRenderer's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CTEParticleRenderer *pcd_emit_1003df80(const CTEParticleRenderer &other) { return new CTEParticleRenderer(other); }

// TARGET: ??_GCTEParticleRenderer@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003dfa0 size=0xb
namespace lifted {
extern char g_102270e0;
int sub_10117f80();
}
struct CUnknown1003dfa0 { int sub_1003dfa0(); };
int CUnknown1003dfa0::sub_1003dfa0()
{
    *(int *)this = (int)&lifted::g_102270e0;
    return lifted::sub_10117f80();
}
// END FUNCTION

// FUNCTION: 0x1003dfb0 size=0x62
#include <stddef.h>

void *operator new(size_t size);

struct Vector { float x, y, z; };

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

class CUnknown1003df50
{
public:
	void *sub_1003df50(int pName);
	void sub_10117fa0(bool bDynamic);
	void sub_10118080(Vector *pVec);
	void sub_10117fd0();
	void sub_10117fe0();
};

// TARGET: sub_1003dfb0
CSmartPtr<CUnknown1003df50> sub_1003dfb0(int pName, Vector *pVec)
{
	CUnknown1003df50 *pMem = (CUnknown1003df50 *)::operator new(0x7c);
	CUnknown1003df50 *pRet = pMem ? (CUnknown1003df50 *)pMem->sub_1003df50(pName) : 0;
	if (pRet)
	{
		pRet->sub_10117fa0(true);
		pRet->sub_10118080(pVec);
	}
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1003e020 size=0x36
#include "CTEParticleRenderer.h"
#include "CParticleEffectBinding.h"
struct PMgrByteView { void *sub_101180c0(int size, unsigned char hMaterial, const Vector &pos); };
// TARGET: CTEParticleRenderer::sub_1003e020
StandardParticle_t *CTEParticleRenderer::sub_1003e020()
{
	if (m_hMaterial == 0xff)
		m_hMaterial = ((CParticleEffectBinding *)((char *)this + 8))->sub_101163a0("particle/particledefault");
	StandardParticle_t *pParticle = (StandardParticle_t *)((PMgrByteView *)this)->sub_101180c0(0x30, m_hMaterial, *(const Vector *)((char *)this + 0x5c));
	if (pParticle)
		*(unsigned short *)((char *)pParticle + 0x2a) = 0;
	return pParticle;
}
// END FUNCTION

// FUNCTION: 0x1003e060 size=0x710
#include "CTEParticleRenderer.h"
#include "ConVar.h"
#include "VMatrix.h"
#include "engineclient.h"

extern VMatrix g_104e08d4;
extern int g_10281068[][3];
extern int g_10280fa8[][3];
extern int g_10281008[][3];
extern int g_102810b0[][3];

struct TEMeshBuilder
{
	int m_unk00[0xa8 / 4];
	float *m_pCurrPosition;	// 0xa8
	float *m_pCurrNormal;	// 0xac
	float *m_pCurrTexCoord[4];	// 0xb0
	unsigned char *m_pCurrColor;	// 0xc0

	void sub_100319d0(float x, float y, float z);	// Position3f
	void sub_10031a20(int stage, float s, float t);	// TexCoord2f
	void sub_100052c0(const unsigned char *rgba);	// Color4ubv
	void sub_10005230();	// AdvanceVertex

	void Position3f(float x, float y, float z)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
};

struct ParticleDraw
{
	TEMeshBuilder *m_pMeshBuilder;
	int m_unk04;
	float m_flTimeDelta;
};

struct StandardParticle_t
{
	void *m_pPrev;
	void *m_pNext;
	void *m_pSubTexture;
	Vector m_Pos;
	Vector m_Velocity;
	float m_Lifetime;
	unsigned char m_EffectData;
	unsigned short m_EffectDataWord;
	unsigned char m_Color[4];

	void SetColor(float r, float g, float b)
	{
		m_Color[0] = (unsigned char)(r * 255.9f);
		m_Color[1] = (unsigned char)(g * 255.9f);
		m_Color[2] = (unsigned char)(b * 255.9f);
	}
};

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

inline void RenderParticle_ColorSize(ParticleDraw *pDraw, const Vector &pos, const Vector &color, const float alpha, const float size)
{
	if (alpha < 0.001f)
		return;

	TEMeshBuilder *pBuilder = pDraw->m_pMeshBuilder;
	if (!pBuilder)
		return;

	unsigned char ubColor[4];
	ubColor[0] = (unsigned char)RoundFloatToInt(color.x * 254.9f);
	ubColor[1] = (unsigned char)RoundFloatToInt(color.y * 254.9f);
	ubColor[2] = (unsigned char)RoundFloatToInt(color.z * 254.9f);
	ubColor[3] = (unsigned char)RoundFloatToInt(alpha * 254.9f);

	pBuilder->Position3f(pos.x - size, pos.y - size, pos.z);
	*(int *)pBuilder->m_pCurrColor = (((((ubColor[3] << 8) | ubColor[0]) << 8) | ubColor[1]) << 8) | ubColor[2];
	float *pDst = pBuilder->m_pCurrTexCoord[0];
	*pDst++ = 0;
	*pDst = 1.0f;
	pBuilder->sub_10005230();

	pBuilder->Position3f(pos.x - size, pos.y + size, pos.z);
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

bool CTEParticleRenderer::vfunc3(StandardParticle_t *pParticle, ParticleDraw *pDraw, float &sortKey)
{
	pParticle->m_Lifetime -= pDraw->m_flTimeDelta;
	if (pParticle->m_Lifetime < 0)
		return false;

	float frametime = pDraw->m_flTimeDelta;
	float time3 = frametime * 15.0;
	float time2 = frametime * 10.0;
	float time1 = frametime * 5.0;
	float dvel = 4 * frametime;
	float grav = (g_104dfce4->vfunc1() ? 0.0f : g_104dfce4->m_fValue) * frametime * 0.05f;
	int i;
	const int *ramp;

	switch (pParticle->m_EffectData)
	{
	case 3:
		pParticle->m_EffectDataWord += (unsigned short)(time1 * 1024);
		i = pParticle->m_EffectDataWord >> 10;
		if (i >= 6)
			pParticle->m_Lifetime = -1;
		else
		{
			ramp = g_10281068[i];
			pParticle->SetColor(ramp[0] * (1.0f / 255.0f), ramp[1] * (1.0f / 255.0f), ramp[2] * (1.0f / 255.0f));
		}
		pParticle->m_Velocity[2] += grav;
		break;
	case 4:
		pParticle->m_EffectDataWord += (unsigned short)(time2 * 1024);
		i = pParticle->m_EffectDataWord >> 10;
		if (i >= 8)
			pParticle->m_Lifetime = -1;
		else
		{
			ramp = g_10280fa8[i];
			pParticle->SetColor(ramp[0] * (1.0f / 255.0f), ramp[1] * (1.0f / 255.0f), ramp[2] * (1.0f / 255.0f));
		}
		pParticle->m_Velocity = pParticle->m_Velocity + dvel * pParticle->m_Velocity;
		pParticle->m_Velocity.z -= grav;
		break;
	case 5:
		pParticle->m_EffectDataWord += (unsigned short)(time3 * 1024);
		i = pParticle->m_EffectDataWord >> 10;
		if (i >= 8)
			pParticle->m_Lifetime = -1;
		else
		{
			ramp = g_10281008[i];
			pParticle->SetColor(ramp[0] * (1.0f / 255.0f), ramp[1] * (1.0f / 255.0f), ramp[2] * (1.0f / 255.0f));
		}
		pParticle->m_Velocity = pParticle->m_Velocity - frametime * pParticle->m_Velocity;
		pParticle->m_Velocity.z -= grav;
		break;
	case 1:
		pParticle->m_Velocity.z -= grav * 20;
		break;
	case 9:
		pParticle->m_Velocity.z -= grav * 8;
		break;
	case 8:
		pParticle->m_Velocity.z -= grav * 4;
		break;
	case 2:
		pParticle->m_Velocity.z = grav;
		break;
	case 6:
	case 7:
		pParticle->m_EffectDataWord += (unsigned short)(time2 * 1024);
		i = pParticle->m_EffectDataWord >> 10;
		if (i >= 9)
			pParticle->m_EffectDataWord = i = 0;
		ramp = g_102810b0[i];
		pParticle->SetColor(ramp[0] * (1.0f / 255.0f), ramp[1] * (1.0f / 255.0f), ramp[2] * (1.0f / 255.0f));
		pParticle->m_Velocity[0] -= pParticle->m_Velocity[0] * (double)frametime * 0.5;
		pParticle->m_Velocity[1] -= pParticle->m_Velocity[1] * (double)frametime * 0.5;
		pParticle->m_Velocity.z -= grav * 5;
		if (enginerandom->RandomInt(0, 3))
		{
			pParticle->m_EffectData = 6;
			pParticle->m_Color[3] = 0;
		}
		else
		{
			pParticle->m_EffectData = 7;
			pParticle->m_Color[3] = 0xcc;
		}
		break;
	}

	Vector tPos;
	Vector &vOut = tPos;
	vOut.x = g_104e08d4.m[0][0] * pParticle->m_Pos.x + g_104e08d4.m[0][1] * pParticle->m_Pos.y + g_104e08d4.m[0][2] * pParticle->m_Pos.z + g_104e08d4.m[0][3];
	vOut.y = g_104e08d4.m[1][0] * pParticle->m_Pos.x + g_104e08d4.m[1][1] * pParticle->m_Pos.y + g_104e08d4.m[1][2] * pParticle->m_Pos.z + g_104e08d4.m[1][3];
	vOut.z = g_104e08d4.m[2][0] * pParticle->m_Pos.x + (g_104e08d4.m[2][1] * pParticle->m_Pos.y + g_104e08d4.m[2][2] * pParticle->m_Pos.z) + g_104e08d4.m[2][3];
	sortKey = tPos.z;

	Vector color(pParticle->m_Color[0] * (1.0f / 255.9f), pParticle->m_Color[1] * (1.0f / 255.9f), pParticle->m_Color[2] * (1.0f / 255.9f));
	RenderParticle_ColorSize(pDraw, tPos, color, pParticle->m_Color[3] * (1.0f / 255.9f), m_flParticleSize);

	pParticle->m_Pos = pParticle->m_Pos + frametime * pParticle->m_Velocity;
	return true;
}
// END FUNCTION
