// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 12 blocks
#include "client.h"

// FUNCTION: 0x1018d770 size=0x2dd
#include "CVProfPanel.h"
#include "vgui2__Button.h"

int sub_100cd100();	// ScreenWidth
int sub_100cd0f0();	// ScreenHeight
extern char g_10281e04[];

struct VColor { unsigned char r, g, b, a; };
struct CUnknown1018dd40 { int sub_1018dd40(int); };	// a Panel slot override of CVProfPanel's (this = the Panel part)

using vgui2::Label;
using vgui2::Button;

#define XRES(x) (int)((x) * (sub_100cd100() / 640.0))
#define YRES(y) (int)((y) * (sub_100cd0f0() / 480.0))
#define m_Title (*(Label *)((char *)this + 0x6c))
#define m_pClose (*(Button **)((char *)this + 0x1c8))

CVProfPanel::CVProfPanel(const char *pElementName) : CHudElement((int)pElementName), vgui2::Panel(0, pElementName), m_members(this)
{
	*(int *)((char *)this + 0x68) = 0;

	((CUnknown1018dd40 *)(vgui2::Panel *)this)->sub_1018dd40(0);
	Panel::vfunc39(0);
	int x = XRES(20);
	int y = YRES(10);
	int w = sub_100cd100() - 2 * x;
	int h = sub_100cd0f0() - 2 * y;
	sub_101a9950(x, y, w, h);
	VColor bg = { 0, 0, 0, 175 };
	Panel::vfunc50(*(int *)&bg);
	Panel::vfunc54(2);
	sub_101aa0a0(1000);
	m_Title.vfunc108("VProf");
	m_Title.vfunc63(0);
	m_Title.vfunc111(3);
	double dw = w;
	m_Title.sub_101a9950(XRES(10), 4, (int)(dw - 20 * (sub_100cd100() / 640.0)), YRES(22));
	Panel::vfunc62(1);

	m_pClose = new (vgui2::Panel::operator new(0xf0)) Button((int)(vgui2::Panel *)this, (int)"Close", (int)g_10281e04);
	m_pClose->vfunc63(0);
	VColor fg = { 255, 255, 255, 255 };
	m_pClose->vfunc51(*(int *)&fg);
	m_pClose->vfunc41((int)(vgui2::Panel *)this);
	m_pClose->sub_101a9950((int)(dw - 18 * (sub_100cd100() / 640.0)), YRES(2), XRES(12), YRES(12));
	m_pClose->vfunc162((int)"close");
}
// END FUNCTION

// FUNCTION: 0x1018da50 size=0x1e
#include "CVProfPanel.h"

// VC6 writes CVProfPanel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CVProfPanel *pcd_emit_1018da50(const CVProfPanel &other) { return new CVProfPanel(other); }

// TARGET: ??_GCVProfPanel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1018da70 size=0x40
#include "CVProfPanel.h"
#include "vgui2__Label.h"
#include "vgui2__TreeView.h"
extern int g_105fbd28;
typedef vgui2::Label VLabel;
typedef vgui2::TreeView VTreeView;
CVProfPanel::~CVProfPanel()
{
	g_105fbd28 = 0;
	((VTreeView *)((char *)this + 0x124))->VTreeView::~VTreeView();
	((VLabel *)((char *)this + 0x6c))->VLabel::~VLabel();
}
// END FUNCTION

// FUNCTION: 0x1018dab0 size=0xaa
#include "CVProfPanel.h"
#include "vgui2__Label.h"
#include "vgui2__TreeView.h"

struct SchemeColor
{
	unsigned char r, g, b, a;
	SchemeColor() {}
	SchemeColor(int r_, int g_, int b_, int a_) { r = r_; g = g_; b = b_; a = a_; }
};

struct ISchemeView
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void *GetBorder(const char *name);
	virtual int GetFont(const char *name);
	virtual void v5();
	virtual SchemeColor GetColor(const char *name);
};

typedef vgui2::Panel VProfBase;

#pragma warning(disable : 4716)
int CVProfPanel::vfunc74(int scheme)
{
	VProfBase::vfunc74(scheme);
	ISchemeView *pScheme = (ISchemeView *)scheme;
	((vgui2::Label *)((char *)this + 0x6c))->vfunc118(pScheme->GetFont("Trebuchet18"));
	((vgui2::Label *)((char *)this + 0x6c))->vfunc51(*(int *)&pScheme->GetColor("TitleText"));
	void *border = pScheme->GetBorder("ToolTipBorder");
	vfunc60(border);
	SchemeColor col(0, 0, 0, 0xaf);
	vfunc50(*(int *)&col);
	((vgui2::TreeView *)((char *)this + 0x124))->vfunc114(pScheme->GetFont("DefaultVerySmall"));
}
// END FUNCTION

// FUNCTION: 0x1018db60 size=0x34
namespace lifted {
extern char g_102d41c4;
struct C1018e2e0 { int sub_1018e2e0(); };
struct C101ab3d0 { int sub_101ab3d0(int); };
int sub_101e28e0(int, int);
}
struct CUnknown1018db60 { int sub_1018db60(int); };
int CUnknown1018db60::sub_1018db60(int a0)
{
    int t0 = lifted::sub_101e28e0(a0, (int)&lifted::g_102d41c4);
    if (t0 == 0) {
        return ((lifted::C1018e2e0 *)((char *)this + -16))->sub_1018e2e0();
    }
    return ((lifted::C101ab3d0 *)this)->sub_101ab3d0(a0);
}
// END FUNCTION

// FUNCTION: 0x1018dba0 size=0x16f
#include "CVProfPanel.h"

extern int sub_100cd0f0();
extern int sub_100cd100();
extern CVProfPanel *g_105fbd28;

#define XR(x) ((x) * (sub_100cd100() * 0.0015625))
#define YR(y) ((y) * (sub_100cd0f0() * 0.0020833333333333333))

// TARGET: CVProfPanel::sub_1018dba0
void CVProfPanel::sub_1018dba0()
{
	vgui2::Panel *base = (vgui2::Panel *)((char *)this + 0x10);
	base->vfunc57(0, 1);
	int xb = (int)XR(20.0);
	int yb = (int)YR(10.0);
	int wide = sub_100cd100() - xb * 2;
	int tall = sub_100cd0f0() - yb * 2;
	vgui2::Panel *tree = (vgui2::Panel *)((char *)this + 0x124);
	tree->sub_101a9950((int)XR(4.0), (int)YR(22.0), (int)(wide - XR(4.0) * 2), (int)(tall - YR(4.0) * 2 - YR(22.0)));
	tree->vfunc63(0);
	tree->vfunc33((int)base);
	tree->vfunc62(0);
	g_105fbd28 = this;
}
// END FUNCTION

// FUNCTION: 0x1018dd10 size=0x2d
#include "CVProfPanel.h"
#include "vgui2__Panel.h"
int sub_1016a6b0();
struct CUnknown1018dba0 { void sub_1018dba0(); };
void CVProfPanel::sub_1018dd10()
{
	int n = sub_1016a6b0();
	((vgui2::Panel *)((char *)this + 0x10))->vfunc33(n);
	((vgui2::Panel *)((char *)this + 0x10))->sub_101aa0a0(0x3e9);
	((CUnknown1018dba0 *)this)->sub_1018dba0();
}
// END FUNCTION

// FUNCTION: 0x1018dd40 size=0x29
namespace lifted {
struct C1018e280 { int sub_1018e280(); };
struct C1018e290 { int sub_1018e290(); };
int __stdcall sub_101a99f0(int);
}
struct CUnknown1018dd40 { int sub_1018dd40(int); };
int CUnknown1018dd40::sub_1018dd40(int a0)
{
    int t0 = lifted::sub_101a99f0(a0);
    if (((char)a0) != 0) {
        return ((lifted::C1018e290 *)((char *)this + -16))->sub_1018e290();
    }
    return ((lifted::C1018e280 *)((char *)this + -16))->sub_1018e280();
}
// END FUNCTION

// FUNCTION: 0x1018dd70 size=0x1e
#include "CVProfPanel.h"
// TARGET: CVProfPanel::CHudElement_vfunc9
bool CVProfPanel::CHudElement_vfunc9()
{
	return CHudElement::sub_100f05b0() && *(int *)((char *)this + 0x68) != 0;
}
// END FUNCTION

// FUNCTION: 0x1018dd90 size=0x5
namespace lifted {
int sub_101a9f00();
}
int sub_1018dd90()
{
    return lifted::sub_101a9f00();
}
// END FUNCTION

// FUNCTION: 0x1018dda0 size=0x21d
#include "CVProfPanel.h"
#include "Tier1.h"

struct VNode
{
	const char *m_name;
	char m_pad4[0x14 - 4];
	int m_frameCalls;
	__int64 m_frameTime;
	char m_pad20[0x30 - 0x20];
	int m_calls;
	char m_pad34[4];
	__int64 m_totalTime;
	__int64 m_peakTime;
	char m_pad48[4];
	VNode *m_pChild;
	VNode *m_pSibling;
	char m_pad54[4];
	int m_treeIndex;
};
struct ProfV
{
	char m_pad[0x1018];
	VNode *m_pRoot;
	int m_frames;
};
struct KVV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void SetString(const char *key, const char *val); };
struct TreeW {
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
	virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
	virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
	virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
	virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24();
	virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
	virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34();
	virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39();
	virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44();
	virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49();
	virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54();
	virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58(); virtual void p59();
	virtual void p60(); virtual void p61(); virtual void p62(); virtual void p63(); virtual void p64();
	virtual void p65(); virtual void p66(); virtual void p67(); virtual void p68(); virtual void p69();
	virtual void p70(); virtual void p71(); virtual void p72(); virtual void p73(); virtual void p74();
	virtual void p75(); virtual void p76(); virtual void p77(); virtual void p78(); virtual void p79();
	virtual void p80(); virtual void p81(); virtual void p82(); virtual void p83(); virtual void p84();
	virtual void p85(); virtual void p86(); virtual void p87(); virtual void p88(); virtual void p89();
	virtual void p90(); virtual void p91(); virtual void p92(); virtual void p93(); virtual void p94();
	virtual void p95(); virtual void p96(); virtual void p97(); virtual void p98(); virtual void p99();
	virtual void p100(); virtual void p101(); virtual void p102(); virtual void p103(); virtual void p104();
	virtual void p105(); virtual void p106();
	virtual int AddItem(KVV *kv, int parent);
	virtual void p108(); virtual void p109(); virtual void p110(); virtual void p111(); virtual void p112();
	virtual void ModifyItem(int id, KVV *kv);
};
extern ProfV *g_101e3138;
extern double *g_101e3144;
int sub_1018e300(char *buf, const char *fmt, ...);

// TARGET: CVProfPanel::sub_1018dda0
void CVProfPanel::sub_1018dda0(void *kvp, void *nodep, int parent)
{
	VNode *node = (VNode *)nodep;
	VNode *c;
	char text[1024];
	text[0] = 0;
	if (node == g_101e3138->m_pRoot)
	{
		node = node->m_pChild;
		if (node)
			sub_1018dda0(kvp, node, parent);
		return;
	}
	int frames = g_101e3138->m_frames;
	double avgCalls;
	if (frames > 0)
		avgCalls = (double)node->m_calls / frames;
	else
		avgCalls = 0;
	int calls = node->m_calls;
	double avgTime;
	if (calls > 0)
		avgTime = (double)node->m_totalTime * *g_101e3144 / calls;
	else
		avgTime = 0;
	double avgSelf;
	if (calls > 0)
	{
		double t = (double)node->m_totalTime * *g_101e3144;
		for (c = node->m_pChild; c; c = c->m_pSibling)
			t -= (double)c->m_totalTime * *g_101e3144;
		avgSelf = t / calls;
	}
	else
		avgSelf = 0;
	double sumTotal = (double)node->m_totalTime * *g_101e3144;
	double sumSelf = sumTotal;
	for (c = node->m_pChild; c; c = c->m_pSibling)
		sumSelf -= (double)c->m_totalTime * *g_101e3144;
	double frameTotal = (double)node->m_frameTime * *g_101e3144;
	double frameSelf = frameTotal;
	for (c = node->m_pChild; c; c = c->m_pSibling)
		frameSelf -= (double)c->m_frameTime * *g_101e3144;
	double peak = (double)node->m_peakTime * *g_101e3144;
	sub_1018e300(text, "%s: Frame[%dc, %.4f/%.4f] Avg[%.2fc, %.4f/%.4f] Sum[%dc, %.4f/%.4f] Peak[%.4f]", node->m_name, node->m_frameCalls, frameTotal, frameSelf, avgCalls, avgTime, avgSelf, calls, sumTotal, sumSelf, peak);
	((KVV *)kvp)->SetString("Text", text);
	int id = node->m_treeIndex;
	if (id == -1)
	{
		id = ((TreeW *)((char *)this + 0x124))->AddItem((KVV *)kvp, parent);
		node->m_treeIndex = id;
	}
	else
		((TreeW *)((char *)this + 0x124))->ModifyItem(id, (KVV *)kvp);
	if (node->m_pSibling)
		sub_1018dda0(kvp, node->m_pSibling, parent);
	if (node->m_pChild)
		sub_1018dda0(kvp, node->m_pChild, id);
}
// END FUNCTION

// FUNCTION: 0x1018dfc0 size=0x291
#include "CVProfPanel.h"

struct IV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual bool IsVisible();
};
struct IKV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void SetString(const char *k, const char *v);
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void deleteThis();
	IKV *sub_101b5670(const char *name);
};
struct IT {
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
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
	virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
	virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
	virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
	virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
	virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
	virtual void v105(); virtual void v106(); virtual int AddItem(IKV *kv, int parent);
	virtual int GetItemCount();
	virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113();
	virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118();
	virtual void v119(); virtual void ExpandItem(int item, bool b);
};
struct ITitle {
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
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
	virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
	virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
	virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
	virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
	virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
	virtual void v105(); virtual void v106(); virtual void v107();
	virtual void SetTitle(const char *t);
};
__declspec(dllimport) void vtune( bool resume );

class CCycleCount
{
public:
	__int64 m_Int64;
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

class CFastTimer
{
public:
	CCycleCount m_Duration;
	void Start()
	{
		m_Duration.Sample();
	}
	void End()
	{
		CCycleCount cnt;
		cnt.m_Int64 = 0;
		cnt.Sample();
		m_Duration.m_Int64 = cnt.m_Int64 - m_Duration.m_Int64;
	}
	const CCycleCount &GetDuration() const
	{
		return m_Duration;
	}
};

class CVProfNode;

class CVProfile
{
public:
	bool m_bVTuneGroupEnabled;	// 0x0
	int m_nVTuneGroupID;	// 0x4
	int m_BudgetGroupStack[1024];	// 0x8
	int m_nBudgetGroupStackPtr;	// 0x1008
	int m_enabled;	// 0x100c
	bool m_fAtRoot;	// 0x1010
	CVProfNode *m_pCurNode;	// 0x1014
	CVProfNode *m_pRoot;	// 0x1018
	int m_nFrames;	// 0x101c
	int m_unk1020;
	int m_pausedEnabledDepth;	// 0x1024

	bool IsEnabled() const { return ( m_enabled != 0 ); }
	bool AtRoot() const { return m_fAtRoot; }
	int NumFramesSampled() { return m_nFrames; }
	inline void Pause();
	inline void Resume();
	inline void MarkFrame();
	inline void PushBudgetGroup( int id )
	{
		m_BudgetGroupStack[m_nBudgetGroupStackPtr] = id;
		m_nBudgetGroupStackPtr++;
		if ( m_BudgetGroupStack[m_nBudgetGroupStackPtr - 2] != id && m_bVTuneGroupEnabled && id == m_nVTuneGroupID )
			vtune( true );
	}
	inline void PopBudgetGroup()
	{
		m_nBudgetGroupStackPtr--;
		int id = m_BudgetGroupStack[m_nBudgetGroupStackPtr + 1];
		if ( m_BudgetGroupStack[m_nBudgetGroupStackPtr] != id && m_bVTuneGroupEnabled && id == m_nVTuneGroupID )
			vtune( false );
	}
};

extern "C" __declspec(dllimport) CVProfile g_VProfCurrentProfile;

class CVProfNode
{
public:
	const char *m_pszName;	// 0x00
	int m_unk04;
	CFastTimer m_Timer;	// 0x08
	int m_nRecursions;	// 0x10
	int m_nCalls;	// 0x14
	__int64 m_CurFrameTime;	// 0x18
	char m_pad[0x48 - 0x20];
	CVProfNode *m_pParent;	// 0x48
	char m_pad2[0x54 - 0x4c];
	int m_BudgetGroupID;	// 0x54

	__declspec(dllimport) void Pause();
	__declspec(dllimport) void Resume();
	__declspec(dllimport) void MarkFrame();

	inline void EnterScope()
	{
		m_nCalls++;
		if ( m_nRecursions++ == 0 )
		{
			m_Timer.Start();
			g_VProfCurrentProfile.PushBudgetGroup( m_BudgetGroupID );
		}
	}
	inline bool ExitScope()
	{
		if ( --m_nRecursions == 0 && m_nCalls != 0 )
		{
			m_Timer.End();
			m_CurFrameTime += m_Timer.GetDuration().m_Int64;
			g_VProfCurrentProfile.PopBudgetGroup();
		}
		return m_nRecursions == 0;
	}
};

inline void CVProfile::Pause()
{
	m_pausedEnabledDepth = m_enabled;
	m_enabled = 0;
	if ( !AtRoot() )
		m_pRoot->Pause();
}

inline void CVProfile::Resume()
{
	m_enabled = m_pausedEnabledDepth;
	if ( !AtRoot() )
		m_pRoot->Resume();
}

inline void CVProfile::MarkFrame()
{
	if ( m_enabled )
	{
		++m_nFrames;
		m_pRoot->ExitScope();
		m_pRoot->MarkFrame();
		m_pRoot->EnterScope();
	}
}

void sub_1018e260();
char *sub_1018e330(char *pBuffer, const char *pszFormat, ...);
void *sub_101b6840(int n);

// TARGET: CVProfPanel::sub_1018dfc0
void CVProfPanel::sub_1018dfc0()
{
	sub_1018e260();
	if ( ((IV *)((char *)this + 0x10))->IsVisible() )
	{
		char buf[256];
		const char *pTitle = sub_1018e330( buf, "VProf (%s) --  %d frames sampled",
			g_VProfCurrentProfile.IsEnabled() ? "running" : "not running",
			g_VProfCurrentProfile.NumFramesSampled() );
		((ITitle *)((char *)this + 0x6c))->SetTitle( pTitle );

		// It's important to cache bEnabled since calling pause can disable.
		bool bEnabled = g_VProfCurrentProfile.IsEnabled();
		if ( bEnabled )
		{
			g_VProfCurrentProfile.Pause();

			IKV *pMem = (IKV *)sub_101b6840( 0x1c );
			IKV *pVal = pMem ? pMem->sub_101b5670( "" ) : 0;

			IT *pHierarchy = (IT *)((char *)this + 0x124);
			if ( !pHierarchy->GetItemCount() )
			{
				pVal->SetString( "Text", "Call tree" );
				pHierarchy->AddItem( pVal, -1 );
				pHierarchy->ExpandItem( 0, true );
			}

			sub_1018dda0( pVal, g_VProfCurrentProfile.m_pRoot, 0 );

			pVal->deleteThis();

			g_VProfCurrentProfile.Resume();
		}
	}
	if ( g_VProfCurrentProfile.IsEnabled() )
	{
		g_VProfCurrentProfile.MarkFrame();
	}
}
// END FUNCTION
