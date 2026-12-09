// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 26 blocks
#include "client.h"

// FUNCTION: 0x100c3660 size=0x6
#include "C_BaseFlex.h"
namespace lifted {
extern char g_102b653c;
}
int C_BaseFlex::vfunc16()
{
    return (int)&lifted::g_102b653c;
}
// END FUNCTION

// FUNCTION: 0x100c3670 size=0x3
#include "C_BaseFlex.h"
int C_BaseFlex::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100c3680 size=0x6
namespace lifted {
extern char g_104a48dc;
}
int sub_100c3680()
{
    return (int)&lifted::g_104a48dc;
}
// END FUNCTION

// FUNCTION: 0x100c36e0 size=0x39
#include "C_BaseFlex.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_BaseFlex; its ClientClass's initializer stores its address
IClientNetworkable *_C_BaseFlex_CreateObject(int entnum, int serialNum)
{
	C_BaseFlex *pRet = new C_BaseFlex;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100c3720 size=0xa
#include "RecvTable.h"
RecvTable g_104a4940;
// END FUNCTION

// FUNCTION: 0x100c3760 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseFlex { struct ignored; }
template <> int ClientClassInit<DT_BaseFlex::ignored>(DT_BaseFlex::ignored *);
int g_104a493c = ClientClassInit((DT_BaseFlex::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100c3780 size=0xe8
#include "RecvTable.h"
extern RecvTable g_104a4940;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ae318;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp InternalRecvPropArray(int, int, char *, void (*)(void *, int, int));
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_BaseFlex { struct ignored; }
template <> int ClientClassInit<DT_BaseFlex::ignored>(DT_BaseFlex::ignored *)
{
	char *pRecvTableName = "DT_BaseFlex";
	RecvTable &RecvTable = g_104a4940;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ae318, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_flexWeight[0]", 2956, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(128, 4, "m_flexWeight", 0),
		RecvPropInt("m_blinktoggle", 3468, 4, 0, 0),
		RecvPropVector("m_viewtarget", 2944, 12, 0, RecvProxy_VectorToVector),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100c3880 size=0x69
#include "C_BaseFlex.h"
// TARGET: ??0C_BaseFlex@@QAE@XZ
C_BaseFlex::C_BaseFlex()
{
	m_iBlink = -1;
	m_iEyeUpdown = -1;
	m_iEyeRightleft = -1;
	m_iEyeAttachment = -1;
}
// END FUNCTION

// FUNCTION: 0x100c38f0 size=0x1e
#include "C_BaseFlex.h"

// VC6 writes C_BaseFlex's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseFlex *pcd_emit_100c38f0(const C_BaseFlex &other) { return new C_BaseFlex(other); }

// TARGET: ??_GC_BaseFlex@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100c3910 size=0x98
#include "C_BaseFlex.h"
// TARGET: ??1C_BaseFlex@@UAE@XZ
C_BaseFlex::~C_BaseFlex()
{
	sub_100c40a0();
}
// END FUNCTION

// FUNCTION: 0x100c39b0 size=0x45
#include "C_BaseFlex.h"
#include "Vector.h"
#pragma warning(disable: 4716)

struct FlexView
{
	char m_pad0[0xb80];
	Vector m_viewtarget;
	float m_flexweight[128];
	char m_pad_d8c[0xd94 - 0xd8c];
	Vector m_prevviewtarget;
	float m_prevflexweight[128];
};

int C_BaseFlex::vfunc70()
{
	C_BaseAnimatingOverlay::vfunc70();
	FlexView *v = (FlexView *)this;
	for (int i = 0; i < 128; i++)
		v->m_prevflexweight[i] = v->m_flexweight[i];
	v->m_prevviewtarget = v->m_viewtarget;
}
// END FUNCTION

// FUNCTION: 0x100c3a00 size=0xa
#include "ConVar.h"
ConVar g_104a4898("phoneme_delay", "0", 128);
// END FUNCTION

// FUNCTION: 0x100c3a50 size=0xa
#include "ConVar.h"
ConVar g_104a4d28("flex_rules", "1", 128);
// END FUNCTION

// FUNCTION: 0x100c3aa0 size=0xa
#include "ConVar.h"
ConVar g_104a48f8("print_flex_weights", "0", 128);
// END FUNCTION

// FUNCTION: 0x100c3af0 size=0xa
#include "ConVar.h"
ConVar g_104a4450("print_flex_rules", "0", 128);
// END FUNCTION

// FUNCTION: 0x100c3b40 size=0xa
#include "ConVar.h"
ConVar g_104a4c98("phonemefilter_min", "0.0", 128);
// END FUNCTION

// FUNCTION: 0x100c3b90 size=0xa
#include "ConVar.h"
ConVar g_104a4ce0("phonemefilter_max", "0.0", 128);
// END FUNCTION

// FUNCTION: 0x100c3be0 size=0xec
struct CVarView
{
	virtual void u0();
	virtual bool vfunc1();
	char pad[0x24];
	float m_fl28;
};
extern CVarView *g_104a4c9c;
extern CVarView *g_104a4ce4;

struct FlexC { char pad[0xe8]; float m_flE8; float m_flEC; };
struct FlexObj
{
	char pad[0x6ac];
	FlexC *m_p6ac;
	float sub_100c3be0(float value);
};

float FlexObj::sub_100c3be0(float value)
{
	float result = value;
	float flMin = g_104a4c9c->vfunc1() ? 0.0f : g_104a4c9c->m_fl28;
	float flMax = g_104a4ce4->vfunc1() ? 0.0f : g_104a4ce4->m_fl28;
	if (flMin == 0.0f || flMax == 0.0f)
	{
		if (m_p6ac->m_flEC < value)
			result = m_p6ac->m_flEC;
		else if (m_p6ac->m_flE8 > value)
			result = m_p6ac->m_flE8;
	}
	else
	{
		if (value > flMax)
			result = flMax;
		else if (value < flMin)
			result = flMin;
	}
	return result;
}
// END FUNCTION

// FUNCTION: 0x100c3cd0 size=0x234
#include "C_BaseFlex.h"
#include "ConVar.h"
#include "engineclient.h"

struct mstudioflexcontroller_100c3cd0 { int sztypeindex; int sznameindex; int link; float min; float max; };
struct mstudioflexop_100c3cd0 { int op; union { int index; float value; } d; };
struct mstudioflexrule_100c3cd0
{
	int flex; int numops; int opindex;
	mstudioflexop_100c3cd0 *iFlexOp(int i) const { return (mstudioflexop_100c3cd0 *)(((char *)this) + opindex) + i; }
};
struct studiohdr_100c3cd0
{
	int m_unk[0x158 / 4];
	int numflexdesc;	// 0x158
	int m_unk15c; int m_unk160;
	int flexcontrollerindex;	// 0x164
	int numflexrules;	// 0x168
	int flexruleindex;	// 0x16c
	mstudioflexcontroller_100c3cd0 *pFlexcontroller(int i) const { return (mstudioflexcontroller_100c3cd0 *)(((char *)this) + flexcontrollerindex) + i; }
	mstudioflexrule_100c3cd0 *pFlexRule(int i) const { return (mstudioflexrule_100c3cd0 *)(((char *)this) + flexruleindex) + i; }
};

extern ConVar g_104a4d28;	// flex_rules-like
extern ConVar g_104a4450;	// flex debug
extern float g_104a4a90[];	// g_flexweight

#define pstudiohdr (*(studiohdr_100c3cd0 **)((char *)this + 0x6ac))

void C_BaseFlex::vfunc144(float *dest)
{
	int i, j;

	if (!g_104a4d28.GetInt())
		return;

	for (i = 0; i < pstudiohdr->numflexdesc; i++)
	{
		dest[i] = 0;
	}

	for (i = 0; i < pstudiohdr->numflexrules; i++)
	{
		float stack[32];
		int k = 0;
		mstudioflexrule_100c3cd0 *prule = pstudiohdr->pFlexRule(i);

		mstudioflexop_100c3cd0 *pops = prule->iFlexOp(0);

		if (g_104a4450.GetInt())
			debugoverlay->vfunc8(0, (float)(i + 1), 0, 255, 255, 255, 255, "%2d:%d\n", i, prule->flex);

		for (j = 0; j < prule->numops; j++)
		{
			switch (pops->op)
			{
			case 4: { float a = stack[k - 2]; stack[k - 2] = a + stack[k - 1]; k--; break; }
			case 5: stack[k - 2] = stack[k - 2] - stack[k - 1]; k--; break;
			case 6: { float a = stack[k - 2]; stack[k - 2] = a * stack[k - 1]; k--; break; }
			case 7:
				if (stack[k - 1] > 0.0001)
				{
					stack[k - 2] = stack[k - 2] / stack[k - 1];
				}
				else
				{
					stack[k - 2] = 0;
				}
				k--;
				break;
			case 1: stack[k] = pops->d.value; k++; break;
			case 2:
				{
				int m = pstudiohdr->pFlexcontroller(pops->d.index)->link;
				stack[k] = g_104a4a90[m];
				k++; break;
				}
			case 3: stack[k] = dest[pops->d.index]; k++; break;
			}

			pops++;
		}
		dest[prule->flex] = stack[0];
	}
}
// END FUNCTION

// FUNCTION: 0x100c3f10 size=0x188
#include "engineclient.h"
#include "C_BaseFlex.h"
#include <string.h>

extern "C" int __cdecl _strcmpi(const char *, const char *);

struct FlexFile
{
	char m_name[0x80];
	char *m_pData;
};

struct FlexFileVec
{
	FlexFile **m_pMemory;
	int m_alloc;
	int m_grow;
	int m_size;
	FlexFile **m_pElements;

	void sub_100c4c10(int num);

	void GrowN(int num)
	{
		if (m_size + num > m_alloc)
			sub_100c4c10(m_size + num - m_alloc);
		m_size += num;
		m_pElements = m_pMemory;
	}

	void ShiftRightN(int elem, int num)
	{
		int n = m_size - elem - num;
		if (n > 0)
			memmove(&m_pMemory[elem + num], &m_pMemory[elem], n * 4);
	}

	int AddToTail(FlexFile *pf)
	{
		int elem = m_size;
		GrowN(1);
		ShiftRightN(elem, 1);
		FlexFile **p = &m_pMemory[elem];
		if (p)
			*p = pf;
		return elem;
	}
};

struct FlexV
{
	char pad[0xfb4];
	FlexFileVec m_Files;
};
#define FV(this) (((FlexV *)(this))->m_Files)

struct FlexData
{
	char pad[0xa0];
	int numkeys;
	int keynameindex;
	int keymappingindex;
	inline char *pLocalName(int i) const { return (char *)this + *(int *)((unsigned char *)this + keynameindex + i * 4); }
	inline int &LocalToGlobal(int i) const { return *(int *)((unsigned char *)this + keymappingindex + i * 4); }
};

// TARGET: C_BaseFlex::sub_100c3f10
char *C_BaseFlex::sub_100c3f10(const char *filename)
{
	int i;
	for (i = 0; i < FV(this).m_size; i++)
	{
		FlexFile *f = *(FV(this).m_pMemory + i);
		if (f && !_strcmpi(f->m_name, filename))
			return f->m_pData;
	}
	int h = (int)filesystem->Open(filename, "rb", 0);
	if (!h)
		return 0;
	int size = filesystem->vfunc6(h);
	char *buf = new char[size];
	filesystem->vfunc2(buf, size, h);
	filesystem->Close(h);
	FlexFile *pf = (FlexFile *)::operator new(sizeof(FlexFile));
	strcpy(pf->m_name, filename);
	{ if (*(short *)&filename == -1) pf->m_pData = buf; else pf->m_pData = buf; }
	FV(this).AddToTail(pf);
	FlexData *d = (FlexData *)pf->m_pData;
	for (int j = 0; j < d->numkeys; j++)
	{
		d->LocalToGlobal(j) = sub_100c4880(d->pLocalName(j));
	}
	return pf->m_pData;
}
// END FUNCTION

// FUNCTION: 0x100c40a0 size=0x6b
#include "C_BaseFlex.h"
#include "utlvector.h"

struct CFlexController
{
	char m_pad[0x80];
	char *m_p80;
};

void C_BaseFlex::sub_100c40a0()
{
	while (*(int *)((char *)this + 0xfc0) > 0)
	{
		CFlexController *p = **(CFlexController ***)((char *)this + 0xfb4);
		((CUtlVector<CFlexController *> *)((char *)this + 0xfb4))->Remove(0);
		delete p->m_p80;
		delete p;
	}
}
// END FUNCTION

// FUNCTION: 0x100c4110 size=0xe4
#include "engineclient.h"
#include "C_BaseFlex.h"
#include "Vector.h"

struct FlexView
{
	char m_pad00[0x70];
	float m_flTime70;
	char m_pad74[0xb80 - 0x74];
	Vector m_viewtarget;
	char m_padB8C[0xd94 - 0xb8c];
	Vector m_prevviewtarget;
	char m_padDA0[0xfa8 - 0xda0];
	int m_iEyeUpdown;
	int m_iEyeRightleft;
};




void C_BaseFlex::vfunc145()
{
	FlexView *v = (FlexView *)this;
	float flBlend = (engine->Time(0) - v->m_flTime70) * 10.0;
	Vector blended;
	blended = v->m_prevviewtarget * (1.0f - flBlend);
	blended += v->m_viewtarget * flBlend;
	Vector tmp = blended;
	if (v->m_iEyeUpdown == -1)
		v->m_iEyeUpdown = sub_100c4880("eyes_updown");
	if (v->m_iEyeRightleft == -1)
		v->m_iEyeRightleft = sub_100c4880("eyes_rightleft");
	modelrender->vfunc8(tmp);
}
// END FUNCTION

// FUNCTION: 0x100c4200 size=0x6
#include "C_BaseFlex.h"
namespace lifted {
extern char g_102aea5c;
}
int C_BaseFlex::vfunc143()
{
    return (int)&lifted::g_102aea5c;
}
// END FUNCTION

// FUNCTION: 0x100c4210 size=0x53
#include "Tier1.h"

struct AnimHolder
{
    int sub_1008f900(int index);
};

void sub_100c4270(const char *src, char *dst);

void __fastcall sub_100c4210(AnimHolder *p, int, const char *name, char *out, int outSize)
{
    char buf[0x80];
    char *model = (char *)p->sub_1008f900(-1);
    if (model) {
        sub_100c4270(model + 0xc, buf);
        g_101e3190(out, outSize, "expressions/%s_%s.vfe", buf, name);
    }
}
// END FUNCTION

// FUNCTION: 0x100c4270 size=0x7f
extern "C" unsigned strlen(const char *);
extern void (*g_101e3188)(char *dest, const char *src, int count);

void sub_100c4270(const char *in, char *out)
{
    int len = strlen(in);
    int end = len - 1;
    while (end && in[end] != '.' && in[end] != '/' && in[end] != '\\')
        end--;
    if (in[end] != '.')
        end = len - 1;
    else
        end--;
    int start = len - 1;
    while (start >= 0 && in[start] != '/' && in[start] != '\\')
        start--;
    if (start >= 0 && (in[start] == '/' || in[start] == '\\'))
        start++;
    else
        start = 0;
    g_101e3188(out, &in[start], end - start + 2);
}
// END FUNCTION

// FUNCTION: 0x100c42f0 size=0x586
#include <string.h>
#include <math.h>
#include "C_BaseFlex.h"
#include "ConVar.h"
#include "engineclient.h"

extern float g_104a4a90[128];
extern ConVar g_104a4898;
extern ConVar g_104a48f8;
extern int g_104a4d70;
extern const float g_101e34f0;

#define FIELD(type, off) (*(type *)((char *)this + (off)))
#define BASE this
#define VIEW ((FlexView_c42f0 *)this)
#define HDR FIELD(studiohdr_flex_t *, 0x6ac)

struct mstudioflexcontroller_t
{
	int sztypeindex;
	int sznameindex;
	int link;
	float min;
	float max;
	char *pszName() { return ((char *)this) + sznameindex; }
};

struct mstudioflexdesc_t
{
	int szFACSindex;
	char *pszFACS() { return ((char *)this) + szFACSindex; }
};

struct studiohdr_flex_t
{
	char pad[0x158];
	int numflexdesc;
	int flexdescindex;
	int numflexcontrollers;
	int flexcontrollerindex;
	mstudioflexdesc_t *pFlexdesc(int i) { return (mstudioflexdesc_t *)(((char *)this) + flexdescindex) + i; }
	mstudioflexcontroller_t *pFlexcontroller(int i) { return (mstudioflexcontroller_t *)(((char *)this) + flexcontrollerindex) + i; }
};

struct CVoiceData_c42f0
{
	float m_flVoiceStartTime;
	int m_pAudioSource;
};

struct CMouthInfo_c42f0
{
	void *vtbl;
	unsigned char mouthopen;
	unsigned char sndcount;
	int sndavg;
	CVoiceData_c42f0 m_VoiceSources[4];
	int m_nVoiceSources;
	bool IsActive() { return (GetNumVoiceSources() > 0) ? true : false; }
	int GetNumVoiceSources() { return m_nVoiceSources; }
	CVoiceData_c42f0 *GetVoiceSource(int number)
	{
		if (number < 0 || number >= m_nVoiceSources)
			return 0;
		return &m_VoiceSources[number];
	}
};

struct CPhonemeTag_c42f0
{
	float m_flStartTime;
	float m_flEndTime;
	int pad8;
	int m_nPhonemeCode;
};

struct CWordTag_c42f0
{
	char pad[0xc];
	CPhonemeTag_c42f0 **m_Phonemes;
	int alloc, grow;
	int m_nPhonemes;
};

struct CSentence_c42f0
{
	char pad[0x800];
	CWordTag_c42f0 **m_Words;
	int alloc, grow;
	int m_nWords;
};

struct StudioHdr_c4940;

struct FlexView_c42f0
{
	bool sub_1009f140(int mask);
	StudioHdr_c4940 *sub_100c3f10(const char *name);
	void sub_100c4210(const char *name, char *buf, int len);
	float sub_100c3be0(float duration);
	void sub_100c4940(int code, float scale, StudioHdr_c4940 *pExpr, StudioHdr_c4940 *pAlt, bool b);
};


void C_BaseFlex::SetupWeights()
{
	int i, j;

	memset(g_104a4a90, 0, sizeof(g_104a4a90));

	float f = (engine->Time(0) - FIELD(float, 0x70)) * 10.0;

	if (HDR->pFlexcontroller(0)->link == -1)
	{
		for (i = 0; i < HDR->numflexcontrollers; i++)
		{
			j = BASE->sub_100c4880(HDR->pFlexcontroller(i)->pszName());
			HDR->pFlexcontroller(i)->link = j;
		}
	}

	int *pX;
	for (i = 0; i < HDR->numflexcontrollers; i++)
	{
		mstudioflexcontroller_t *pflex = HDR->pFlexcontroller(i);
		pX = &FIELD(int, 0xfa8);

		if (VIEW->sub_1009f140(0x10))
		{
			g_104a4a90[pflex->link] = (&FIELD(float, 0xda0))[i] = (&FIELD(float, 0xb8c))[i];
		}
		else
		{
			g_104a4a90[pflex->link] = (1.0f - f) * (&FIELD(float, 0xda0))[i] + f * (&FIELD(float, 0xb8c))[i];
		}
		g_104a4a90[pflex->link] = g_104a4a90[pflex->link] * (pflex->max - pflex->min) + pflex->min;
		g_104a4a90[*pX] = g_104a4a90[*pX];
	}

	float &blinktime = FIELD(float, 0xd90);
	if (FIELD(int, 0xd8c) != FIELD(int, 0xfa0))
	{
		FIELD(int, 0xfa0) = FIELD(int, 0xd8c);
		blinktime = engine->Time(0) + 0.3;
	}

	if (FIELD(int, 0xfa4) == -1)
		FIELD(int, 0xfa4) = BASE->sub_100c4880("blink");

	g_104a4a90[FIELD(int, 0xfa4)] = 0;

	float t = (blinktime - engine->Time(0)) * (3.14159265358979323846 * 0.5 * (1.0 / 0.3));
	if (t > 0.0f)
	{
		t = cos(t);
		if (t > 0.0f)
		{
			g_104a4a90[FIELD(int, 0xfa4)] = sqrtf( t ) * 2;
			if (g_104a4a90[FIELD(int, 0xfa4)] > 1.0f)
				g_104a4a90[FIELD(int, 0xfa4)] = 2.0 - g_104a4a90[FIELD(int, 0xfa4)];
		}
	}

	// Drive the mouth from .wav file playback (SDK ProcessVisemes, VtMB version written in place)
	if ((*(CMouthInfo_c42f0 *)&FIELD(char, 0xfc)).IsActive())
	{
		for (int source = 0; source < (*(CMouthInfo_c42f0 *)&FIELD(char, 0xfc)).GetNumVoiceSources(); source++)
		{
			CVoiceData_c42f0 *vd = (*(CMouthInfo_c42f0 *)&FIELD(char, 0xfc)).GetVoiceSource(source);
			if (!vd)
				continue;

			CSentence_c42f0 *sentence = (CSentence_c42f0 *)engine->vfunc45(vd->m_pAudioSource);
			if (!sentence)
				continue;

			if (engine->vfunc16() >= vd->m_flVoiceStartTime + 60.0f)
				continue;

			StudioHdr_c4940 *pExpressions = VIEW->sub_100c3f10((const char *)BASE->vfunc143());
			if (!pExpressions)
				continue;

			char szAlt[0x80];
			VIEW->sub_100c4210("phonemes", szAlt, sizeof(szAlt));
			StudioHdr_c4940 *pAlt = VIEW->sub_100c3f10(szAlt);

			float timesincestart = engine->vfunc16() - vd->m_flVoiceStartTime;
			float t0 = timesincestart - g_104a4898.GetFloat();

			for (int w = 0; w < sentence->m_nWords; w++)
			{
				CWordTag_c42f0 *word = sentence->m_Words[w];
				if (!word)
					continue;

				for (int k = 0; k < word->m_nPhonemes; k++)
				{
					CPhonemeTag_c42f0 *phoneme = word->m_Phonemes[k];

					float dt = 1.0f / VIEW->sub_100c3be0(phoneme->m_flEndTime - phoneme->m_flStartTime);
					float t1 = (phoneme->m_flStartTime - t0) * dt;
					float t2 = (phoneme->m_flEndTime - t0) * dt;

					if (t1 < 1.0 && t2 > 0.0f)
					{
						if (t2 > 1.0f)
							t2 = 1.0f;
						if (t1 < 0.0f)
							t1 = 0.0f;
						VIEW->sub_100c4940(phoneme->m_nPhonemeCode, t2 - t1, pExpressions, pAlt, false);
					}
				}
			}
		}
	}

	float flexWeights[128];
	BASE->vfunc144(flexWeights);
	BASE->vfunc145();

	if (FIELD(int, 0x3f8) == 0 && g_104a48f8.GetInt())
	{
		if (g_104a4d70 != engine->vfunc44())
		{
			for (i = 0; i < HDR->numflexdesc; i++)
			{
				debugoverlay->vfunc8(0, (float)(i + 1), 0, 255, 255, 255, 255, "%2d:%s %3.2f : %3.2f", i,
					HDR->pFlexdesc(i)->pszFACS(), flexWeights[i]);
			}
		}
		g_104a4d70 = engine->vfunc44();
	}

	modelrender->vfunc9(flexWeights, HDR->numflexdesc);
}

/* judged with these header patches (not saved):
[
 {
  "path": "engineclient.h",
  "old": "\tvirtual void vfunc16();\n\tvirtual void vfunc17();\n\tvirtual int vfunc18(int);\t// slot 18",
  "new": "\tvirtual float vfunc16();\n\tvirtual void vfunc17();\n\tvirtual int vfunc18(int);\t// slot 18"
 },
 {
  "path": "engineclient.h",
  "old": "\tvirtual int vfunc44();\t// slot 44; seen as FrameCount 1\n\tvirtual void vfunc45();",
  "new": "\tvirtual int vfunc44();\t// slot 44; seen as FrameCount 1\n\tvirtual void *vfunc45(int);"
 },
 {
  "path": "engineclient.h",
  "old": "\tvirtual void vfunc9();\n\tvirtual void vfunc10();\n\tvirtual void vfunc11();\n\tvirtual int vfunc12(const char *);\t// slot 12; seen as GetModelIndex 1",
  "new": "\tvirtual void vfunc9(const float *, int);\n\tvirtual void vfunc10();\n\tvirtual void vfunc11();\n\tvirtual int vfunc12(const char *);\t// slot 12; seen as GetModelIndex 1"
 }
]
*/
// END FUNCTION
