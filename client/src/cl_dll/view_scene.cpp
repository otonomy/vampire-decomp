// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 55 blocks
#include "client.h"

// FUNCTION: 0x10198fa0 size=0x51e
#define memcpy memmove
#include "utlvector.h"
#undef memcpy
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "C_BaseViewModel.h"
#include "C_EnvParticle.h"
#include "C_BasePlayer.h"
#include "ehandle.h"

struct ParticleMgrView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void vfunc17(int);
    virtual void vfunc18(void *, const Vector &);
    virtual void vfunc19(int);
    virtual void vfunc20();
};
extern ParticleMgrView *g_104a581c;
extern int g_10619920;
extern char g_104d4970[];

struct V5910 { bool sub_100a5910(); };
struct VMView { void sub_10096060(int n, float f, float g); };
C_BaseViewModel *sub_100ab1e0(int i);
struct EnvParticleVecOps
{
    void sub_101a0e90(int num);	// GrowVector
    void sub_101a0f20(int elem, int num);	// ShiftElementsRight
};
void sub_101a0f60(C_EnvParticle **pMemory, C_EnvParticle *const &src);	// CopyConstruct

struct CViewSetupView {
    char pad[0x2c];
    float fovViewmodel;	// 0x2c
    char pad2[0x64 - 0x30];
    float zNearViewmodel;	// 0x64
    float zFarViewmodel;	// 0x68
};

class CViewRenderDV : public CViewRender
{
public:
    bool sub_10198ea0(bool drawViewmodel, void *rec);
    void sub_10198fa0(const CViewSetupView &view, bool drawViewmodel);
};

// TARGET: CViewRenderDV::sub_10198fa0
void CViewRenderDV::sub_10198fa0(const CViewSetupView &view, bool drawViewmodel)
{
    ScopeTrace st("CViewRender::DrawViewModel", g_102de300);
    if (g_10619920 == engine->vfunc44())
        return;
    g_10619920 = engine->vfunc44();

    materials->vfunc70(1);
    materials->vfunc71();
    render->vfunc33(view.fovViewmodel, view.zNearViewmodel, view.zFarViewmodel);
    materials->vfunc55(0.0f, 0.3f);

    C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
    int i;
    for (i = 0; i < 2; i++)
    {
        char *rec = (char *)vfunc6(i);
        if (!rec)
            continue;
        if (!sub_10198ea0(drawViewmodel, rec))
            continue;
        C_BaseViewModel *vm = sub_100ab1e0(i);
        if (!vm)
            continue;
        vm->sub_100a2030(rec + 8);
        vm->sub_100a2100(*(QAngle *)(rec + 0x14));
        *(int *)((char *)vm + 0x56c) = 0;
        *(int *)((char *)vm + 0x570) = 0;
        C_BasePlayer *pLocal = C_BasePlayer::GetLocalPlayer();
        if (pLocal)
        {
            *(int *)((char *)vm + 0x56c) = *(int *)((char *)pLocal + 0x56c);
            *(int *)((char *)vm + 0x570) = *(int *)((char *)pLocal + 0x570);
        }
        Vector mins, maxs;
        vm->GetRenderBoundsWorldspace(mins, maxs);
        if (vm->DrawModel(1, (int)&mins) && pPlayer)
        {
            int n = *(int *)((char *)pPlayer + 0x1074);
            if (n)
            {
                float f = (n * 0.002 + 0.006) / (n + 2);
                ((VMView *)vm)->sub_10096060(n + 2, f, f * 5.0f);
            }
        }
    }

    bool bLocal = ((V5910 *)pPlayer)->sub_100a5910();
    CUtlVector<C_EnvParticle *> opaque;
    CUtlVector<C_EnvParticle *> translucent;
    for (i = 0; i < 2; i++)
    {
        C_BaseViewModel *vm = sub_100ab1e0(i);
        if (!vm)
            continue;
        for (int j = 0; j < vm->m_size; )
        {
            C_EnvParticle *pEnt = ((C_EnvParticle **)vm->m_pMem)[j];
            if (!pEnt)
            {
                ((CUtlVector<C_EnvParticle *> *)&vm->m_pMem)->FastRemove(j);
                continue;
            }
            j++;
            if (((CBaseHandle *)((char *)pEnt + 0x188))->Get() != vm)
                continue;
            pEnt->sub_100af150();
            if (pEnt->sub_100af0b0())
            {
                if (!bLocal || *((char *)pEnt + 0x4b8))
                {
                    int e = opaque.m_Size;
                    ((EnvParticleVecOps *)&opaque)->sub_101a0e90(1);
                    ((EnvParticleVecOps *)&opaque)->sub_101a0f20(e, 1);
                    CopyConstruct(&opaque.Element(e), pEnt);
                }
            }
            else
            {
                int e = translucent.m_Size;
                ((EnvParticleVecOps *)&translucent)->sub_101a0e90(1);
                translucent.ShiftElementsRight(e);
                sub_101a0f60(&translucent.Element(e), pEnt);
            }
        }
    }

    for (i = 0; i < opaque.Count(); i++)
    {
        int h = *(int *)((char *)opaque[i] + 0x46c);
        if (h)
            g_104a581c->vfunc17(h);
    }

    materials->vfunc70(0);
    materials->vfunc71();
    materials->vfunc81();
    materials->vfunc86(-90.0f, 1.0f, 0.0f, 0.0f);
    materials->vfunc86(90.0f, 0.0f, 0.0f, 1.0f);
    g_104a581c->vfunc18(g_104d4970, Vector(1.0f, 0.0f, 0.0f));
    g_104a581c->vfunc19(0);
    g_104a581c->vfunc20();
    materials->vfunc72();
    materials->vfunc55(0.0f, 1.0f);
    materials->vfunc70(1);
    materials->vfunc72();
}
// END FUNCTION

// FUNCTION: 0x101994c0 size=0xc9
#include "engineclient.h"
#include "CViewRender.h"
#include "C_BaseEntity.h"


struct IClientLeafSystemView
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
	virtual void v11(unsigned short handle, int flags);
};

struct CBaseEntV
{
	char pad40[0x40];
	void *m_pModel;		// 0x40
	int m_unk44;
	int m_n48;		// 0x48
	char pad4c[0xe8 - 0x4c];
	unsigned short m_hE8;	// 0xe8
};

extern IClientLeafSystemView *g_102b9060;

int CViewRender::vfunc10(C_BaseEntity *pEntity)
{
	CBaseEntV *pView = (CBaseEntV *)pEntity;

	if (modelinfo->IsTranslucent(pEntity->GetModel()))
	{
		modelinfo->vfunc11((void *)(pEntity->GetModel()));
	}

	int nRenderMode = 5;
	IClientLeafSystemView *pLeaf = g_102b9060;
	if (pView->m_n48 == 0 && !pEntity->IsTransparent())
	{
		nRenderMode = !pEntity->vfunc79();
	}
	else if (pView->m_n48 != 6)
	{
		nRenderMode = 2;
	}

	if (pView->m_hE8 == 0xffff)
	{
		if (nRenderMode == 2 && modelinfo->vfunc10(pView->m_pModel))
			nRenderMode = 3;
		pEntity->sub_100a1a70(nRenderMode);
	}
	else
	{
		pLeaf->v11(pView->m_hE8, nRenderMode);
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10199590 size=0x7
#include "CViewRender.h"
char * CViewRender::vfunc11()
{
    return (char *)this + 0x22c;
}
// END FUNCTION

// FUNCTION: 0x101995a0 size=0x7
#include "CViewRender.h"
char * CViewRender::vfunc12()
{
    return (char *)this + 0x310;
}
// END FUNCTION

// FUNCTION: 0x101995b0 size=0x29
struct CInner_q { virtual int v0(); virtual char v1(); char pad[0x2c - 4]; int m_n2c; };
struct COuter_p { int m_n0; CInner_q *m_pq; };
struct VView384 {
	char pad[0x384];
	COuter_p *m_p384;
	char sub_101995b0();
};
char VView384::sub_101995b0()
{
	COuter_p *p = m_p384;
	if (p && (p->m_pq->v1() || !p->m_pq->m_n2c))
		return 0;
	return 1;
}
// END FUNCTION

// FUNCTION: 0x101995e0 size=0x1af
#include "ScopeTrace.h"
#include "Vector.h"

struct SortBounds { Vector mins; Vector maxs; };
struct SortEnt { int a; int b; SortBounds *bounds; };

extern Vector g_10618f7c;
extern Vector g_10619854;

namespace block_101995e0
{
Vector *sub_10198d30() { return &g_10618f7c; }
Vector *sub_10198d50() { return &g_10619854; }
}
using namespace block_101995e0;

// TARGET: sub_101995e0
void sub_101995e0(SortEnt *ents, int count)
{
	ScopeTrace st("::SortEntities", g_102de300);
	float dist[4096];
	int i;
	for (i = 0; i < count; i++)
	{
		Vector *org = sub_10198d30();
		Vector *fwd = sub_10198d50();
		SortBounds *b = ents[i].bounds;
		Vector d = Vector((b->maxs.x + b->mins.x) * 0.5f, (b->maxs.y + b->mins.y) * 0.5f, (b->maxs.z + b->mins.z) * 0.5f) - *org;
		dist[i] = DotProduct(d, *fwd);
	}
	int gap = 4;
	do
	{
		for (i = 0; i < count - gap; i += gap)
		{
			if (dist[i] > dist[i + gap])
			{
				SortEnt *q = &ents[i + gap];
				SortEnt *p = &ents[i];
				float f = dist[i];
				SortEnt t = *p;
				*p = *q;
				*q = t;
				dist[i] = dist[i + gap];
				dist[i + gap] = f;
				if (i == 0)
					i = -gap;
				else
					i -= gap << 1;
			}
		}
		gap >>= 1;
	} while (gap);
}
// END FUNCTION

// FUNCTION: 0x10199790 size=0xa
#include "ConVar.h"
ConVar g_10619018("r_DrawDetailProps", "1", 0);
// END FUNCTION

// FUNCTION: 0x101997e0 size=0x129
#include <string.h>
#include "ScopeTrace.h"

struct RenderEntry_t
{
	int a, b, c;
};

struct CRenderList
{
	RenderEntry_t m_RenderGroups[6][4096];
	int m_RenderGroupCounts[6];
};

struct WorldListInfo_t
{
	int m_ViewFogVolume;
	int m_LeafCount;
	int *m_pLeafList;
};

struct SetupRenderInfo_t
{
	CRenderList *m_pRenderList;
	int m_nRenderFrame;
	bool m_bDrawDetailObjects;
	bool m_bArg3;
};

struct IClientMode_101997e0
{
	virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4();
	virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9();
	virtual bool ShouldDrawDetailObjects();
};

struct ConVar_101997e0
{
	virtual void u0();
	virtual bool IsCommand();
	char m_pad04[0x28];
	int m_nValue;
};

struct IClientLeafSystem_101997e0
{
	virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4();
	virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9();
	virtual void u10(); virtual void u11(); virtual void u12();
	virtual void CollateRenderablesInLeaf(WorldListInfo_t *pInfo, int leaf, int leafIndex, SetupRenderInfo_t &setupInfo);
};

extern IClientMode_101997e0 *g_105f99d8;
extern ConVar_101997e0 *g_1061901c;
extern IClientLeafSystem_101997e0 *g_102b9060;

void __cdecl sub_101995e0(RenderEntry_t *pList, int count);

struct CViewRender_101997e0
{
	char m_pad000[0x378];
	int m_BuildWorldListsNumber;

	void sub_101997e0(WorldListInfo_t &info, CRenderList &renderList, bool bArg3);
};

// TARGET: ?sub_101997e0@CViewRender_101997e0@@QAEXAAUWorldListInfo_t@@AAUCRenderList@@_N@Z
void CViewRender_101997e0::sub_101997e0(WorldListInfo_t &info, CRenderList &renderList, bool bArg3)
{
	ScopeTrace trace("CViewRender::SetupRenderList", g_102de300);

	memset(renderList.m_RenderGroupCounts, 0, sizeof(renderList.m_RenderGroupCounts));

	SetupRenderInfo_t setupInfo;
	setupInfo.m_pRenderList = &renderList;
	setupInfo.m_nRenderFrame = m_BuildWorldListsNumber;
	setupInfo.m_bDrawDetailObjects = !bArg3 && g_105f99d8->ShouldDrawDetailObjects() && (!g_1061901c->IsCommand() && g_1061901c->m_nValue);
	setupInfo.m_bArg3 = bArg3;

	IClientLeafSystem_101997e0 *pClientLeafSystem = g_102b9060;
	for (int i = 0; i < info.m_LeafCount; i++)
	{
		int nTranslucent = renderList.m_RenderGroupCounts[2];
		pClientLeafSystem->CollateRenderablesInLeaf(&info, info.m_pLeafList[i], i, setupInfo);
		int nNewTranslucent = renderList.m_RenderGroupCounts[2] - nTranslucent;
		if (nNewTranslucent)
		{
			sub_101995e0(&renderList.m_RenderGroups[2][nTranslucent], nNewTranslucent);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10199910 size=0x22f
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "C_BasePlayer.h"

struct VPTimer { virtual double Get(); };
struct VPObj { char p0[0xf8]; double d0f8; char p1[0x108 - 0x100]; double d108; char p2[0x1d0 - 0x110]; double d1d0; char p3[0x1e0 - 0x1d8]; double d1e0; char p4[0x308 - 0x1e8]; VPTimer *m308; };
VPObj *sub_100ad7a0();
struct VEnt { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual int g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual char g14(); };
struct VWInfo { int a0; int a4; int a8; int ac; };
struct VRList { VEnt *p; int a; int b; char pad[0x48000 - 12]; int count; };
struct VRender18 { virtual void g0(); virtual void g1(int); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15(); virtual void g16(); virtual void g17(); virtual void g18(VWInfo *, bool, bool); };
struct V102b9470 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(int, int); };
struct V102b9060 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(int, int, int, int); };
struct VSPM { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(const Vector &, float); };
struct V100dfdf0 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); };
extern V102b9470 *g_102b9470;
extern V102b9060 *g_102b9060;
extern Vector g_10618f7c;
V100dfdf0 *sub_100dfdf0();

const Vector &sub_10198d30()
{
	return g_10618f7c;
}

// TARGET: CViewRender::sub_10199910
void CViewRender::sub_10199910(void *pInfo, void *pRenderList, bool arg2, bool bFlag)
{
	VWInfo *info = (VWInfo *)pInfo;
	VRList *list = (VRList *)pRenderList;
	ScopeTrace trace("CViewRender::BuildWorldRenderLists", g_102de300);
	VPObj *p = sub_100ad7a0();
	if (p->m308)
		p->d1d0 = p->m308->Get();
	++*(int *)((char *)this + 0x378);
	((VRender18 *)render)->g18(info, arg2, bFlag);
	p = sub_100ad7a0();
	if (p->m308)
		p->d0f8 += p->m308->Get() - p->d1d0;
	if (!bFlag)
	{
		g_102b9470->g12(info->a4, info->a8);
		float fadeScale = 1.0f;
		if (C_BasePlayer::GetLocalPlayer())
			fadeScale = C_BasePlayer::GetLocalPlayer()->sub_100aa6d0();
		((VSPM *)staticpropmgr)->g4(sub_10198d30(), fadeScale);
		sub_100dfdf0()->g10();
	}
	p = sub_100ad7a0();
	if (p->m308)
		p->d1e0 = p->m308->Get();
	if (sub_10198e70())
		g_102b9060->g12(info->a4, info->a8, info->ac, *(int *)((char *)this + 0x378));
	sub_101997e0(info, list, bFlag);
	p = sub_100ad7a0();
	if (p->m308)
		p->d108 += p->m308->Get() - p->d1e0;
	p = sub_100ad7a0();
	if (p->m308)
		p->d1d0 = p->m308->Get();
	if (sub_10198e70() && vfunc13())
	{
		for (int i = 0; i < list->count; i++)
		{
			VEnt *e = (&list->p)[i * 3];
			if (e->g14())
				((VRender18 *)render)->g1(e->g8());
		}
	}
	p = sub_100ad7a0();
	if (p->m308)
		p->d0f8 += p->m308->Get() - p->d1d0;
}
// END FUNCTION

// FUNCTION: 0x10199b40 size=0x16f
#include "engineclient.h"
#include "ScopeTrace.h"
#include "ConVar.h"

extern ConVar *g_10619654;
extern const char g_1027a844[];

struct Timer_10199b40
{
	virtual double Now();
};

struct Prof_10199b40
{
	char m_pad0[0x110];
	double m_dAccum;
	char m_pad1[0x1e8 - 0x118];
	double m_dStart;
	char m_pad2[0x308 - 0x1f0];
	Timer_10199b40 *m_pTimer;
};

Prof_10199b40 *sub_100ad7a0();

void __stdcall sub_10199b40(int a0, int a1, unsigned int flags)
{
	ScopeTrace st("CViewRender::DrawWorld", g_102de300);
	if (!(!g_10619654->vfunc1() && g_10619654->m_nValue)) return; Prof_10199b40 *p = sub_100ad7a0();
		if (p->m_pTimer)
			p->m_dStart = p->m_pTimer->Now();
		unsigned char bA = (flags >> 4) & 1;
		unsigned char bB = (flags >> 5) & 1;
		unsigned char t0 = flags >> 6; unsigned char bC = (t0) & 1;
		int mask = 0;
		unsigned char bD = 1 & (flags >> 11);
		if (bD)
			mask = 0x10;
		if (bB)
		{
			if (bA)
				mask |= 7;
			else
				mask |= 5;
		}
		else if (bA)
			mask |= 6;
		static ConVar r_drawwatersurface("r_drawwatersurface", g_1027a844, 0);
		if (bC && r_drawwatersurface.GetInt())
			mask |= 8;
		render->vfunc19(mask);
		p = sub_100ad7a0();
		if (p->m_pTimer)
			p->m_dAccum += p->m_pTimer->Now() - p->m_dStart;
}
// END FUNCTION

// FUNCTION: 0x10199cc0 size=0x20d
#include "ScopeTrace.h"
#include "engineclient.h"
#include "CViewRender.h"
struct DOStats { char pad[0x118]; double d118; char pad2[0xd0]; double d1f0; char pad3[0x110]; struct DOTimer *m_pTimer; };
struct DOTimer { virtual double Get(); };
extern DOStats *sub_100ad7a0();
struct DOTimedStat
{
	DOTimedStat() { DOStats *s = sub_100ad7a0(); if (s->m_pTimer) s->d1f0 = s->m_pTimer->Get(); }
	~DOTimedStat() { DOStats *s = sub_100ad7a0(); if (s->m_pTimer) s->d118 += s->m_pTimer->Get() - s->d1f0; }
};
struct DOGate { virtual void v0(); virtual bool IsDisabled(); char pad[0x28]; void *p2c; };
extern DOGate *g_10618954;
struct DORenderView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void SetBlend(float f); virtual void v7(); virtual void SetColorModulation(const float *v); };
struct DORend { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void Draw1(int f, void *x); virtual void Draw2(int f, void *x);
	virtual int GetAlpha(); virtual void v12(); virtual void GetColorModulation(float *v); };
struct DOEntry { DORend *pRend; unsigned short leaf; unsigned short flags; void *extra; };
struct DOInfo { int a, b, c; int *m_pLeafs; };
struct DOList { char pad0[0xc000]; DOEntry entries[0x100]; char pad1[0x48004 - 0xc000 - 0xc00]; int count; };
extern char g_106198ed;
extern float g_106198f0;
struct DOExtra { char pad[8]; float f8; };

void CViewRender::sub_10199cc0(void *pInfo, void *pRenderList, bool bA, bool bC, bool bB)
{
	ScopeTrace trace("CViewRender::DrawOpaqueRenderables", g_102de300);
	if (g_10618954->IsDisabled() || !g_10618954->p2c)
		return;
	DOTimedStat stat;
	if (!sub_10198e70())
		return;
	render->vfunc6(1.0f);
	DOList &list = *(DOList *)pRenderList;
	int lastLeaf = -1;
	int nOpaque = list.count;
	int flags = 0;
	if (bA)
		flags = 8;
	if (bC)
		flags |= 0x10;
	for (int i = 0; i < nOpaque; i++)
	{
		DOEntry &e = list.entries[i];
		int *pLeafs = ((DOInfo *)pInfo)->m_pLeafs;
		if (pLeafs[e.leaf] != lastLeaf)
			lastLeaf = pLeafs[i];
		if (flags & e.flags)
		{
			if (!(g_106198ed && ((DOExtra *)e.extra)->f8 > g_106198f0))
			{
				DORend *r = e.pRend;
				bool bTwo = (e.flags & 1) != 0;
				void *ex = e.extra;
				float a = r->GetAlpha() * (1.0f / 255.0f);
				if (!(a < 1.0f))
				{
					float color[3];
					r->GetColorModulation(color);
					((DORenderView *)render)->SetColorModulation(color);
					int df = 9;
					if (bTwo)
						df = 0x19;
					if (!bB)
						r->Draw1(df, ex);
					else
						r->Draw2(df, ex);
				}
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10199ed0 size=0x51f
#include "ScopeTrace.h"
#include "ConVar.h"
struct DTTimer { virtual double Get(); };
struct DTStats	// C_ClientStats (CBaseClientStats<27, 6>)
{
	int m_0;
	int m_NumCounted[6];	// 0x4
	char pad1c[0x80 - 0x1c];
	double m_StatFrameTime[27];	// 0x80
	double m_StatStartTime[27];	// 0x158
	double m_TotalStatTime[27];	// 0x230
	DTTimer *m_pTime;	// 0x308
	void BeginTimedStat( int stat )
	{
		if (m_pTime)
			m_StatStartTime[stat] = m_pTime->Get();
	}
	void EndTimedStat( int stat )
	{
		if (m_pTime)
			m_StatFrameTime[stat] += m_pTime->Get() - m_StatStartTime[stat];
	}
	void IncrementCountedStat( int stat, int increment )
	{
		m_NumCounted[stat] += increment;
	}
};
extern DTStats *sub_100ad7a0();	// ClientStats()
enum { CS_TRANSLUCENT_RENDER_TIME = 14, CS_COPYFB_TIME = 20 };
enum { CS_NUM_COPYFB = 2 };
class C_MeasureTimedStat
{
public:
	C_MeasureTimedStat( int stat ) : m_Stat(stat)
	{
		sub_100ad7a0()->BeginTimedStat(m_Stat);
	}
	~C_MeasureTimedStat()
	{
		sub_100ad7a0()->EndTimedStat(m_Stat);
	}
private:
	int m_Stat;
};
#define MEASURE_TIMED_STAT( _id )	C_MeasureTimedStat _stat ## _id ( _id )
extern void *sub_10198260();
struct DTRender
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void SetBlend(float f); virtual void v7(); virtual void SetColorModulation(float *v);
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
	virtual void v21(); virtual void v22(); virtual void v23();
	virtual void DrawTranslucentLeaf(int leaf, int flags);
};
extern DTRender *g_104a57e4;
struct DTMat
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
	virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
	virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60();
	virtual void SetRenderTarget(void *tex);	// 61
	virtual void CopyRenderTarget(void *tex, int n);	// 62
	virtual void v63(); virtual void v64();
	virtual void Flush(int n);	// 65
};
extern DTMat *g_104a57ec;
struct DTDetail
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void RenderTranslucent(float *origin, float *forward);	// 18
	virtual void v19a(int n);	// 19
	virtual void v20a();	// 20
};
extern DTDetail *g_104a581c;
struct DTRend
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual bool UsesFrameBufferTexture();	// 5
	virtual void v6(); virtual void v7(); virtual void v8();
	virtual void Draw1(int f, void *x); virtual void Draw2(int f, void *x);
	virtual int GetAlpha(); virtual void v12(); virtual void GetOrigin(float *v);
};
struct DTEntry { DTRend *pRend; unsigned short leaf; unsigned short flags; void *extra; };
struct DTInfo { int a; int m_LeafCount; int c; int *m_pLeafFogVolume; };
struct DTList { DTEntry m_RenderGroups[6][0x1000]; int m_RenderGroupCounts[6]; };
struct DTSetup { char pad0[0x38]; float origin[3]; char pad44[0x6c - 0x44]; float forward[3]; };
struct DTExtra { char pad[8]; float f8; };
extern ConVar g_10619338;
extern ConVar g_10619458;
extern ConVar g_10618878;
extern ConVar g_10618a70;
extern int g_102d55f0;
extern int g_10619924;
extern char g_106198ed;
extern float g_106198f0;
struct VView380
{
	char pad0[0x374];
	int m_374;
	char pad378[8];
	void *m_380;
	bool sub_10198e70();
	void sub_1019a560(bool b);
	void sub_10199ed0(DTSetup *setup, DTInfo &info, DTList &renderList, bool bA, bool bB, bool bTwo);
};

inline void UpdateRefractTexture()
{
	g_104a57ec->Flush(0);
	void *tex = sub_10198260();
	g_104a57ec->SetRenderTarget(tex);
	g_104a57ec->CopyRenderTarget(tex, 0);
}

static inline void DrawTranslucentRenderable( DTRend *pEnt, void *extra, bool twoPass, bool bTwo )
{
	// Determine blending amount and tell engine
	float blend = (float)( pEnt->GetAlpha() * (1.0f / 255.0f) );

	// Totally gone
	if ( blend <= 0.0f )
		return;

	// Tell engine
	g_104a57e4->SetBlend( blend );

	float color[3];
	pEnt->GetOrigin( color );
	g_104a57e4->SetColorModulation( color );

	int flags = 0x80000009;
	if (twoPass)
		flags = 0x80000019;

	if (!bTwo)
		pEnt->Draw1( flags, extra );
	else
		pEnt->Draw2( flags, extra );
}

void VView380::sub_10199ed0(DTSetup *setup, DTInfo &info, DTList &renderList, bool bA, bool bB, bool bTwo)
{
	ScopeTrace trace("CViewRender::DrawTranslucentRenderables", g_102de300);
	if (!g_10619338.GetBool())
		return;
	bool bDrawTranslucentWorld = g_10619458.GetBool();
	int drawFlags = 0;
	if (bB)
		drawFlags = bA ? 7 : 5;
	else if (bA)
		drawFlags = 6;
	static ConVar r_drawwatersurface("r_drawwatersurface", "1", 0);

	MEASURE_TIMED_STAT( CS_TRANSLUCENT_RENDER_TIME );

	int lastFogVolume = -1;

	int iCurLeaf = info.m_LeafCount - 1;
	if( sub_10198e70() )
	{
		int flags = 0;
		if (bA)
			flags = 8;
		if (bB)
			flags |= 0x10;

		DTEntry *pEntities = renderList.m_RenderGroups[2];
		int iCurTranslucentEntity = renderList.m_RenderGroupCounts[2] - 1;
		while( iCurTranslucentEntity >= 0 )
		{
			// Seek the current leaf up to our current translucent-entity leaf.
			int iNextLeaf = pEntities[iCurTranslucentEntity].leaf;

			if (bDrawTranslucentWorld)
			{
				for( ; iCurLeaf >= iNextLeaf; iCurLeaf-- )
				{
					g_104a57e4->DrawTranslucentLeaf( iCurLeaf, drawFlags );
				}
			}
			else
			{
				iCurLeaf = iNextLeaf;
			}

			// Draw the entities in this leaf.
			int iThisLeaf = pEntities[iCurTranslucentEntity].leaf;
			if( info.m_pLeafFogVolume[iThisLeaf] != lastFogVolume )
			{
				lastFogVolume = info.m_pLeafFogVolume[iThisLeaf];
			}

			// Draw all the translucent entities with this leaf.
			while( pEntities[iCurTranslucentEntity].leaf == iThisLeaf && iCurTranslucentEntity >= 0 )
			{
				if( ( g_10618878.GetBool() || m_374 != g_102d55f0 ) &&
					pEntities[iCurTranslucentEntity].pRend->UsesFrameBufferTexture() &&
					g_10618a70.GetBool() )
				{
					MEASURE_TIMED_STAT( CS_COPYFB_TIME );
					sub_100ad7a0()->IncrementCountedStat( CS_NUM_COPYFB, 1 );
					UpdateRefractTexture();
					g_102d55f0 = m_374;
				}

				if( flags & pEntities[iCurTranslucentEntity].flags )
				{
					g_10619924++;
					if( g_106198ed )
					{
						if( ((DTExtra *)pEntities[iCurTranslucentEntity].extra)->f8 > g_106198f0 )
						{
							--iCurTranslucentEntity;
							continue;
						}
					}
					DrawTranslucentRenderable( pEntities[iCurTranslucentEntity].pRend, pEntities[iCurTranslucentEntity].extra,
						(pEntities[iCurTranslucentEntity].flags & 1) != 0, bTwo );
				}
				--iCurTranslucentEntity;
			}
		}
	}

	// Draw the rest of the surfaces in world leaves
	if (bDrawTranslucentWorld)
	{
		while( iCurLeaf >= 0 )
		{
			g_104a57e4->DrawTranslucentLeaf( iCurLeaf, drawFlags );
			--iCurLeaf;
		}
	}

	MEASURE_TIMED_STAT( CS_COPYFB_TIME );
	sub_100ad7a0()->IncrementCountedStat( CS_NUM_COPYFB, 1 );
	UpdateRefractTexture();

	g_104a581c->RenderTranslucent(setup->origin, setup->forward);
	g_104a581c->v19a(0);
	g_104a581c->v20a();

	// Reset the blend state.
	g_104a57e4->SetBlend( 1 );
	sub_1019a560(bTwo);
}
// END FUNCTION

// FUNCTION: 0x1019a3f0 size=0x16b
#include "CViewRender.h"
#include "engineclient.h"
#include "ScopeTrace.h"
#include "CBaseHandle.h"
#include "ehandle.h"
#include "CUnknown100290c0.h"

extern "C" void *__cdecl memmove(void *, const void *, unsigned int);

struct RenderableView_1019a3f0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual const void *GetModel();
};

struct EntView_1019a3f0
{
	virtual void v0();
	virtual const CBaseHandle &GetRefEHandle();
	char m_pad[0x400 - 4];
	int m_n400;
};

struct VecEH_1019a3f0
{
	int *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	int m_size;
	int *m_pElements;

	void sub_100aad80(int num);
};

void CViewRender::vfunc42(EntView_1019a3f0 *pEnt)
{
	ScopeTrace st("CViewRender::AddObfuscatedEntityToRenderList", g_102de300);
	RenderableView_1019a3f0 *pRend = (RenderableView_1019a3f0 *)((char *)pEnt + 4);
	if (modelinfo->GetModelType(pRend->GetModel()) != 3 || pEnt->m_n400 != 0)
		return;
	CBaseHandle h;
	h = pEnt->GetRefEHandle();
	VecEH_1019a3f0 *v = (VecEH_1019a3f0 *)((char *)this + 0x464);
	int idx = -1;
	{ int i = 0; while (i < v->m_size) { int *base = v->m_pMemory;
		IHandleEntity *pSrc = (IHandleEntity *)((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0((unsigned int *)&h);
		if (((CBaseHandle *)&base[i])->Get() == pSrc)
		{
			idx = i;
			break;
		} i++; } }
	if (!(idx != -1)) { int elem = v->m_size;
	if (1 + v->m_size > v->m_allocationCount)
		v->sub_100aad80(v->m_size + 1 - v->m_allocationCount);
	v->m_size += 1;
	v->m_pElements = v->m_pMemory;
	int n = v->m_size - elem - 1;
	if (0 < n)
		memmove(&v->m_pMemory[elem + 1], &v->m_pMemory[elem], n * 4);
	int *p = &v->m_pMemory[elem];
	if (p)
		*p = *(const int *)&h; }
}
// END FUNCTION

// FUNCTION: 0x1019a560 size=0x26c
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "ehandle.h"
#include "utlvector.h"
#include "IClientRenderable.h"
#include "C_BaseEntity.h"

struct ObfRender	// g_104a57e4: render (blend)
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void SetBlend(float blend);
	virtual float GetBlend();
};
extern ObfRender *g_104a57e4;

struct ObfModelRenderInfo { int m_n[6]; };

struct ObfModelRender	// g_104a57d8
{
	virtual void v0(); virtual void v1();
	virtual void DrawModel(int flags, IClientRenderable *pRenderable, unsigned short instance, const model_t *pModel, const Vector &origin, const QAngle &angles, int skin, int body, const ObfModelRenderInfo &info);
	virtual void vfunc3(int a);
};
extern ObfModelRender *g_104a57d8;

struct ObfModelInfoX	// g_102b9060
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20();
	virtual ObfModelRenderInfo *vfunc21(unsigned short index);
};
extern ObfModelInfoX *g_102b9060;

struct ObfView29	// g_104a57ec
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
	virtual void vfunc29(int a);
};
extern ObfView29 *g_104a57ec;

struct ObfEngine10	// g_104a57f0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual bool vfunc10();
};
extern ObfEngine10 *g_104a57f0;

struct ObfPlayer { float sub_10099ac0(int a); };
extern ObfPlayer *g_104a0d50;

struct V5910 { bool sub_100a5910(); };

void CViewRender::sub_1019a560(int unused)
{
	ScopeTrace trace("CViewRender::DrawObfuscatedEntities", g_102de300);
	if (!g_104a57f0->vfunc10())
		return;

	ObfPlayer *pPlayer = g_104a0d50;
	g_104a57ec->vfunc29(0);

	CUtlVector<CBaseHandle> &list = *(CUtlVector<CBaseHandle> *)((char *)this + 0x464);
	for (int i = 0; i < list.Count(); i++)
	{
		C_BaseEntity *pEnt = (C_BaseEntity *)list[i].Get();
		if (!pEnt)
			continue;
		V5910 *p3f8 = *(V5910 **)((char *)pEnt + 0x3f8);
		if (p3f8 && !p3f8->sub_100a5910())
			continue;
		C_BaseEntity *pObf = *(C_BaseEntity **)((char *)pEnt + 0x404);
		if (!pObf)
			continue;

		{ float oldBlend = g_104a57e4->GetBlend();
		g_104a57e4->SetBlend(pPlayer->sub_10099ac0(0));

		IClientRenderable *pRenderable = (IClientRenderable *)((char *)pObf + 4);
		Vector origin = pObf->GetRenderOrigin();
		QAngle angles = pRenderable->GetRenderAngles();
		unsigned short hModel = *(unsigned short *)((char *)pObf + 0xe8);
		ObfModelRenderInfo info = *g_102b9060->vfunc21(hModel);
		g_104a57d8->vfunc3(vfunc36());
		int skin = *(int *)((char *)pObf + 0x55c);
		g_104a57d8->DrawModel(1, pRenderable, *(unsigned short *)((char *)pObf + 0x164), pRenderable->GetModel(), origin, angles, skin, *(int *)((char *)pObf + 0x560), info);
		g_104a57d8->vfunc3(0);
		g_104a57e4->SetBlend(oldBlend); }
	}
	list.Purge();
}
// END FUNCTION

// FUNCTION: 0x1019a7d0 size=0x177
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "engineclient.h"

struct ITexView_1019a7d0
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual int GetWidth();	// slot 3
	virtual int GetHeight();	// slot 4
};
ITexView_1019a7d0 *sub_101988f0();
ITexView_1019a7d0 *sub_101987e0();

// TARGET: CViewRender::sub_1019a7d0
void CViewRender::sub_1019a7d0(CViewSetup &view, float waterZ, int flags)
{
	ScopeTrace st("CViewRender::SetRenderTargetAndView", g_102de300);
	float spread = 5.0f;
	float origWaterHeight = waterZ;
	if (flags & 0x1000)
	{
		waterZ += spread;
	}
	else
	{
		waterZ -= spread;
	}
	if (flags & 1)
	{
		ITexView_1019a7d0 *pTexture = sub_101988f0();
		materials->vfunc97(waterZ);
		materials->vfunc93(waterZ);
		if (pTexture)
		{
			view.width = pTexture->GetWidth();
			view.height = pTexture->GetHeight();
			materials->vfunc33((int)pTexture);
		}
	}
	else if (flags & 2)
	{
		ITexView_1019a7d0 *pTexture = sub_101987e0();
		materials->vfunc97(waterZ);
		materials->vfunc93(waterZ);
		if (pTexture)
		{
			view.width = pTexture->GetWidth();
			view.height = pTexture->GetHeight();
			view.angles[0] = -view.angles[0];
			view.angles[2] = -view.angles[2];
			view.origin[2] -= 2.0f * (view.origin[2] - origWaterHeight);
			materials->vfunc33((int)pTexture);
		}
	}
	else
	{
		materials->vfunc33(*(int *)((char *)this + 0x454));
	}
}
// END FUNCTION

// FUNCTION: 0x1019a950 size=0x22b
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "ConVar.h"

struct CViewSetupDH
{
    int context;	// 0x00
    int m_n4; int m_n8; int m_nC; int m_n10;
    bool clearColor;	// 0x14
    bool clearDepth;	// 0x15
    bool m_b16; bool m_b17;
    int m_n18; int m_n1c; int m_n20; int m_n24; int m_n28; int m_n2c; int m_n30; int m_n34;
    Vector origin;	// 0x38
    Vector m_vUnreflectedOrigin;	// 0x44
    Vector angles;	// 0x50
    float zNear;	// 0x5c
    float zFar;	// 0x60
    int m_n64; int m_n68; int m_n6c; int m_n70; int m_n74; int m_n78; int m_n7c;
    int m_n80; int m_n84; int m_n88; int m_n8c; int m_n90;
};
struct WorldListInfoDH;
struct RenderListDH;
int sub_10198260();

class CViewRenderDH : public CViewRender
{
public:
    void sub_1019a7d0(CViewSetupDH *view, float waterHeight, int flags);
    void sub_10199910(WorldListInfoDH *info, RenderListDH *list, bool bClear, int a);
    void sub_10199b40(WorldListInfoDH *info, RenderListDH *list, int flags);
    void sub_10199cc0(WorldListInfoDH *info, RenderListDH *list, bool a, bool b, int c);
    void sub_10199ed0(const CViewSetupDH &view, WorldListInfoDH *info, RenderListDH *list, bool a, bool b, int c);
    void sub_1019a950(const CViewSetupDH &view, WorldListInfoDH *info, RenderListDH *renderList, float waterHeight, int flags);
};

// TARGET: CViewRenderDH::sub_1019a950
void CViewRenderDH::sub_1019a950(const CViewSetupDH &view, WorldListInfoDH *info, RenderListDH *renderList, float waterHeight, int flags)
{
    ScopeTrace st("CViewRender::DrawHelper", g_102de300);
    bool bClearDepth = (flags & 0x100) != 0;
    if (bClearDepth)
    {
        CViewSetupDH tmpView = view;
        sub_1019a7d0(&tmpView, waterHeight, flags);
        render->vfunc29(&tmpView, (char *)this + 0x22c);
    }

    if (flags & 0x400)
        sub_10199910(info, renderList, bClearDepth, 0);

    engine->vfunc76();

    static ConVar mat_clipz("mat_clipz", "1", 0);

    if ((flags & 4) && mat_clipz.GetBool())
    {
        if (flags & 8)
            materials->vfunc92(1);
        else
            materials->vfunc92(2);
    }
    else
    {
        materials->vfunc92(0);
    }

    if (!bClearDepth)
        flags &= ~0x800;

    bool renderUnderWater = (flags & 0x10) != 0;
    bool renderAboveWater = (flags & 0x20) != 0;

    int pSave = materials->vfunc63(0);
    materials->vfunc62(sub_10198260(), 0);

    sub_10199b40(info, renderList, flags);
    sub_10199cc0(info, renderList, renderUnderWater, renderAboveWater, 0);
    sub_10199ed0(view, info, renderList, renderUnderWater, renderAboveWater, 0);

    materials->vfunc92(0);
    materials->vfunc62(pSave, 0);
}
// END FUNCTION

// FUNCTION: 0x1019ab90 size=0xbd
#include "engineclient.h"
#include "CViewRender.h"

struct WaterLocals { char B[0x10]; char A[0x48018]; };


void CViewRender::sub_1019ab90(bool a1, int a2, int a3, int a4)
{
	WaterLocals l;
	float waterHeight = render->vfunc44(a4);
	int flags = a1 ? 0x800 : 0;
	switch (a3)
	{
	case 1:
		flags |= 0x10;
		render->vfunc43(a4, 1);
		break;
	case 2:
		flags |= 0x30;
		render->vfunc43(a4, 1);
		break;
	case 3:
		flags |= 0x20;
		sub_1019c970();
		break;
	default:
		flags |= 0x40;
		sub_1019c970();
		break;
	}
	flags |= 0x1500;
	sub_1019a950(a2, l.B, l.A, *(int *)&waterHeight, flags);
}
// END FUNCTION

// FUNCTION: 0x1019ac50 size=0x180
#include "engineclient.h"
#include "CViewRender.h"
#include "ScopeTrace.h"

void sub_1019ca60(float *p);
float sub_1019cca0();
float sub_1019cd90();
bool sub_1019ce80();

class CVarView
{
public:
	virtual void v0();
	virtual bool vfunc1();
	virtual void v2();
	int m_unk04, m_unk08, m_unk0c, m_unk10, m_unk14, m_unk18, m_unk1c, m_unk20, m_unk24;
	float m_fValue;	// 0x28
	int m_nValue;	// 0x2c
};



extern CVarView *g_106194ec;
extern CVarView *g_10618d44;
extern unsigned char g_106198ed;
extern float g_106198f0;
extern float g_101e34f0;	// 0.0f

static __inline float GetWaterCullHeight()
{
	if ( g_10618d44->vfunc1() )
		return g_101e34f0;
	return g_10618d44->m_fValue;
}

struct WaterLocals { char B[0x10]; char A[0x48018]; };
// TARGET: CViewRender::sub_1019ac50
void CViewRender::sub_1019ac50(bool drawSkybox, int arg1, int fogVolume)
{
	ScopeTrace trace("CViewRender::ViewDrawScene_EyeAboveWater", g_102de300, g_102de300);
	WaterLocals l;
	float waterHeight = render->vfunc44(fogVolume);
	if ( !g_106194ec->vfunc1() && g_106194ec->m_nValue )
	{
		g_106198ed = 1;
		g_106198f0 = GetWaterCullHeight();
	}
	sub_1019c970();
	sub_1019a950(arg1, l.B, l.A, *(int *)&waterHeight, 0xd2e);
	g_106198ed = 0;
	materials->vfunc65(0);
	render->vfunc43(fogVolume, true);
	sub_1019a950(arg1, l.B, l.A, *(int *)&waterHeight, 0x1515);
	materials->vfunc65(0);
	sub_1019c970();
	int flags = 0x560;
	if ( drawSkybox )
		flags = 0xd60;
	sub_1019a950(arg1, l.B, l.A, *(int *)&waterHeight, flags);
}
// END FUNCTION

// FUNCTION: 0x1019add0 size=0xf2
#include "engineclient.h"
#include "CViewRender.h"
#include "ScopeTrace.h"

struct WaterLocals { char B[0x10]; char A[0x48018]; };



void CViewRender::sub_1019add0(int a1, int a2, int a3)
{
	ScopeTrace trace("CViewRender::ViewDrawScene_EyeUnderWater", g_102de300, g_102de300);
	WaterLocals l;
	float waterHeight = render->vfunc44(a3);
	sub_1019c970();
	sub_1019a950(a2, l.B, l.A, *(int *)&waterHeight, 0xd2d);
	render->vfunc43(a3, 0);
	sub_1019a950(a2, l.B, l.A, *(int *)&waterHeight, 0x550);
	materials->vfunc94(0);
}
// END FUNCTION

// FUNCTION: 0x1019aed0 size=0xa1
#include "CViewRender.h"
#include "ScopeTrace.h"
struct WaterLocals { char B[0x10]; char A[0x48018]; };
// TARGET: CViewRender::sub_1019aed0
void CViewRender::sub_1019aed0(bool bFlag, int arg1)
{
	ScopeTrace trace("CViewRender::ViewDrawScene_NoWater", g_102de300, g_102de300);
	WaterLocals l;
	sub_1019c970();
	int flags = 0x530;
	if (bFlag)
		flags = 0xd30;
	sub_1019a950(arg1, l.B, l.A, 0, flags);
}
// END FUNCTION

// FUNCTION: 0x1019af80 size=0xa1
#include "CViewRender.h"
#include "ScopeTrace.h"
struct WaterLocals { char B[0x10]; char A[0x48018]; };
// TARGET: CViewRender::sub_1019af80
void CViewRender::sub_1019af80(bool bFlag, int arg1)
{
	ScopeTrace trace("CViewRender::ViewDrawScene_WaterDX7", g_102de300, g_102de300);
	WaterLocals l;
	sub_1019c970();
	int flags = 0x570;
	if (bFlag)
		flags = 0xd70;
	sub_1019a950(arg1, l.B, l.A, 0, flags);
}
// END FUNCTION

// FUNCTION: 0x1019b030 size=0x33c
#include "C_BasePlayer.h"
#include "engineclient.h"
#include "ScopeTrace.h"
#include "Vector.h"

// TARGET: ?sub_1019b030@CViewRender_1019b030@@QAEXMABUCViewSetup_1019b030@@@Z

struct CViewSetup_1019b030
{
	int m_00[5];
	bool clearColor; // 0x14
	bool clearDepth; // 0x15
	char m_pad16[0x94 - 0x16];
};


struct IMaterialVar_1019b030
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual void SetVecValue(float x, float y, float z);
};

struct IMaterial_1019b030
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual IMaterialVar_1019b030 *FindVar(const char *pName, bool *pFound, bool bComplain);
};


struct CPlayer_104a0d50
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42();
	virtual const Vector &v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
	virtual void v52();
	virtual const Vector &v53();
};

struct CViewRender_1019b030
{
	char m_pad000[0x388];
	void *m_p388;
	char m_pad38c[0x3f0 - 0x38c];
	IMaterial_1019b030 *m_pFeedMats[8];
	char m_pad410[0x448 - 0x410];
	bool m_b448;
	bool m_b449;
	bool m_b44a;
	char m_pad44b;
	float m_fl44c;

	void sub_1019aed0(bool drawSkybox, const CViewSetup_1019b030 &view);
	void sub_1019b030(float intensity, const CViewSetup_1019b030 &view);
};

extern Vector g_104d4970;

void CViewRender_1019b030::sub_1019b030(float intensity, const CViewSetup_1019b030 &view)
{
	ScopeTrace trace("CViewRender::DrawFeedingView", g_102de300);

	m_fl44c = 0.0f;
	if (!(intensity > 0.0f)) return; CPlayer_104a0d50 *pPlayer = ((CPlayer_104a0d50 *)C_BasePlayer::GetLocalPlayer());
		if (!(pPlayer)) return; m_b448 = true;
			m_b449 = g_pMaterialSystemHardwareConfig->vfunc10();

			CViewSetup_1019b030 feedView = view;
			if (intensity < 1.0f)
			{
				feedView.clearColor = false;
				feedView.clearDepth = false;
				m_b44a = false;

				unsigned char color[4];
				color[0] = 0;
				color[1] = 0;
				color[2] = 0;
				color[3] = (intensity * 255.0f);
				render->vfunc32(color, m_p388);
			}
			else
			{
				intensity = 1.0f;
				feedView.clearColor = true;
				feedView.clearDepth = true;
				m_b44a = true;
			}
			m_fl44c = intensity;

			Vector origin = pPlayer->v43();
			const Vector &offset = pPlayer->v53();
			origin.z += offset.z;
			render->vfunc14(origin, intensity);
			render->vfunc28(0, 1, origin);

			if (m_b449)
			{
				Vector lightOrigin = origin;
				lightOrigin.z = (intensity * 100.0f + origin.z) + 30.0f;
				bool bFound;
				m_pFeedMats[0]->FindVar("$lightorigin", &bFound, true)->SetVecValue(lightOrigin.x, lightOrigin.y, lightOrigin.z);
				m_pFeedMats[1]->FindVar("$lightorigin", &bFound, true)->SetVecValue(lightOrigin.x, lightOrigin.y, lightOrigin.z);
				m_pFeedMats[2]->FindVar("$lightorigin", &bFound, true)->SetVecValue(lightOrigin.x, lightOrigin.y, lightOrigin.z);
				m_pFeedMats[3]->FindVar("$lightorigin", &bFound, true)->SetVecValue(lightOrigin.x, lightOrigin.y, lightOrigin.z);
				m_pFeedMats[4]->FindVar("$lightorigin", &bFound, true)->SetVecValue(lightOrigin.x, lightOrigin.y, lightOrigin.z);
				m_pFeedMats[5]->FindVar("$lightorigin", &bFound, true)->SetVecValue(lightOrigin.x, lightOrigin.y, lightOrigin.z);
				m_pFeedMats[6]->FindVar("$lightorigin", &bFound, true)->SetVecValue(lightOrigin.x, lightOrigin.y, lightOrigin.z);
				m_pFeedMats[7]->FindVar("$lightorigin", &bFound, true)->SetVecValue(lightOrigin.x, lightOrigin.y, lightOrigin.z);
			}

			sub_1019aed0(false, feedView);
			render->vfunc14(g_104d4970, 0.0f);
			m_b448 = false;
			m_b449 = false;
			m_b44a = false;
			m_fl44c = 0.0f;
}
// END FUNCTION

// FUNCTION: 0x1019b370 size=0x538
#include "CViewRender.h"
#include "CViewSetup.h"
#include "ScopeTrace.h"
#include "ConVar.h"
#include "CInput.h"
#include "CParticleMgr.h"
#include "engineclient.h"

struct ProfClockV
{
	virtual double vfunc0();
};

struct ProfNodeV
{
	int m_unk00[4];
	int m_n10;	// 0x10
	char m_pad14[0x100 - 0x14];
	double m_fl100;	// 0x100
	char m_pad108[0x1d8 - 0x108];
	double m_fl1d8;	// 0x1d8
	char m_pad1e0[0x308 - 0x1e0];
	ProfClockV *m_pClock;	// 0x308
};

struct IGameSysV13
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void vfunc13(int, int);
};

struct IEffectsV3
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void vfunc3(double);
};

struct RenderListV
{
	char m_entries[0x48000];
	int m_nCounts[6];	// 0x48000
};

ProfNodeV *sub_100ad7a0();
void sub_10198da0(const Vector &origin, const QAngle &angles);
void sub_1019b8b0(int, int);
void sub_1019c260(const char *);
void sub_1019bc10();
void sub_100efe80();
void sub_10198e60();

extern CParticleMgr g_104e0768;
extern IGameSysV13 *g_102b9470;
extern IEffectsV3 *g_102b9850;
extern ConVar g_106192a8;
extern ConVar g_106196f0;
extern ConVar g_10619380;
extern ConVar g_10618b90;
extern ConVar g_10618d88;

void CViewRender::sub_1019b370(bool drawSkybox, const CViewSetup &view, bool bSetupViewModel, bool bDrawViewModel)
{
	ScopeTrace st("CViewRender::ViewDrawScene", g_102de300);

	sub_10198da0(view.origin, view.angles);

	int &nSaved = *(int *)((char *)this + 0x454);
	nSaved = materials->vfunc34();

	CViewSetup viewCopy = view;
	g_104e0768.sub_101177f0();

	ProfNodeV *pNode = sub_100ad7a0();
	if (pNode->m_pClock)
		pNode->m_fl1d8 = pNode->m_pClock->vfunc0();

	render->vfunc28(0, 1, view.origin);
	render->vfunc29(&viewCopy, (char *)this + 0x22c);

	int waterInfo[1];
	bool bWater;
	render->vfunc17(waterInfo, &bWater, view.origin);

	pNode = sub_100ad7a0();
	if (pNode->m_pClock)
		pNode->m_fl100 += pNode->m_pClock->vfunc0() - pNode->m_fl1d8;

	static ConVar mat_waterdebug("mat_waterdebug", "0", 0);
	static ConVar feedvision("feedvision", "0", 0);

	float flFeed = feedvision.GetFloat();
	flFeed = input->vfunc50() + flFeed * 0.1;
	if (flFeed < 1.0f) {
		if (waterInfo[0] != -1 && g_106192a8.GetInt()) {
			ProfNodeV *pCount = sub_100ad7a0();
			pCount->m_n10++;
			if (g_pMaterialSystemHardwareConfig->vfunc10()) {
				CViewSetup waterView = view;
				waterView.clearDepth = true;
				if (mat_waterdebug.GetInt()) {
					sub_1019ab90(drawSkybox, (int)&view, mat_waterdebug.GetInt(), waterInfo[0]);
				} else if (!bWater) {
					sub_1019ac50(drawSkybox, (int)&waterView, waterInfo[0]);
				} else {
					sub_1019add0(drawSkybox, (int)&waterView, waterInfo[0]);
				}
			} else {
				sub_1019af80(drawSkybox, (int)&view);
			}
		} else {
			sub_1019aed0(drawSkybox, (int)&view);
		}
		materials->vfunc33(nSaved);
	}

	if (flFeed > 0.0f)
		sub_1019b030(flFeed, view);

	sub_1019d590();
	render->vfunc3();
	engine->vfunc76();
	render->vfunc26();
	materials->vfunc65(0);

	if (g_106196f0.GetInt()) {
		render->vfunc30(&view);
		sub_1019b8b0(0, 0);
	}
	if (g_10619380.GetInt()) {
		render->vfunc30(&view);
		g_102b9470->vfunc13(view.width, view.height);
	}
	const char *pszName;
	if (g_10618b90.m_pParent->vfunc1()) {
		pszName = g_102de300;
	} else if (g_10618b90.m_nFlags & 0x1000) {
		pszName = "FCVAR_NEVER_AS_STRING";
	} else {
		pszName = g_10618b90.m_pParent->m_pszString;
		if (!pszName)
			pszName = g_102de300;
	}
	if (pszName[0]) {
		render->vfunc30(&view);
		sub_1019c260(pszName);
	}
	if (g_10618d88.GetInt()) {
		render->vfunc30(&view);
		sub_1019bc10();
	}

	g_102b9850->vfunc3(engine->vfunc41(0));

	int info[4];
	RenderListV renderList;
	sub_10199910(info, &renderList, true, true);
	if (renderList.m_nCounts[1] || renderList.m_nCounts[2]) {
		viewCopy.clearColor = false;
		viewCopy.clearDepth = true;
		render->vfunc29(&viewCopy, (char *)this + 0x22c);
		sub_10199cc0(info, &renderList, true, true, true);
		sub_10199ed0(view, info, &renderList, true, true, true);
	}

	sub_100efe80();
	g_104e0768.sub_10117890();
	sub_10198e60();
	materials->vfunc142();
}
// END FUNCTION

// FUNCTION: 0x1019b8b0 size=0x356
struct IMaterial
{
	virtual void v0() = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual int GetMappingWidth() const = 0;
	virtual int GetMappingHeight() const = 0;
};

struct MeshDesc_local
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

struct IMesh
{
	virtual void LockMesh(int numVerts, int numIndices, MeshDesc_local &desc) = 0;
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

struct IMaterialSystem
{
	virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
	virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
	virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
	virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
	virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
	virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
	virtual void v24() = 0;
	virtual IMaterial *FindMaterial(const char *pMaterialName, bool *pFound, bool complain = true) = 0;
	virtual void v26() = 0; virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0;
	virtual void v30() = 0; virtual void v31() = 0; virtual void v32() = 0; virtual void v33() = 0;
	virtual void v34() = 0; virtual void v35() = 0; virtual void v36() = 0; virtual void v37() = 0;
	virtual void v38() = 0; virtual void v39() = 0; virtual void v40() = 0; virtual void v41() = 0;
	virtual void v42() = 0; virtual void v43() = 0; virtual void v44() = 0; virtual void v45() = 0;
	virtual void v46() = 0; virtual void v47() = 0; virtual void v48() = 0; virtual void v49() = 0;
	virtual void v50() = 0; virtual void v51() = 0; virtual void v52() = 0;
	virtual void Bind(IMaterial *material, void *proxyData = 0) = 0;
	virtual void v54() = 0; virtual void v55() = 0; virtual void v56() = 0; virtual void v57() = 0;
	virtual void v58() = 0; virtual void v59() = 0; virtual void v60() = 0; virtual void v61() = 0;
	virtual void v62() = 0; virtual void v63() = 0; virtual void v64() = 0; virtual void v65() = 0;
	virtual void v66() = 0; virtual void v67() = 0; virtual void v68() = 0; virtual void v69() = 0;
	virtual void v70() = 0; virtual void v71() = 0; virtual void v72() = 0; virtual void v73() = 0;
	virtual void v74() = 0; virtual void v75() = 0; virtual void v76() = 0; virtual void v77() = 0;
	virtual void v78() = 0; virtual void v79() = 0; virtual void v80() = 0; virtual void v81() = 0;
	virtual void v82() = 0; virtual void v83() = 0; virtual void v84() = 0; virtual void v85() = 0;
	virtual void v86() = 0; virtual void v87() = 0; virtual void v88() = 0; virtual void v89() = 0;
	virtual void v90() = 0; virtual void v91() = 0; virtual void v92() = 0; virtual void v93() = 0;
	virtual void v94() = 0; virtual void v95() = 0; virtual void v96() = 0; virtual void v97() = 0;
	virtual void v98() = 0; virtual void v99() = 0; virtual void v100() = 0; virtual void v101() = 0;
	virtual void v102() = 0; virtual void v103() = 0; virtual void v104() = 0; virtual void v105() = 0;
	virtual void v106() = 0; virtual void v107() = 0; virtual void v108() = 0; virtual void v109() = 0;
	virtual void v110() = 0;
	virtual IMesh *GetDynamicMesh(bool buffered = true, IMesh *pVertexOverride = 0, IMesh *pIndexOverride = 0, IMaterial *pAutoBind = 0) = 0;
};

extern IMaterialSystem *g_104a57ec;

#define Assert(_exp) ((void)0)

class MeshBuilderLocal : private MeshDesc_local
{
public:
	inline MeshBuilderLocal()
		: m_pMesh(0), m_NumIndices(0), m_NumVertices(0),
		  m_CurrentVertex(0), m_CurrentIndex(0), m_MaxVertices(0),
		  m_MaxIndices(0), m_GenerateIndices(false)
	{
	}

	inline void Begin(IMesh *pMesh, int type, int numPrimitives)
	{
		Assert(pMesh && (!m_pMesh));
		m_pMesh = pMesh;
		m_bModify = false;
		Assert(type != 8);
		sub_100421f0(type, numPrimitives);
		m_NumIndices = 0; m_NumVertices = 0;
		m_GenerateIndices = true;
		m_Type = type;
		if ((type == 7) || (type == 6))
			m_pMesh->SetPrimitiveType(2);
		else if ((type == 4) || (type == 5))
			m_pMesh->SetPrimitiveType(1);
		else
			m_pMesh->SetPrimitiveType(type);
		m_pMesh->LockMesh(m_MaxVertices, m_MaxIndices, *this);
		sub_100422e0();
	}

	inline void sub_100421f0(int type, int numPrimitives)
	{
		switch (type)
		{
		case 0: m_MaxVertices = m_MaxIndices = numPrimitives; break;
		case 1: m_MaxVertices = m_MaxIndices = numPrimitives * 2; break;
		case 4: m_MaxVertices = numPrimitives + 1; m_MaxIndices = numPrimitives * 2; break;
		case 5: m_MaxVertices = numPrimitives; m_MaxIndices = numPrimitives * 2; break;
		case 2: m_MaxVertices = m_MaxIndices = numPrimitives * 3; break;
		case 3: m_MaxVertices = m_MaxIndices = numPrimitives + 2; break;
		case 7: m_MaxVertices = numPrimitives * 4; m_MaxIndices = numPrimitives * 6; break;
		case 6: m_MaxVertices = numPrimitives; m_MaxIndices = (numPrimitives - 2) * 3; break;
		default: Assert(0); break;
		}
	}
	inline void sub_100422e0()
	{
		m_CurrentVertex = 0;
		m_CurrentIndex = 0;
		m_pCurrPosition = m_pPosition;
		m_pCurrNormal = m_pNormal;
		m_pCurrTexCoord[0] = m_pTexCoord[0];
		m_pCurrTexCoord[1] = m_pTexCoord[1];
		m_pCurrTexCoord[2] = m_pTexCoord[2];
		m_pCurrTexCoord[3] = m_pTexCoord[3];
		m_pCurrColor = m_pColor;
	}
	void sub_10041c90(bool spewData = false, bool bDraw = false);

	inline void IncrementFloatPointer(float *&pBufferPointer, int vertexSize)
	{
		pBufferPointer = reinterpret_cast<float *>(reinterpret_cast<unsigned char *>(pBufferPointer) + vertexSize);
	}

	inline void sub_100319d0(float x, float y, float z)
	{
		Assert(m_pPosition && m_pCurrPosition);
		Assert(1);
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}

	inline void sub_10031a20(int stage, float s, float t)
	{
		Assert(m_pTexCoord[stage] && m_pCurrTexCoord[stage]);
		Assert(1);
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}

	inline void sub_10005230()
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

private:
	IMesh *m_pMesh;
	bool m_bModify;
	int m_MaxVertices;
	int m_MaxIndices;
	int m_NumVertices;
	int m_NumIndices;
	mutable int m_CurrentVertex;
	mutable int m_CurrentIndex;
	int m_Type;
	bool m_GenerateIndices;
	mutable float *m_pCurrPosition;
	mutable float *m_pCurrNormal;
	mutable float *m_pCurrTexCoord[4];
	mutable unsigned char *m_pCurrColor;
};

// TARGET: sub_1019b8b0
void sub_1019b8b0(float offsetS, float offsetT)
{
	offsetS += (0.5f / 1024.0f);
	offsetT += (0.5f / 1024.0f);
	bool found;
	IMaterial *pMaterial = g_104a57ec->FindMaterial("debug/debugfbtexture", &found, true);
	if (found)
	{
		g_104a57ec->Bind(pMaterial);
		IMesh *pMesh = g_104a57ec->GetDynamicMesh(true);

		float w = 160.0f;
		float h = 120.0f;

		MeshBuilderLocal meshBuilder;
		meshBuilder.Begin(pMesh, 7, 1);

		meshBuilder.sub_100319d0(0.0f, 0.0f, 0.0f);
		meshBuilder.sub_10031a20(0, 0.0f + offsetS, 0.0f + offsetT);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(w, 0.0f, 0.0f);
		meshBuilder.sub_10031a20(0, 1.0f + offsetS, 0.0f + offsetT);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(w, h, 0.0f);
		meshBuilder.sub_10031a20(0, 1.0f + offsetS, 1.0f + offsetT);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(0.0f, h, 0.0f);
		meshBuilder.sub_10031a20(0, 0.0f + offsetS, 1.0f + offsetT);
		meshBuilder.sub_10005230();

		meshBuilder.sub_10041c90();
		pMesh->Draw();
	}
}
// END FUNCTION

// FUNCTION: 0x1019bc10 size=0x619
#include "ConVar.h"
#include "engineclient.h"

struct IMesh_1019bc10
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
	virtual void v11() = 0;
	virtual void Draw(int firstIndex = -1, int numIndices = 0) = 0;
};

inline void IncrementFloatPointer(float *&pBufferPointer, int vertexSize)
{
	pBufferPointer = (float *)((unsigned char *)pBufferPointer + vertexSize);
}

class MeshBuilder_1019bc10
{
public:
	int m_VertexSize_Position;	// 0x00
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int m_VertexSize_Normal;	// 0x0c
	int m_VertexSize_Color;	// 0x10
	int m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];	// 0x18
	int m_unk28[(0x80 - 0x28) / 4];
	IMesh_1019bc10 *m_pMesh;	// 0x80
	bool m_bModify;	// 0x84
	int m_nMaxVertexCount;	// 0x88
	int m_nMaxIndexCount;	// 0x8c
	int m_nVertexCount;	// 0x90
	int m_nIndexCount;	// 0x94
	int m_nCurrentVertex;	// 0x98
	int m_nCurrentIndex;	// 0x9c
	int m_Type;	// 0xa0
	bool m_bGenerateIndices;	// 0xa4
	float *m_pCurrPosition;	// 0xa8
	float *m_pCurrNormal;	// 0xac
	float *m_pCurrTexCoord[4];	// 0xb0
	unsigned char *m_pCurrColor;	// 0xc0

	void sub_100421f0(int type, int numPrimitives);	// ComputeNumVertsAndIndices
	void sub_100422e0();	// Reset
	void sub_10084560();	// the constructor, out of line
	void sub_10041b10(IMesh_1019bc10 *pMesh, int type, int numPrimitives);	// Begin
	void sub_100319d0(float x, float y, float z);	// Position3f
	void sub_10031a20(int stage, float s, float t);	// TexCoord2f
	void sub_10005230();	// AdvanceVertex
	void sub_10041c90(bool bSpewData, bool bDraw);	// End

	__forceinline void Construct()
	{
		m_pMesh = 0;
		m_nMaxVertexCount = 0;
		m_nMaxIndexCount = 0;
		m_nVertexCount = 0;
		m_nIndexCount = 0;
		m_nCurrentVertex = 0;
		m_nCurrentIndex = 0;
		m_bGenerateIndices = false;
	}
	__forceinline void Begin(IMesh_1019bc10 *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_bModify = false;
		sub_100421f0(type, numPrimitives);
		m_nIndexCount = 0;
		m_nVertexCount = 0;
		m_bGenerateIndices = true;
		m_Type = type;
		m_pMesh->SetPrimitiveType(2);
		m_pMesh->LockMesh(m_nMaxVertexCount, m_nMaxIndexCount, this);
		sub_100422e0();
	}
	__forceinline void Position3f(float x, float y, float z)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
	__forceinline void TexCoord2f(int stage, float s, float t)
	{
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}
	__forceinline void AdvanceVertex()
	{
		if (++m_nCurrentVertex > m_nVertexCount)
			m_nVertexCount = m_nCurrentVertex;
		IncrementFloatPointer(m_pCurrPosition, m_VertexSize_Position);
		IncrementFloatPointer(m_pCurrNormal, m_VertexSize_Normal);
		IncrementFloatPointer(m_pCurrTexCoord[0], m_VertexSize_TexCoord[0]);
		IncrementFloatPointer(m_pCurrTexCoord[1], m_VertexSize_TexCoord[1]);
		IncrementFloatPointer(m_pCurrTexCoord[2], m_VertexSize_TexCoord[2]);
		IncrementFloatPointer(m_pCurrTexCoord[3], m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}
};

struct ConVarFloat_1019bc10 { float sub_1019c230(); };	// ConVar::GetFloat, out of line

void sub_1019bc10()
{
	float offsetS = (0.5f / 256.0f);
	float offsetT = (0.5f / 256.0f);
	bool found;
	void *pMaterial = materials->FindMaterial("debug/debugrendertarget256", &found, true);
	static ConVar mat_wateroverlaysize("mat_wateroverlaysize", "128", 0);
	if (found)
	{
		materials->Bind(pMaterial, 0);
		IMesh_1019bc10 *pMesh = (IMesh_1019bc10 *)materials->GetDynamicMesh(true, 0, 0, 0);

		float w = mat_wateroverlaysize.GetFloat();
		float h = mat_wateroverlaysize.GetFloat();

		MeshBuilder_1019bc10 meshBuilder;
		meshBuilder.Construct();
		meshBuilder.Begin(pMesh, 7, 1);

		meshBuilder.Position3f(0.0f, 0.0f, 0.0f);
		meshBuilder.TexCoord2f(0, 0.0f + offsetS, 0.0f + offsetT);
		meshBuilder.AdvanceVertex();

		meshBuilder.Position3f(w, 0.0f, 0.0f);
		meshBuilder.TexCoord2f(0, 1.0f + offsetS, 0.0f + offsetT);
		meshBuilder.AdvanceVertex();

		meshBuilder.Position3f(w, h, 0.0f);
		meshBuilder.TexCoord2f(0, 1.0f + offsetS, 1.0f + offsetT);
		meshBuilder.AdvanceVertex();

		meshBuilder.Position3f(0.0f, h, 0.0f);
		meshBuilder.TexCoord2f(0, 0.0f + offsetS, 1.0f + offsetT);
		meshBuilder.AdvanceVertex();

		meshBuilder.sub_10041c90(false, false);
		pMesh->Draw();
	}

	pMaterial = materials->FindMaterial("debug/debugrendertarget256-2", &found, true);
	if (found)
	{
		materials->Bind(pMaterial, 0);
		IMesh_1019bc10 *pMesh = (IMesh_1019bc10 *)materials->GetDynamicMesh(true, 0, 0, 0);

		float w = ((ConVarFloat_1019bc10 *)&mat_wateroverlaysize)->sub_1019c230();
		float h = ((ConVarFloat_1019bc10 *)&mat_wateroverlaysize)->sub_1019c230();
		float xoffset = ((ConVarFloat_1019bc10 *)&mat_wateroverlaysize)->sub_1019c230();

		MeshBuilder_1019bc10 meshBuilder;
		meshBuilder.sub_10084560();
		meshBuilder.sub_10041b10(pMesh, 7, 1);

		meshBuilder.sub_100319d0(xoffset, 0.0f, 0.0f);
		meshBuilder.sub_10031a20(0, 0.0f + offsetS, 1.0f + offsetT);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(xoffset + w, 0.0f, 0.0f);
		meshBuilder.sub_10031a20(0, 1.0f + offsetS, 1.0f + offsetT);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(xoffset + w, h, 0.0f);
		meshBuilder.sub_10031a20(0, 1.0f + offsetS, 0.0f + offsetT);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(xoffset, h, 0.0f);
		meshBuilder.sub_10031a20(0, 0.0f + offsetS, 0.0f + offsetT);
		meshBuilder.sub_10005230();

		meshBuilder.sub_10041c90(false, false);
		pMesh->Draw();
	}
}
// END FUNCTION

// FUNCTION: 0x1019c230 size=0x1f
struct CUnk102a9640Obj
{
    virtual void vfunc0();
    virtual char vfunc1();
    char pad[0x28 - 4];
    float m_28;
};
struct CUnk102a9640
{
    char pad[4];
    CUnk102a9640Obj *m_4;
    float sub_1019c230();
};
float CUnk102a9640::sub_1019c230()
{
    if (m_4->vfunc1())
    {
        return 0.0f;
    }
    return m_4->m_28;
}
// END FUNCTION

// FUNCTION: 0x1019c260 size=0x3c2
struct IMaterial
{
	virtual void v0() = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual int GetMappingWidth() const = 0;
	virtual int GetMappingHeight() const = 0;
};

struct MeshDesc_local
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

struct IMesh
{
	virtual void LockMesh(int numVerts, int numIndices, MeshDesc_local &desc) = 0;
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

struct IMaterialSystem
{
	virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
	virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
	virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
	virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
	virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
	virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
	virtual void v24() = 0;
	virtual IMaterial *FindMaterial(const char *pMaterialName, bool *pFound, bool complain = true) = 0;
	virtual void v26() = 0; virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0;
	virtual void v30() = 0; virtual void v31() = 0; virtual void v32() = 0; virtual void v33() = 0;
	virtual void v34() = 0; virtual void v35() = 0; virtual void v36() = 0; virtual void v37() = 0;
	virtual void v38() = 0; virtual void v39() = 0; virtual void v40() = 0; virtual void v41() = 0;
	virtual void v42() = 0; virtual void v43() = 0; virtual void v44() = 0; virtual void v45() = 0;
	virtual void v46() = 0; virtual void v47() = 0; virtual void v48() = 0; virtual void v49() = 0;
	virtual void v50() = 0; virtual void v51() = 0; virtual void v52() = 0;
	virtual void Bind(IMaterial *material, void *proxyData = 0) = 0;
	virtual void v54() = 0; virtual void v55() = 0; virtual void v56() = 0; virtual void v57() = 0;
	virtual void v58() = 0; virtual void v59() = 0; virtual void v60() = 0; virtual void v61() = 0;
	virtual void v62() = 0; virtual void v63() = 0; virtual void v64() = 0; virtual void v65() = 0;
	virtual void v66() = 0; virtual void v67() = 0; virtual void v68() = 0; virtual void v69() = 0;
	virtual void v70() = 0; virtual void v71() = 0; virtual void v72() = 0; virtual void v73() = 0;
	virtual void v74() = 0; virtual void v75() = 0; virtual void v76() = 0; virtual void v77() = 0;
	virtual void v78() = 0; virtual void v79() = 0; virtual void v80() = 0; virtual void v81() = 0;
	virtual void v82() = 0; virtual void v83() = 0; virtual void v84() = 0; virtual void v85() = 0;
	virtual void v86() = 0; virtual void v87() = 0; virtual void v88() = 0; virtual void v89() = 0;
	virtual void v90() = 0; virtual void v91() = 0; virtual void v92() = 0; virtual void v93() = 0;
	virtual void v94() = 0; virtual void v95() = 0; virtual void v96() = 0; virtual void v97() = 0;
	virtual void v98() = 0; virtual void v99() = 0; virtual void v100() = 0; virtual void v101() = 0;
	virtual void v102() = 0; virtual void v103() = 0; virtual void v104() = 0; virtual void v105() = 0;
	virtual void v106() = 0; virtual void v107() = 0; virtual void v108() = 0; virtual void v109() = 0;
	virtual void v110() = 0;
	virtual IMesh *GetDynamicMesh(bool buffered = true, IMesh *pVertexOverride = 0, IMesh *pIndexOverride = 0, IMaterial *pAutoBind = 0) = 0;
};

extern IMaterialSystem *g_104a57ec;

#define Assert(_exp) ((void)0)

class MeshBuilderLocal : private MeshDesc_local
{
public:
	inline MeshBuilderLocal()
		: m_pMesh(0), m_NumIndices(0), m_NumVertices(0),
		  m_CurrentVertex(0), m_CurrentIndex(0), m_MaxVertices(0),
		  m_MaxIndices(0), m_GenerateIndices(false)
	{
	}

	inline void Begin(IMesh *pMesh, int type, int numPrimitives)
	{
		Assert(pMesh && (!m_pMesh));
		m_pMesh = pMesh;
		m_bModify = false;
		Assert(type != 8);
		sub_100421f0(type, numPrimitives);
		m_NumIndices = 0; m_NumVertices = 0;
		m_GenerateIndices = true;
		m_Type = type;
		if ((type == 7) || (type == 6))
			m_pMesh->SetPrimitiveType(2);
		else if ((type == 4) || (type == 5))
			m_pMesh->SetPrimitiveType(1);
		else
			m_pMesh->SetPrimitiveType(type);
		m_pMesh->LockMesh(m_MaxVertices, m_MaxIndices, *this);
		sub_100422e0();
	}

	inline void sub_100421f0(int type, int numPrimitives)
	{
		switch (type)
		{
		case 0: m_MaxVertices = m_MaxIndices = numPrimitives; break;
		case 1: m_MaxVertices = m_MaxIndices = numPrimitives * 2; break;
		case 4: m_MaxVertices = numPrimitives + 1; m_MaxIndices = numPrimitives * 2; break;
		case 5: m_MaxVertices = numPrimitives; m_MaxIndices = numPrimitives * 2; break;
		case 2: m_MaxVertices = m_MaxIndices = numPrimitives * 3; break;
		case 3: m_MaxVertices = m_MaxIndices = numPrimitives + 2; break;
		case 7: m_MaxVertices = numPrimitives * 4; m_MaxIndices = numPrimitives * 6; break;
		case 6: m_MaxVertices = numPrimitives; m_MaxIndices = (numPrimitives - 2) * 3; break;
		default: Assert(0); break;
		}
	}
	inline void sub_100422e0()
	{
		m_CurrentVertex = 0;
		m_CurrentIndex = 0;
		m_pCurrPosition = m_pPosition;
		m_pCurrNormal = m_pNormal;
		m_pCurrTexCoord[0] = m_pTexCoord[0];
		m_pCurrTexCoord[1] = m_pTexCoord[1];
		m_pCurrTexCoord[2] = m_pTexCoord[2];
		m_pCurrTexCoord[3] = m_pTexCoord[3];
		m_pCurrColor = m_pColor;
	}
	void sub_10041c90(bool spewData = false, bool bDraw = false);

	inline void IncrementFloatPointer(float *&pBufferPointer, int vertexSize)
	{
		pBufferPointer = reinterpret_cast<float *>(reinterpret_cast<unsigned char *>(pBufferPointer) + vertexSize);
	}

	inline void sub_100319d0(float x, float y, float z)
	{
		Assert(m_pPosition && m_pCurrPosition);
		Assert(IsFinite(x) && IsFinite(y) && IsFinite(z));
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}

	inline void sub_10031a20(int stage, float s, float t)
	{
		Assert(m_pTexCoord[stage] && m_pCurrTexCoord[stage]);
		Assert(IsFinite(s) && IsFinite(t));
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}

	inline void sub_10042960(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
	{
		Assert(m_pColor && m_pCurrColor);
		int col = b | (g << 8) | (r << 16) | (a << 24);
		*(int *)m_pCurrColor = col;
	}

	inline void sub_10005230()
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

private:
	IMesh *m_pMesh;
	bool m_bModify;
	int m_MaxVertices;
	int m_MaxIndices;
	int m_NumVertices;
	int m_NumIndices;
	mutable int m_CurrentVertex;
	mutable int m_CurrentIndex;
	int m_Type;
	bool m_GenerateIndices;
	mutable float *m_pCurrPosition;
	mutable float *m_pCurrNormal;
	mutable float *m_pCurrTexCoord[4];
	mutable unsigned char *m_pCurrColor;
};

// TARGET: sub_1019c260
void sub_1019c260(const char *pMaterialName)
{
	float x = 100.0f, y = 100.0f;

	bool bFound;
	IMaterial *pMaterial = g_104a57ec->FindMaterial(pMaterialName, &bFound, false);
	if (bFound)
	{
		g_104a57ec->Bind(pMaterial);
		IMesh *pMesh = g_104a57ec->GetDynamicMesh(true);

		MeshBuilderLocal meshBuilder;
		meshBuilder.Begin(pMesh, 7, 1);

		meshBuilder.sub_100319d0(x, y, 0.0f);
		meshBuilder.sub_10031a20(0, 0.0f, 0.0f);
		meshBuilder.sub_10042960(255, 255, 255, 255);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(x + pMaterial->GetMappingWidth(), y, 0.0f);
		meshBuilder.sub_10031a20(0, 1.0f, 0.0f);
		meshBuilder.sub_10042960(255, 255, 255, 255);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(x + pMaterial->GetMappingWidth(), y + pMaterial->GetMappingHeight(), 0.0f);
		meshBuilder.sub_10031a20(0, 1.0f, 1.0f);
		meshBuilder.sub_10042960(255, 255, 255, 255);
		meshBuilder.sub_10005230();

		meshBuilder.sub_100319d0(x, y + pMaterial->GetMappingHeight(), 0.0f);
		meshBuilder.sub_10031a20(0, 0.0f, 1.0f);
		meshBuilder.sub_10042960(255, 255, 255, 255);
		meshBuilder.sub_10005230();

		meshBuilder.sub_10041c90();
		pMesh->Draw();
	}
}
// END FUNCTION

// FUNCTION: 0x1019c650 size=0xa
#include "ConVar.h"
ConVar g_106193c8("fog_override", "0", 0);
// END FUNCTION

// FUNCTION: 0x1019c6a0 size=0xa
#include "ConVar.h"
ConVar g_10618fd0("fog_start", "-1", 0);
// END FUNCTION

// FUNCTION: 0x1019c6f0 size=0xa
#include "ConVar.h"
ConVar g_10619410("fog_end", "-1", 0);
// END FUNCTION

// FUNCTION: 0x1019c740 size=0xa
#include "ConVar.h"
ConVar g_10618908("fog_color", "-1 -1 -1", 0);
// END FUNCTION

// FUNCTION: 0x1019c790 size=0xa
#include "ConVar.h"
ConVar g_10618ab8("fog_enable", "1", 0);
// END FUNCTION

// FUNCTION: 0x1019c7e0 size=0xa
#include "ConVar.h"
ConVar g_10619530("fog_startskybox", "-1", 0);
// END FUNCTION

// FUNCTION: 0x1019c830 size=0xa
#include "ConVar.h"
ConVar g_106189e0("fog_endskybox", "-1", 0);
// END FUNCTION

// FUNCTION: 0x1019c880 size=0xa
#include "ConVar.h"
ConVar g_106194a0("fog_colorskybox", "-1 -1 -1", 0);
// END FUNCTION

// FUNCTION: 0x1019c8d0 size=0xa
#include "ConVar.h"
ConVar g_10619578("fog_enableskybox", "1", 0);
// END FUNCTION

// FUNCTION: 0x1019c920 size=0xa
#include "ConVar.h"
ConVar g_10619860("fog_clip", "-1", 0);
// END FUNCTION

// FUNCTION: 0x1019c970 size=0xe8
#include "engineclient.h"
#include "CViewRender.h"
#include "ScopeTrace.h"

void sub_1019ca60(float *p);
float sub_1019cca0();
float sub_1019cd90();
bool sub_1019ce80();



void CViewRender::sub_1019c970()
{
	ScopeTrace trace("CViewRender::EnableWorldFog", g_102de300);
	if ( sub_1019ce80() )
	{
		float fogColor[3];
		sub_1019ca60(fogColor);
		materials->vfunc94(1);
		materials->vfunc100(fogColor);
		materials->vfunc95(sub_1019cca0());
		materials->vfunc96(sub_1019cd90());
	}
	else
	{
		materials->vfunc94(0);
	}
}
// END FUNCTION

// FUNCTION: 0x1019ca60 size=0x23c
#include "C_BasePlayer.h"
#include "ConVar.h"
#include "ScopeTrace.h"
#include "Vector.h"
#include "QAngle.h"
extern "C" int sscanf(const char *, const char *, ...);
struct SFogPlayer
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual QAngle *EyeAngles();
	char pad[0x17d9 - 4];
	unsigned char m_bBlend;
	char pad2[2];
	Vector m_dirPrimary;
	unsigned char m_pr, m_pg, m_pb, m_pa;
	unsigned char m_sr, m_sg, m_sb, m_sa;
};
extern ConVar g_10618908;
extern ConVar g_106193c8;
extern void sub_101090a0(const QAngle &angles, Vector *fwd, Vector *right, Vector *up);
// TARGET: sub_1019ca60
void sub_1019ca60(float *pColor)
{
	ScopeTrace scope("::GetFogColor", "", "");
	SFogPlayer *pbp = ((SFogPlayer *)C_BasePlayer::GetLocalPlayer());
	if (!pbp)
		return;
	const char *fogColorString;
	if (g_10618908.m_pParent->vfunc1())
		fogColorString = "";
	else if (g_10618908.m_nFlags & 0x1000)
		fogColorString = "FCVAR_NEVER_AS_STRING";
	else
		fogColorString = g_10618908.m_pParent->m_pszString ? g_10618908.m_pParent->m_pszString : "";
	if (g_106193c8.GetInt() && fogColorString) {
		sscanf(fogColorString, "%f%f%f", pColor, pColor + 1, pColor + 2);
	} else {
		if (pbp->m_bBlend) {
			Vector vForward;
			sub_101090a0(*pbp->EyeAngles(), &vForward, 0, 0);
			Vector &dir = pbp->m_dirPrimary;
			VectorNormalize(dir);
			float flBlendFactor = 0.5 * (vForward.y * dir.y + vForward.z * dir.z + vForward.x * dir.x + 1.0);
			pColor[0] = pbp->m_pr * flBlendFactor + pbp->m_sr * (1.0f - flBlendFactor);
			pColor[1] = pbp->m_pg * flBlendFactor + pbp->m_sg * (1.0f - flBlendFactor);
			pColor[2] = pbp->m_pb * flBlendFactor + pbp->m_sb * (1.0f - flBlendFactor);
		} else {
			pColor[0] = pbp->m_pr;
			pColor[1] = pbp->m_pg;
			pColor[2] = pbp->m_pb;
		}
	}
	pColor[0] *= 0.003921569f;
	pColor[1] *= 0.003921569f;
	pColor[2] *= 0.003921569f;
}
// END FUNCTION

// FUNCTION: 0x1019cca0 size=0xe5
#include "C_BasePlayer.h"
#include "ScopeTrace.h"

extern float g_101e34f0;
extern float g_101e4408;

struct FogCvarView
{
	virtual void vfunc0();
	virtual bool vfunc1();
	int m_unk04;
	int m_unk08;
	int m_unk0c;
	int m_unk10;
	int m_unk14;
	int m_unk18;
	int m_unk1c;
	int m_unk20;
	int m_unk24;
	float m_fl28;
	int m_n2c;
};

extern FogCvarView *g_106193cc;
extern FogCvarView *g_10618fd4;

float sub_1019cca0()
{
	ScopeTrace scope("::GetFogStart", g_102de300);

	void *pWorld = C_BasePlayer::GetLocalPlayer();
	if (!pWorld)
		return g_101e34f0;

	if (!g_106193cc->vfunc1() && g_106193cc->m_n2c)
	{
		if (!g_10618fd4->vfunc1() && g_10618fd4->m_fl28 == g_101e4408)
			return *(float *)((char *)pWorld + 0x17f0);
		return g_10618fd4->vfunc1() ? g_101e34f0 : g_10618fd4->m_fl28;
	}
	return *(float *)((char *)pWorld + 0x17f0);
}
// END FUNCTION

// FUNCTION: 0x1019cd90 size=0xe5
#include "C_BasePlayer.h"
#include "ScopeTrace.h"

extern float g_101e34f0;
extern float g_101e4408;

struct FogCvarView
{
	virtual void vfunc0();
	virtual bool vfunc1();
	int m_unk04;
	int m_unk08;
	int m_unk0c;
	int m_unk10;
	int m_unk14;
	int m_unk18;
	int m_unk1c;
	int m_unk20;
	int m_unk24;
	float m_fl28;
	int m_n2c;
};

extern FogCvarView *g_106193cc;
extern FogCvarView *g_10619414;

float sub_1019cd90()
{
	ScopeTrace scope("::GetFogEnd", g_102de300);

	void *pWorld = C_BasePlayer::GetLocalPlayer();
	if (!pWorld)
		return g_101e34f0;

	if (!g_106193cc->vfunc1() && g_106193cc->m_n2c)
	{
		if (!g_10619414->vfunc1() && g_10619414->m_fl28 == g_101e4408)
			return *(float *)((char *)pWorld + 0x17f4);
		return g_10619414->vfunc1() ? g_101e34f0 : g_10619414->m_fl28;
	}
	return *(float *)((char *)pWorld + 0x17f4);
}
// END FUNCTION

// FUNCTION: 0x1019ce80 size=0xe0
#include "C_BasePlayer.h"
#include "ScopeTrace.h"

struct V14
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13();
	virtual bool vfunc14();
};

struct V1
{
	virtual void v0();
	virtual bool vfunc1();
};

extern V14 *g_105f99d8;
extern V1 *g_106193cc;
extern V1 *g_10618abc;

bool sub_1019ce80()
{
	ScopeTrace trace("::GetFogEnable", g_102de300);

	void *pFog = C_BasePlayer::GetLocalPlayer();

	if ( !pFog )
		return false; else { if ( !g_105f99d8->vfunc14() )
		return false;

	if ( !(g_106193cc->vfunc1() || *(int *)((char *)g_106193cc + 0x2c) == 0) )
	{
		if ( g_10618abc->vfunc1() || *(int *)((char *)g_10618abc + 0x2c) == 0 )
			return false;
		return true;
	}

	return *(char *)((char *)pFog + 0x17d8) != 0; }
}
// END FUNCTION

// FUNCTION: 0x1019cf60 size=0x131
#include "engineclient.h"
#include "C_BasePlayer.h"
#include "ScopeTrace.h"
bool sub_1019d4c0();
void sub_1019d0a0(float *color);
float sub_1019d2e0();
float sub_1019d3d0();
void sub_1019cf60()
{
	ScopeTrace st("CViewRender::Enable3dSkyboxFog", g_102de300);
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (pPlayer) {
		if (sub_1019d4c0()) {
			float fogColor[3];
			sub_1019d0a0(fogColor);
			float fogScale = 1.0f;
			float dist = (float)*(int *)((char *)pPlayer + 0x17a4);
			if (dist > 0.0f)
				fogScale = 1.0f / dist;
			materials->vfunc94(1);
			materials->vfunc100(fogColor);
			materials->vfunc95(sub_1019d2e0() * fogScale);
			materials->vfunc96(sub_1019d3d0() * fogScale);
		} else {
			materials->vfunc94(0);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1019d0a0 size=0x23c
#include "C_BasePlayer.h"
#include "ConVar.h"
#include "ScopeTrace.h"
#include "Vector.h"

extern "C" int sscanf(const char *, const char *, ...);

struct SkyPlayerView_1019d0a0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual float *vfunc10();
	char m_pad0004[0x17b9 - 4];
	bool m_bFogBlend;	// 0x17b9
	char m_pad17ba[2];
	Vector m_fogDir;	// 0x17bc
	unsigned char m_col0[4];	// 0x17c8
	unsigned char m_col1[4];	// 0x17cc
};

extern ConVar g_106194a0;
extern ConVar g_106193c8;
void sub_101090a0(const float *angles, Vector *forward, Vector *right, Vector *up);

// TARGET: sub_1019d0a0
void sub_1019d0a0(float *pColor)
{
	ScopeTrace trace("::GetSkyboxFogColor", g_102de300, g_102de300);
	SkyPlayerView_1019d0a0 *pbp = ((SkyPlayerView_1019d0a0 *)C_BasePlayer::GetLocalPlayer());
	if (!pbp)
		return;
	const char *psz;
	if (g_106194a0.m_pParent->vfunc1())
		psz = g_102de300;
	else if (g_106194a0.m_nFlags & 0x1000)
		psz = "FCVAR_NEVER_AS_STRING";
	else
	{
		psz = g_106194a0.m_pParent->m_pszString;
		if (!psz)
			psz = g_102de300;
	}
	if (g_106193c8.GetInt() && psz)
	{
		sscanf(psz, "%f%f%f", &pColor[0], &pColor[1], &pColor[2]);
	}
	else if (pbp->m_bFogBlend)
	{
		Vector forward;
		sub_101090a0(pbp->vfunc10(), &forward, 0, 0);
		Vector &dir = pbp->m_fogDir;
		dir.NormalizeInPlace();
		float t = (forward.y * dir.y + forward.z * dir.z + forward.x * dir.x + 1.0) * 0.5;
		pColor[0] = pbp->m_col1[0] * (1.0f - t) + pbp->m_col0[0] * t;
		pColor[1] = pbp->m_col1[1] * (1.0f - t) + pbp->m_col0[1] * t;
		pColor[2] = pbp->m_col1[2] * (1.0f - t) + pbp->m_col0[2] * t;
	}
	else
	{
		pColor[0] = pbp->m_col0[0];
		pColor[1] = pbp->m_col0[1];
		pColor[2] = pbp->m_col0[2];
	}
	pColor[0] *= 0.003921569f;
	pColor[1] *= 0.003921569f;
	pColor[2] *= 0.003921569f;
}
// END FUNCTION

// FUNCTION: 0x1019d2e0 size=0xe5
#include "C_BasePlayer.h"
#include "ScopeTrace.h"

extern float g_101e34f0;
extern float g_101e4408;

struct FogCvarView
{
	virtual void vfunc0();
	virtual bool vfunc1();
	int m_unk04;
	int m_unk08;
	int m_unk0c;
	int m_unk10;
	int m_unk14;
	int m_unk18;
	int m_unk1c;
	int m_unk20;
	int m_unk24;
	float m_fl28;
	int m_n2c;
};

extern FogCvarView *g_106193cc;
extern FogCvarView *g_10619534;

float sub_1019d2e0()
{
	ScopeTrace scope("::GetSkyboxFogStart", g_102de300);

	void *pWorld = C_BasePlayer::GetLocalPlayer();
	if (!pWorld)
		return g_101e34f0;

	if (!g_106193cc->vfunc1() && g_106193cc->m_n2c)
	{
		if (!g_10619534->vfunc1() && g_10619534->m_fl28 == g_101e4408)
			return *(float *)((char *)pWorld + 0x17d0);
		return g_10619534->vfunc1() ? g_101e34f0 : g_10619534->m_fl28;
	}
	return *(float *)((char *)pWorld + 0x17d0);
}
// END FUNCTION

// FUNCTION: 0x1019d3d0 size=0xe5
#include "C_BasePlayer.h"
#include "ScopeTrace.h"

extern float g_101e34f0;
extern float g_101e4408;

struct FogCvarView
{
	virtual void vfunc0();
	virtual bool vfunc1();
	int m_unk04;
	int m_unk08;
	int m_unk0c;
	int m_unk10;
	int m_unk14;
	int m_unk18;
	int m_unk1c;
	int m_unk20;
	int m_unk24;
	float m_fl28;
	int m_n2c;
};

extern FogCvarView *g_106193cc;
extern FogCvarView *g_106189e4;

float sub_1019d3d0()
{
	ScopeTrace scope("::GetSkyboxFogEnd", g_102de300);

	void *pWorld = C_BasePlayer::GetLocalPlayer();
	if (!pWorld)
		return g_101e34f0;

	if (!g_106193cc->vfunc1() && g_106193cc->m_n2c)
	{
		if (!g_106189e4->vfunc1() && g_106189e4->m_fl28 == g_101e4408)
			return *(float *)((char *)pWorld + 0x17d4);
		return g_106189e4->vfunc1() ? g_101e34f0 : g_106189e4->m_fl28;
	}
	return *(float *)((char *)pWorld + 0x17d4);
}
// END FUNCTION

// FUNCTION: 0x1019d4c0 size=0xc4
#include "C_BasePlayer.h"
#include "ScopeTrace.h"
struct FogCvarView
{
	virtual void v0();
	virtual char v1();
	char m_pad[0x2c - 4];
	int m_n2c;
};
struct FogPlayerView
{
	char m_pad[0x17b8];
	char m_b17b8;
};
extern FogCvarView *g_106193cc;
extern FogCvarView *g_1061957c;
// TARGET: sub_1019d4c0
char sub_1019d4c0()
{
	ScopeTrace st("::GetSkyboxFogEnable", g_102de300, g_102de300);
	FogPlayerView *pPlayer = ((FogPlayerView *)C_BasePlayer::GetLocalPlayer());
	if (!pPlayer)
		return 0;
	if (!g_106193cc->v1() && g_106193cc->m_n2c) {
		if (!g_1061957c->v1() && g_1061957c->m_n2c)
			return 1;
		return 0;
	}
	return pPlayer->m_b17b8 != 0;
}
// END FUNCTION

// FUNCTION: 0x1019d590 size=0x66
#include "engineclient.h"
#include "ScopeTrace.h"



// TARGET: sub_1019d590
void sub_1019d590()
{
	ScopeTrace trace("CViewRender::DisableFog", g_102de300);
	materials->vfunc94(0);
}
// END FUNCTION

// FUNCTION: 0x1019d600 size=0x2e4
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "C_BasePlayer.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

struct CViewSetupSky
{
    int m_n0; int m_n4; int m_n8; int m_nC; int m_n10;
    bool clearColor;	// 0x14
    bool clearDepth;	// 0x15
    bool m_b16; bool m_b17;
    int m_n18; int m_n1c; int m_n20; int m_n24; int m_n28; int m_n2c; int m_n30; int m_n34;
    Vector origin;	// 0x38
    Vector m_vUnreflectedOrigin;	// 0x44
    QAngle angles;	// 0x50
    float zNear;	// 0x5c
    float zFar;	// 0x60
    int m_n64; int m_n68; int m_n6c; int m_n70; int m_n74; int m_n78; int m_n7c;
    int m_n80; int m_n84; int m_n88; int m_n8c; int m_n90;
};

struct SkyConVarView {
    virtual void v0(); virtual bool vfunc1();
    int m_n4; int m_n8; int m_nC; int m_n10; int m_n14; int m_n18; int m_n1c; int m_n20; int m_n24; int m_n28; int m_nValue;
};
extern SkyConVarView *g_10618b4c;
inline int Sky3dGetInt()
{
    if (g_10618b4c->vfunc1())
        return 0;
    return g_10618b4c->m_nValue;
}
struct ViewEffectsView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void vfunc9(Vector *pOrigin, QAngle *pAngles, float flScale);
};
extern ViewEffectsView *g_102d5238;

struct WorldListInfoView { int m_n0; int m_n4; int m_n8; int m_nC; };
struct RenderListView { int m_data[0x48018 / 4]; };

void sub_10198da0(const Vector &origin, const QAngle &angles);
void sub_100f4230();
void sub_10198e60();

class CViewRenderSky : public CViewRender
{
public:
    void sub_1019cf60();
    void sub_10199910(WorldListInfoView *info, RenderListView *list, int a, int b);
    void sub_10199b40(WorldListInfoView *info, RenderListView *list, int flags);
    void sub_10199cc0(WorldListInfoView *info, RenderListView *list, int a, int b, int c);
    void sub_10199ed0(CViewSetupSky *view, WorldListInfoView *info, RenderListView *list, int a, int b, int c);
    void sub_1019d590();
    bool sub_1019d600(const CViewSetupSky &view);
};

// TARGET: CViewRenderSky::sub_1019d600
bool CViewRenderSky::sub_1019d600(const CViewSetupSky &view)
{
    ScopeTrace st("CViewRender::Draw3dSkyboxworld", g_102de300);
    if (!Sky3dGetInt())
        return false;

    C_BasePlayer *pbp = C_BasePlayer::GetLocalPlayer();
    if (!pbp)
        return false;
    if (*(int *)((char *)pbp + 0x17b4) == 255)
        return false;

    *((bool *)this + 0x49c) = true;
    unsigned char **areabits = render->vfunc41();
    unsigned char *savebits;
    unsigned char tmpbits[32];
    savebits = *areabits;
    memset(tmpbits, 0, sizeof(tmpbits));
    int area = *(int *)((char *)pbp + 0x17b4);
    tmpbits[area >> 3] |= 1 << (area & 7);
    *areabits = tmpbits;

    CViewSetupSky skyView = view;
    skyView.zNear = view.zNear / *(int *)((char *)pbp + 0x17a4);
    skyView.zFar = view.zFar / *(int *)((char *)pbp + 0x17a4);
    skyView.clearDepth = true;
    skyView.clearColor = view.clearColor;
    g_102d5238->vfunc9(&skyView.origin, &skyView.angles, 1.0f);

    int scale = *(int *)((char *)pbp + 0x17a4);
    if (scale > 0)
    {
        float s = 1.0f / scale;
        skyView.origin.x *= s;
        skyView.origin.y *= s;
        skyView.origin.z *= s;
    }
    sub_1019cf60();
    Vector &skyOrigin = *(Vector *)((char *)pbp + 0x17a8);
    VectorAdd(skyView.origin, skyOrigin, skyView.origin);
    skyView.m_vUnreflectedOrigin = skyView.origin;

    render->vfunc28(0, 1, skyOrigin);
    render->vfunc29(&skyView, (char *)this + 0x22c);
    sub_10198da0(skyView.origin, skyView.angles);
    sub_100f4230();

    WorldListInfoView info;
    RenderListView renderList;
    sub_10199910(&info, &renderList, 1, 0);
    sub_10199b40(&info, &renderList, 0x870);
    sub_10199cc0(&info, &renderList, 1, 1, 0);
    sub_10199ed0(&skyView, &info, &renderList, 1, 1, 0);
    sub_1019d590();
    *areabits = savebits;
    sub_10198e60();
    *((bool *)this + 0x49c) = false;
    return true;
}
// END FUNCTION

// FUNCTION: 0x1019d8f0 size=0x96
#include "CViewRender.h"
#include "ScopeTrace.h"
struct IRenderView_t
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void ViewSetupVis(bool bNoVis, int nOrigins, const float *pOrigins);
};
struct CViewRenderFields
{
	char m_pad[0xa4];
	bool m_bForceNoVis;	// 0xa4
	bool m_bOverrideVisOrigin;	// 0xa5
	int m_nNumVisOrigins;	// 0xa8
	float m_rgVisOrigins[1];	// 0xac
};
extern IRenderView_t *g_104a57e4;
void CViewRender::sub_1019d8f0( const char *view )
{
	ScopeTrace scope( "CViewRender::SetupVis", g_102de300, g_102de300 );
	CViewRenderFields *p = (CViewRenderFields *)this;
	if ( p->m_bOverrideVisOrigin )
	{
		g_104a57e4->ViewSetupVis( p->m_bForceNoVis, p->m_nNumVisOrigins, p->m_rgVisOrigins );
	}
	else
	{
		g_104a57e4->ViewSetupVis( p->m_bForceNoVis, 1, (const float *)( view + 0x38 ) );
	}
}
// END FUNCTION

// FUNCTION: 0x1019d990 size=0x150
#include "C_BasePlayer.h"
#include "ScopeTrace.h"
#include "CVStatList_t.h"
struct PSub { virtual void v0(); virtual bool IsZero(); char pad[0x28]; int m_i2c; };
struct PCVar { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void SetValue(int); PSub *m_p4; };
PCVar *sub_100df2c0(const char *);
extern PCVar *g_10619928;
extern int g_1061992c, g_10619930;
// TARGET: sub_1019d990
void __stdcall sub_1019d990(int a)
{
    ScopeTrace st("CViewRender::ProteanRenderSettings", g_102de300);
    C_BasePlayer *pl = C_BasePlayer::GetLocalPlayer();
    if (pl) {
        if (!g_10619928) {
            g_10619928 = sub_100df2c0("mat_fullbright");
            if (!g_10619928)
                return;
        }
        int idx = ((CVStatListSet *)((char *)pl + 0x1164))->Find(3)->sub_1015dbd0(0xb);
        if (idx >= 1) {
            if (idx != g_1061992c) {
                PSub *&s = g_10619928->m_p4;
                int v;
                if (s->IsZero())
                    v = 0;
                else
                    v = s->m_i2c;
                g_10619930 = v;
                g_10619928->SetValue(1);
            }
        } else if (idx != g_1061992c) {
            g_10619928->SetValue(g_10619930);
        }
        g_1061992c = idx;
    }
}
// END FUNCTION

// FUNCTION: 0x1019dae0 size=0xa
#include "ConVar.h"
ConVar g_10618bd8("cl_obfuscate_nightvision", "20", 0);
// END FUNCTION

// FUNCTION: 0x1019db30 size=0xa
#include "ConVar.h"
ConVar g_10618e18("cl_obfuscate_daylight", "-100", 0);
// END FUNCTION

// FUNCTION: 0x1019db80 size=0xa
#include "ConVar.h"
ConVar g_10619140("cl_reportskybox", "0", 0);
// END FUNCTION

// FUNCTION: 0x1019dbd0 size=0x61d
#include "CViewRender.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include "C_BasePlayer.h"
#include "C_BaseEntity.h"
#include "CClientEntityList.h"
#include "ConVar.h"
extern "C" double pow(double, double);
#pragma intrinsic(pow)
extern "C" __declspec(dllimport) void Msg(const char *pMsg, ...);

struct CViewSetupRV
{
    int context;	// 0x00
    int m_n4; int m_n8; int m_nC; int m_n10;
    bool clearColor;	// 0x14
    bool clearDepth;	// 0x15
    bool m_b16; bool m_b17;
    int m_n18; int m_n1c; int m_n20; int m_n24; int m_n28; int m_n2c; int m_n30; int m_n34;
    Vector origin;	// 0x38
    Vector m_vUnreflectedOrigin;	// 0x44
    Vector angles;	// 0x50
    float zNear;	// 0x5c
    float zFar;	// 0x60
    int m_n64; int m_n68; int m_n6c; int m_n70; int m_n74; int m_n78; int m_n7c;
    int m_n80; int m_n84; int m_n88; int m_n8c; int m_n90;
};

#define VS6(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5();
struct Obj6View { VS6(a) virtual bool vfunc6(); };
extern Obj6View *g_10288318;
struct Panel22View { VS6(a) VS6(b) VS6(c) virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual bool vfunc22(); };
struct HudThing { int m_n0; int m_n4; int m_n8; int m_nC; Panel22View m_panel; };
HudThing *sub_10170f60();
struct ViewEffectsRV {
    virtual void v0(); virtual void v1();
    virtual void vfunc2(int context, unsigned char *r, unsigned char *g, unsigned char *b, unsigned char *a, bool *blend);
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual bool vfunc12();
    virtual void vfunc13();
};
extern ViewEffectsRV *g_102d5238;
struct ClientModeRV { VS6(a) VS6(b) VS6(c) VS6(d) VS6(e) virtual void vfunc30(); };
extern ClientModeRV *g_105f99d8;
struct OverdrawRV { VS6(a) virtual void v6(); virtual void vfunc7(float t, int b); };
extern OverdrawRV *g_102b849c;
struct PlayerRV { float sub_10099ac0(int); };

extern ConVar g_10618e18;
extern ConVar g_10618bd8;
extern ConVar g_10619140;
extern ConVar g_10618cb0;
extern ConVar g_10618c20;
extern ConVar g_106198a8;
extern bool g_106198f4;
extern bool g_106198ec;
void sub_10198720();
void sub_1002bfb0();

class CViewRenderRV : public CViewRender
{
public:
    void sub_1019d990(CViewSetupRV *view);
    bool sub_1019d600(const CViewSetupRV &view);
    void sub_1019d8f0(CViewSetupRV *view);
    void sub_1019b370(bool drawSky, CViewSetupRV *view, int a, bool drawViewModel);
    void sub_1019d590();
    void sub_10198fa0(const CViewSetupRV &view, bool drawViewModel);
    void sub_1019f940(const CViewSetupRV &view);
    bool sub_101a03a0(const CViewSetupRV &view);
    bool sub_1019ef20(const CViewSetupRV &view);
    bool sub_1019fea0(const CViewSetupRV &view);
    bool sub_101a00a0(const CViewSetupRV &view);
    bool sub_1019fa30(const CViewSetupRV &view);
    bool sub_1019f140(const CViewSetupRV &view);
    void sub_1019f480(const CViewSetupRV &view);
    void sub_1019fb50(const CViewSetupRV &view);
    void sub_1019dbd0(const CViewSetupRV &view, bool drawViewModel, bool bDraw2D);
};

// TARGET: CViewRenderRV::sub_1019dbd0
void CViewRenderRV::sub_1019dbd0(const CViewSetupRV &view, bool drawViewModel, bool bDraw2D)
{
    ScopeTrace st("CViewRender::RenderView", g_102de300);
    if (g_10288318 && g_10288318->vfunc6())
        return;
    if (sub_10170f60() && sub_10170f60()->m_panel.vfunc22())
        return;

    CViewSetupRV tmpView = view;
    g_106198f4 = true;
    sub_1019d990(&tmpView);

    C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
    if (pPlayer)
    {
        if (((PlayerRV *)pPlayer)->sub_10099ac0(0) > 0.01)
        {
            float scale = ((PlayerRV *)pPlayer)->sub_10099ac0(0);
            float fa = g_10618e18.GetFloat();
            float fb = g_10618bd8.GetFloat();
            fa = (*(int *)((char *)pPlayer + 0x1738) + fa) * scale;
            render->vfunc10((int)((pow(*(int *)((char *)pPlayer + 0x1734), 1.5) * 5.0 + fb) * scale));
            render->vfunc12((int)fa);
        }
        else
        {
            render->vfunc10((int)(pow(*(int *)((char *)pPlayer + 0x1734), 1.5) * 5.0));
            render->vfunc12(*(int *)((char *)pPlayer + 0x1738));
        }
    }
    else
    {
        render->vfunc10(0);
        render->vfunc12(0);
    }

    render->vfunc15();
    bool drawSky = true;
    if (!g_102d5238->vfunc12())
    {
        if (render->vfunc48(view.origin))
        {
            if (g_10619140.GetInt())
                Msg("Skybox is visible\n");
            if (sub_1019d600(view))
            {
                tmpView.clearColor = false;
                tmpView.clearDepth = false;
                drawSky = false;
            }
        }
        else
        {
            drawSky = false;
            if (g_10619140.GetInt())
                Msg("Skybox is NOT visible\n");
        }

        if (!tmpView.clearColor)
        {
            if (engine->vfunc19(engine->vfunc18(cl_entitylist->sub_100d0cf0(0)->vfunc51()), tmpView.origin) == 1)
            {
                tmpView.clearColor = true;
                tmpView.clearDepth = true;
            }
        }

        sub_1019d8f0(&tmpView);
        sub_1019b370(drawSky, &tmpView, 1, drawViewModel);
        g_106198ec = true;
        engine->vfunc93();
        sub_1019d590();
    }
    else
    {
        render->vfunc29(&tmpView, (char *)this + 0x22c);
        g_102d5238->vfunc13();
    }

    render->vfunc16();
    render->vfunc22();
    if (!g_102d5238->vfunc12())
        sub_10198fa0(tmpView, drawViewModel);
    g_105f99d8->vfunc30();
    if (!bDraw2D)
        return;

    unsigned char color[4];
    bool blend;
    g_102d5238->vfunc2(tmpView.context, &color[0], &color[1], &color[2], &color[3], &blend);
    void *pMaterial = *(blend ? (void **)((char *)this + 0x38c) : (void **)((char *)this + 0x388));
    render->vfunc32(color, pMaterial);
    engine->vfunc76();
    float flTime = engine->Time(0);
    tmpView.clearColor = false;
    tmpView.clearDepth = false;
    render->vfunc30(&tmpView);

    sub_1019f940(view);
    bool b = sub_101a03a0(view);
    if (!b)
        b = sub_1019ef20(view);
    if (!b)
        b = sub_1019fea0(view);
    if (!b)
        b = sub_101a00a0(view);
    if (!b)
        b = sub_1019fa30(view);
    if (!b)
        b = sub_1019f140(view);
    sub_10198720();
    sub_1019f480(view);
    if (b)
        sub_1019fb50(view);
    render->vfunc27();
    bool c = false;
    if (render->vfunc37())
        c = true;
    if (g_10618cb0.GetInt())
        g_102b849c->vfunc7(flTime, c);

    Vector *hist = (Vector *)((char *)this + 0x310);
    int &counter = *(int *)((char *)this + 0x370);
    hist[counter] = tmpView.angles;
    counter = (counter + 1) & 7;

    float angleMovementDelta = 0;
    for (int i = 0; i < 8; i++)
        angleMovementDelta += (hist[(i + 1) & 7] - hist[i]).Length();
    angleMovementDelta /= 8;
    if (angleMovementDelta > g_10618c20.GetFloat())
        g_106198a8.sub_100dfa90(1);
    else
        g_106198a8.sub_100dfa90(0);

    g_106198f4 = false;
    g_106198ec = false;
    ++*(int *)((char *)this + 0x374);
    sub_1002bfb0();
}
// END FUNCTION
