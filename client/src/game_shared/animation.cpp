// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 13 blocks
#include "client.h"

// FUNCTION: 0x10079be0 size=0x36
// TARGET: sub_10079be0
__declspec(dllimport) void Warning(const char *pszFormat, ...);

struct CEyePosSource
{
	char pad00[0x9c];
	int m_eyePos[3];	// 0x9c
};

void sub_10079be0(CEyePosSource *pSource, int *pOut)
{
	if (pSource == 0) {
		Warning("GetEyePosition() Can't get pstudiohdr ptr!\n");
		return;
	}
	pOut[0] = pSource->m_eyePos[0];
	pOut[1] = pSource->m_eyePos[1];
	pOut[2] = pSource->m_eyePos[2];
}
// END FUNCTION

// FUNCTION: 0x10079c20 size=0xc3
extern "C" int __cdecl _strcmpi(const char *, const char *);
void sub_100797c0(char *);
int sub_10079c20(char *p, const char *name);
struct SlotObjX { virtual void v0(); virtual char *v1(char *a, int b); };
struct SlotRecX { int a; SlotObjX *obj; char pad[0x6c]; };

int sub_10079c20(char *p, const char *name)
{
    if (p) {
        if (*(int *)(p + 0x110)) {
            sub_100797c0(p);
            char *base = p + *(int *)(p + 0x114);
            int i = 0;
            if (0 < *(int *)(p + 0x110)) {
                char *e = base;
                do {
                    if (_strcmpi(e + *(int *)(e + 4), name) == 0)
                        return *(int *)(base + i * 0x2fc + 0xc);
                    i++;
                    e += 0x2fc;
                } while (i < *(int *)(p + 0x110));
            }
        }
        int j = 0;
        if (0 < *(int *)(p + 0x194)) {
            int o = 0;
            do {
                SlotRecX *q = (SlotRecX *)((char *)(*(int *)(p + 0x198) + o) + (int)p);
                if (q->obj) {
                    int r = sub_10079c20(q->obj->v1(p, j), name);
                    if (r != -1)
                        return r;
                }
                j++;
                o += 0x74;
            } while (j < *(int *)(p + 0x194));
        }
    }
    return -1;
}
// END FUNCTION

// FUNCTION: 0x10079cf0 size=0x40
int sub_10079d30(int a, int b);
int sub_10079c20(int a, int b);
int sub_10079b70(int a, int b, int c, int d, int e);

// TARGET: sub_10079cf0
int sub_10079cf0(int a, int b)
{
    int iVar1 = sub_10079d30(a, b);
    if (iVar1 < 0) {
        iVar1 = sub_10079c20(a, b);
        if (iVar1 != -1) {
            return sub_10079b70(a, iVar1, 0, 0, -1);
        }
        iVar1 = -1;
    }
    return iVar1;
}
// END FUNCTION

// FUNCTION: 0x10079d30 size=0xc2
extern "C" int __cdecl _strcmpi(const char *, const char *);

struct IncludeModelProvider
{
	virtual void v0();
	virtual struct StudioHdr *vfunc1(StudioHdr *pHdr, int index);
};

struct SeqDesc
{
	int m_nLabelIndex;
	char m_pad0004[0x2fc - 4];
};

struct IncludeModel
{
	int m_pad0000;
	IncludeModelProvider *m_pProvider;	// 0x04
	int m_nBaseSequence;	// 0x08
	char m_pad000c[0x74 - 0xc];
};

struct StudioHdr
{
	char m_pad0000[0x110];
	int numseq;	// 0x110
	int seqindex;	// 0x114
	char m_pad0118[0x194 - 0x118];
	int numincludemodels;	// 0x194
	int includemodelindex;	// 0x198
};

int sub_10079d30(StudioHdr *pHdr, const char *pszLabel)
{
	if (!pHdr)
		return -1;
	for (int i = 0; i < pHdr->numseq; i++) {
		int idx = i;
		if (idx < 0)
			idx = 0;
		SeqDesc *pSeq = (SeqDesc *)((char *)pHdr + (pHdr->seqindex + idx * sizeof(SeqDesc)));
		if (_strcmpi((const char *)pSeq + pSeq->m_nLabelIndex, pszLabel) == 0)
			return i;
	}
	for (int j = 0; j < pHdr->numincludemodels; j++) {
		IncludeModel *pInc = (IncludeModel *)((char *)pHdr + (pHdr->includemodelindex + j * sizeof(IncludeModel)));
		if (pInc->m_pProvider) {
			int r = sub_10079d30(pInc->m_pProvider->vfunc1(pHdr, j), pszLabel);
			if (r >= 0)
				return pInc->m_nBaseSequence + r;
		}
	}
	return -1;
}
// END FUNCTION

// FUNCTION: 0x10079e00 size=0x87
#include "StudioHdr.h"

extern void (*g_101e311c)(const char *fmt, ...);
void *__cdecl sub_1008d9d0(StudioHdr *pstudiohdr, int iSequence);
void __cdecl sub_1008c770(StudioHdr *pstudiohdr, int iSequence, float flCycle, float flFraction, float *poseParameter, float *pVec, float *pOut);

void sub_10079e00(StudioHdr *pstudiohdr, int iSequence, float *pPose, float *pVec)
{
	float vecOut[3];
	if (!pstudiohdr) {
		g_101e311c("Bad pstudiohdr in GetSequenceLinearMotion()!\n");
		return;
	}
	if (!sub_1008d9d0(pstudiohdr, iSequence)) {
		if (sub_1008d9d0(pstudiohdr, 0)) {
			g_101e311c("Bad sequence (%i out of %i max) in GetSequenceLinearMotion() for model '%s'!\n", iSequence, pstudiohdr->m_nLocalSeq, (char *)pstudiohdr + 0xc);
			return;
		}
	} else {
		sub_1008c770(pstudiohdr, iSequence, 0, 1.0f, pPose, pVec, vecOut);
	}
}
// END FUNCTION

// FUNCTION: 0x10079e90 size=0x87
#include "Vector.h"
struct CStudioHdrRaw
{
	char m_pad0000[0xc];
	char m_szName[0x104];	// 0x0c
	int m_numSequences;	// 0x110
};
extern __declspec(dllimport) void DevMsg(const char *fmt, ...);
void *sub_1008d9d0(CStudioHdrRaw *pStudioHdr, int iSequence);
void sub_1008c770(CStudioHdrRaw *pStudioHdr, int iSequence, int a, float flRate, float *pPoseParameter, Vector *pOut, float flCycle);
void sub_10079e90(CStudioHdrRaw *pStudioHdr, int iSequence, float *pPoseParameter, float flCycle)
{
	Vector vecOut;
	if (!pStudioHdr) {
		DevMsg("Bad pstudiohdr in GetSequenceLinearMotion()!\n");
		return;
	}
	if (!sub_1008d9d0(pStudioHdr, iSequence)) {
		if (sub_1008d9d0(pStudioHdr, 0))
			DevMsg("Bad sequence (%i out of %i max) in GetSequenceAngularMotion() for model '%s'!\n", iSequence, pStudioHdr->m_numSequences, pStudioHdr->m_szName);
	} else {
		sub_1008c770(pStudioHdr, iSequence, 0, 1.0f, pPoseParameter, &vecOut, flCycle);
	}
}
// END FUNCTION

// FUNCTION: 0x10079f20 size=0x57
extern __declspec(dllimport) void __cdecl DevMsg(const char *, ...);
int *sub_1008d9d0(int a, int b);
const char *sub_10079f20(int pStudioHdr, int iSequence)
{
    int *seqdesc = sub_1008d9d0(pStudioHdr, iSequence);
    if (!seqdesc) {
        if (pStudioHdr) {
            DevMsg("Bad sequence %d in GetSequenceName() for model '%s'!\n", iSequence, (char *)pStudioHdr + 0xc);
            return "Unknown";
        }
        DevMsg("Null model in GetSequenceName() for sequence %d\n", iSequence);
        return "Unknown";
    }
    return (const char *)seqdesc + seqdesc[0];
}
// END FUNCTION

// FUNCTION: 0x10079f80 size=0x58
extern __declspec(dllimport) void __cdecl DevMsg(const char *, ...);
int *sub_1008d9d0(int a, int b);
const char *sub_10079f80(int pStudioHdr, int iSequence)
{
    int *seqdesc = sub_1008d9d0(pStudioHdr, iSequence);
    if (!seqdesc) {
        if (pStudioHdr) {
            DevMsg("Bad sequence %d in GetSequenceActivityName() for model '%s'!\n", iSequence, (char *)pStudioHdr + 0xc);
            return "Unknown";
        }
        DevMsg("Null model in GetSequenceActivityName() for sequence %d\n", iSequence);
        return "Unknown";
    }
    return (const char *)seqdesc + seqdesc[1];
}
// END FUNCTION

// FUNCTION: 0x10079fe0 size=0x1b
// TARGET: sub_10079fe0
int sub_10079fe0(int v)
{
    if (v == 0x3ec || v == 0x3f0) {
        return 1;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007a000 size=0x23
namespace lifted {
int sub_10079cf0(int, int);
int sub_1008d9d0(int, int);
}
void sub_1007a000(int a0, int a1)
{
    int t0 = lifted::sub_10079cf0(a0, a1);
    if (t0 >= 0) {
        lifted::sub_1008d9d0(a0, t0);
    }
}
// END FUNCTION

// FUNCTION: 0x1007a030 size=0x1d
// TARGET: sub_1007a030
struct CUnk10428970
{
    char pad[8];
    int m_8;
};
CUnk10428970 *__cdecl sub_1008d9d0(int a, int b);
int __cdecl sub_1007a030(int a, int b)
{
    CUnk10428970 *p = sub_1008d9d0(a, b);
    if (p)
    {
        return p->m_8;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007a050 size=0xe1
#include "CGlobalVarsBase.h"

struct SeqDescV
{
	char m_pad0[8];
	int m_n8;
	char m_padc[0x14 - 0xc];
	int m_n14;
	int m_n18;
};

struct SeqElem
{
	float m_fl0;
	int m_n4;
	char m_pad8[0x4c - 8];
};

struct OutV
{
	int m_n0;
	void *m_p4;
	float m_fl8;
	float m_flc;
	int m_n10;
};

void *sub_1008d9d0(void *hdr, int seq);

int sub_1007a050(void *hdr, int seq, OutV *out, float f1, float f2, int idx)
{
	if ( !out )
		return 0;

	SeqDescV *pDesc = (SeqDescV *)sub_1008d9d0(hdr, seq);
	if ( !pDesc )
		return 0;

	int count = pDesc->m_n14;
	if ( !count )
		return 0;
	if ( idx > count )
		return 0;

	SeqElem *arr = (SeqElem *)((char *)pDesc + pDesc->m_n18);
	if ( idx >= count )
		return 0;

	int i;
	SeqElem *e;
	for (i = idx; i < count; i++)
	{
		e = &arr[i];
		if ( e->m_n4 >= 5000 )
			continue;
		if ( e->m_fl0 >= f1 && e->m_fl0 < f2 )
			goto found;
		if ( (pDesc->m_n8 & 1) && f2 >= 1.0f && (f2 - 1.0f) > e->m_fl0 )
			goto found;
	}
	return 0;

found:
	out->m_n10 = 0;
	out->m_fl8 = arr[i].m_fl0;
	out->m_flc = gpGlobals->curtime;
	out->m_n0 = arr[i].m_n4;
	out->m_p4 = (char *)&arr[i] + 0xc;
	return i + 1;
}
// END FUNCTION

// FUNCTION: 0x1007a140 size=0x13d
struct CStudioHdr;
char *sub_1008da80(CStudioHdr *pStudioHdr, int iSequence, CStudioHdr **ppOwner);
extern void (__cdecl *g_101e3108)(const char *fmt, ...);	// Msg

// TARGET: sub_1007a140
int sub_1007a140(CStudioHdr *pStudioHdr, int iFrom, int iTo, int *pDirection)
{
	CStudioHdr *pFromHdr;
	CStudioHdr *pToHdr;
	char *pFrom = sub_1008da80(pStudioHdr, iFrom, &pFromHdr);
	char *pTo = sub_1008da80(pStudioHdr, iTo, &pToHdr);
	unsigned int uEntryNode;
	unsigned int uExitNode;
	if (!pFrom || !(uEntryNode = *(unsigned int *)(pFrom + 0x270)) || !pTo || !(uExitNode = *(unsigned int *)(pTo + 0x270)) || pFromHdr != pToHdr)
	{
		*pDirection = 1;
		return iTo;
	}
	unsigned int uNode = *pDirection > 0 ? *(unsigned int *)(pFrom + 0x274) : uEntryNode;
	if (uNode == uExitNode)
	{
		*pDirection = 1;
		return iTo;
	}
	char *pBase = (char *)pFromHdr;
	unsigned int uStep = *(unsigned char *)(pBase + *(int *)(pBase + 0x150) * (uNode - 1) + *(int *)(pBase + 0x154) + uExitNode - 1);
	if (uStep == 0)
		return iTo;
	int i = 0;
	char *pSeq = pBase + *(int *)(pBase + 0x114);
	int nSeqs = *(int *)(pBase + 0x110);
	if (0 < nSeqs)
	{
		do
		{
			if (*(unsigned int *)(pSeq + 0x270) == uNode && *(unsigned int *)(pSeq + 0x274) == uStep)
			{
				*pDirection = 1;
				return i;
			}
			if (*(unsigned int *)(pSeq + 0x278) != 0 && *(unsigned int *)(pSeq + 0x274) == uNode && *(unsigned int *)(pSeq + 0x270) == uStep)
			{
				*pDirection = -1;
				return i;
			}
			i++;
			pSeq += 0x2fc;
		} while (i < nSeqs);
	}
	g_101e3108("error in transition graph");
	*pDirection = 1;
	return iTo;
}
// END FUNCTION
