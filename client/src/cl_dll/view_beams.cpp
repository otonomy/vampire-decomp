// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 53 blocks
#include "client.h"

// FUNCTION: 0x10192d70 size=0x34
#include "Beam_t.h"
// TARGET: ??0Beam_t@@QAE@XZ
Beam_t::Beam_t()
{
	sub_10192db0();
}
// END FUNCTION

// FUNCTION: 0x10192db0 size=0x4f
#include "Beam_t.h"

extern Vector g_104d4970;

void Beam_t::sub_10192db0()
{
	m_Mins.Init(0, 0, 0);
	m_Maxs.Init(0, 0, 0);
	type = 0;
	flags = 0;
	trail = 0;
	m_hRenderHandle = 0xffff;
	m_bCalculatedNoise = false;
	*(Vector *)&m_unkb8 = g_104d4970;
}
// END FUNCTION

// FUNCTION: 0x10192e00 size=0x5c
#include "Vector.h"

struct GetterView
{
	char m_pad00[0x24];
	int m_n24;
	char m_pad28[0x30 - 0x28];
	Vector m_vec30;
	char m_pad3c[0xa8 - 0x3c];
	Vector m_vecA8;
};

extern void sub_10108fd0(const float *, float, const float *, float *);

void *__fastcall sub_10192e00(GetterView *self, int)
{
	if (self->m_n24 == 0x18 || self->m_n24 == 0x1a)
	{
		static Vector s_origin;
		sub_10108fd0(self->m_vec30.Base(), 0.5f, self->m_vecA8.Base(), s_origin.Base());
		return &s_origin;
	}
	return &self->m_vec30;
}
// END FUNCTION

// FUNCTION: 0x10192e70 size=0x6
namespace lifted {
extern char g_104d5190;
}
int sub_10192e70()
{
    return (int)&lifted::g_104d5190;
}
// END FUNCTION

// FUNCTION: 0x10192e80 size=0x2d
struct CUnknown10192e80 { int sub_10192e80(int, int); };
int CUnknown10192e80::sub_10192e80(int a0, int a1)
{
    *(int *)((char *)a0) = *(int *)((char *)this + 4);
    *(int *)((char *)a0 + 4) = *(int *)((char *)this + 8);
    *(int *)((char *)a0 + 8) = *(int *)((char *)this + 0xc);
    *(int *)((char *)a1) = *(int *)((char *)this + 0x10);
    *(int *)((char *)a1 + 4) = *(int *)((char *)this + 0x14);
    *(int *)((char *)a1 + 8) = *(int *)((char *)this + 0x18);
    return a1;
}
// END FUNCTION

// FUNCTION: 0x10192eb0 size=0x68
#include "Vector.h"

struct BeamRenderView
{
	virtual void vfunc0();
	virtual Vector *vfunc1();
	Vector m_vA;
	Vector m_vB;
};

void __fastcall sub_10192eb0(BeamRenderView *self, int unused, Vector *out1, Vector *out2)
{
	Vector base = *self->vfunc1();
	out1->x = base.x + self->m_vA.x;
	out1->y = base.y + self->m_vA.y;
	out1->z = base.z + self->m_vA.z;
	out2->x = base.x + self->m_vB.x;
	out2->y = base.y + self->m_vB.y;
	out2->z = base.z + self->m_vB.z;
}
// END FUNCTION

// FUNCTION: 0x10192f20 size=0x334
#include "Beam_t.h"

float sub_10004d50(const Vector &v);	// VectorLength, not inlined

struct BeamTrail_t
{
	BeamTrail_t *next;	// 0x00
	float die;			// 0x04
	Vector org;			// 0x08
};

void Beam_t::sub_10192f20()
{
	switch (type)
	{
	case 25:
		{
			m_Mins.Init(0, 0, 0);
			m_Maxs.Init(0, 0, 0);
			for (int i = 1; i < numAttachments; i++)
			{
				Vector d;
				VectorSubtract(attachment[i], attachment[0], d);
				Vector vecMin;
				vecMin.sub_10049f20(m_Mins.x < d.x ? m_Mins.x : d.x, m_Mins.y < d.y ? m_Mins.y : d.y, m_Mins.z < d.z ? m_Mins.z : d.z);
				m_Mins = vecMin;
				Vector vecMax;
				vecMax.sub_10049f20(m_Maxs.x > d.x ? m_Maxs.x : d.x, m_Maxs.y > d.y ? m_Maxs.y : d.y, m_Maxs.z > d.z ? m_Maxs.z : d.z);
				m_Maxs = vecMax;
			}
		}
		break;

	case 20:
	case 21:
		{
			int radius = delta[2];
			m_Mins.Init(-radius, -radius, -radius);
			m_Maxs.Init(radius, radius, radius);
		}
		break;

	case 24:
	case 26:
		{
			int radius = sub_10004d50(delta) * 0.5f;
			m_Mins.Init(-radius, -radius, -radius);
			m_Maxs.Init(radius, radius, radius);
		}
		break;

	default:
		{
			for (int i = 0; i < 3; ++i)
			{
				if (delta[i] > 0.0f)
				{
					m_Mins[i] = 0.0f;
					m_Maxs[i] = delta[i];
				}
				else
				{
					m_Mins[i] = delta[i];
					m_Maxs[i] = 0.0f;
				}
			}
		}
		break;
	}

	Vector org = GetRenderOrigin();
	BeamTrail_t *pFollow = (BeamTrail_t *)trail;
	while (pFollow)
	{
		Vector followDelta;
		VectorSubtract(pFollow->org, org, followDelta);
		m_Mins = m_Mins.Min(followDelta);
		m_Maxs = m_Maxs.Max(followDelta);

		pFollow = pFollow->next;
	}
}
// END FUNCTION

// FUNCTION: 0x10193260 size=0x3
char sub_10193260()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10193270 size=0x3
char sub_10193270()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10193280 size=0x3
char sub_10193280()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10193290 size=0x5
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual int f12(); };
}
struct CUnknown10193290 { int sub_10193290(); };
int CUnknown10193290::sub_10193290()
{
    return ((lifted::V *)this)->f12();
}
// END FUNCTION

// FUNCTION: 0x101932a0 size=0x6
int sub_101932a0()
{
    return 0xff;
}
// END FUNCTION

// FUNCTION: 0x101932b0 size=0x13
namespace lifted {
extern char g_105fcae0;
struct C101957f0 { int sub_101957f0(int); };
}
struct CUnknown101932b0 { int sub_101932b0(int, int); };
int CUnknown101932b0::sub_101932b0(int a0, int a1)
{
    ((lifted::C101957f0 *)((int)&lifted::g_105fcae0))->sub_101957f0((int)this + -4);
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101932d0 size=0x39
#include "CViewRenderBeams.h"
#include "Beam_t.h"
// TARGET: CViewRenderBeams::CViewRenderBeams
CViewRenderBeams::CViewRenderBeams() : m_pFirst(0)
{
}
// END FUNCTION

// FUNCTION: 0x10193320 size=0x1e
#include "CViewRenderBeams.h"

// VC6 writes CViewRenderBeams's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CViewRenderBeams *pcd_emit_10193320(const CViewRenderBeams &other) { return new CViewRenderBeams(other); }

// TARGET: ??_GCViewRenderBeams@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10193340 size=0x7
namespace lifted {
extern char g_1024faec;
}
struct CUnknown10193340 { void sub_10193340(); };
void CUnknown10193340::sub_10193340()
{
    *(int *)this = (int)&lifted::g_1024faec;
}
// END FUNCTION

// FUNCTION: 0x10193350 size=0x59
#include "CViewRenderBeams.h"
struct ICommandLine_ {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6();
	virtual int ParmValue(const char *psz, int nDefault);
};
extern "C" __declspec(dllimport) ICommandLine_ *CommandLine();
struct BeamTrail_ { BeamTrail_() {} int a[8]; };
#define max(a,b) (((a) > (b)) ? (a) : (b))
void CViewRenderBeams::vfunc0()
{
	int p = CommandLine()->ParmValue("-particles", -1);
	if (p >= 0)
	{
		m_nNumBeamTrails = max(p, 512);
	}
	else
	{
		m_nNumBeamTrails = 2048;
	}
	m_pFirst = (BeamTrail_ *)new BeamTrail_[m_nNumBeamTrails];
	vfunc2();
}
// END FUNCTION

// FUNCTION: 0x101933b0 size=0x95
#include "CViewRenderBeams.h"
void CViewRenderBeams::vfunc2()
{
	m_unk1bc04 = 0;
	m_unk1bc08 = (int)&m_Beams[0];
	for (int i = 0; i < 128; i++) {
		m_Beams[i].sub_10192db0();
		*(Beam_t **)((char *)&m_Beams[i] + 0x24) = &m_Beams[i + 1];
	}
	*(int *)((char *)&m_Beams[127] + 0x24) = 0;
	m_unk1bc14 = (int)m_pFirst;
	m_unk1bc10 = 0;
	for (int j = 0; j < m_nNumBeamTrails; j++) {
		char *p = (char *)m_pFirst;
		*(char **)(p + j * 0x20) = p + j * 0x20 + 0x20;
	}
	*(int *)((char *)m_pFirst + m_nNumBeamTrails * 0x20 - 0x20) = 0;
}
// END FUNCTION

// FUNCTION: 0x10193450 size=0x12
#include "CViewRenderBeams.h"
namespace lifted {
int sub_101d1296(int);
}
void CViewRenderBeams::vfunc1()
{
    if ((*(int *)((char *)this + 0x1bc0c)) != 0) {
        lifted::sub_101d1296(*(int *)((char *)this + 0x1bc0c));
    }
}
// END FUNCTION

// FUNCTION: 0x10193470 size=0x58
#include "CViewRenderBeams.h"

struct BeamNode
{
	char m_pad[0x20];
	unsigned short m_index;
	void *m_next;
};

struct ILeafSys
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual unsigned short v4(void *, int);
};

extern ILeafSys *g_102b9060;

Beam_t *CViewRenderBeams::sub_10193470(bool bInit)
{
	BeamNode *pBeam = (BeamNode *)m_unk1bc08;
	if ( pBeam == 0 )
		return 0;

	m_unk1bc08 = (int)pBeam->m_next;
	pBeam->m_next = (void *)m_unk1bc04;
	m_unk1bc04 = (int)pBeam;

	if ( bInit )
		pBeam->m_index = g_102b9060->v4((char *)pBeam + 4, 2);
	else
		pBeam->m_index = 0xffff;

	return (Beam_t *)pBeam;
}
// END FUNCTION

// FUNCTION: 0x101934d0 size=0x45
#include "CViewRenderBeams.h"

struct SomeV
{
	virtual void v0();
	virtual void vfunc1(unsigned short h);
};
extern SomeV *g_102b9060;

struct BeamTrailV
{
	char m_pad00[0x20];
	unsigned short m_h20;	// 0x20
	char m_pad22[0x24 - 0x22];
	int m_next24;			// 0x24
	char m_pad28[0x368 - 0x28];
	void sub_10192db0();
};

struct BeamsView2
{
	char m_pad00[0x1bc08];
	int m_free;		// 0x1bc08
};

// TARGET: CViewRenderBeams::sub_101934d0
void CViewRenderBeams::sub_101934d0(void *pBeamV)
{
	BeamTrailV *pBeam = (BeamTrailV *)pBeamV;
	BeamsView2 *v = (BeamsView2 *)this;
	sub_101947b0((void **)((char *)pBeam + 0x368));
	if (pBeam->m_h20 != 0xffff)
		g_102b9060->vfunc1(pBeam->m_h20);
	pBeam->sub_10192db0();
	pBeam->m_next24 = v->m_free;
	v->m_free = (int)pBeam;
}
// END FUNCTION

// FUNCTION: 0x10193520 size=0xbb
#include "CBaseEntityList.h"
#include "CViewRenderBeams.h"
#include "ehandle.h"
struct TrailV10193520 { TrailV10193520 *next; float die; };
struct BeamV10193520 {
    char pad0[0x24];
    BeamV10193520 *next;
    int type;
    int flags;
    char pad1[0xcc - 0x30];
    float die;
    char pad2[0x104 - 0xd0];
    CBaseHandle entity;
    char pad3[0x368 - 0x108];
    TrailV10193520 *trail;
};
struct GlobalsV10193520 { float a, b, c, curtime; };
extern GlobalsV10193520 *g_102b8494;
struct ActiveV10193520 { char pad[0x1bc04]; BeamV10193520 *m_pActive; };

// TARGET: CViewRenderBeams::vfunc6
void CViewRenderBeams::vfunc6(IHandleEntity *pDeadEntity)
{
    BeamV10193520 *pbeam, *pnext, *pnewlist = 0;
    pbeam = ((ActiveV10193520 *)this)->m_pActive;
    while (pbeam)
    {
        pnext = pbeam->next;
        IHandleEntity *pEnt;
        unsigned long h = pbeam->entity.m_Index;
        CBaseEntityListEntry *e;
        if (h != 0xffffffff && (e = &g_pEntityList->m_EntPtrArray[h & 0x1fff], e->m_SerialNumber == (int)(h >> 13)))
            pEnt = (IHandleEntity *)e->m_pEntity;
        else
            pEnt = 0;
        if (pEnt == pDeadEntity)
        {
            pbeam->flags &= ~3;
            if (pbeam->type != 0x16)
            {
                pbeam->die = g_102b8494->curtime - 0.1;
                for (TrailV10193520 *t = pbeam->trail; t; t = t->next)
                    t->die = g_102b8494->curtime - 0.1;
                sub_101934d0(pbeam);
                pbeam = pnext;
                continue;
            }
        }
        pbeam->next = pnewlist;
        pnewlist = pbeam;
        pbeam = pnext;
    }
    ((ActiveV10193520 *)this)->m_pActive = pnewlist;
}
// END FUNCTION

// FUNCTION: 0x101935e0 size=0x1a9
#include "engineclient.h"
#include "CGlobalVarsBase.h"
#include "Vector.h"

struct model_t;



struct BeamInfo_t_101935e0
{
	int m_nType;              // 0x00
	char m_pad04[0x10];       // 0x04..0x13
	Vector m_vecStart;        // 0x14
	Vector m_vecEnd;          // 0x20
	int m_nModelIndex;        // 0x2c
	int m_unk30;              // 0x30
	int m_nHaloIndex;         // 0x34
	int m_unk38;              // 0x38
	float m_flHaloScale;      // 0x3c
	float m_flLife;           // 0x40
	float m_flWidth;          // 0x44
	float m_flEndWidth;       // 0x48
	float m_flFadeLength;     // 0x4c
	float m_flAmplitude;      // 0x50
	float m_flBrightness;     // 0x54
	float m_flSpeed;          // 0x58
	char m_pad5c[0x18];       // 0x5c..0x73
	int m_nSegments;          // 0x74
};

struct Beam_t_101935e0
{
	char m_pad0[0x28];        // 0x00..0x27
	int type;                 // 0x28
	int flags;                // 0x2c
	int m_unk30;              // 0x30
	Vector attachment[2];     // 0x34, 0x40
	char m_pad4c[0x60];       // 0x4c..0xab
	Vector delta;             // 0xac
	char m_padb8[0x10];       // 0xb8..0xc7
	float t;                  // 0xc8
	float die;                // 0xcc
	float width;              // 0xd0
	float endWidth;           // 0xd4
	float fadeLength;         // 0xd8
	float amplitude;          // 0xdc
	float freq;               // 0xe0
	char m_pade4[0xc];        // 0xe4..0xef
	float brightness;         // 0xf0
	float speed;              // 0xf4
	float frame;              // 0xf8
	float frameRate;          // 0xfc
	int segments;             // 0x100
	char m_pad104[0x50];      // 0x104..0x153
	int modelIndex;           // 0x154
	int haloIndex;            // 0x158
	float haloScale;          // 0x15c
	int frameCount;           // 0x160
};


struct CUnknown101935e0
{
	void sub_101935e0(Beam_t_101935e0 *pBeam, const BeamInfo_t_101935e0 &beamInfo);
};

void CUnknown101935e0::sub_101935e0(Beam_t_101935e0 *pBeam, const BeamInfo_t_101935e0 &beamInfo)
{
	const model_t *pSprite = ((const model_t *)modelinfo->GetModel(beamInfo.m_nModelIndex));
	if (!pSprite)
		return;

	pBeam->type = (beamInfo.m_nType < 0) ? 0 : beamInfo.m_nType;
	pBeam->modelIndex = beamInfo.m_nModelIndex;
	pBeam->haloIndex = beamInfo.m_nHaloIndex;
	pBeam->haloScale = beamInfo.m_flHaloScale;
	pBeam->frameRate = 0.0f;
	pBeam->frame = 0.0f;
	pBeam->frameCount = modelinfo->GetModelFrameCount((const void *)(pSprite));
	pBeam->t = gpGlobals->curtime * beamInfo.m_flSpeed;
	pBeam->die = gpGlobals->curtime + beamInfo.m_flLife;
	pBeam->width = beamInfo.m_flWidth;
	pBeam->endWidth = beamInfo.m_flEndWidth;
	pBeam->fadeLength = beamInfo.m_flFadeLength;
	pBeam->amplitude = beamInfo.m_flAmplitude;
	pBeam->brightness = beamInfo.m_flBrightness;
	pBeam->speed = beamInfo.m_flSpeed;
	pBeam->freq = beamInfo.m_flLife;
	pBeam->flags = 0;

	pBeam->attachment[0] = beamInfo.m_vecStart;
	pBeam->attachment[1] = beamInfo.m_vecEnd;
	VectorSubtract(beamInfo.m_vecEnd, beamInfo.m_vecStart, pBeam->delta);

	if (beamInfo.m_nSegments == -1)
	{
		if (pBeam->amplitude >= 0.5)
		{
			pBeam->segments = (int)(VectorLength(pBeam->delta) * 0.25 + 3.0);
		}
		else
		{
			pBeam->segments = (int)(VectorLength(pBeam->delta) * 0.075 + 3.0);
		}
	}
	else
	{
		pBeam->segments = beamInfo.m_nSegments;
	}
}
// END FUNCTION

// FUNCTION: 0x10193790 size=0x45
struct BeamInfoV { char pad[0x5c]; int m5c; float m60; float m64, m68, m6c; char pad2[0x78 - 0x70]; int m78; };
struct BeamV { char pad[0x2c]; int m2c; char pad2[0xe4 - 0x30]; float me4, me8, mec; char pad3[0xf8 - 0xf0]; float mf8; float mfc; };
// TARGET: ?sub_10193790@@YGXPAUBeamV@@PAUBeamInfoV@@@Z
void __stdcall sub_10193790(BeamV *b, BeamInfoV *i)
{
	b->mfc = (float)i->m5c;
	b->mf8 = i->m60;
	b->m2c |= i->m78;
	b->me4 = i->m64;
	b->me8 = i->m68;
	b->mec = i->m6c;
}
// END FUNCTION

// FUNCTION: 0x101937e0 size=0xbb
#include "engineclient.h"
int __stdcall sub_101937e0(const Vector &start, const Vector &end, int pvsOnly)
{
	Vector mins, maxs;
	int i;

	for (i = 0; i < 3; i++)
	{
		if (start[i] < end[i])
		{
			mins[i] = start[i];
			maxs[i] = end[i];
		}
		else
		{
			mins[i] = end[i];
			maxs[i] = start[i];
		}

		if (mins[i] == maxs[i])
		{
			maxs[i] += 1;
		}
	}

	if (engine->vfunc70(mins, maxs))
	{
		if (pvsOnly || !engine->vfunc72(mins, maxs))
		{
			return 1;
		}
	}

	return 0;
}
// END FUNCTION

// FUNCTION: 0x101938a0 size=0x4d
#include "CViewRenderBeams.h"

struct BeamInfoView
{
	char m_pad0[0x2c];
	int m_n2c;
	char m_pad1[0x70 - 0x30];
	bool m_b70;
};

class CUnknown101935e0View
{
public:
	void sub_101935e0(Beam_t *pBeam, const void *pInfo);
};

struct CGlobalsView
{
	char m_pad[0xc];
	int curtime;
};

extern CGlobalsView *g_102b8494;

Beam_t *CViewRenderBeams::sub_101938a0(void *pInfo)
{
	BeamInfoView *info = (BeamInfoView *)pInfo;
	Beam_t *pBeam = sub_10193470(info->m_b70);
	if ( !pBeam )
		return pBeam;

	*(int *)((char *)pBeam + 0xcc) = g_102b8494->curtime;

	if ( info->m_n2c < 0 )
		return 0;

	((CUnknown101935e0View *)this)->sub_101935e0(pBeam, pInfo);
	return pBeam;
}
// END FUNCTION

// FUNCTION: 0x101938f0 size=0x147
#include "CViewRenderBeams.h"
#include "CClientEntityList.h"

class C_BaseEntity;

struct BeamInfo_t
{
	int m_nType;
	C_BaseEntity *m_pStartEnt;
	int m_nStartAttachment;
	C_BaseEntity *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_nModelIndex;
	const char *m_pszModelName;
	int m_nHaloIndex;
	const char *m_pszHaloName;
	float m_flHaloScale;
	float m_flLife;
	float m_flWidth;
	float m_flEndWidth;
	float m_flFadeLength;
	float m_flAmplitude;
	float m_flBrightness;
	float m_flSpeed;
	int m_nStartFrame;
	float m_flFrameRate;
	float m_flRed;
	float m_flGreen;
	float m_flBlue;
	bool m_bRenderable;
	int m_nSegments;
	int m_nFlags;
	Vector m_vecCenter;
	float m_flStartRadius;
	float m_flEndRadius;

	BeamInfo_t()
	{
		m_nType = 0;
		m_nSegments = -1;
		m_pszModelName = 0;
		m_pszHaloName = 0;
		m_nModelIndex = -1;
		m_nHaloIndex = -1;
		m_bRenderable = true;
		m_nFlags = 0;
	}
};

struct BeamsEntsV
{
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
	virtual void a5(); virtual void a6(); virtual void a7();
	virtual Beam_t *CreateBeamEnts(BeamInfo_t &beamInfo);
};

// TARGET: CViewRenderBeams::vfunc7
void CViewRenderBeams::vfunc7(int startEnt, int endEnt, int modelIndex, int haloIndex, float haloScale, float life, float width, float endWidth, float fadeLength, float amplitude, float brightness, float speed, int startFrame, float framerate, float r, float g, float b, int type)
{
	BeamInfo_t beamInfo;

	beamInfo.m_nType = type;
	beamInfo.m_pStartEnt = cl_entitylist->GetEnt(startEnt & 0xfff);
	beamInfo.m_nStartAttachment = (startEnt >> 12) & 0xf;
	beamInfo.m_pEndEnt = cl_entitylist->GetEnt(endEnt & 0xfff);
	beamInfo.m_nEndAttachment = (endEnt >> 12) & 0xf;
	beamInfo.m_nModelIndex = modelIndex;
	beamInfo.m_nHaloIndex = haloIndex;
	beamInfo.m_flHaloScale = haloScale;
	beamInfo.m_flLife = life;
	beamInfo.m_flWidth = width;
	beamInfo.m_flEndWidth = endWidth;
	beamInfo.m_flFadeLength = fadeLength;
	beamInfo.m_flAmplitude = amplitude;
	beamInfo.m_flBrightness = brightness;
	beamInfo.m_flSpeed = speed;
	beamInfo.m_nStartFrame = startFrame;
	beamInfo.m_flFrameRate = framerate;
	beamInfo.m_flRed = r;
	beamInfo.m_flGreen = g;
	beamInfo.m_flBlue = b;

	((BeamsEntsV *)this)->CreateBeamEnts(beamInfo);
}
// END FUNCTION

// FUNCTION: 0x10193a40 size=0x12b
#include "CViewRenderBeams.h"
#include "vector.h"
extern Vector g_104d4970;
struct EntView10194680 { virtual void v0(); virtual unsigned int *v1(); char pad[0x1c]; };
struct PartView10194680 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int v8(); };
struct EntObj10194680 { int pad0; PartView10194680 part; };
struct BeamInfoV
{
	int m_nType;
	EntView10194680 *m_pStartEnt;
	int m_nStartAttachment;
	EntView10194680 *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_unk2c[(0x40 - 0x2c) / 4];
	float m_f40;
};
struct BeamV
{
	char pad[0x28];
	int type;
	int flags;
	char pad2[0x104 - 0x30];
	unsigned int entity0;
	unsigned int entity1;
	char pad3[0x12c - 0x10c];
	int attach0;
	int attach1;
};
// TARGET: CViewRenderBeams::vfunc8
Beam_t *CViewRenderBeams::vfunc8(BeamInfoV *info)
{
	if (info->m_f40 != 0.0f)
	{
		if (!info->m_pStartEnt || !((EntObj10194680 *)info->m_pStartEnt)->part.v8() || !info->m_pEndEnt || !((EntObj10194680 *)info->m_pEndEnt)->part.v8())
			return 0;
	}
	info->m_vecStart = g_104d4970;
	info->m_vecEnd = g_104d4970;
	BeamV *pBeam = (BeamV *)sub_101938a0(info);
	if (!pBeam)
		return 0;
	pBeam->type = info->m_nType < 0 ? 0 : info->m_nType;
	pBeam->flags = 3;
	if (info->m_pStartEnt)
		pBeam->entity0 = *info->m_pStartEnt->v1();
	else
		pBeam->entity0 = 0xffffffff;
	pBeam->attach0 = info->m_nStartAttachment;
	if (info->m_pEndEnt)
		pBeam->entity1 = *info->m_pEndEnt->v1();
	else
		pBeam->entity1 = 0xffffffff;
	pBeam->attach1 = info->m_nEndAttachment;
	sub_10193790(pBeam, info);
	if (info->m_f40 == 0.0f)
		pBeam->flags |= 0x80000000;
	sub_10194830((Beam_t *)pBeam, 0);
	return (Beam_t *)pBeam;
}
// END FUNCTION

// FUNCTION: 0x10193b70 size=0x1b2
#include "CViewRenderBeams.h"
#include "CClientEntityList.h"

class C_BaseEntity;

struct BeamInfo_t
{
	int m_nType;
	C_BaseEntity *m_pStartEnt;
	int m_nStartAttachment;
	C_BaseEntity *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_nModelIndex;
	const char *m_pszModelName;
	int m_nHaloIndex;
	const char *m_pszHaloName;
	float m_flHaloScale;
	float m_flLife;
	float m_flWidth;
	float m_flEndWidth;
	float m_flFadeLength;
	float m_flAmplitude;
	float m_flBrightness;
	float m_flSpeed;
	int m_nStartFrame;
	float m_flFrameRate;
	float m_flRed;
	float m_flGreen;
	float m_flBlue;
	bool m_bRenderable;
	int m_nSegments;
	int m_nFlags;
	Vector m_vecCenter;
	float m_flStartRadius;
	float m_flEndRadius;

	BeamInfo_t()
	{
		m_nType = 0;
		m_nSegments = -1;
		m_pszModelName = 0;
		m_pszHaloName = 0;
		m_nModelIndex = -1;
		m_nHaloIndex = -1;
		m_bRenderable = true;
		m_nFlags = 0;
	}
};

extern Vector g_104d4970;	// vec3_origin

struct BeamsEntPointV
{
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
	virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
	virtual Beam_t *CreateBeamEntPoint(BeamInfo_t &beamInfo);
};

// TARGET: CViewRenderBeams::vfunc9
void CViewRenderBeams::vfunc9(int nStartEntity, const Vector *pStart, int nEndEntity, const Vector *pEnd, int modelIndex, int haloIndex, float haloScale, float life, float width, float endWidth, float fadeLength, float amplitude, float brightness, float speed, int startFrame, float framerate, float r, float g, float b)
{
	BeamInfo_t beamInfo;

	if (nStartEntity <= 0)
	{
		beamInfo.m_vecStart = pStart ? *pStart : g_104d4970;
		beamInfo.m_pStartEnt = 0;
	}
	else
	{
		beamInfo.m_pStartEnt = cl_entitylist->GetEnt(nStartEntity & 0xfff);
		beamInfo.m_nStartAttachment = (nStartEntity >> 12) & 0xf;

		// Don't start beams out of the PVS
		if (!beamInfo.m_pStartEnt)
			return;
	}

	if (nEndEntity <= 0)
	{
		beamInfo.m_vecEnd = pEnd ? *pEnd : g_104d4970;
		beamInfo.m_pEndEnt = 0;
	}
	else
	{
		beamInfo.m_pEndEnt = cl_entitylist->GetEnt(nEndEntity & 0xfff);
		beamInfo.m_nEndAttachment = (nEndEntity >> 12) & 0xf;

		// Don't start beams out of the PVS
		if (!beamInfo.m_pEndEnt)
			return;
	}

	beamInfo.m_nModelIndex = modelIndex;
	beamInfo.m_nHaloIndex = haloIndex;
	beamInfo.m_flHaloScale = haloScale;
	beamInfo.m_flLife = life;
	beamInfo.m_flWidth = width;
	beamInfo.m_flEndWidth = endWidth;
	beamInfo.m_flFadeLength = fadeLength;
	beamInfo.m_flAmplitude = amplitude;
	beamInfo.m_flBrightness = brightness;
	beamInfo.m_flSpeed = speed;
	beamInfo.m_nStartFrame = startFrame;
	beamInfo.m_flFrameRate = framerate;
	beamInfo.m_flRed = r;
	beamInfo.m_flGreen = g;
	beamInfo.m_flBlue = b;

	((BeamsEntPointV *)this)->CreateBeamEntPoint(beamInfo);
}
// END FUNCTION

// FUNCTION: 0x10193d30 size=0x13f
#include "CViewRenderBeams.h"
#include "vector.h"
extern Vector g_104d4970;
struct EntView10194680 { virtual void v0(); virtual unsigned int *v1(); char pad[0x1c]; };
struct PartView10194680 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int v8(); };
struct EntObj10194680 { int pad0; PartView10194680 part; };
struct BeamInfoV
{
	int m_nType;
	EntView10194680 *m_pStartEnt;
	int m_nStartAttachment;
	EntView10194680 *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_unk2c[(0x40 - 0x2c) / 4];
	float m_f40;
};
struct BeamV
{
	char pad[0x28];
	int type;
	int flags;
	char pad2[0x104 - 0x30];
	unsigned int entity0;
	unsigned int entity1;
	char pad3[0x12c - 0x10c];
	int attach0;
	int attach1;
};
// TARGET: CViewRenderBeams::vfunc10
Beam_t *CViewRenderBeams::vfunc10(BeamInfoV *info)
{
	if (info->m_f40 != 0.0f)
	{
		if (info->m_pStartEnt && !((EntObj10194680 *)info->m_pStartEnt)->part.v8())
			return 0;
		if (info->m_pEndEnt && !((EntObj10194680 *)info->m_pEndEnt)->part.v8())
			return 0;
	}
	BeamV *pBeam = (BeamV *)sub_101938a0(info);
	if (!pBeam)
		return 0;
	pBeam->type = 0;
	pBeam->flags = 0;
	if (info->m_pStartEnt)
	{
		pBeam->flags = 1;
		if (info->m_pStartEnt)
			pBeam->entity0 = *info->m_pStartEnt->v1();
		else
			pBeam->entity0 = 0xffffffff;
		pBeam->attach0 = info->m_nStartAttachment;
		info->m_vecStart = g_104d4970;
	}
	if (info->m_pEndEnt)
	{
		pBeam->flags |= 2;
		if (info->m_pEndEnt)
			pBeam->entity1 = *info->m_pEndEnt->v1();
		else
			pBeam->entity1 = 0xffffffff;
		pBeam->attach1 = info->m_nEndAttachment;
		info->m_vecEnd = g_104d4970;
	}
	sub_10193790(pBeam, info);
	if (info->m_f40 == 0.0f)
		pBeam->flags |= 0x80000000;
	sub_10194830((Beam_t *)pBeam, 0);
	return (Beam_t *)pBeam;
}
// END FUNCTION

// FUNCTION: 0x10193e70 size=0x113
#include "CViewRenderBeams.h"
#include "Vector.h"

struct BeamInfoLocal
{
	int type;
	void *pStartEnt;
	int startAttachment;
	void *pEndEnt;
	int endAttachment;
	Vector vecStart;
	Vector vecEnd;
	int modelIndex;
	const char *pszModelName;
	int haloIndex;
	const char *pszHaloName;
	float haloScale;
	float life;
	float width;
	float endWidth;
	float fadeLength;
	float amplitude;
	float brightness;
	float speed;
	int startFrame;
	float frameRate;
	float red;
	float green;
	float blue;
	bool renderable;
	int segments;
	int flags;
	int m_unk7c; int m_unk80; int m_unk84; int m_unk88; int m_unk8c;

	BeamInfoLocal()
	{
		segments = -1;
		type = 0;
		pszModelName = 0;
		pszHaloName = 0;
		flags = 0;
		renderable = true;
	}
};

void CViewRenderBeams::vfunc11(Vector &start, Vector &end, int modelIndex, int haloIndex, float haloScale, float life, float width, float endWidth, float fadeLength, float amplitude, float brightness, float speed, int startFrame, float framerate, float r, float g, float b)
{
	BeamInfoLocal info;
	info.vecStart = start;
	info.vecEnd = end;
	info.modelIndex = modelIndex;
	info.haloIndex = haloIndex;
	info.haloScale = haloScale;
	info.life = life;
	info.width = width;
	info.endWidth = endWidth;
	info.fadeLength = fadeLength;
	info.amplitude = amplitude;
	info.brightness = brightness;
	info.speed = speed;
	info.startFrame = startFrame;
	info.frameRate = framerate;
	info.red = r;
	info.green = g;
	info.blue = b;
	vfunc12((BeamInfoV *)&info);
}
// END FUNCTION

// FUNCTION: 0x10193f90 size=0xa9
#include "engineclient.h"
#include "CViewRenderBeams.h"
#include "Vector.h"
struct BeamInfoV
{
	int m_nType;
	void *m_pStartEnt;
	int m_nStartAttachment;
	void *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_nModelIndex;
	const char *m_pszModelName;
	int m_nHaloIndex;
	const char *m_pszHaloName;
	float m_flHaloScale;
	float m_flLife;
};
// TARGET: ?vfunc12@CViewRenderBeams@@UAEPAUBeam_t@@PAUBeamInfoV@@@Z
Beam_t *CViewRenderBeams::vfunc12(BeamInfoV *info)
{
	if (info->m_flLife != 0)
	{
		if (!sub_101937e0(&info->m_vecStart, &info->m_vecEnd, 1))
			return 0;
	}
	if (info->m_pszModelName && info->m_nModelIndex == -1)
		info->m_nModelIndex = modelinfo->GetModelIndex(info->m_pszModelName);
	if (info->m_pszHaloName && info->m_nHaloIndex == -1)
		info->m_nHaloIndex = modelinfo->GetModelIndex(info->m_pszHaloName);
	Beam_t *pBeam = sub_101938a0(info);
	if (!pBeam)
		return 0;
	sub_10193790((BeamV *)pBeam, info);
	if (info->m_flLife == 0)
		*(unsigned int *)((char *)pBeam + 0x2c) |= 0x80000000;
	return pBeam;
}
// END FUNCTION

// FUNCTION: 0x10194040 size=0x11a
#include "CViewRenderBeams.h"
#include "Vector.h"

struct BeamInfo_t
{
	int m_nType;
	void *m_pStartEnt;
	int m_nStartAttachment;
	void *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_nModelIndex;
	const char *m_pszModelName;
	int m_nHaloIndex;
	const char *m_pszHaloName;
	float m_flHaloScale;
	float m_flLife;
	float m_flWidth;
	float m_flEndWidth;
	float m_flFadeLength;
	float m_flAmplitude;
	float m_flBrightness;
	float m_flSpeed;
	int m_nStartFrame;
	float m_flFrameRate;
	float m_flRed;
	float m_flGreen;
	float m_flBlue;
	bool m_bRenderable;
	int m_nSegments;
	int m_nFlags;
	Vector m_vecCenter;
	float m_flStartRadius;
	float m_flEndRadius;

	BeamInfo_t()
	{
		m_nType = 0;
		m_nSegments = -1;
		m_pszModelName = 0;
		m_pszHaloName = 0;
		m_nModelIndex = -1;
		m_nHaloIndex = -1;
		m_bRenderable = true;
		m_nFlags = 0;
	}
};

// TARGET: CViewRenderBeams::vfunc17
void CViewRenderBeams::vfunc17(int type, Vector &start, Vector &end,
	int modelIndex, int haloIndex, float haloScale, float life, float width,
	float endWidth, float fadeLength, float amplitude, float brightness,
	float speed, int startFrame, float framerate, float r, float g, float b)
{
	BeamInfo_t beamInfo;

	beamInfo.m_nType = type;
	beamInfo.m_vecStart = start;
	beamInfo.m_vecEnd = end;
	beamInfo.m_nModelIndex = modelIndex;
	beamInfo.m_nHaloIndex = haloIndex;
	beamInfo.m_flHaloScale = haloScale;
	beamInfo.m_flLife = life;
	beamInfo.m_flWidth = width;
	beamInfo.m_flEndWidth = endWidth;
	beamInfo.m_flFadeLength = fadeLength;
	beamInfo.m_flAmplitude = amplitude;
	beamInfo.m_flBrightness = brightness;
	beamInfo.m_flSpeed = speed;
	beamInfo.m_nStartFrame = startFrame;
	beamInfo.m_flFrameRate = framerate;
	beamInfo.m_flRed = r;
	beamInfo.m_flGreen = g;
	beamInfo.m_flBlue = b;

	vfunc18(beamInfo);
}
// END FUNCTION

// FUNCTION: 0x10194160 size=0x48
#include "CViewRenderBeams.h"

struct BeamInfoView2
{
	int m_n0;
	char m_pad4[0x40 - 0x4];
	float m_fl40;
};

class BeamHelpers
{
public:
	void sub_10193790(Beam_t *pBeam, void *pInfo);
};

Beam_t *CViewRenderBeams::sub_10194160(void *pInfo)
{
	BeamInfoView2 *info = (BeamInfoView2 *)pInfo;
	Beam_t *pBeam = sub_101938a0(pInfo);
	if ( !pBeam )
		return pBeam;

	*(int *)((char *)pBeam + 0x28) = info->m_n0;
	((BeamHelpers *)this)->sub_10193790(pBeam, pInfo);

	if ( info->m_fl40 == 0.0f )
		*(int *)((char *)pBeam + 0x2c) |= (int)0x80000000;

	return pBeam;
}
// END FUNCTION

// FUNCTION: 0x101941b0 size=0xf6
#include "CViewRenderBeams.h"
#include "CClientEntityList.h"

class C_BaseEntity;

struct BeamInfo_t
{
	int m_nType;
	C_BaseEntity *m_pStartEnt;
	int m_nStartAttachment;
	C_BaseEntity *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_nModelIndex;
	const char *m_pszModelName;
	int m_nHaloIndex;
	const char *m_pszHaloName;
	float m_flHaloScale;
	float m_flLife;
	float m_flWidth;
	float m_flEndWidth;
	float m_flFadeLength;
	float m_flAmplitude;
	float m_flBrightness;
	float m_flSpeed;
	int m_nStartFrame;
	float m_flFrameRate;
	float m_flRed;
	float m_flGreen;
	float m_flBlue;
	bool m_bRenderable;
	int m_nSegments;
	int m_nFlags;
	Vector m_vecCenter;
	float m_flStartRadius;
	float m_flEndRadius;

	BeamInfo_t()
	{
		m_nType = 0;
		m_nSegments = -1;
		m_pszModelName = 0;
		m_pszHaloName = 0;
		m_nModelIndex = -1;
		m_nHaloIndex = -1;
		m_bRenderable = true;
		m_nFlags = 0;
	}
};

struct BeamsFollowV
{
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
	virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
	virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14();
	virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
	virtual void CreateBeamFollow(BeamInfo_t &beamInfo);
};

void CViewRenderBeams::vfunc19(int startEnt, int modelIndex, int haloIndex, float haloScale, float life, float width, float endWidth, float fadeLength, float r, float g, float b, float brightness)
{
	BeamInfo_t beamInfo;

	beamInfo.m_pStartEnt = (C_BaseEntity *)cl_entitylist->sub_100d0cf0(startEnt & 0xfff);
	beamInfo.m_nStartAttachment = (startEnt >> 12) & 0xf;
	beamInfo.m_nModelIndex = modelIndex;
	beamInfo.m_nHaloIndex = haloIndex;
	beamInfo.m_flHaloScale = haloScale;
	beamInfo.m_flLife = life;
	beamInfo.m_flWidth = width;
	beamInfo.m_flEndWidth = endWidth;
	beamInfo.m_flFadeLength = fadeLength;
	beamInfo.m_flBrightness = brightness;
	beamInfo.m_flRed = r;
	beamInfo.m_flGreen = g;
	beamInfo.m_flBlue = b;
	beamInfo.m_flAmplitude = life;

	((BeamsFollowV *)this)->CreateBeamFollow(beamInfo);
}
// END FUNCTION

// FUNCTION: 0x101942b0 size=0xb8
#include "CViewRenderBeams.h"
#include "vector.h"
extern Vector g_104d4970;
struct EntView101942b0 { virtual void v0(); virtual unsigned int *v1(); };
struct InfoView101942b0
{
	int m_nType;
	EntView101942b0 *m_pStartEnt;
	int m_nStartAttachment;
	int m_unkc[2];
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_unk2c[(0x58 - 0x2c) / 4];
	float m_f58;
	float m_f5c;
	float m_f60;
};
struct BeamView101942b0
{
	char pad[0x28];
	int type;
	int flags;
	char pad2[0x104 - 0x30];
	unsigned int entity0;
	char pad3[0x12c - 0x108];
	int attach0;
};
Beam_t *CViewRenderBeams::vfunc20(InfoView101942b0 *info)
{
	info->m_vecStart = g_104d4970;
	info->m_vecEnd = g_104d4970;
	info->m_f58 = 1.0f;
	BeamView101942b0 *pBeam = (BeamView101942b0 *)sub_101938a0(info);
	if (!pBeam)
		return 0;
	pBeam->type = 0x16;
	pBeam->flags = 1;
	if (info->m_pStartEnt)
		pBeam->entity0 = *info->m_pStartEnt->v1();
	else
		pBeam->entity0 = 0xffffffff;
	pBeam->attach0 = info->m_nStartAttachment;
	info->m_f60 = 1.0f;
	info->m_f5c = 0;
	sub_10193790((BeamV *)pBeam, (BeamInfoV *)info);
	sub_10194830((Beam_t *)pBeam, 0);
	return (Beam_t *)pBeam;
}
// END FUNCTION

// FUNCTION: 0x10194370 size=0x11a
#include "CViewRenderBeams.h"
#include "vector.h"
struct BIL
{
	int m00, m04, m08, m0c, m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34, m38, m3c, m40, m44, m48, m4c, m50, m54, m58, m5c, m60, m64, m68, m6c;
	bool m70;
	int m74, m78;
	float m7c, m80, m84;
	int m88, m8c;
};
void CViewRenderBeams::sub_10194370(Vector *center, int startRadius, int endRadius, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18)
{
	BIL info;
	info.m00 = 0;
	info.m30 = 0;
	info.m38 = 0;
	info.m78 = 0;
	info.m2c = a4;
	info.m34 = a5;
	info.m3c = a6;
	info.m40 = a7;
	info.m44 = a8;
	info.m48 = a9;
	info.m4c = a10;
	info.m50 = a11;
	info.m54 = a12;
	info.m58 = a13;
	info.m5c = a14;
	info.m60 = a15;
	info.m64 = a16;
	info.m68 = a17;
	info.m6c = a18;
	info.m74 = -1;
	info.m70 = true;
	info.m7c = center->x;
	info.m80 = center->y;
	info.m84 = center->z;
	info.m88 = startRadius;
	info.m8c = endRadius;
	vfunc16((BeamInfoV *)&info);
}
// END FUNCTION

// FUNCTION: 0x10194490 size=0xac
#include "CViewRenderBeams.h"
struct BeamInfoV { char p0[0x14]; int m14, m18, m1c, m20, m24, m28; char p2c[0x40 - 0x2c]; float m40; char p44[0x7c - 0x44]; int m7c, m80, m84; int m88, m8c; };
struct BmView { char p0[0x28]; int m28; unsigned int m2c; char p30[0x4c - 0x30]; int m4c, m50, m54; char p58[0x36c - 0x58]; int m36c, m370; };
Beam_t *CViewRenderBeams::vfunc16(BeamInfoV *info)
{
	const int &x = info->m7c;
	const int &y = info->m80;
	const int &z = info->m84;
	info->m14 = x;
	info->m18 = y;
	info->m1c = z;
	info->m20 = x;
	info->m24 = y;
	info->m28 = z;
	Beam_t *b = sub_101938a0(info);
	if (!b)
		return 0;
	BmView *v = (BmView *)b;
	v->m28 = 0x1a;
	v->m36c = info->m88;
	v->m370 = info->m8c;
	v->m4c = x;
	v->m50 = y;
	v->m54 = z;
	sub_10193790((BeamV *)b, info);
	if (info->m40 == 0.0f)
		v->m2c |= 0x80000000;
	return b;
}
// END FUNCTION

// FUNCTION: 0x10194540 size=0x140
#include "CViewRenderBeams.h"
#include "CClientEntityList.h"

class C_BaseEntity;
#define BEAMENT_ENTITY(x)		((x)&0xFFF)
#define BEAMENT_ATTACHMENT(x)	(((x)>>12)&0xF)

struct BeamInfo_t
{
	int m_nType;
	C_BaseEntity *m_pStartEnt;
	int m_nStartAttachment;
	C_BaseEntity *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_nModelIndex;
	const char *m_pszModelName;
	int m_nHaloIndex;
	const char *m_pszHaloName;
	float m_flHaloScale;
	float m_flLife;
	float m_flWidth;
	float m_flEndWidth;
	float m_flFadeLength;
	float m_flAmplitude;
	float m_flBrightness;
	float m_flSpeed;
	int m_nStartFrame;
	float m_flFrameRate;
	float m_flRed;
	float m_flGreen;
	float m_flBlue;
	bool m_bRenderable;
	int m_nSegments;
	int m_nFlags;
	Vector m_vecCenter;
	float m_flStartRadius;
	float m_flEndRadius;

	BeamInfo_t()
	{
		m_nType = 0;
		m_nSegments = -1;
		m_pszModelName = 0;
		m_pszHaloName = 0;
		m_nModelIndex = -1;
		m_nHaloIndex = -1;
		m_bRenderable = true;
		m_nFlags = 0;
	}
};

struct BeamsEntsV
{
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
	virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
	virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
	virtual Beam_t *CreateBeamEnts(BeamInfo_t &beamInfo);
};

// TARGET: CViewRenderBeams::vfunc13
void CViewRenderBeams::vfunc13(int startEnt, int endEnt, int modelIndex, int haloIndex, float haloScale, float life, float width, float endWidth, float fadeLength, float amplitude, float brightness, float speed, int startFrame, float framerate, float r, float g, float b)
{
	BeamInfo_t beamInfo;

	beamInfo.m_pStartEnt = cl_entitylist->GetEnt(BEAMENT_ENTITY(startEnt));
	beamInfo.m_nStartAttachment = BEAMENT_ATTACHMENT(startEnt);
	beamInfo.m_pEndEnt = cl_entitylist->GetEnt(BEAMENT_ENTITY(endEnt));
	beamInfo.m_nEndAttachment = BEAMENT_ATTACHMENT(endEnt);
	beamInfo.m_nModelIndex = modelIndex;
	beamInfo.m_nHaloIndex = haloIndex;
	beamInfo.m_flHaloScale = haloScale;
	beamInfo.m_flLife = life;
	beamInfo.m_flWidth = width;
	beamInfo.m_flEndWidth = endWidth;
	beamInfo.m_flFadeLength = fadeLength;
	beamInfo.m_flAmplitude = amplitude;
	beamInfo.m_flBrightness = brightness;
	beamInfo.m_flSpeed = speed;
	beamInfo.m_nStartFrame = startFrame;
	beamInfo.m_flFrameRate = framerate;
	beamInfo.m_flRed = r;
	beamInfo.m_flGreen = g;
	beamInfo.m_flBlue = b;

	((BeamsEntsV *)this)->CreateBeamEnts(beamInfo);
}
// END FUNCTION

// FUNCTION: 0x10194680 size=0x123
#include "CViewRenderBeams.h"
#include "vector.h"
extern Vector g_104d4970;
struct EntView10194680 { virtual void v0(); virtual unsigned int *v1(); char pad[0x1c]; };
struct PartView10194680 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int v8(); };
struct EntObj10194680 { int pad0; PartView10194680 part; };
struct BeamInfoV
{
	int m_nType;
	EntView10194680 *m_pStartEnt;
	int m_nStartAttachment;
	EntView10194680 *m_pEndEnt;
	int m_nEndAttachment;
	Vector m_vecStart;
	Vector m_vecEnd;
	int m_unk2c[(0x40 - 0x2c) / 4];
	float m_f40;
};
struct BeamV
{
	char pad[0x28];
	int type;
	int flags;
	char pad2[0x104 - 0x30];
	unsigned int entity0;
	unsigned int entity1;
	char pad3[0x12c - 0x10c];
	int attach0;
	int attach1;
};
// TARGET: CViewRenderBeams::vfunc14
Beam_t *CViewRenderBeams::vfunc14(BeamInfoV *info)
{
	if (info->m_f40 != 0.0f)
	{
		if (!info->m_pStartEnt || !((EntObj10194680 *)info->m_pStartEnt)->part.v8() || !info->m_pEndEnt || !((EntObj10194680 *)info->m_pEndEnt)->part.v8())
			return 0;
	}
	info->m_vecStart = g_104d4970;
	info->m_vecEnd = g_104d4970;
	BeamV *pBeam = (BeamV *)sub_101938a0(info);
	if (!pBeam)
		return 0;
	pBeam->type = 0x18;
	pBeam->flags = 3;
	if (info->m_pStartEnt)
		pBeam->entity0 = *info->m_pStartEnt->v1();
	else
		pBeam->entity0 = 0xffffffff;
	pBeam->attach0 = info->m_nStartAttachment;
	if (info->m_pEndEnt)
		pBeam->entity1 = *info->m_pEndEnt->v1();
	else
		pBeam->entity1 = 0xffffffff;
	pBeam->attach1 = info->m_nEndAttachment;
	sub_10193790(pBeam, info);
	if (info->m_f40 == 0.0f)
		pBeam->flags |= 0x80000000;
	sub_10194830((Beam_t *)pBeam, 0);
	return (Beam_t *)pBeam;
}
// END FUNCTION

// FUNCTION: 0x101947b0 size=0x75
#include "CGlobalVarsBase.h"
#include "CViewRenderBeams.h"

struct BeamNodeV
{
	BeamNodeV *next;	// 0x00
	float m_flDie;		// 0x04
};

struct BeamsView
{
	char m_pad00[0x1bc14];
	BeamNodeV *m_pFree;	// 0x1bc14
};

// TARGET: CViewRenderBeams::sub_101947b0
void CViewRenderBeams::sub_101947b0(void **ppList)
{
	BeamsView *v = (BeamsView *)this;
	BeamNodeV **pp = (BeamNodeV **)ppList;
	while (*pp && (*pp)->m_flDie < gpGlobals->curtime)
	{
		BeamNodeV *p = *pp;
		*pp = p->next;
		p->next = v->m_pFree;
		v->m_pFree = p;
	}
	for (BeamNodeV *prev = *pp; prev != 0; prev = prev->next)
	{
		while (prev->next != 0 && prev->next->m_flDie < gpGlobals->curtime)
		{
			BeamNodeV *q = prev->next;
			prev->next = q->next;
			q->next = v->m_pFree;
			v->m_pFree = q;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10194830 size=0x474
#include "CViewRenderBeams.h"
#include "engineclient.h"
#include "CGlobalVarsBase.h"
#include "ehandle.h"
#include "Vector.h"

#ifndef min
#define min(a,b) (((a) < (b)) ? (a) : (b))
#endif
#ifndef max
#define max(a,b) (((a) > (b)) ? (a) : (b))
#endif

void sub_10194d30(float *noise, int divs);	// SineNoise
void sub_10194cb0(float *noise, int divs, float scale);	// Noise
bool sub_10192d00(IHandleEntity *pEnt, int nAttachment, Vector *pt);	// ComputeBeamEntPosition

void CViewRenderBeams::sub_10194830(Beam_t *pbeam, float frametime)
{
	if (pbeam->modelIndex < 0)
	{
		pbeam->die = gpGlobals->curtime;
		return;
	}

	if (!(pbeam->flags & 0x100))
		pbeam->freq += frametime;
	else
		pbeam->freq += frametime * enginerandom->RandomFloat(1.0f, 2.0f);

	pbeam->rgNoise[0] = 0;
	pbeam->rgNoise[128] = 0;
	if (pbeam->amplitude != 0.0f)
	{
		if (!(pbeam->flags & 0x100) || !pbeam->m_bCalculatedNoise)
		{
			if (pbeam->flags & 0x10)
				sub_10194d30(pbeam->rgNoise, 128);
			else
				sub_10194cb0(pbeam->rgNoise, 128, 1.0f);
			pbeam->m_bCalculatedNoise = true;
		}
	}

	if (pbeam->flags & 3)
	{
		if (!sub_10195d00(pbeam))
			return;

		VectorSubtract(pbeam->attachment[1], pbeam->attachment[0], pbeam->delta);
		if (pbeam->amplitude >= 0.50)
			pbeam->segments = VectorLength(pbeam->delta) * 0.25 + 3;
		else
			pbeam->segments = VectorLength(pbeam->delta) * 0.075 + 3;
	}

	switch (pbeam->type)
	{
	case 25:
		{
			for (int i = 1; i < pbeam->numAttachments; i++)
			{
				if (!sub_10192d00(((CBaseHandle *)&pbeam->m_fill)[i].Get(), pbeam->attachmentIndex[i], &pbeam->attachment[i]))
				{
					VectorCopy(pbeam->attachment[i - 1], pbeam->attachment[i]);
				}
			}
		}
		break;

	case 26:
		{
			float dr = pbeam->end_radius - pbeam->start_radius;
			if (dr != 0.0f)
			{
				float frac = 1.0f;
				float remaining = pbeam->die - gpGlobals->curtime;
				if (remaining < pbeam->life && pbeam->life > 0.0f)
				{
					frac = remaining / pbeam->life;
				}
				frac = min(1.0f, frac);
				frac = max(0.0f, frac);

				frac = 1.0f - frac;

				Vector endpos = pbeam->attachment[2];
				endpos.x += (pbeam->start_radius + frac * dr) / 2.0f;
				Vector startpos = pbeam->attachment[2];
				startpos.x -= (pbeam->start_radius + frac * dr) / 2.0f;

				pbeam->attachment[0] = startpos;
				pbeam->attachment[1] = endpos;

				VectorSubtract(pbeam->attachment[1], pbeam->attachment[0], pbeam->delta);
				if (pbeam->amplitude >= 0.50)
					pbeam->segments = VectorLength(pbeam->delta) * 0.25 + 3;
				else
					pbeam->segments = VectorLength(pbeam->delta) * 0.075 + 3;
			}
		}
		break;

	case 0:
		if (!sub_101937e0(&pbeam->attachment[0], &pbeam->attachment[1], 0))
			return;
		break;
	}

	pbeam->t = pbeam->freq + (pbeam->die - gpGlobals->curtime);
	if (pbeam->t != 0.0f)
	{
		pbeam->t = 1.0 - pbeam->freq / pbeam->t;
	}

	if (pbeam->fadeLength == 0.0f)
	{
		pbeam->fadeLength = VectorLength(pbeam->delta);
	}
}
// END FUNCTION

// FUNCTION: 0x10194cb0 size=0x78
#include "engineclient.h"


void sub_10194cb0(float *pData, int n, float scale);

void sub_10194cb0(float *pData, int n, float scale)
{
	int half = n >> 1;
	while (n >= 2)
	{
		float *pMid = pData + half;
		*pMid = (pData[n] + pData[0]) * 0.5 + scale * enginerandom->RandomFloat(-1.0f, 1.0f);
		if (half <= 1)
			break;
		float hs = scale * 0.5;
		sub_10194cb0(pMid, half, hs);
		scale = hs;
		n = half;
		half = n >> 1;
	}
}
// END FUNCTION

// FUNCTION: 0x10194d30 size=0x38
#include <math.h>
void sub_10194d30(float *table, int n)
{
	float step = 3.141592653589793 / n;
	float x = 0.0f;
	for (int i = 0; i < n; i++) {
		table[i] = (float)sin(x);
		x += step;
	}
}
// END FUNCTION

// FUNCTION: 0x10194d70 size=0xa2
#include "CGlobalVarsBase.h"
#include "CViewRenderBeams.h"


struct ILeafSystemV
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
	virtual void vfunc11(unsigned short, int);
};
extern ILeafSystemV *g_102b9060;

struct BeamTrailV
{
	char pad0[0x20];
	unsigned short m_hRender;   // +0x20
	char pad22[0x24 - 0x22];
	BeamTrailV *m_pNext;        // +0x24
	char pad28[0x2c - 0x28];
	int m_nFlags;               // +0x2c
	char pad30[0xcc - 0x30];
	float m_flDie;              // +0xcc
	void sub_10192f20();
};

struct CViewRenderBeamsView
{
	char pad[0x1bc04];
	BeamTrailV *m_pFirst;
};

struct CBeamsHelper
{
	void sub_10194830(void *p, float f);
};

// TARGET: CViewRenderBeams::vfunc3
void CViewRenderBeams::vfunc3()
{
	CViewRenderBeamsView *v = (CViewRenderBeamsView *)this;
	if (!v->m_pFirst)
		return;
	float frametime = gpGlobals->frametime;
	BeamTrailV *prev = 0;
	BeamTrailV *p = v->m_pFirst;
	while (p)
	{
		BeamTrailV *next = p->m_pNext;
		if ((p->m_nFlags & 0x80000000) == 0 && p->m_flDie <= gpGlobals->curtime)
		{
			if (prev)
				prev->m_pNext = next;
			else
				v->m_pFirst = next;
			sub_101934d0(p);
		}
		else
		{
			((CBeamsHelper *)this)->sub_10194830(p, frametime);
			p->sub_10192f20();
			if (p->m_hRender != 0xffff)
				g_102b9060->vfunc11(p->m_hRender, 2);
			prev = p;
		}
		p = next;
	}
}
// END FUNCTION

// FUNCTION: 0x10194e20 size=0x245
#include "CViewRenderBeams.h"
#include "CGlobalVarsBase.h"
#include "engineclient.h"

struct BeamTrail_10194e20
{
	BeamTrail_10194e20 *next;
	float die;
	Vector org;
	Vector vel;
};

extern Vector g_104d4970;	// vec3_origin
void sub_10108fd0(const float *start, float scale, const float *direction, float *dest);	// VectorMA
void sub_10085ad0(const char *spritemodel, void *pHead, int frame, int rendermode, Vector &delta, Vector &screen, Vector &screenLast, float die, const Vector &source, int flags, float width, float amplitude, float freq, float *color);

void CViewRenderBeams::sub_10194e20(const char *sprite, Beam_t *pbeam, int frame, int rendermode, float frametime, float *color)
{
	BeamTrail_10194e20 *particles;
	BeamTrail_10194e20 *pnew;
	float div;
	Vector delta;
	Vector screenLast;
	Vector screen;

	sub_101947b0(&pbeam->trail);

	particles = (BeamTrail_10194e20 *)pbeam->trail;
	pnew = 0;

	div = 0;
	if (pbeam->flags & 1)
	{
		if (particles)
		{
			VectorSubtract(particles->org, pbeam->attachment[0], delta);
			div = VectorLength(delta);

			if (div >= 32 && m_unk1bc14)
			{
				pnew = (BeamTrail_10194e20 *)m_unk1bc14;
				m_unk1bc14 = (int)pnew->next;
			}
		}
		else if (m_unk1bc14)
		{
			pnew = (BeamTrail_10194e20 *)m_unk1bc14;
			m_unk1bc14 = (int)pnew->next;
			div = 0;
		}
	}

	if (pnew)
	{
		VectorCopy(pbeam->attachment[0], pnew->org);
		pnew->die = gpGlobals->curtime + pbeam->amplitude;
		VectorCopy(g_104d4970, pnew->vel);

		pbeam->die = gpGlobals->curtime + pbeam->amplitude;
		pnew->next = particles;
		pbeam->trail = pnew;
		particles = pnew;
	}

	if (!particles)
		return;

	if (!pnew && div != 0)
	{
		VectorCopy(pbeam->attachment[0], delta);
		debugoverlay->vfunc10(pbeam->attachment[0], screenLast);
		debugoverlay->vfunc10(particles->org, screen);
	}
	else if (particles->next)
	{
		VectorCopy(particles->org, delta);
		debugoverlay->vfunc10(particles->org, screenLast);
		debugoverlay->vfunc10(particles->next->org, screen);
		particles = particles->next;
	}
	else
	{
		return;
	}

	sub_10085ad0(sprite, pbeam->trail, frame, rendermode, delta, screen, screenLast,
		pbeam->die, pbeam->attachment[0], pbeam->flags, pbeam->width,
		pbeam->amplitude, pbeam->freq, color);

	particles = (BeamTrail_10194e20 *)pbeam->trail;
	while (particles)
	{
		sub_10108fd0(&particles->org.x, frametime, &particles->vel.x, &particles->org.x);
		particles = particles->next;
	}
}
// END FUNCTION

// FUNCTION: 0x10195070 size=0x4aa
#include "CViewRenderBeams.h"
#include <math.h>

extern Vector g_104d4970;
const Vector &sub_10198d30();
void sub_10082fd0(int noise_divisions, float *prgNoise, const char *spritemodel, float frame, int rendermode,
	const Vector &source, const Vector &delta, float startWidth, float endWidth, float scale, float freq,
	float speed, int segments, int flags, float *color, float fadeLength, const Vector *pOrigin);
void sub_100845a0(const char *sprite, float frame, int rendermode, const Vector &source, float scale, float *color);

void CViewRenderBeams::sub_10195070(Beam_t *pbeam, int frame, int rendermode, float *color, const char *sprite, const char *halosprite)
{
	Vector color2;
	VectorCopy(*(Vector *)color, color2);

	Vector beamDir = pbeam->attachment[1] - pbeam->attachment[0];
	VectorNormalize(beamDir);

	Vector localDir = sub_10198d30() - pbeam->attachment[0];
	VectorNormalize(localDir);

	float flDot = DotProduct(beamDir, localDir);

	if (flDot < 0.0f)
	{
		flDot = 0;
	}
	else
	{
		flDot = pow(flDot, 20);
		if (flDot >= 1.0f)
		{
			flDot = 1.0f;
			color[0] = color[1] = color[2] = 0;
		}
		else
		{
			float scale = 1.0f - flDot;
			color[0] *= scale;
			color[1] *= scale;
			color[2] *= scale;
		}
	}

	sub_10082fd0(128, pbeam->rgNoise, sprite, frame, rendermode, pbeam->attachment[0], pbeam->delta,
		pbeam->width, pbeam->endWidth, pbeam->amplitude, pbeam->freq, pbeam->speed, pbeam->segments,
		pbeam->flags, color, pbeam->fadeLength * 0.9, &g_104d4970);

	if (flDot != 0.0f)
	{
		float width = (1.0f - flDot) * pbeam->fadeLength * 0.5;
		if (width < 0.0f)
			width = 0;

		color2 *= flDot;

		sub_10082fd0(128, pbeam->rgNoise, sprite, frame, rendermode, pbeam->attachment[0], pbeam->delta,
			pbeam->width, pbeam->endWidth, pbeam->amplitude, pbeam->freq, pbeam->speed, pbeam->segments,
			pbeam->flags, color2.Base(), width, &g_104d4970);

		float haloScale = flDot * pbeam->haloScale;

		Vector colorFade(flDot * flDot, flDot * flDot, flDot * flDot);
		if (colorFade.x > 1.0f)
			colorFade.x = 1.0f;
		if (colorFade.y > 1.0f)
			colorFade.y = 1.0f;
		if (colorFade.z > 1.0f)
			colorFade.z = 1.0f;

		Vector pos1 = pbeam->attachment[0] + beamDir * 10.0f;
		sub_100845a0(halosprite, frame, rendermode, pos1, haloScale, colorFade.Base());

		Vector pos2 = pbeam->attachment[0] + beamDir * 100.0f;
		sub_100845a0(halosprite, frame, rendermode, pos2, 40.0f, colorFade.Base());

		Vector pos3 = pbeam->attachment[0] + beamDir * 200.0f;
		sub_100845a0(halosprite, frame, rendermode, pos3, 70.0f, colorFade.Base());
	}
}
// END FUNCTION

// FUNCTION: 0x10195520 size=0x248
#include <math.h>
#include "CViewRenderBeams.h"
#include "Vector.h"
#include "QAngle.h"

void sub_10082fd0(int noise_divisions, float *prgNoise, const char *spritemodel, float frame, int rendermode,
	const Vector &source, const Vector &delta, float startWidth, float endWidth, float scale, float freq, float speed,
	int segments, int flags, float *color, float fadeLength, const Vector *pViewOrigin);	// DrawSegs
void sub_10109010(const QAngle &angles, Vector *forward);	// AngleVectors
const QAngle &sub_10198d40();	// CurrentViewAngles
const Vector &sub_10198d30();	// CurrentViewOrigin
extern Vector g_104d4970;

#define NOISE_DIVISIONS 128

void CViewRenderBeams::sub_10195520(Beam_t *pbeam, int frame, int rendermode, float *color, const char *spritemodel, int unused)
{
	Vector color2;
	VectorCopy(*(Vector *)color, color2);

	Vector beamDir = pbeam->attachment[1] - pbeam->attachment[0];
	VectorNormalize(beamDir);
	Vector vecForward;
	sub_10109010(sub_10198d40(), &vecForward);
	float flDot = DotProduct(beamDir, vecForward);

	if (flDot > 0)
		return;

	float flFade = pow(flDot, 10.0);

	Vector localDir = sub_10198d30() - pbeam->attachment[0];
	flDot = DotProduct(localDir, beamDir);
	Vector vecProjection = flDot * beamDir;
	float flDistance = (localDir - vecProjection).Length();

	if (flDistance > 30)
	{
		flDistance = 1 - ((flDistance - 30) / 64);
		if (flDistance <= 0)
			flFade = 0;
		else
			flFade *= pow(flDistance, 3.0);
	}

	if (flFade < (1.0f / 255.0f))
		return;

	VectorScale(color2, flFade, color2);

	sub_10082fd0(NOISE_DIVISIONS, pbeam->rgNoise, spritemodel, frame, rendermode, pbeam->attachment[0], pbeam->delta,
		pbeam->width, pbeam->endWidth, pbeam->amplitude, pbeam->freq, pbeam->speed, pbeam->segments, pbeam->flags,
		color2.Base(), pbeam->fadeLength, &g_104d4970);
}
// END FUNCTION

// FUNCTION: 0x10195770 size=0x71
void sub_100837c0(int, float *, void *, float, int, float *, float *, float, float, float, float, float, float, int, float *, float);

struct BeamSegView
{
	int m_pad00[11];
	int m_flags;
	int m_pad30;
	float m_start[3];
	int m_pad40[27];
	float m_delta[3];
	int m_padB8[4];
	float m_fC8;
	float m_padCC;
	float m_fD0;
	float m_fD4;
	float m_fD8;
	float m_fDC;
	int m_padE0[5];
	float m_fF4;
	int m_padF8[2];
	float m_f100;
	int m_pad104[24];
	float m_rgNoise[1];
};

// TARGET: sub_10195770
void __stdcall sub_10195770(BeamSegView *pbeam, int frame, int rendermode, float *color, void *sprite)
{
	sub_100837c0(0x80, pbeam->m_rgNoise, sprite, (float)frame, rendermode,
		pbeam->m_start, pbeam->m_delta, pbeam->m_fD0, pbeam->m_fD4, pbeam->m_fDC,
		pbeam->m_fC8, pbeam->m_fF4, pbeam->m_f100, pbeam->m_flags, color, pbeam->m_fD8);
}
// END FUNCTION

// FUNCTION: 0x101957f0 size=0x49d
#include "CViewRenderBeams.h"
#include "CGlobalVarsBase.h"
#include "engineclient.h"

extern "C" __declspec(dllimport) void DevWarning(int level, const char *fmt, ...);

void sub_100845e0(int noise_divisions, float *prgNoise, const char *spritemodel, float frame, int rendermode, const Vector &source, const Vector &delta, float width, float scale, float freq, float speed, int segments, float *color);
void sub_10084ae0(int noise_divisions, float *prgNoise, const char *spritemodel, float frame, int rendermode, const Vector &source, const Vector &delta, float width, float scale, float freq, float speed, int segments, float *color);
void sub_10082fd0(int noise_divisions, float *prgNoise, const char *spritemodel, float frame, int rendermode, const Vector &source, const Vector &delta, float startWidth, float endWidth, float scale, float freq, float speed, int segments, int flags, float *color, float fadeLength, Vector *pOut);
void sub_10085000(int noise_divisions, float *prgNoise, void (*pfnNoise)(float *noise, int divs, float scale), const char *spritemodel, float frame, int rendermode, const Vector &source, const Vector &delta, float width, float amplitude, float freq, float speed, int segments, float *color);
void sub_10083d60(int noise_divisions, float *prgNoise, const char *spritemodel, const char *halosprite, float haloScale, float frame, int rendermode, int numAttachments, Vector *attachment, float startWidth, float endWidth, float amplitude, float freq, float speed, int segments, int flags, float *color, float fadeLength);
void sub_10194cb0(float *noise, int divs, float scale);

// mathlib.h's float-array forms
inline void VectorScale(const float *in, vec_t scale, float *out)
{
	out[0] = in[0] * scale;
	out[1] = in[1] * scale;
	out[2] = in[2] * scale;
}

inline void VectorCopy(const float *in, float *out)
{
	out[0] = in[0];
	out[1] = in[1];
	out[2] = in[2];
}

void CViewRenderBeams::vfunc4(Beam_t *pbeam)
{
	if (pbeam->delta.Length() < 0.1)
		return;

	const char *sprite;
	const char *halosprite;

	if (pbeam->modelIndex < 0) {
		pbeam->die = gpGlobals->curtime;
		return;
	}

	sprite = (const char *)modelinfo->GetModel(pbeam->modelIndex);
	if (!sprite)
		return;

	halosprite = (const char *)modelinfo->GetModel(pbeam->haloIndex);

	int frame = ((int)(pbeam->frame + gpGlobals->curtime * pbeam->frameRate) % pbeam->frameCount);
	int rendermode = (pbeam->flags & 0x20) ? 0 : 5;

	float srcColor[3];
	float color[3];

	srcColor[0] = pbeam->r;
	srcColor[1] = pbeam->g;
	srcColor[2] = pbeam->b;
	if (pbeam->flags & 4) {
		VectorScale(srcColor, pbeam->t, color);
	} else if (pbeam->flags & 8) {
		VectorScale(srcColor, (1.0f - pbeam->t), color);
	} else {
		VectorCopy(srcColor, color);
	}

	VectorScale(color, ((float)pbeam->brightness / 255.0), color);
	VectorScale(color, (1 / 255.0), color);

	switch (pbeam->type) {
	case 20:
		sub_100845e0(128, pbeam->rgNoise, sprite, frame, rendermode,
			pbeam->attachment[0], pbeam->delta, pbeam->width, pbeam->amplitude,
			pbeam->freq, pbeam->speed, pbeam->segments, color);
		break;

	case 21:
		sub_10084ae0(128, pbeam->rgNoise, sprite, frame, rendermode,
			pbeam->attachment[0], pbeam->delta, pbeam->width, pbeam->amplitude,
			pbeam->freq, pbeam->speed, pbeam->segments, color);
		break;

	case 0:
		if (halosprite) {
			sub_10195070(pbeam, frame, rendermode, color, sprite, halosprite);
		} else {
			sub_10082fd0(128, pbeam->rgNoise, sprite, frame, rendermode,
				pbeam->attachment[0], pbeam->delta, pbeam->width, pbeam->endWidth,
				pbeam->amplitude, pbeam->freq, pbeam->speed, pbeam->segments,
				pbeam->flags, color, pbeam->fadeLength, (Vector *)&pbeam->m_unkb8);
		}
		break;

	case 22:
		sub_10194e20(sprite, pbeam, frame, rendermode, gpGlobals->frametime, color);
		break;

	case 24:
	case 26:
		sub_10085000(128, pbeam->rgNoise, sub_10194cb0, sprite, frame, rendermode,
			pbeam->attachment[0], pbeam->delta, pbeam->width, pbeam->amplitude,
			pbeam->freq, pbeam->speed, pbeam->segments, color);
		break;

	case 25:
		sub_10083d60(128, pbeam->rgNoise, sprite, halosprite,
			pbeam->haloScale, frame, rendermode, pbeam->numAttachments,
			pbeam->attachment, pbeam->width, pbeam->endWidth, pbeam->amplitude,
			pbeam->freq, pbeam->speed, pbeam->segments, pbeam->flags, color, pbeam->fadeLength);
		break;

	case 27:
		sub_10195520(pbeam, frame, rendermode, color, sprite, (int)halosprite);
		break;

	case 28:
		sub_10195770(pbeam, frame, rendermode, color, sprite);
		break;

	default:
		DevWarning(1, "CViewRenderBeams::DrawBeam:  Unknown beam type %i\n", pbeam->type);
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x10195c90 size=0x6f
#include "CViewRenderBeams.h"
#include "Vector.h"

struct BeamInfoV
{
	char pad0[0x14];
	Vector m_vecStart;	// 0x14
	Vector m_vecEnd;	// 0x20
};

struct BeamV
{
	char pad0[0x34];
	Vector m_vecStart;	// 0x34
	Vector m_vecEnd;	// 0x40
	char pad1[0xac - 0x4c];
	Vector m_vecDelta;	// 0xac
};

void CViewRenderBeams::vfunc22(BeamV *pBeam, BeamInfoV *pInfo)
{
	pBeam->m_vecStart = pInfo->m_vecStart;
	pBeam->m_vecEnd = pInfo->m_vecEnd;
	pBeam->m_vecDelta = pInfo->m_vecEnd - pInfo->m_vecStart;
	sub_10193790(pBeam, pInfo);
}
// END FUNCTION

// FUNCTION: 0x10195d00 size=0x104
#include "CViewRenderBeams.h"
#include "ehandle.h"
#include "CGlobalVarsBase.h"
bool sub_10192d00(IHandleEntity *, int, Vector *);

// TARGET: CViewRenderBeams::sub_10195d00
bool CViewRenderBeams::sub_10195d00(Beam_t *pbeam)
{
	if (pbeam->flags & 1)
	{
		if (sub_10192d00(((CBaseHandle *)&pbeam->m_fill.m_a[0])->Get(), pbeam->attachmentIndex[0], &pbeam->attachment[0]))
		{
			pbeam->flags |= 0x10000000;
		}
		else if (!(pbeam->flags & 0x80000000))
		{
			pbeam->flags &= ~1;
		}
		else
		{
		}

		if (!(pbeam->flags & 0x10000000))
			return false;
	}

	if (pbeam->flags & 2)
	{
		if (sub_10192d00(((CBaseHandle *)&pbeam->m_fill.m_a[1])->Get(), pbeam->attachmentIndex[1], &pbeam->attachment[1]))
		{
			pbeam->flags |= 0x20000000;
		}
		else if (!(pbeam->flags & 0x80000000))
		{
			pbeam->flags &= ~2;
			pbeam->die = gpGlobals->curtime;
			return false;
		}
		else
		{
			return false;
		}

		if (!(pbeam->flags & 0x20000000))
			return false;
	}

	return true;
}
// END FUNCTION

// FUNCTION: 0x10195e10 size=0x3e8
#include "CViewRenderBeams.h"
#include "C_Beam.h"
#include "ehandle.h"
#include "CGlobalVarsBase.h"

struct BeamVec_10195e10
{
	float x, y, z;
};

struct BeamInfo_t
{
	int m_nType;
	C_BaseEntity *m_pStartEnt;
	int m_nStartAttachment;
	C_BaseEntity *m_pEndEnt;
	int m_nEndAttachment;
	BeamVec_10195e10 m_vecStart;
	BeamVec_10195e10 m_vecEnd;
	int m_nModelIndex;
	const char *m_pszModelName;
	int m_nHaloIndex;
	const char *m_pszHaloName;
	float m_flHaloScale;
	float m_flLife;
	float m_flWidth;
	float m_flEndWidth;
	float m_flFadeLength;
	float m_flAmplitude;
	float m_flBrightness;
	float m_flSpeed;
	int m_nStartFrame;
	float m_flFrameRate;
	float m_flRed;
	float m_flGreen;
	float m_flBlue;
	bool m_bRenderable;
	int m_nSegments;
	int m_nFlags;
	BeamVec_10195e10 m_vecCenter;
	float m_flStartRadius;
	float m_flEndRadius;

	BeamInfo_t()
	{
		m_nType = 0;
		m_nSegments = -1;
		m_pszModelName = 0;
		m_pszHaloName = 0;
		m_bRenderable = true;
		m_nFlags = 0;
	}
};

struct BeamData_10195e10
{
	char m_pad0[0x50];
	unsigned char m_clrRender[4];	// 0x50
	char m_pad54[0x410 - 0x54];
	float m_flFrameRate;	// 0x410
	char m_pad414[0x41c - 0x414];
	int m_nNumBeamEnts;	// 0x41c
	int m_nHaloIndex;	// 0x420
	int m_nBeamType;	// 0x424
	int m_hAttachEntity[10];	// 0x428
	int m_nAttachIndex[10];	// 0x450
	float m_fWidth;	// 0x478
	float m_fEndWidth;	// 0x47c
	float m_fFadeLength;	// 0x480
	float m_fHaloScale;	// 0x484
	float m_fAmplitude;	// 0x488
	float m_fStartFrame;	// 0x48c
	float m_fSpeed;	// 0x490
	char m_pad494[0x4a8 - 0x494];
	Vector m_vec4a8;	// 0x4a8

	int GetType() { return m_nBeamType & 0x0f; }
	int GetFlags() { return m_nBeamType & 0xf0; }
	float GetWidth() { return m_fWidth; }
	float GetEndWidth() { return m_fEndWidth; }
	float GetFadeLength() { return m_fFadeLength; }
	float GetNoise() { return m_fAmplitude; }
	float GetScrollRate() { return m_fSpeed; }
	Vector Get4a8() { return m_vec4a8; }
};

struct BeamLocal_10195e10
{
	char m_pad0[0x28];
	int type;	// 0x28
	int flags;	// 0x2c
	int numAttachments;	// 0x30
	char m_pad34[0xb8 - 0x34];
	Vector m_vecB8;	// 0xb8
	char m_padc4[0x104 - 0xc4];
	int entity[10];	// 0x104
	int attachmentIndex[10];	// 0x12c
	char m_pad154[0x378 - 0x154];

	void sub_10192d70();	// Beam_t::Beam_t
};

#include "engineclient.h"
struct BeamInfoV { char pad[0x5c]; int m5c; float m60; float m64, m68, m6c; char pad2[0x78 - 0x70]; int m78; };
struct BeamV { char pad[0x2c]; int m2c; char pad2[0xe4 - 0x30]; float me4, me8, mec; char pad3[0xf8 - 0xf0]; float mf8; float mfc; };
struct model_t;
namespace block_10195e10 {
#pragma auto_inline(off)
struct BeamInfoS
{
	int m_nType; char m_pad04[0x10]; Vector m_vecStart; Vector m_vecEnd; int m_nModelIndex; int m_unk30;
	int m_nHaloIndex; int m_unk38; float m_flHaloScale; float m_flLife; float m_flWidth; float m_flEndWidth;
	float m_flFadeLength; float m_flAmplitude; float m_flBrightness; float m_flSpeed; char m_pad5c[0x18]; int m_nSegments;
};
struct BeamS
{
	char m_pad0[0x28]; int type; int flags; int m_unk30; Vector attachment[2]; char m_pad4c[0x60]; Vector delta;
	char m_padb8[0x10]; float t; float die; float width; float endWidth; float fadeLength; float amplitude; float freq;
	char m_pade4[0xc]; float brightness; float speed; float frame; float frameRate; int segments; char m_pad104[0x50];
	int modelIndex; int haloIndex; float haloScale; int frameCount;
};
struct CVRBX : CViewRenderBeams
{
	void sub_101935e0(Beam_t *pB, BeamInfo_t *pI);
	void sub_10193790(BeamV *b, BeamInfoV *i);
};
void CVRBX::sub_101935e0(Beam_t *pB, BeamInfo_t *pI)
{
	BeamS *pBeam = (BeamS *)pB;
	const BeamInfoS &beamInfo = *(BeamInfoS *)pI;
	const model_t *pSprite = ((const model_t *)modelinfo->GetModel(beamInfo.m_nModelIndex));
	if (!pSprite)
		return;
	pBeam->type = (beamInfo.m_nType < 0) ? 0 : beamInfo.m_nType;
	pBeam->modelIndex = beamInfo.m_nModelIndex;
	pBeam->haloIndex = beamInfo.m_nHaloIndex;
	pBeam->haloScale = beamInfo.m_flHaloScale;
	pBeam->frameRate = 0.0f;
	pBeam->frame = 0.0f;
	pBeam->frameCount = modelinfo->GetModelFrameCount((const void *)(pSprite));
	pBeam->t = gpGlobals->curtime * beamInfo.m_flSpeed;
	pBeam->die = gpGlobals->curtime + beamInfo.m_flLife;
	pBeam->width = beamInfo.m_flWidth;
	pBeam->endWidth = beamInfo.m_flEndWidth;
	pBeam->fadeLength = beamInfo.m_flFadeLength;
	pBeam->amplitude = beamInfo.m_flAmplitude;
	pBeam->brightness = beamInfo.m_flBrightness;
	pBeam->speed = beamInfo.m_flSpeed;
	pBeam->freq = beamInfo.m_flLife;
	pBeam->flags = 0;
	pBeam->attachment[0] = beamInfo.m_vecStart;
	pBeam->attachment[1] = beamInfo.m_vecEnd;
	VectorSubtract(beamInfo.m_vecEnd, beamInfo.m_vecStart, pBeam->delta);
	if (beamInfo.m_nSegments == -1)
	{
		if (pBeam->amplitude >= 0.5)
			pBeam->segments = (int)(VectorLength(pBeam->delta) * 0.25 + 3.0);
		else
			pBeam->segments = (int)(VectorLength(pBeam->delta) * 0.075 + 3.0);
	}
	else
	{
		pBeam->segments = beamInfo.m_nSegments;
	}
}
void CVRBX::sub_10193790(BeamV *b, BeamInfoV *i)
{
	b->mfc = (float)i->m5c;
	b->mf8 = i->m60;
	b->m2c |= i->m78;
	b->me4 = i->m64;
	b->me8 = i->m68;
	b->mec = i->m6c;
}
#pragma auto_inline(on)
}
// TARGET: CViewRenderBeams::vfunc5
void CViewRenderBeams::vfunc5(C_Beam *pbeam)
{
	BeamData_10195e10 *b = (BeamData_10195e10 *)pbeam;
	BeamLocal_10195e10 beam;
	beam.sub_10192d70();

	int beamType = b->GetType();
	beam.m_vecB8 = b->Get4a8();

	BeamInfo_t beamInfo;
	beamInfo.m_vecStart = BeamVec_10195e10(*(BeamVec_10195e10 *)&pbeam->sub_10080650());
	beamInfo.m_vecEnd = BeamVec_10195e10(*(BeamVec_10195e10 *)pbeam->sub_100806f0());
	beamInfo.m_pEndEnt = 0;
	beamInfo.m_pStartEnt = 0;
	int nModel = pbeam->vfunc51();
	beamInfo.m_nModelIndex = nModel;
	beamInfo.m_nHaloIndex = b->m_nHaloIndex;
	beamInfo.m_flHaloScale = b->m_fHaloScale;
	beamInfo.m_flLife = 0;
	beamInfo.m_flWidth = b->GetWidth();
	beamInfo.m_flEndWidth = b->GetEndWidth();
	beamInfo.m_flFadeLength = b->GetFadeLength();
	beamInfo.m_flAmplitude = b->GetNoise();
	beamInfo.m_flBrightness = pbeam->GetFxBlend();
	beamInfo.m_flSpeed = b->GetScrollRate();
	((block_10195e10::CVRBX *)this)->sub_101935e0((Beam_t *)&beam, &beamInfo);

	beamInfo.m_nStartFrame = (int)b->m_fStartFrame;
	beamInfo.m_flFrameRate = b->m_flFrameRate;
	beamInfo.m_flRed = b->m_clrRender[0];
	beamInfo.m_flGreen = b->m_clrRender[1];
	beamInfo.m_flBlue = b->m_clrRender[2];
	((block_10195e10::CVRBX *)this)->sub_10193790((BeamV *)&beam, (BeamInfoV *)&beamInfo);

	switch (beamType)
	{
	case 2:
		beam.type = 0;
		beam.flags = 3;
		beam.entity[0] = b->m_hAttachEntity[0];
		beam.attachmentIndex[0] = b->m_nAttachIndex[0];
		beam.entity[1] = b->m_hAttachEntity[1];
		beam.attachmentIndex[1] = b->m_nAttachIndex[1];
		beam.numAttachments = b->m_nNumBeamEnts;
		break;
	case 5:
		beam.type = 0x1b;
		beam.flags = 3;
		beam.entity[0] = b->m_hAttachEntity[0];
		beam.attachmentIndex[0] = b->m_nAttachIndex[0];
		beam.entity[1] = b->m_hAttachEntity[1];
		beam.attachmentIndex[1] = b->m_nAttachIndex[1];
		beam.numAttachments = b->m_nNumBeamEnts;
		break;
	case 4:
		{
			beam.type = 0x19;
			beam.flags = 3;
			beam.numAttachments = b->m_nNumBeamEnts;
			for (int i = 0; i < beam.numAttachments; i++)
			{
				beam.entity[i] = b->m_hAttachEntity[i];
				beam.attachmentIndex[i] = b->m_nAttachIndex[i];
			}
		}
		break;
	case 1:
		beam.type = 0;
		beam.flags = 0;
		beam.entity[0] = b->m_hAttachEntity[0];
		beam.attachmentIndex[0] = b->m_nAttachIndex[0];
		beam.entity[1] = b->m_hAttachEntity[1];
		beam.attachmentIndex[1] = b->m_nAttachIndex[1];
		if (((CBaseHandle *)&beam.entity[0])->Get())
			beam.flags = 1;
		if (((CBaseHandle *)&beam.entity[1])->Get())
			beam.flags |= 2;
		beam.numAttachments = b->m_nNumBeamEnts;
		break;
	case 3:
		break;
	}

	beam.flags |= b->GetFlags();

	sub_10194830((Beam_t *)&beam, gpGlobals->frametime);
	vfunc4((Beam_t *)&beam);
}
// END FUNCTION
