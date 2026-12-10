// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 27 blocks
#include "client.h"

// FUNCTION: 0x100be2b0 size=0x6
#include "C_RopeKeyframe.h"
namespace lifted {
extern char g_102b5c94;
}
int C_RopeKeyframe::vfunc16()
{
    return (int)&lifted::g_102b5c94;
}
// END FUNCTION

// FUNCTION: 0x100be2c0 size=0x3
#include "C_RopeKeyframe.h"
int C_RopeKeyframe::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100be2d0 size=0x6
namespace lifted {
extern char g_104a3d24;
}
int sub_100be2d0()
{
    return (int)&lifted::g_104a3d24;
}
// END FUNCTION

// FUNCTION: 0x100be330 size=0x39
#include "C_RopeKeyframe.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_RopeKeyframe; its ClientClass's initializer stores its address
IClientNetworkable *_C_RopeKeyframe_CreateObject(int entnum, int serialNum)
{
	C_RopeKeyframe *pRet = new C_RopeKeyframe;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100be370 size=0xa
#include "RecvTable.h"
RecvTable g_104a3d40;
// END FUNCTION

// FUNCTION: 0x100be3b0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_RopeKeyframe { struct ignored; }
template <> int ClientClassInit<DT_RopeKeyframe::ignored>(DT_RopeKeyframe::ignored *);
int g_104a3d3c = ClientClassInit((DT_RopeKeyframe::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100be3d0 size=0x1f7
#include "RecvTable.h"
extern RecvTable g_104a3d40;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropEHandle(char *, int, int);
void sub_100be290(const CRecvProxyData *, void *, void *);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_RopeKeyframe { struct ignored; }
template <> int ClientClassInit<DT_RopeKeyframe::ignored>(DT_RopeKeyframe::ignored *)
{
	char *pRecvTableName = "DT_RopeKeyframe";
	RecvTable &RecvTable = g_104a3d40;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_iRopeMaterialModel", 1104, 4, 0, 0),
		RecvPropEHandle("m_hStartPoint", 1724, 4),
		RecvPropEHandle("m_hEndPoint", 1728, 4),
		RecvPropInt("m_iStartAttachment", 1732, 2, 0, 0),
		RecvPropInt("m_iEndAttachment", 1734, 2, 0, 0),
		RecvPropInt("m_fLockedPoints", 1752, 4, 0, 0),
		RecvPropInt("m_Slack", 1744, 4, 0, sub_100be290),
		RecvPropInt("m_RopeLength", 1740, 4, 0, sub_100be290),
		RecvPropInt("m_RopeFlags", 1100, 4, 0, 0),
		RecvPropFloat("m_TextureScale", 1748, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nSegments", 1720, 4, 0, 0),
		RecvPropInt("m_Subdiv", 1736, 1, 0, 0),
		RecvPropFloat("m_Width", 1756, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flScrollSpeed", 1096, 4, 0, RecvProxy_FloatToFloat),
		RecvPropVector("m_vecAbsOrigin", 692, 12, 0, RecvProxy_VectorToVector),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100be5e0 size=0xa
#include "ConVar.h"
ConVar g_104a3a58("rope_shake", "0", 0);
// END FUNCTION

// FUNCTION: 0x100be630 size=0xa
#include "ConVar.h"
ConVar g_104a3c98("rope_drawlines", "0", 0);
// END FUNCTION

// FUNCTION: 0x100be680 size=0xa
#include "ConVar.h"
ConVar g_104a3b48("rope_subdiv", "2", 0, "Rope subdivision amount", true, 0.0f, true, 8.0f);
// END FUNCTION

// FUNCTION: 0x100be6e0 size=0xa
#include "ConVar.h"
ConVar g_104a4118("rope_collide", "0", 0, "Collide rope with the world");
// END FUNCTION

// FUNCTION: 0x100be730 size=0xa
#include "ConVar.h"
ConVar g_104a3af0("mat_fullbright", "0", 0);
// END FUNCTION

// FUNCTION: 0x100be780 size=0xa
#include "ConVar.h"
ConVar g_104a3aa8("r_speeds", "0", 0);
// END FUNCTION

// FUNCTION: 0x100be7d0 size=0xa
#include "ConVar.h"
ConVar g_104a3ce0("r_drawropes", "1", 0);
// END FUNCTION

// FUNCTION: 0x100be930 size=0x26
namespace lifted {
extern int g_104a3aa0;
extern int g_104a3aa4;
extern int g_104a3b38;
extern int g_104a3b3c;
extern int g_104a3c90;
extern int g_104a3c94;
extern int g_104a3d54;
}
int sub_100be930()
{
    lifted::g_104a3aa0 = 0;
    lifted::g_104a3aa4 = 0;
    lifted::g_104a3c90 = 0;
    lifted::g_104a3c94 = 0;
    lifted::g_104a3b38 = 0;
    lifted::g_104a3b3c = 0;
    lifted::g_104a3d54 = 0;
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100be960 size=0x228
#include "engineclient.h"
#include <math.h>
#include <stdlib.h>
#include "C_RopeKeyframe.h"
#include "ConVar.h"


extern ConVar *g_104a3a5c;
extern float g_102b5c84;

extern void sub_100e2fc0(float flTime, Vector &vWind);
extern void sub_10108fd0(const float *start, float scale, const float *dir, float *dest);

static inline Vector RandomVector(float minVal, float maxVal)
{
	Vector random;
	float scale = (maxVal - minVal) * (1.0f / 32767.0f);
	random.x = minVal + (float)rand() * scale;
	random.y = minVal + (float)rand() * scale;
	random.z = minVal + (float)rand() * scale;
	return random;
}

void C_RopeKeyframe::CPhysicsDelegate::vfunc0(CRopeNode *pNodes, int iNode, Vector *pAccel)
{
	pAccel->Init(0.0f, 0.0f, -1500.0f);

	if (!(m_pKeyframe->m_LockedPoints[iNode >> 5] & (1 << (iNode & 31))) && m_pKeyframe->m_bApplyWind)
	{
		Vector vWind;
		sub_100e2fc0(engine->Time(0), vWind);
		if (vWind.LengthSqr() > 0.0f)
		{
			sub_10108fd0(pAccel->Base(), 10.0f, vWind.Base(), pAccel->Base());
		}
		else if (m_pKeyframe->m_flCurWindTime < m_pKeyframe->m_flWindDuration)
		{
			float flScale = 1.0 - cos((m_pKeyframe->m_flCurWindTime / m_pKeyframe->m_flWindDuration) * 3.141592653589793);
			*pAccel += m_pKeyframe->m_vWindDir * flScale;
		}
	}

	if (!g_104a3a5c->vfunc1() && g_104a3a5c->m_nValue)
	{
		*pAccel += RandomVector(-g_102b5c84, g_102b5c84);
	}

	*pAccel += m_pKeyframe->m_vForce * 20.0f;
	m_pKeyframe->m_vForce *= 0.95f;
}
// END FUNCTION

// FUNCTION: 0x100beb90 size=0x85
#include "Vector.h"

inline void VectorLerpSDK(const Vector &src1, const Vector &src2, vec_t t, Vector &dest)
{
	dest[0] = src1[0] + (src2[0] - src1[0]) * t;
	dest[1] = src1[1] + (src2[1] - src1[1]) * t;
	dest[2] = src1[2] + (src2[2] - src1[2]) * t;
}

void sub_100beb90(const Vector &a1, Vector &a2, const Vector &a3)
{
	Vector d = a2 - a1;
	Vector t;
	VectorLerpSDK(d, a3, 0.3f, t);
	a2 = t + a1;
}
// END FUNCTION

// FUNCTION: 0x100bec20 size=0x3ad
#include "C_RopeKeyframe.h"
#include "engineclient.h"
#include "CGameTrace.h"
#include "ConVar.h"

class CCycleCount
{
public:
    CCycleCount() { m_Int64 = 0; }
    void Sample()
    {
        unsigned long *pSample = (unsigned long *)&m_Int64;
        __asm
        {
            mov ecx, pSample
            rdtsc
            mov [ecx], eax
            mov [ecx+4], edx
        }
    }
    unsigned __int64 m_Int64;
};

class CFastTimer
{
public:
    void Start() { m_Duration.Sample(); }
    void sub_100befd0();
    CCycleCount m_Duration;
};

class CTimeAdder
{
public:
    CTimeAdder(CCycleCount *pTotal)
    {
        m_pTotal = pTotal;
        m_Timer.Start();
    }
    ~CTimeAdder() { End(); }
    void End()
    {
        if (m_pTotal)
        {
            m_Timer.sub_100befd0();
            m_pTotal->m_Int64 += m_Timer.m_Duration.m_Int64;
            m_pTotal = 0;
        }
    }
    CCycleCount *m_pTotal;
    CFastTimer m_Timer;
};

struct CBitVec_100bec20
{
    unsigned int m_Ints[2];
    void Set(int bit) { m_Ints[bit >> 5] |= 1 << (bit & 31); }
};

struct CUnknown10128b20 { float sub_10128b20(); };
extern CCycleCount g_104a3aa0;
extern ConVar g_104a4118;
void sub_10109010(const QAngle &angles, Vector *forward);
namespace block_100bec20 {
#pragma auto_inline(off)
inline void VectorLerpSDK(const Vector &src1, const Vector &src2, vec_t t, Vector &dest)
{
	dest[0] = src1[0] + (src2[0] - src1[0]) * t;
	dest[1] = src1[1] + (src2[1] - src1[1]) * t;
	dest[2] = src1[2] + (src2[2] - src1[2]) * t;
}
void sub_100beb90(const Vector &a1, Vector &a2, const Vector &a3)
{
	Vector d = a2 - a1;
	Vector t;
	VectorLerpSDK(d, a3, 0.3f, t);
	a2 = t + a1;
}
#pragma auto_inline(on)
}

// TARGET: C_RopeKeyframe::CPhysicsDelegate::vfunc1

void C_RopeKeyframe::CPhysicsDelegate::vfunc1(CRopeNode *pNodes, int nNodes)
{
    QAngle angles;
    if (((m_pKeyframe->m_RopeFlags & 4) && g_104a4118.GetInt()) || g_104a4118.GetInt() == 2)
    {
        CTimeAdder adder(&g_104a3aa0);

        for (int i = 0; i < nNodes; i++)
        {
            CRopeNode *pNode = &pNodes[i];

            int iIteration;
            for (iIteration = 0; iIteration < 10; iIteration++)
            {
                CGameTrace trace;
                engine->vfunc68(pNode->m_vPrevPos, pNode->m_vPos, Vector(-2, -2, -2), Vector(2, 2, 2), 0, 0x400b, &trace, 0);

                if (trace.m_fraction == 1.0f)
                    break;

                const float flSlowFactor = 0.3f;
                pNode->m_vPos -= (pNode->m_vPos - pNode->m_vPrevPos) * flSlowFactor;

                float distBehind = ((Vector *)trace.m_planeNormal)->Dot(pNode->m_vPos) - trace.m_planeDist;
                pNode->m_vPos += *(Vector *)trace.m_planeNormal * (-distBehind + 2.2);
                ((CBitVec_100bec20 *)&m_pKeyframe->m_LockedPoints)->Set(i);
            }

            if (iIteration == 10)
                pNodes[i].m_vPos = pNodes[i].m_vPrevPos;
        }
    }

    if (m_pKeyframe->m_fLockedPoints & 1)
    {
        m_pKeyframe->sub_100c07b0(0, pNodes[0].m_vPos, angles);
        if ((m_pKeyframe->m_fLockedPoints & 4) && nNodes > 3)
        {
            Vector forward;
            sub_10109010(angles, &forward);
            block_100bec20::sub_100beb90(pNodes[0].m_vPos, pNodes[1].m_vPos, forward * ((CUnknown10128b20 *)((char *)m_pKeyframe + 0x458))->sub_10128b20());
        }
    }
    if (m_pKeyframe->m_fLockedPoints & 2)
    {
        m_pKeyframe->sub_100c07b0(1, pNodes[nNodes - 1].m_vPos, angles);
        if ((m_pKeyframe->m_fLockedPoints & 8) && nNodes > 3)
        {
            Vector forward;
            sub_10109010(angles, &forward);
            block_100bec20::sub_100beb90(pNodes[nNodes - 1].m_vPos, pNodes[nNodes - 2].m_vPos, forward * ((CUnknown10128b20 *)((char *)m_pKeyframe + 0x458))->sub_10128b20());
        }
    }
}
// END FUNCTION

// FUNCTION: 0x100befd0 size=0x3e
struct CCycleCount {
	unsigned __int64 m_Int64;
	CCycleCount() { m_Int64 = 0; }
	void Sample()
	{
		unsigned long *pSamples = (unsigned long *)&m_Int64;
		__asm {
			mov ecx, pSamples
			rdtsc
			mov [ecx], eax
			mov [ecx+4], edx
		}
	}
};
struct CFastTimer {
	unsigned __int64 m_Duration;
	void sub_100befd0();
};
void CFastTimer::sub_100befd0()
{
	CCycleCount cnt;
	cnt.Sample();
	m_Duration = cnt.m_Int64 - m_Duration;
}
// END FUNCTION

// FUNCTION: 0x100bf010 size=0x117
#include "C_RopeKeyframe.h"

inline const CBaseHandle &CBaseHandle::Set(const IHandleEntity *pEntity)
{
	if (pEntity)
		m_Index = *((IHandleEntity *)pEntity)->vfunc1();
	else
		m_Index = 0xffffffff;
	return *this;
}

C_RopeKeyframe::C_RopeKeyframe()
{
	m_PhysicsDelegate.m_pKeyframe = this;
	m_pMaterial = 0;
	m_b411 = 0;
	m_RopeFlags = 0;
	m_TextureHeight = 1;
	m_hEndPoint.Set(0);
	m_hStartPoint.Set(0);
	m_iEndAttachment = 0;
	m_iStartAttachment = 0;
	m_vColorMod.Init(1, 1, 1);
	m_nLinksTouchingSomething = 0;
	m_fPrevLockedPoints = 0;
	m_iForcePointMoveCounter = 0;
	m_flScrollSpeed = 0;
	m_flCurScroll = 0;
	m_vForce.Init();
}
// END FUNCTION

// FUNCTION: 0x100bf130 size=0x1e
#include "C_RopeKeyframe.h"

// VC6 writes C_RopeKeyframe's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_RopeKeyframe *pcd_emit_100bf130(const C_RopeKeyframe &other) { return new C_RopeKeyframe(other); }

// TARGET: ??_GC_RopeKeyframe@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100bf150 size=0x1d
namespace lifted {
struct C10128b50 { int sub_10128b50(int); };
}
struct CUnknown100bf150 { char * sub_100bf150(int); };
char * CUnknown100bf150::sub_100bf150(int a0)
{
    ((lifted::C10128b50 *)((char *)this + 0x458))->sub_10128b50(a0);
    return (char *)this + 0x6e0;
}
// END FUNCTION

// FUNCTION: 0x100bf170 size=0x21
struct CUnknown100bf170 { int sub_100bf170(int); };
int CUnknown100bf170::sub_100bf170(int a0)
{
    int t0 = *(int *)((char *)a0);
    *(int *)((char *)this + 0x714) = t0;
    int t1 = *(int *)((char *)a0 + 4);
    *(int *)((char *)this + 0x718) = t1;
    int t2 = *(int *)((char *)a0 + 8);
    *(int *)((char *)this + 0x71c) = t2;
    return t2;
}
// END FUNCTION

// FUNCTION: 0x100bf1a0 size=0x36
struct Obj10128ae0 { void sub_10128ae0(float f); };
struct CSlider100bf {
	char pad0[0x458];
	Obj10128ae0 m_obj458;
	char pad[0x464 - 0x458 - 1];
	int m_nDivs;
	char pad2[0x6cc - 0x468];
	int m_n6cc;
	int m_n6d0;
	void sub_100bf1a0();
};
void CSlider100bf::sub_100bf1a0()
{
	m_obj458.sub_10128ae0((float)((m_n6d0 + m_n6cc - 100) / (m_nDivs - 1)));
}
// END FUNCTION

// FUNCTION: 0x100bf1e0 size=0x171
#include "Vector.h"

extern "C" __declspec(dllimport) char *Q_strncpy(char *pDest, const char *pSrc, int maxLen);
__declspec(dllimport) char *Q_stristr(char *pStr, const char *pSearch);

struct IVModelInfo_100bf1e0
{
	virtual void v0();
	virtual const char *GetModelName(const void *model);
	virtual const void *GetModel(int modelindex);
};
extern IVModelInfo_100bf1e0 *g_104a57f8;

struct IMaterial_100bf1e0
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual int GetMappingHeight();
};

struct IMaterialSystem_100bf1e0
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
	virtual IMaterial_100bf1e0 *FindMaterial(const char *pMaterialName, bool *pFound, bool complain);
};
extern IMaterialSystem_100bf1e0 *g_104a57ec;

struct IVEngineClient_100bf1e0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
	virtual float Time(int);
};
extern IVEngineClient_100bf1e0 *g_104a57d4;

struct CRopeView
{
	void sub_10128a90(int n);
};

struct CCollisionProp_100bf1e0
{
	void sub_100433c0(const Vector &mins, const Vector &maxs);
};

struct CEntPrimary_100bf1e0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51();
	virtual const Vector &WorldAlignMins();
	virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
	virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
	virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
	virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72();
	virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
	virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82();
	virtual void SetNextClientThink(float nextThinkTime);
};

template <class T>
inline T clamp_100bf1e0(T const &val, T const &minVal, T const &maxVal)
{
	if (val > maxVal)
		return maxVal;
	else if (val < minVal)
		return minVal;
	else
		return val;
}

struct C_RopeKeyframe_Net
{
	char pad0[0x188];
	CCollisionProp_100bf1e0 m_Collision; // +0x188
	char pad18c[0x408 - 0x189];
	bool m_bNewDataThisFrame;            // +0x408
	char pad409[0x448 - 0x409];
	int m_iRopeMaterialModel;            // +0x448
	int pad44c;
	CRopeView m_RopePhysics;             // +0x450
	char pad451[0x6b0 - 0x451];
	int m_nSegments;                     // +0x6b0
	char pad6b4[0x6e0 - 0x6b4];
	IMaterial_100bf1e0 *m_pMaterial;     // +0x6e0
	int m_TextureHeight;                 // +0x6e4

	void sub_100a1340(int updateType);
	void sub_100bf1e0(int updateType);
};

// TARGET: C_RopeKeyframe_Net::sub_100bf1e0
void C_RopeKeyframe_Net::sub_100bf1e0(int updateType)
{
	sub_100a1340(updateType);

	m_bNewDataThisFrame = true;

	if (updateType != 0)
		return;

	char str[512];
	const void *pModel = g_104a57f8->GetModel(m_iRopeMaterialModel);
	if (pModel)
	{
		Q_strncpy(str, g_104a57f8->GetModelName(pModel), sizeof(str));

		char *pExt = Q_stristr(str, ".vmt");
		if (pExt)
			pExt[0] = 0;
	}
	else
	{
		Q_strncpy(str, "asdf", sizeof(str));
	}

	m_pMaterial = g_104a57ec->FindMaterial(str, 0, true);
	if (m_pMaterial)
		m_TextureHeight = m_pMaterial->GetMappingHeight();
	else
		m_TextureHeight = 1;

	m_nSegments = clamp_100bf1e0(m_nSegments, 2, 10);
	m_RopePhysics.sub_10128a90(m_nSegments);

	CEntPrimary_100bf1e0 *pEnt = (CEntPrimary_100bf1e0 *)((char *)this - 8);
	m_Collision.sub_100433c0(Vector(-10.0f, -10.0f, -10.0f), -pEnt->WorldAlignMins());

	pEnt->SetNextClientThink((float)(g_104a57d4->Time(0) + 0.0666));
}
// END FUNCTION

// FUNCTION: 0x100bf360 size=0x8b
#include "CFx100bf360.h"
struct Obj10128b60 { void sub_10128b60(float); };
struct FxView {
	char pad0[0x414];
	unsigned int m_bits[1];
	int m_n418;
	char pad1[0x458 - 0x41c];
	char m_obj[1];
	char pad2[0x6b8 - 0x459];
	int m_nBits;
};
void CFx100bf360::sub_100bf360(float arg)
{
	FxView *t = (FxView *)this;
	int i;
	for (i = 0; i < t->m_nBits; i++)
		t->m_bits[i >> 5] &= ~(1 << (i & 31));
	((Obj10128b60 *)t->m_obj)->sub_10128b60(arg);
	t->m_n418 = 0;
	for (i = 0; i < t->m_nBits; i++)
		if (t->m_bits[i >> 5] & (1 << (i & 31)))
			t->m_n418++;
}
// END FUNCTION

// FUNCTION: 0x100bf3f0 size=0x2b5
#include "C_RopeKeyframe.h"
#include "engineclient.h"
#include "ConVar.h"
#include <stdlib.h>

#pragma pack(push, 4)
struct CCycleCountL
{
	CCycleCountL() { m_Int64 = 0; }
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov ecx, pSample
			rdtsc
			mov [ecx], eax
			mov [ecx+4], edx
		}
	}
	CCycleCountL &operator+=(const CCycleCountL &o) { m_Int64 += o.m_Int64; return *this; }
	unsigned __int64 m_Int64;
};

struct CFastTimerL
{
	void Start() { m_Duration.Sample(); }
	void End()
	{
		CCycleCountL cnt;
		cnt.Sample();
		m_Duration.m_Int64 = cnt.m_Int64 - m_Duration.m_Int64;
	}
	CCycleCountL GetDuration() const { return m_Duration; }
	CCycleCountL m_Duration;
};

struct CTimeAdderL
{
	CTimeAdderL(CCycleCountL *pTotal) { m_pTotal = pTotal; m_Timer.Start(); }
	~CTimeAdderL() { End(); }
	void End()
	{
		if (m_pTotal)
		{
			m_Timer.End();
			*m_pTotal += m_Timer.GetDuration();
			m_pTotal = 0;
		}
	}
	CCycleCountL *m_pTotal;
	int m_unk4;
	CFastTimerL m_Timer;
};
#pragma pack(pop)

extern ConVar g_104a3ce0;
extern CCycleCountL g_104a3b38;
extern int g_104a3d54;
static float g_102b5c8c;

void C_RopeKeyframe::ClientThink()
{
	if (!g_104a3ce0.GetBool())
		return;
	if (!sub_100c04d0())
		return;

	if (engine->vfunc44() > m_nLastFrame + 1)
	{
		m_nLastFrame = engine->vfunc44();
		if (!sub_100bf790(m_bApplyWind))
		{
			CTimeAdderL adder(&g_104a3b38);
			sub_100bf360(engine->vfunc41(0));
			g_104a3d54 += *(int *)((char *)&m_RopePhysics + 0xc);
			m_b410 = 0;
			m_flCurWindTime += engine->vfunc41(0);
			m_flTimeToNextGust = (double)m_flTimeToNextGust - engine->vfunc41(0);
			if (m_flTimeToNextGust <= 0.0f)
			{
				Vector dir;
				dir.x = rand() * (2.0f / 32767.0f) - 1.0f;
				dir.y = rand() * (2.0f / 32767.0f) - 1.0f;
				dir.z = rand() * (2.0f / 32767.0f) - 1.0f;
				m_vWindDir = dir;
				VectorNormalize(m_vWindDir);
				m_vWindDir *= g_102b5c8c;
				m_vWindDir *= rand() * (2.0f / 32767.0f) - 1.0f;
				m_flCurWindTime = 0;
				m_flWindDuration = rand() * (1.0f / 32767.0f) + 2.0f;
				m_flTimeToNextGust = rand() * (2.0f / 32767.0f) + 2.0f;
			}
		}
		sub_100c03b0();
	}
	vfunc83(engine->Time(0) + 0.0666);
}
// END FUNCTION
