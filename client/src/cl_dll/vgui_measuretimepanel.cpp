// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 8 blocks
#include "client.h"

// FUNCTION: 0x10167cb0 size=0x124
extern "C" int sprintf(char *, const char *, ...);
struct IEngView { virtual void v0(){} virtual void v1(){} virtual void v2(){} virtual void v3(){} virtual void v4(){} virtual void v5(){} virtual void v6(){} virtual void v7(){} virtual void v8(){} virtual void v9(){}
 virtual void v10(){} virtual void v11(){} virtual void v12(){} virtual void v13(){} virtual void v14(){} virtual void v15(){} virtual void v16(){} virtual void v17(){} virtual void v18(){} virtual void v19(){}
 virtual void v20(){} virtual void v21(){} virtual void v22(){} virtual void v23(){} virtual void v24(){} virtual void v25(){} virtual void v26(){} virtual void v27(){} virtual void v28(){} virtual void v29(){}
 virtual void v30(){} virtual void v31(){} virtual void v32(){} virtual void v33(){} virtual void v34(){} virtual void v35(){} virtual void v36(){} virtual void v37(){} virtual void v38(){} virtual void v39(){}
 virtual void v40(){} virtual double v41(int); };
extern IEngView *g_104a57d4;
extern double *g_101e3168;
extern double *g_101e3144;
extern double *g_101e316c;
// TARGET: sub_10167cb0
void sub_10167cb0(int mode, const __int64 *elapsed, char *str)
{
	switch (mode)
	{
	case 0: sprintf(str, "%lu cycles", *(unsigned long *)elapsed); break;
	case 1: sprintf(str, "%.1fu", (double)*elapsed * *g_101e3168); break;
	case 2: sprintf(str, "%.3fms", (double)*elapsed * *g_101e3144); break;
	case 3: sprintf(str, "%.4f seconds", (double)*elapsed * *g_101e316c); break;
	case 4: sprintf(str, "%.3f%%%%", 100.0 * ((double)*elapsed * *g_101e316c) / g_104a57d4->v41(0)); break;
	default: sprintf(str, "<INVALID TIMEMODE>"); break;
	}
}
// END FUNCTION

// FUNCTION: 0x10167de0 size=0x8a
#include "CMeasureTimePanel.h"

struct PanelCtorViewB
{
	void sub_101a9530(void *parent, const char *name);
};

struct PanelX2
{
	void sub_101a9890(int, int);
	void sub_101a98f0(int, int);
	void sub_101a99f0(int);
	void sub_101aaad0(int);
	void sub_101ab2a0(int);
	void sub_101ab060(int);
};

struct MgrViewB
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17();
	virtual void v18(int, int);
};

struct Color4B
{
	unsigned char r, g, b, a;
	Color4B() {}
	Color4B(unsigned char R, unsigned char G, unsigned char B, unsigned char A) { r = R; g = G; b = B; a = A; }
};

int sub_100cd0f0();
int sub_100cd100();
int sub_101ac8f0();
extern void *vt_102498cc;

void *CMeasureTimePanel::sub_10167de0(void *parent)
{
	((PanelCtorViewB *)this)->sub_101a9530(parent, "CMeasureTimePanel");
	*(void **)this = &vt_102498cc;

	((PanelX2 *)this)->sub_101a98f0(sub_100cd100(), sub_100cd0f0());

	((PanelX2 *)this)->sub_101a9890(0, 0);
	((PanelX2 *)this)->sub_101a99f0(0);
	((PanelX2 *)this)->sub_101aaad0(0);

	Color4B c(0, 0, 0, 0xff);
	*(int *)((char *)this + 0x58) = 0;
	((PanelX2 *)this)->sub_101ab2a0(*(int *)&c);

	((PanelX2 *)this)->sub_101ab060(0);

	int nParent = *(int *)((char *)this + 4);
	MgrViewB *pMgr = (MgrViewB *)sub_101ac8f0();
	pMgr->v18(nParent, 0x64);

	return this;
}
// END FUNCTION

// FUNCTION: 0x10167e70 size=0x1e
#include "CMeasureTimePanel.h"

// VC6 writes CMeasureTimePanel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CMeasureTimePanel *pcd_emit_10167e70(const CMeasureTimePanel &other) { return new CMeasureTimePanel(other); }

// TARGET: ??_GCMeasureTimePanel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10167e90 size=0xb
namespace lifted {
extern char g_102498cc;
int sub_101a9780();
}
struct CUnknown10167e90 { int sub_10167e90(); };
int CUnknown10167e90::sub_10167e90()
{
    *(int *)this = (int)&lifted::g_102498cc;
    return lifted::sub_101a9780();
}
// END FUNCTION

// FUNCTION: 0x10167ea0 size=0x22
#include "CMeasureTimePanel.h"
namespace lifted {
extern char g_102c2220;
struct C101ab490 { int sub_101ab490(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(int); };
}
int CMeasureTimePanel::vfunc74(int a0)
{
    ((lifted::C101ab490 *)this)->sub_101ab490(a0);
    *(int *)((char *)this + 0x58) = ((lifted::V *)a0)->f4((int)&lifted::g_102c2220);
    return *(int *)((char *)this + 0x58);
}
// END FUNCTION

// FUNCTION: 0x10167ed0 size=0x15
#include "CMeasureTimePanel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(int); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual int f107(); };
}
void CMeasureTimePanel::vfunc2()
{
    ((lifted::V *)this)->f21(((lifted::V *)this)->f107());
}
// END FUNCTION

// FUNCTION: 0x10167ef0 size=0x21
#include "CMeasureTimePanel.h"
#include "ConVar.h"
extern ConVar g_105fad58;
// TARGET: CMeasureTimePanel::vfunc107
bool CMeasureTimePanel::vfunc107()
{
	if (g_105fad58.GetInt() < 3)
		return false;
	return true;
}
// END FUNCTION

// FUNCTION: 0x10167f20 size=0x194
#include "CMeasureTimePanel.h"
#include "ConVar.h"

struct CMeasureNode_10167f20
{
	void sub_1010df00();
	const char *sub_1010df40();
	const __int64 *sub_1010df60();
	const __int64 *sub_1010df70();
	CMeasureNode_10167f20 *sub_1010dfc0();
};

CMeasureNode_10167f20 *sub_1010dfd0();
char *sub_100ccea0(const char *fmt, ...);

struct IEngine_10167f20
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
	virtual void v40(); virtual double v41(int); virtual void v42(); virtual void v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
	virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
	virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
	virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
	virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
	virtual void v76(); virtual void v77();
	virtual CMeasureNode_10167f20 *GetMeasureSectionList();
};

struct IMatSurf_10167f20
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual int DrawColoredText(void *font, int x, int y, int r, int g, int b, int a, const char *fmt, ...);
};

extern IEngine_10167f20 *g_104a57d4;
extern IMatSurf_10167f20 *g_104a5820;
extern ConVar *g_105fad14;


// same-unit copy of the matched FormatTimeModeString (0x10167cb0), compiled before Paint as in the game's unit
extern "C" int sprintf(char *, const char *, ...);
extern double *g_101e3168;
extern double *g_101e3144;
extern double *g_101e316c;
void sub_10167cb0(int mode, const __int64 *elapsed, char *str)
{
	switch (mode)
	{
	case 0: sprintf(str, "%lu cycles", *(unsigned long *)elapsed); break;
	case 1: sprintf(str, "%.1fu", (double)*elapsed * *g_101e3168); break;
	case 2: sprintf(str, "%.3fms", (double)*elapsed * *g_101e3144); break;
	case 3: sprintf(str, "%.4f seconds", (double)*elapsed * *g_101e316c); break;
	case 4: sprintf(str, "%.3f%%%%", 100.0 * ((double)*elapsed * *g_101e316c) / g_104a57d4->v41(0)); break;
	default: sprintf(str, "<INVALID TIMEMODE>"); break;
	}
}

// TARGET: CMeasureTimePanel::vfunc98
void CMeasureTimePanel::vfunc98()
{
	int nIndex = 1;
	for (int i = 0; i < 2; i++)
	{
		CMeasureNode_10167f20 *p = (i == 0) ? g_104a57d4->GetMeasureSectionList() : sub_1010dfd0();
		while (p)
		{
			__int64 t[2];
			t[0] = *p->sub_1010df60();
			t[1] = *p->sub_1010df70();

			g_104a5820->DrawColoredText(m_p58, 20, 20 + nIndex * 15, 255, 255, 255, 255, "%s : ", p->sub_1010df40());

			char szCur[256];
			char szMax[256];
			sub_10167cb0(g_105fad14->vfunc1() ? 0 : g_105fad14->m_nValue, &t[0], szCur);
			sub_10167cb0(g_105fad14->vfunc1() ? 0 : g_105fad14->m_nValue, &t[1], szMax);

			g_104a5820->DrawColoredText(m_p58, 200, 20 + nIndex * 15, 255, 255, 255, 255, sub_100ccea0("%10s : %10s", szCur, szMax));

			nIndex++;
			p->sub_1010df00();
			p = p->sub_1010dfc0();
		}
	}
}
// END FUNCTION
