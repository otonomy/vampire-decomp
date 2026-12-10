// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 38 blocks
#include "client.h"

// FUNCTION: 0x100b5080 size=0x6
#include "C_FireSmoke.h"
namespace lifted {
extern char g_102b3894;
}
int C_FireSmoke::vfunc16()
{
    return (int)&lifted::g_102b3894;
}
// END FUNCTION

// FUNCTION: 0x100b5090 size=0x3
#include "C_FireSmoke.h"
int C_FireSmoke::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100b50a0 size=0x6
namespace lifted {
extern char g_104a2178;
}
int sub_100b50a0()
{
    return (int)&lifted::g_104a2178;
}
// END FUNCTION

// FUNCTION: 0x100b5100 size=0x39
#include "C_FireSmoke.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_FireSmoke; its ClientClass's initializer stores its address
IClientNetworkable *_C_FireSmoke_CreateObject(int entnum, int serialNum)
{
	C_FireSmoke *pRet = new C_FireSmoke;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100b5140 size=0xa
#include "RecvTable.h"
RecvTable g_104a1f1c;
// END FUNCTION

// FUNCTION: 0x100b5180 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_FireSmoke { struct ignored; }
template <> int ClientClassInit<DT_FireSmoke::ignored>(DT_FireSmoke::ignored *);
int g_104a1f18 = ClientClassInit((DT_FireSmoke::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100b51a0 size=0x107
#include "RecvTable.h"
extern RecvTable g_104a1f1c;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102af67c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
void sub_100b4fd0(const CRecvProxyData *, void *, void *);
void sub_100b5010(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_FireSmoke { struct ignored; }
template <> int ClientClassInit<DT_FireSmoke::ignored>(DT_FireSmoke::ignored *)
{
	char *pRecvTableName = "DT_FireSmoke";
	RecvTable &RecvTable = g_104a1f1c;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102af67c, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_flStartScale", 1040, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flScale", 1044, 4, 0, sub_100b4fd0),
		RecvPropFloat("m_flScaleTime", 1048, 4, 0, sub_100b5010),
		RecvPropInt("m_nFlags", 1052, 4, 0, 0),
		RecvPropInt("m_nFlameModelIndex", 1056, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100b52c0 size=0x1aa
#include "C_FireSmoke.h"
#include "CLitSmokeEmitter.h"
#include <stddef.h>

CSmartPtr<CParticleEffect> sub_10118820(const char *name);

// TARGET: C_FireSmoke::C_FireSmoke
C_FireSmoke::C_FireSmoke()
    : m_flChildFlameSpread(-1.0f), m_nUnk27fc(0)
{
    m_flStartScale = 0.0f;
    m_flScale = 0.0f;
    m_flScaleTime = 0.0f;
    m_nFlags = 0;
    m_nFlameModelIndex = 0;
    m_flScaleRegister = 0.0f;
    m_flScaleStart = 0.0f;
    m_flScaleEnd = 0.0f;
    m_flScaleTimeStart = 0.0f;
    m_flScaleTimeEnd = 0.0f;
    m_bClipTested = false;
    for (int i = 0; i < 8; i++)
        m_entFlames[i].vfunc78();
    m_pEmberEmitter = (CParticleEffect *)sub_10118820("C_FireSmoke::m_pEmberEmitter");
    CLitSmokeEmitter *pSmoke = new CLitSmokeEmitter("C_FireSmoke::m_pSmokeEmitter");
    CSmartPtr<CLitSmokeEmitter> ret(pSmoke);
    m_pSmokeEmitter = (CParticleEffect *)ret;
}
// END FUNCTION

// FUNCTION: 0x100b5470 size=0x1e
#include "CLitSmokeEmitter.h"

// VC6 writes CLitSmokeEmitter's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CLitSmokeEmitter *pcd_emit_100b5470(const CLitSmokeEmitter &other) { return new CLitSmokeEmitter(other); }

// TARGET: ??_GCLitSmokeEmitter@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100b5490 size=0x1e
#include "C_FireSmoke.h"

// VC6 writes C_FireSmoke's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_FireSmoke *pcd_emit_100b5490(const C_FireSmoke &other) { return new C_FireSmoke(other); }

// TARGET: ??_GC_FireSmoke@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100b54b0 size=0x33
#include "C_Sprite.h"
C_Sprite *pcd_emit_100b54b0() { return new C_Sprite; }
// TARGET: ??_GC_Sprite@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100b54f0 size=0x95
#include "C_FireSmoke.h"
C_FireSmoke::~C_FireSmoke()
{
	if (m_p2800) {
		delete m_p2800;
		m_p2800 = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100b5590 size=0x1b
#include "C_FireSmoke.h"
void C_FireSmoke::vfunc37()
{
	if (m_nFlags & 1) {
		sub_100b5d90();
		sub_100b55b0();
	}
}
// END FUNCTION

// FUNCTION: 0x100b55b0 size=0x58
#include "C_FireSmoke.h"

struct CSpriteFlame
{
	char m_pad00[0x50];
	unsigned char m_b50;
	unsigned char m_b51;
	unsigned char m_b52;
	char m_pad53[0x444 - 0x53];
	float m_fl444;

	void sub_10136580(int a, int b);
};

class IViewRenderView
{
public:
	virtual void v0() = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void AddVisibleEntity(C_Sprite *pFlame) = 0;
};

extern IViewRenderView *g_102d43d8;

// TARGET: C_FireSmoke::sub_100b55b0
void C_FireSmoke::sub_100b55b0()
{
	for (int i = 0; i < 8; i++)
	{
		C_Sprite *pFlame = &m_entFlames[i];
		CSpriteFlame *pView = (CSpriteFlame *)pFlame;
		if (pView->m_fl444 > 0.0f)
		{
			pView->m_b50 = 0xff;
			pView->m_b51 = 0xff;
			pView->m_b52 = 0xff;
			pView->sub_10136580(0xff, 0);
			g_102d43d8->AddVisibleEntity(pFlame);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100b5610 size=0x28
namespace lifted {
int __stdcall sub_100a1340(int);
struct C100b5640 { int sub_100b5640(); };
struct C100b56c0 { int sub_100b56c0(); };
}
struct CUnknown100b5610 { void sub_100b5610(int); };
void CUnknown100b5610::sub_100b5610(int a0)
{
    lifted::sub_100a1340(a0);
    int t0 = ((lifted::C100b5640 *)((int)this + -8))->sub_100b5640();
    if (a0 == 0) {
        ((lifted::C100b56c0 *)((int)this + -8))->sub_100b56c0();
    }
}
// END FUNCTION

// FUNCTION: 0x100b5640 size=0x61
#include "Vector.h"

struct CUnknown10118080 { void sub_10118080(Vector *v); };
struct FireView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual Vector *v9();
	char pad[0x450 - 4];
	CUnknown10118080 *m450;
	CUnknown10118080 *m454;
	char pad2[0x2800 - 0x458];
	void *m2800;
	void sub_100b5640();
};
void FireView::sub_100b5640()
{
	CUnknown10118080 *p = m450;
	if (p)
		p->sub_10118080(v9());
	p = m454;
	if (p)
		p->sub_10118080(v9());
	if (m2800)
		*(Vector *)((char *)m2800 + 4) = *v9();
}
// END FUNCTION

// FUNCTION: 0x100b56b0 size=0x3
char sub_100b56b0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100b56c0 size=0x25d
#include "engineclient.h"
#include "C_FireSmoke.h"
#include "CFireOverlay.h"
#include "QAngle.h"



struct CUnknown1009fbb0 { void sub_100a06f0(int nModelIndex); };
struct CUnknown101365a0 { void sub_101365a0(float flScale, float flTime); };
struct CUnknown10136580 { void sub_10136580(int nBrightness, float flTime); };

float sub_10117b00(float flMin, float flMax);
int sub_10117b20(int nMin, int nMax);
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

inline CFireOverlay::CFireOverlay(C_FireSmoke *pOwner)
{
	m_pOwner = pOwner;
	m_flScaleLast = 0;
	m_nSeed = enginerandom->RandomInt(-999999, 999999);
}

void C_FireSmoke::sub_100b56c0()
{
	int i;
	for (i = 0; i < 8; i++)
		m_entFlames[i].sub_100a1a70(2);

	m_flChildFlameSpread = 0.1f;
	m_nUnk27fc = 0;

	for (i = 0; i < 8; i++)
	{
		QAngle offset;
		offset.x = 0;
		offset.y = sub_10117b00(0, 360.0f);
		offset.z = 0;
		Vector forward;
		sub_101090a0(offset, &forward, 0, 0);
		m_entFlames[i].sub_100a2100(*(QAngle *)&forward);

		modelinfo->GetModel(m_nFlameModelIndex);
		int maxFrames = modelinfo->GetModelFrameCount((const void *)(*(void **)((char *)this + 0x40)));
		((CUnknown1009fbb0 *)&m_entFlames[i])->sub_100a06f0(m_nFlameModelIndex);
		m_entFlames[i].sub_100a2030(&GetAbsOrigin());
		*(float *)((char *)&m_entFlames[i] + 0x434) = (float)sub_10117b20(0, maxFrames);
		*(float *)((char *)&m_entFlames[i] + 0x430) = (float)sub_10117b20(24, 30);
		((CUnknown101365a0 *)&m_entFlames[i])->sub_101365a0(m_flStartScale, 0);
		*(int *)((char *)&m_entFlames[i] + 0x48) = 5;
		*(int *)((char *)&m_entFlames[i] + 0x4c) = 0;
		*((unsigned char *)&m_entFlames[i] + 0x50) = 255;
		*((unsigned char *)&m_entFlames[i] + 0x51) = 255;
		*((unsigned char *)&m_entFlames[i] + 0x52) = 255;
		*((unsigned char *)&m_entFlames[i] + 0x53) = 255;
		((CUnknown10136580 *)&m_entFlames[i])->sub_10136580(255, 0);
		*(int *)((char *)&m_entFlames[i] + 0x44) = -1;

		if (i == 0)
			m_flFlameScales[i] = 1.0f;
		else
			m_flFlameScales[i] = 1.0f - (i * 0.125f);
	}

	if (m_nFlags & 8)
	{
		m_p2800 = (CFireSmokeOwned *)new CFireOverlay(this);
		if (m_p2800)
		{
			((CFireOverlay *)m_p2800)->m_vPos = GetAbsOrigin();
			((CFireOverlay *)m_p2800)->m_nSprites = 1;
			((CFireOverlay *)m_p2800)->m_BaseColors[0].Init(0.4f, 0.2f, 0.05f);
			((CFireOverlay *)m_p2800)->sub_100efd40();
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100b5920 size=0x1fb
#include "CFireOverlay.h"
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
extern Vector g_105fbee4;
float sub_10117ae0();

struct FireOwner {
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
	virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8();
	virtual const Vector &GetAbsOrigin();
	char pad[0x424 - 4];
	float m_flScale;
};
#define OWNER ((FireOwner *)m_pOwner)

// TARGET: CFireOverlay::vfunc1
bool CFireOverlay::vfunc1()
{
	if (OWNER == 0)
		return false;

	float curScale = OWNER->m_flScale;
	m_vPos.z += (curScale - m_flScaleLast) * 128.0f;
	m_flScaleLast = curScale;
	float scale = curScale * 0.75f;
	float t = sub_10117ae0() + m_nSeed;

	float flicker = (float)sin(1000.0f * t) + sin(t * 2000.0f) * 0.5f - cos(t * 8000.0f) * 0.5f;

	float size = ((flicker * scale * 0.1f) + scale) * 0.2f + m_Sprites[0].m_flHorzSize * 0.8f;
	m_Sprites[0].m_flHorzSize = size;
	m_Sprites[0].m_flVertSize = size * 1.5f;

	float dist = (g_105fbee4 - OWNER->GetAbsOrigin()).Length();
	if (dist > 512.0f)
		dist = 512.0f;
	float f = 1.0f - 0.001953125f * dist;

	Vector vColor = m_BaseColors[0] + (flicker * m_BaseColors[0]) * 0.5f;
	m_Sprites[0].m_vColor = vColor * 0.1f + f * (m_Sprites[0].m_vColor * 0.9f);
	return true;
}
// END FUNCTION

// FUNCTION: 0x100b5b20 size=0x1e
#include "CFireOverlay.h"

// VC6 writes CFireOverlay's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CFireOverlay *pcd_emit_100b5b20() { return new CFireOverlay; }

// TARGET: ??_GCFireOverlay@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100b5b40 size=0x6b
#include "engineclient.h"
struct CFlameElement {
	int m_nModelIndex;
	char m_pad004[0x3f0 - 4];
	float m_flRate;
	float m_flFrame;
	char m_pad3f8[0x470 - 0x3f8];
};

struct C_FireSmokeView {
	char m_pad0000[0x498];
	CFlameElement m_Flames[8];
};


extern float sub_10117b40();

void __fastcall sub_100b5b40(C_FireSmokeView *self, int edx)
{
	float flFrameTime = sub_10117b40();
	for (int i = 0; i < 8; i++)
	{
		self->m_Flames[i].m_flFrame += flFrameTime * self->m_Flames[i].m_flRate;
		int nFrames = modelinfo->GetModelFrameCount((const void *)(self->m_Flames[i].m_nModelIndex));
		if (self->m_Flames[i].m_flFrame > nFrames)
			self->m_Flames[i].m_flFrame -= (float)(int)self->m_Flames[i].m_flFrame;
	}
}
// END FUNCTION

// FUNCTION: 0x100b5bb0 size=0x142
#include "C_FireSmoke.h"
#include "Vector.h"

inline float FlameGetScale(C_Sprite &sprite)
{
	return *(float *)((char *)&sprite + 0x444);
}

// TARGET: C_FireSmoke::sub_100b5bb0
void C_FireSmoke::sub_100b5bb0()
{
	for (int i = 0; i < 8; i++)
	{
		float newScale = m_flFlameScales[i] * m_flScaleRegister;
		Vector dir;
		dir[2] = 0.0f;
		VectorNormalize(dir);
		dir[2] = 0.0f;
		Vector offset = GetAbsOrigin();
		offset[2] += FlameGetScale(m_entFlames[i]) * 128.0f;
		m_entFlames[i].sub_101365a0(newScale < 1e-6 ? 1e-6 : newScale, 0);
		if (i != 0)
		{
			m_entFlames[i].sub_100a2030(&(offset + (FlameGetScale(m_entFlames[i]) * 64.0f) * *(const Vector *)&m_entFlames[i].GetAbsAngles()));
		}
		else
		{
			m_entFlames[i].sub_100a2030(&offset);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100b5d00 size=0x89
#include "C_FireSmoke.h"
float sub_10117ae0();
// TARGET: C_FireSmoke::sub_100b5d00
void C_FireSmoke::sub_100b5d00()
{
    float time = sub_10117ae0();
    if (m_flScaleRegister != m_flScaleEnd)
    {
        if (time > m_flScaleTimeEnd)
        {
            m_flScaleRegister = m_flStartScale = m_flScaleEnd;
        }
        else
        {
            float t = 1.0f - (m_flScaleTimeEnd - time) / (m_flScaleTimeEnd - m_flScaleTimeStart);
            m_flScaleRegister = m_flStartScale = m_flScaleStart + (m_flScaleEnd - m_flScaleStart) * t;
        }
    }
}
// END FUNCTION

// FUNCTION: 0x100b5d90 size=0x93
#include "C_FireSmoke.h"
float sub_10117b40();
void C_FireSmoke::sub_100b5d90()
{
	if ((m_nFlags & 2) && !m_bClipTested)
		sub_100b5e30();
	sub_100b5640();
	sub_100b5d00();
	sub_100b5b40();
	sub_100b5bb0();
	if (m_nFlags & 2) {
		float t = sub_10117b40();
		float &r = *(float *)&m_nUnk27fc;
		while (1) {
			if (t >= r) {
				t -= r;
				r = m_flChildFlameSpread;
				sub_100b6010();
				continue;
			}
			r -= t;
			break;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100b5e30 size=0x1de
#include "C_FireSmoke.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "CTraceFilterSimple.h"
#include "ConVar.h"
#include "engineclient.h"
extern ConVar g_103edd98;
void sub_101659b0(const Vector &, const Vector &, int, int, int, int, float);

struct VPlane_100b5e30	// the SDK's VPlane (m_planeClip at 0x438)
{
	Vector m_Normal;
	float m_Dist;
	void Init(const Vector &vNormal, float dist) { m_Normal = vNormal; m_Dist = dist; }
};

inline void UTIL_TraceLine_100b5e30(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask,
	const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	Ray_t ray;
	ray.Init(vecAbsStart, vecAbsEnd);
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	enginetrace->vfunc4((int)&ray, mask, &traceFilter, (int)ptr);
}

// TARGET: C_FireSmoke::sub_100b5e30
void C_FireSmoke::sub_100b5e30()	// FindClipPlane
{
	m_bClipTested = true;
	m_fl448 = 1.0f;	// m_flClipPerc

	CGameTrace tr;
	Vector end(0.0f, 0.0f, 184.0f);

	UTIL_TraceLine_100b5e30(GetAbsOrigin(), GetAbsOrigin() + end, 0x400b, 0, 0, &tr);

	if (g_103edd98.GetBool())
		sub_101659b0(*(Vector *)tr.m_startpos, *(Vector *)tr.m_endpos, 0xff, 0, 0, 1, -1.0f);

	//If the ceiling is too close, reject smoke
	if (tr.m_fraction < 0.5f)
	{
		m_nFlags &= ~2;
		return;
	}

	if (tr.m_fraction < 1.0f)
	{
		((VPlane_100b5e30 *)m_pad438)->Init(*(Vector *)tr.m_planeNormal, tr.m_planeDist);
		m_nFlags |= 4;
		m_fl448 = tr.m_fraction * 0.5f;
	}
}
// END FUNCTION

// FUNCTION: 0x100b6010 size=0x3ba
#include "C_FireSmoke.h"
#include "engineclient.h"

float sub_10117b00(float minVal, float maxVal);	// Helper_RandomFloat

#define FS_MIN(a, b) ((a) < (b) ? (a) : (b))

#define FSV(n) virtual void v##n();
struct FireSmokeEntityView_100b6010
{
	FSV(0) FSV(1) FSV(2) FSV(3) FSV(4) FSV(5) FSV(6) FSV(7) FSV(8)
	virtual const Vector &GetAbsOrigin();	// slot 9
};

struct SmokeEmitter_100b6010	// the lit smoke emitter behind m_pSmokeEmitter
{
	FSV(0) FSV(1) FSV(2) FSV(3) FSV(4) FSV(5) FSV(6) FSV(7) FSV(8) FSV(9) FSV(10) FSV(11) FSV(12) FSV(13)
	virtual void vfunc14(Vector origin, Vector color, float radius);	// slot 14: the dynamic light
};

struct FireParticle_100b6010
{
	char m_pad00[0x18];
	Vector m_vecVelocity;	// 0x18
	float m_flRoll;	// 0x24
	float m_flDieTime;	// 0x28
	float m_flLifetime;	// 0x2c
	unsigned char m_uchColor[3];	// 0x30
	unsigned char m_uchStartAlpha;	// 0x33
	unsigned char m_uchEndAlpha;	// 0x34
	unsigned char m_uchStartSize;	// 0x35
	unsigned char m_uchEndSize;	// 0x36
	char m_pad37;
	float m_flRollDelta;	// 0x38
};

struct SmokeParticle_100b6010
{
	char m_pad00[0x18];
	Vector m_vecVelocity;	// 0x18
	unsigned char m_uchColor[4];	// 0x24
	float m_flLifetime;	// 0x28
	float m_flDieTime;	// 0x2c
	unsigned char m_uchStartSize;	// 0x30
	unsigned char m_uchEndSize;	// 0x31
};

void C_FireSmoke::sub_100b6010()
{
	float flScale = m_flScaleRegister * 32.0f;
	Vector offset;
	offset.x = sub_10117b00(-flScale, flScale);
	offset.y = sub_10117b00(-flScale, flScale);
	offset.z = sub_10117b00(flScale * -0.25f, flScale * 0.25f);
	offset.z += flScale;

	FireParticle_100b6010 *pParticle = (FireParticle_100b6010 *)m_pEmberEmitter->sub_101180c0(0x3c, m_pEmberEmitter->sub_101180b0("particle/fire"), offset + ((FireSmokeEntityView_100b6010 *)this)->GetAbsOrigin());
	if (pParticle)
	{
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = 2.0f;
		pParticle->m_flRoll = 0.0f;
		pParticle->m_flRollDelta = 0.0f;

		float flBright = sub_10117b00(0.5f, 2.0f);
		pParticle->m_uchColor[0] = (unsigned char)FS_MIN(255.0f, sub_10117b00(185.0f, 190.0f) * flBright);
		pParticle->m_uchColor[1] = (unsigned char)FS_MIN(255.0f, sub_10117b00(140.0f, 165.0f) * flBright);
		pParticle->m_uchColor[2] = (unsigned char)FS_MIN(255.0f, flBright * 65.0f);
		pParticle->m_uchStartAlpha = 255;
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_uchStartSize = 1;
		pParticle->m_uchEndSize = 0;

		pParticle->m_vecVelocity = Vector(sub_10117b00(-16.0f, 16.0f), sub_10117b00(-16.0f, 16.0f), sub_10117b00(92.0f, 128.0f));
	}

	offset.z += 32.0f;
	Vector color(1.0f, 0.5f, 0.2f);
	((SmokeEmitter_100b6010 *)m_pSmokeEmitter.operator->())->vfunc14(((FireSmokeEntityView_100b6010 *)this)->GetAbsOrigin(), color, 2500.0f);

	SmokeParticle_100b6010 *pSmokeParticle = (SmokeParticle_100b6010 *)m_pSmokeEmitter->sub_101180c0(0x34, m_pSmokeEmitter->sub_101180b0("particle/SmokeStack"), offset + ((FireSmokeEntityView_100b6010 *)this)->GetAbsOrigin());
	if (pSmokeParticle)
	{
		pSmokeParticle->m_flLifetime = 0.0f;
		pSmokeParticle->m_flDieTime = m_fl448 * 2.0f;
		pSmokeParticle->m_vecVelocity = Vector(enginerandom->RandomFloat(-16.0f, 16.0f), enginerandom->RandomFloat(-16.0f, 16.0f), enginerandom->RandomFloat(76.0f, 92.0f));
		int nGray = enginerandom->RandomInt(8, 32);
		pSmokeParticle->m_uchColor[0] = nGray;
		pSmokeParticle->m_uchColor[1] = nGray;
		pSmokeParticle->m_uchColor[2] = nGray;
		pSmokeParticle->m_uchColor[3] = enginerandom->RandomInt(64, 200);
		pSmokeParticle->m_uchStartSize = (unsigned char)enginerandom->RandomFloat(12.0f, 16.0f);
		pSmokeParticle->m_uchEndSize = (unsigned char)(pSmokeParticle->m_uchStartSize * 4.0f);
	}
}
// END FUNCTION

// FUNCTION: 0x100b63d0 size=0x6
#include "C_EntityFlame.h"
namespace lifted {
extern char g_102b39a0;
}
int C_EntityFlame::vfunc16()
{
    return (int)&lifted::g_102b39a0;
}
// END FUNCTION

// FUNCTION: 0x100b63e0 size=0x3
#include "C_EntityFlame.h"
int C_EntityFlame::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100b63f0 size=0x6
namespace lifted {
extern char g_104a1f4c;
}
int sub_100b63f0()
{
    return (int)&lifted::g_104a1f4c;
}
// END FUNCTION

// FUNCTION: 0x100b6450 size=0x39
#include "C_EntityFlame.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_EntityFlame; its ClientClass's initializer stores its address
IClientNetworkable *_C_EntityFlame_CreateObject(int entnum, int serialNum)
{
	C_EntityFlame *pRet = new C_EntityFlame;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100b6490 size=0xa
#include "RecvTable.h"
RecvTable g_104a1f34;
// END FUNCTION

// FUNCTION: 0x100b64d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_EntityFlame { struct ignored; }
template <> int ClientClassInit<DT_EntityFlame::ignored>(DT_EntityFlame::ignored *);
int g_104a1f30 = ClientClassInit((DT_EntityFlame::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100b64f0 size=0x92
#include "RecvTable.h"
extern RecvTable g_104a1f34;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102af67c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_EntityFlame { struct ignored; }
template <> int ClientClassInit<DT_EntityFlame::ignored>(DT_EntityFlame::ignored *)
{
	char *pRecvTableName = "DT_EntityFlame";
	RecvTable &RecvTable = g_104a1f34;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102af67c, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_flSize", 1040, 4, 0, RecvProxy_FloatToFloat),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100b65a0 size=0x67
#include "C_EntityFlame.h"
C_EntityFlame::C_EntityFlame() : m_flA(-1.0f), m_nB(0)
{
	m_flSize = 4.0f;
	m_Effect = 0;
}
// END FUNCTION

// FUNCTION: 0x100b6610 size=0x1e
#include "C_EntityFlame.h"

// VC6 writes C_EntityFlame's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_EntityFlame *pcd_emit_100b6610(const C_EntityFlame &other) { return new C_EntityFlame(other); }

// TARGET: ??_GC_EntityFlame@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100b6630 size=0x3c
#include "C_EntityFlame.h"
// TARGET: ??1C_EntityFlame@@UAE@XZ
C_EntityFlame::~C_EntityFlame()
{
}
// END FUNCTION

// FUNCTION: 0x100b6670 size=0xc8
#include "C_BaseEntity.h"
#include "CParticleEffect.h"
struct CEmberView { char sub_101180b0(const char *name); void sub_10118080(const Vector *v); };
struct CEmberSmart {
	CParticleEffect *m_p;
	CEmberSmart() { m_p = 0; }
	~CEmberSmart() { if (m_p) m_p->sub_10117fe0(); }
	CEmberSmart &operator=(const CEmberSmart &o)
	{
		CParticleEffect *p = o.m_p;
		if (p) p->sub_10117fd0();
		if (m_p) m_p->sub_10117fe0();
		m_p = p;
		return *this;
	}
	bool IsValid() { return m_p != 0; }
	CEmberView *operator->() { return (CEmberView *)m_p; }
};
CEmberSmart sub_10118820(const char *name);
char *sub_100ccea0(const char *fmt, int i);
struct CFlameNet : public IClientNetworkable
{
	char m_pad[0x40c - sizeof(IClientNetworkable)];
	CEmberSmart m_pEmitter;
	float m_tPeriod;
	float m_flNext;
	char m_hMat[8];
	void sub_100b6670(int updateType);
};
void CFlameNet::sub_100b6670(int updateType)
{
	if (updateType == 0) {
		C_BaseEntity *ent = (C_BaseEntity *)((char *)this - 8);
		ent->sub_100a1a70(2);
		m_tPeriod = 1.0f / 60.0f;
		m_flNext = 0;
		m_pEmitter = sub_10118820("C_EntityFlame::Create");
		if (m_pEmitter.IsValid()) {
			for (int i = 1; i < 6; i++)
				m_hMat[i + 0x417 - 0x417 - 1 + 1 - 1] = m_pEmitter->sub_101180b0(sub_100ccea0("sprites/flamelet%d", i));
			m_pEmitter->sub_10118080(&ent->GetAbsOrigin());
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100b6740 size=0x273
#include "engineclient.h"
#include <stdlib.h>
#include "C_EntityFlame.h"
#include "Vector.h"



struct SimpleParticle_100b6740
{
	Vector m_Pos;
	void *m_pNext;
	void *m_pPrev;
	int m_nUnk14;
	Vector m_vecVelocity;
	float m_flRoll;
	float m_flDieTime;
	float m_flLifetime;
	unsigned char m_uchColor[3];
	unsigned char m_uchStartAlpha;
	unsigned char m_uchEndAlpha;
	unsigned char m_uchStartSize;
	unsigned char m_uchEndSize;
	unsigned char m_uchPad;
	float m_flRollDelta;
};

struct CEmitter_100b6740
{
	void sub_10118080(const Vector &origin);
	SimpleParticle_100b6740 *sub_101180c0(int particleSize, unsigned char hMaterial, const Vector &pos);
};

struct SmartEmitterPtr_100b6740
{
	CEmitter_100b6740 *m_p;
	inline CEmitter_100b6740 *operator->() { return m_p; }
};

struct TimedEvent_100b6740
{
	float m_flTimeBetweenEvents;
	float m_flNextEvent;

	inline bool NextEvent(float &curDelta)
	{
		if (curDelta >= m_flNextEvent)
		{
			curDelta -= m_flNextEvent;
			m_flNextEvent = m_flTimeBetweenEvents;
			return true;
		}
		else
		{
			m_flNextEvent -= curDelta;
			return false;
		}
	}
};


inline void VectorRandom_100b6740(Vector &v, float minVal, float maxVal)
{
	float scale = (maxVal - minVal) * (1.0f / (float)RAND_MAX);
	v.x = minVal + (float)rand() * scale;
	v.y = minVal + (float)rand() * scale;
	v.z = minVal + (float)rand() * scale;
}

void C_EntityFlame::vfunc37()
{
	SmartEmitterPtr_100b6740 &pEmitter = *(SmartEmitterPtr_100b6740 *)&m_Effect;
	pEmitter->sub_10118080(GetAbsOrigin());

	float tempDelta = engine->vfunc41(0);
	TimedEvent_100b6740 &event = *(TimedEvent_100b6740 *)((char *)this + 0x418);
	float &flSize = *(float *)((char *)this + 0x410);
	unsigned char *hMaterials = (unsigned char *)((char *)this + 0x420);

	while (event.NextEvent(tempDelta))
	{
		Vector offset;
		VectorRandom_100b6740(offset, -flSize, flSize);
		Vector pos = offset + GetAbsOrigin();

		SimpleParticle_100b6740 *pParticle = pEmitter->sub_101180c0(
			sizeof(SimpleParticle_100b6740),
			hMaterials[enginerandom->RandomInt(0, 4)],
			pos);

		if (pParticle)
		{
			pParticle->m_flDieTime = 0.4f;
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flRoll = (float)enginerandom->RandomInt(0, 360);
			pParticle->m_flRollDelta = enginerandom->RandomFloat(-2.0f, 2.0f);
			pParticle->m_uchStartSize = (unsigned char)enginerandom->RandomInt(4, 6);
			pParticle->m_uchEndSize = (unsigned char)enginerandom->RandomInt(12, 16);
			pParticle->m_uchStartAlpha = 255;
			pParticle->m_uchEndAlpha = 0;
			pParticle->m_uchColor[0] = 255;
			pParticle->m_uchColor[1] = 255;
			pParticle->m_uchColor[2] = 255;

			Vector dir;
			dir.x = enginerandom->RandomFloat(-1.0f, 1.0f);
			dir.y = enginerandom->RandomFloat(-1.0f, 1.0f);
			dir.z = enginerandom->RandomFloat(0.5f, 1.0f);

			pParticle->m_vecVelocity = dir * (float)enginerandom->RandomInt(4, 32);
			pParticle->m_vecVelocity.z = (float)enginerandom->RandomInt(32, 64);
		}
	}
}
// END FUNCTION
