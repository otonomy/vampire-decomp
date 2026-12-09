// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 3 blocks
#include "client.h"

// FUNCTION: 0x100d9830 size=0x2b6
#include "Vector.h"
#include "CVProfile.h"
#include "CFXStaticLine.h"
#include "engineclient.h"

extern CVProfile *g_101e3138;
__declspec(dllimport) void vtune(bool resume);

class CCycleCount
{
public:
	CCycleCount() { m_Int64 = 0; }
	void Sample();
	unsigned __int64 m_Int64;
};

inline void CCycleCount::Sample()
{
	unsigned long* pSample = (unsigned long *)&m_Int64;
	__asm
	{
		// force the cpu to synchronize the instruction queue
		// NJS: CPUID can really impact performance in tight loops.
		//cpuid
		//cpuid
		//cpuid
		mov		ecx, pSample
		rdtsc
		mov		[ecx],     eax
		mov		[ecx+4],   edx
	}
}

inline bool CVProfNode::ExitScope()
{
	if (--m_nRecursions == 0 && m_nCurFrameCalls != 0)
	{
		CCycleCount cnt;
		cnt.Sample();
		m_CurFrameTime.v = cnt.m_Int64 - m_CurFrameTime.v;
		m_TotalTime += m_CurFrameTime;
		CVProfile *prof = g_101e3138;
		prof->m_nDepth--;
		if (prof->m_Stack[prof->m_nDepth] != prof->m_Stack[prof->m_nDepth + 1] && prof->m_bEnabled && prof->m_Stack[prof->m_nDepth + 1] == prof->m_nCurBudget)
			vtune(false);
	}
	return (m_nRecursions == 0);
}

inline void CVProfile::ExitScope()
{
	if (!m_fAtRoot || m_nPause)
	{
		if (m_pCurNode->ExitScope())
			m_pCurNode = m_pCurNode->m_pParent;
		m_fAtRoot = (m_pCurNode == m_pRoot);
	}
}

struct CVProfScope
{
	CVProfScope(const char *pszName, int detailLevel, const char *pBudgetGroupName, bool bAssertAccounted)
	{
		g_101e3138->EnterScope(pszName, detailLevel, pBudgetGroupName, bAssertAccounted);
	}
	~CVProfScope() { g_101e3138->ExitScope(); }
};

struct IClientEffects_102b9850
{
	virtual void v0();
	virtual void AddEffect(CClientSideEffect *pEffect);
};
extern IClientEffects_102b9850 *g_102b9850;

void sub_100d9830(Vector &start, Vector &end)
{
	CVProfScope VProf_("FX_PlayerTracer", 0, "Particle/Effect Rendering", false);
	Vector shotDir, dStart, dEnd;
	float length;

	VectorSubtract(end, start, shotDir);
	length = VectorNormalize(shotDir);

	if (length < 256)
		return;

	dStart = shotDir * enginerandom->RandomFloat(0.0f, 64.0f) + start;
	dEnd = shotDir * (length * enginerandom->RandomFloat(0.1f, 0.6f)) + dStart;

	CFXStaticLine *t = new CFXStaticLine((int)"Tracer", &dStart, &dEnd, enginerandom->RandomFloat(0.5f, 0.75f), 0.01f, "effects/spark", 0);
	g_102b9850->AddEffect(t);
}
// END FUNCTION

// FUNCTION: 0x100d9ba0 size=0x1fc
#include "CGlobalVarsBase.h"
#include "Vector.h"
#include "utlvector.h"


struct IRandom_100d9ba0
{
	virtual void v0();
	virtual float RandomFloat(float flMin, float flMax);
};

struct IEngineSound_100d9ba0
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void EmitSound(void *filter, int iEntIndex, int iChannel, const char *pSample, float flVolume, float flAttenuation, int iFlags, int iPitch, const Vector *pOrigin, const Vector *pDirection, bool bUpdatePositions, float soundtime = 0.0f);
};

struct CUnknown100be160
{
	int vtbl;
	int flags;
	CUtlMemory<int> m_Memory;
	int m_Size;
	int *m_pElements;
	char pad[0x2c - 0x1c];

	void *sub_100be160();
};

struct CUnknown100be160Buf
{
	int vtbl;
	int flags;
	int *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	int m_Size;
	int *m_pElements;
	char pad[0x2c - 0x1c];

	CUnknown100be160Buf()
	{
		((CUnknown100be160 *)this)->sub_100be160();
	}
	~CUnknown100be160Buf()
	{
		((CUtlVector<int> *)&m_pMemory)->~CUtlVector<int>();
	}
};

struct CSoundParameters_100d9ba0
{
	CSoundParameters_100d9ba0()
	{
		channel = 0;
		volume = 1.0f;
		pitch = 100;
		pitchlow = 100;
		pitchhigh = 100;
		soundlevel = 75;
		soundname[0] = 0;
		play_to_owner_only = false;
		count = 0;
	}

	int channel;
	float volume;
	int pitch;
	int pitchlow;
	int pitchhigh;
	int soundlevel;
	bool play_to_owner_only;
	int count;
	char soundname[128];
};

extern float g_104cf3d0;
extern IEngineSound_100d9ba0 *g_104a5818;
extern IRandom_100d9ba0 *g_104a5738;

extern const Vector &sub_1018f340();
extern float sub_100d9750(const Vector &start, const Vector &end, const Vector &pt, Vector &nearest);
extern bool sub_1012d7f0(const char *pszSoundName, CSoundParameters_100d9ba0 &params);

#define SNDLVL_TO_ATTN(a) ((a) > 50 ? (20 / ((a) - 50)) : 4.0)

void sub_100d9ba0(const Vector &start, const Vector &end, int iTracerType)
{
	const char *pszSoundName = 0;

	switch (iTracerType)
	{
	case 1:
		pszSoundName = "Bullets.DefaultNearmiss";
		break;
	case 2:
		pszSoundName = "Bullets.GunshipNearmiss";
		break;
	case 4:
		pszSoundName = "Bullets.StriderNearmiss";
		break;
	case 16:
		pszSoundName = "Underwater.BulletImpact";
		break;
	default:
		return;
	}

	if (pszSoundName)
	{
		Vector shotDir;
		VectorSubtract(end, start, shotDir);
		VectorNormalize(shotDir);

		float dt = g_104cf3d0 - gpGlobals->curtime;
		if (dt <= 0.0f)
		{
			Vector vNear;
			float vDist = sub_100d9750(start, end, sub_1018f340(), vNear);

			if (vDist <= 72.0f)
			{
				CUnknown100be160Buf filter;
				CSoundParameters_100d9ba0 params;

				if (sub_1012d7f0(pszSoundName, params))
				{
					g_104a5818->EmitSound(&filter, 0, 6, params.soundname, params.volume, (float)SNDLVL_TO_ATTN(params.soundlevel), 0, params.pitch, &start, &shotDir, false);
				}

				g_104cf3d0 = gpGlobals->curtime + g_104a5738->RandomFloat(0.1f, 0.1f);
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100d9da0 size=0x2ab
#include "Vector.h"
#include "CVProfile.h"
#include "engineclient.h"

extern CVProfile *g_101e3138;
extern "C" __declspec(dllimport) void vtune(bool);

void sub_100d95a0(const Vector &start, const Vector &direction, float velocity, float length, float clipLength, float scale, float lifetime, const char *shader);
void sub_100d9ba0(Vector &start, Vector &end, int iTracerType);

struct CCycleCountL
{
	unsigned __int64 m_Int64;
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
};

inline void PopGroupL(CVProfile *p)
{
	p->m_nDepth--;
	if (p->m_Stack[p->m_nDepth] != p->m_Stack[p->m_nDepth + 1] && p->m_bEnabled && p->m_Stack[p->m_nDepth + 1] == p->m_nCurBudget)
		vtune(false);
}

inline void EnterL(const char *pszName, int detailLevel, const char *pBudgetGroupName)
{
	CVProfile *p = g_101e3138;
	if (p->m_nPause != 0 || !p->m_fAtRoot)
	{
		if (pszName != *(const char **)p->m_pCurNode)
			p->m_pCurNode = p->m_pCurNode->GetSubNode(pszName, detailLevel, pBudgetGroupName);
		p->m_pCurNode->EnterScope();
		p->m_fAtRoot = false;
	}
}

inline void ExitL(bool bInline)
{
	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		CVProfNode *n = p->m_pCurNode;
		if (--n->m_nRecursions == 0 && n->m_nCurFrameCalls != 0)
		{
			CCycleCountL cnt;
			cnt.Sample();
			n->m_CurFrameTime.v = cnt.m_Int64 - n->m_CurFrameTime.v;
			n->m_TotalTime += n->m_CurFrameTime;
			if (bInline)
				PopGroupL(g_101e3138);
			else
				g_101e3138->PopGroup();
		}
		if (n->m_nRecursions == 0)
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
}

void sub_100d9da0(Vector &start, Vector &end, int velocity, bool makeWhiz)
{
	EnterL("FX_Tracer", 0, "Particle/Effect Rendering");
	float dist;
	Vector dir;

	VectorSubtract(end, start, dir);
	dist = VectorNormalize(dir);

	if (dist < 256)
	{
		ExitL(false);
		return;
	}

	float length = enginerandom->RandomFloat(64.0f, 128.0f);
	float life = (dist + length) / velocity;

	sub_100d95a0(start, dir, velocity, length, dist, enginerandom->RandomFloat(0.75f, 0.9f), life, "effects/spark");

	if (makeWhiz)
		sub_100d9ba0(start, end, 1);
	ExitL(true);
}
// END FUNCTION
