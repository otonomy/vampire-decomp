// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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

// FUNCTION: 0x100c38f0 size=0x1e
#include "C_BaseFlex.h"

// VC6 writes C_BaseFlex's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseFlex *pcd_emit_100c38f0(const C_BaseFlex &other) { return new C_BaseFlex(other); }

// TARGET: ??_GC_BaseFlex@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100c3910 size=0x98
#include "C_BaseFlex.h"
extern "C" __declspec(dllimport) void __cdecl Plat_Free(void *);
struct FlexVec { void *m_pMemory; int m_allocationCount; int m_growSize; int m_size; void *m_pElements; };
// TARGET: ??1C_BaseFlex@@UAE@XZ
C_BaseFlex::~C_BaseFlex()
{
	sub_100c40a0();
	FlexVec *v = (FlexVec *)((char *)this + 0xfb4);
	v->m_size = 0;
	if (v->m_growSize != -1) {
		if (v->m_pMemory) { Plat_Free(v->m_pMemory); v->m_pMemory = 0; }
		v->m_allocationCount = 0;
	}
	v->m_pElements = v->m_pMemory;
	if (v->m_growSize != -1) {
		if (v->m_pMemory) { Plat_Free(v->m_pMemory); v->m_pMemory = 0; }
		v->m_allocationCount = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100c39b0 size=0x45
#include "C_BaseFlex.h"
#pragma warning(disable: 4716)

struct Blob200 { int d[0x80]; };

struct FlexView
{
	char m_pad0[0xb80];
	volatile int m_b80;
	volatile int m_b84;
	volatile int m_b88;
	Blob200 m_b8c;
	char m_pad_d8c[0xd94 - 0xd8c];
	volatile int m_d94;
	volatile int m_d98;
	volatile int m_d9c;
	Blob200 m_da0;
};

int C_BaseFlex::vfunc70()
{
	C_BaseAnimatingOverlay::vfunc70();
	FlexView *v = (FlexView *)this;
	Blob200 *dst; { if (*(short *)&v == -1) dst = &v->m_da0; else dst = &v->m_da0; }
	Blob200 *src = (Blob200 *)((char *)dst - 0x214);
	src = &v->m_b8c;
	*dst = *src;
	v->m_d94 = v->m_b80;
	v->m_d98 = v->m_b84;
	v->m_d9c = v->m_b88;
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
