// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1018e860 size=0xe
struct CView { char pad[0x390]; int m390[1]; int sub_1018e860(int); };
// TARGET: ?sub_1018e860@CView@@QAEHH@Z
int CView::sub_1018e860(int i) { return m390[i]; }
// END FUNCTION

// FUNCTION: 0x1018e870 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc20()
{
    return *(int *)((char *)this + 0x3b0);
}
// END FUNCTION

// FUNCTION: 0x1018e880 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc21()
{
    return *(int *)((char *)this + 0x3b4);
}
// END FUNCTION

// FUNCTION: 0x1018e890 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc22()
{
    return *(int *)((char *)this + 0x3b8);
}
// END FUNCTION

// FUNCTION: 0x1018e8a0 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc23()
{
    return *(int *)((char *)this + 0x3bc);
}
// END FUNCTION

// FUNCTION: 0x1018e8b0 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc24()
{
    return *(int *)((char *)this + 0x3c0);
}
// END FUNCTION

// FUNCTION: 0x1018e8c0 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc25()
{
    return *(int *)((char *)this + 0x3c4);
}
// END FUNCTION

// FUNCTION: 0x1018e8d0 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc26()
{
    return *(int *)((char *)this + 0x3c8);
}
// END FUNCTION

// FUNCTION: 0x1018e8e0 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc27()
{
    return *(int *)((char *)this + 0x3cc);
}
// END FUNCTION

// FUNCTION: 0x1018e8f0 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc28()
{
    return *(int *)((char *)this + 0x3d0);
}
// END FUNCTION

// FUNCTION: 0x1018e900 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc29()
{
    return *(int *)((char *)this + 0x3d4);
}
// END FUNCTION

// FUNCTION: 0x1018e910 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc30()
{
    return *(int *)((char *)this + 0x3d8);
}
// END FUNCTION

// FUNCTION: 0x1018e920 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc31()
{
    return *(int *)((char *)this + 0x3d8);
}
// END FUNCTION

// FUNCTION: 0x1018e930 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc32()
{
    return *(int *)((char *)this + 0x3e0);
}
// END FUNCTION

// FUNCTION: 0x1018e940 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc33()
{
    return *(int *)((char *)this + 0x3e4);
}
// END FUNCTION

// FUNCTION: 0x1018e950 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc34()
{
    return *(int *)((char *)this + 0x3e8);
}
// END FUNCTION

// FUNCTION: 0x1018e960 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc35()
{
    return *(int *)((char *)this + 0x3ec);
}
// END FUNCTION

// FUNCTION: 0x1018e970 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc36()
{
    return *(int *)((char *)this + 0x438);
}
// END FUNCTION

// FUNCTION: 0x1018e980 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc37()
{
    return *(int *)((char *)this + 0x43c);
}
// END FUNCTION

// FUNCTION: 0x1018e990 size=0x7
#include "CViewRender.h"
int CViewRender::vfunc38()
{
    return *(int *)((char *)this + 0x444);
}
// END FUNCTION

// FUNCTION: 0x1018e9a0 size=0x7
#include "CViewRender.h"
bool CViewRender::vfunc43()
{
    return *(bool *)((char *)this + 0x49c);
}
// END FUNCTION

// FUNCTION: 0x1018e9b0 size=0x204
#include "CViewRender.h"
extern int vt_1024f984[];
struct MR { int d; void sub_100cd1e0(); };
struct UV { int *m_pMemory; int m_nAlloc; int m_nGrow; int m_pad; int m_pElements; void sub_10192cb0(); void sub_100aad50(); };
extern void (*g_101e30fc)(void *);
#define M(off) ((MR *)((char *)this + (off)))
#define D(off) M(off)->sub_100cd1e0();
CViewRender *CViewRender::sub_1018e9b0(unsigned flags)
{
	*(int **)this = vt_1024f984;
	UV *v = (UV *)((char *)this + 0x464);
	v->sub_10192cb0();
	v->sub_100aad50();
	v->m_pElements = (int)v->m_pMemory;
	if (v->m_nGrow != -1) {
		if (v->m_pMemory) {
			g_101e30fc(v->m_pMemory);
			v->m_pMemory = 0;
		}
		v->m_nAlloc = 0;
	}
	D(0x444) D(0x440) D(0x43c) D(0x438) D(0x434) D(0x430) D(0x42c) D(0x428) D(0x424)
	D(0x410) D(0x40c) D(0x408) D(0x404) D(0x400) D(0x3fc) D(0x3f8) D(0x3f4) D(0x3f0)
	D(0x3ec) D(0x3e8) D(0x3e4) D(0x3e0) D(0x3dc) D(0x3d8) D(0x3d4) D(0x3d0) D(0x3cc)
	D(0x3c8) D(0x3c4) D(0x3c0) D(0x3bc) D(0x3b8) D(0x3b4)
	{
		MR *arr = M(0x390);
		M(0x3b0)->sub_100cd1e0();
		int i = 8;
		do {
			i--;
			arr[i].sub_100cd1e0();
		} while (i);
	}
	D(0x38c) D(0x388)
	if (flags & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x10192780 size=0xcc
#include "CViewRender.h"
#include "ScopeTrace.h"

struct ViewRenderV
{
	char pad0[0x478];
	bool m_b478;	// 0x478
	char pad479[3];
	Vector m_vec47c;	// 0x47c
	Vector m_vec488;	// 0x488
	float m_fl494;		// 0x494
};

bool CViewRender::vfunc40(Vector *pOut1, Vector *pOut2, float *pOut3)
{
	ScopeTrace trace("CViewRender::IsDrawingCrossfade", g_102de300);
	ViewRenderV *pView = (ViewRenderV *)this;
	if (!pView->m_b478)
		return false;
	if (pOut1)
		*pOut1 = pView->m_vec47c;
	if (pOut2)
		*pOut2 = pView->m_vec488;
	if (pOut3)
		*pOut3 = pView->m_fl494;
	return true;
}
// END FUNCTION

// FUNCTION: 0x10192850 size=0x1e
struct V2850 { char pad[0x450]; float m; int sub_10192850(); };
int V2850::sub_10192850() { return m > 0.0f; }
// END FUNCTION

// FUNCTION: 0x10192870 size=0x7
#include "CViewRender.h"
float CViewRender::vfunc45()
{
    return *(float *)((char *)this + 0x450);
}
// END FUNCTION

// FUNCTION: 0x10192aa0 size=0x14c
#include "CViewRender.h"
#include "engineclient.h"
#include "C_BasePlayer.h"
#include "ehandle.h"

void sub_10192990();
void sub_10192880();

struct CColl1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void vfunc15(Vector *, Vector *); };

// TARGET: vfunc39
bool CViewRender::vfunc39(C_BaseEntity *pEnt, bool *pbOut)
{
	*pbOut = false;
	if (!*((bool *)this + 0x448))
		return false;
	if (!*((bool *)this + 0x44a)) {
		float blend = render->vfunc7();
		render->vfunc6(blend * *(float *)((char *)this + 0x44c));
	}
	if (pEnt) {
		C_BasePlayer *pLocal = C_BasePlayer::GetLocalPlayer();
		if (pLocal) {
			for (;;) {
				CBaseHandle &h = *(CBaseHandle *)((char *)pEnt + 0x188);
				C_BaseEntity *pParent = (C_BaseEntity *)h.Get();
				if (!pParent)
					break;
				pEnt = pParent;
			}
			int idx = *(int *)((char *)pEnt + 0x44);
			if (idx != *(int *)((char *)pLocal + 0x44) && idx != *(int *)((char *)pLocal + 0x16cc)) {
				Vector a, b;
				Vector c, d;
				((CColl1 *)((char *)pEnt + 0x190))->vfunc15(&a, &b);
				((CColl1 *)((char *)pLocal + 0x190))->vfunc15(&c, &d);
				if (d.z + 10.0f < b.z) {
					*pbOut = true;
					return false;
				}
			} else {
				if (*((bool *)this + 0x449))
					modelrender->vfunc4((void *)sub_10192990);
				return true;
			}
		}
	}
	if (*((bool *)this + 0x449))
		modelrender->vfunc4((void *)sub_10192880);
	return true;
}
// END FUNCTION

// FUNCTION: 0x1019e1f0 size=0x22
#include "CViewRender.h"
struct E1019e1f0 { int d[11]; };
void *CViewRender::vfunc6(int i)
{
	if (i >= 0 && i < 2)
		return &((E1019e1f0 *)((char *)this + 0x2b8))[i];
	return 0;
}
// END FUNCTION

// FUNCTION: 0x1019e220 size=0x5
#include "CViewRender.h"
namespace lifted {
int sub_100aaf30();
}
void CViewRender::vfunc7()
{
    lifted::sub_100aaf30();
}
// END FUNCTION
