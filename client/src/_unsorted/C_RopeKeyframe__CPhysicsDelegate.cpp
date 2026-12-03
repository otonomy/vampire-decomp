// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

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
