// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10170f90 size=0xa9
#include "CharEditPanel.h"
extern int g_105fb14c;
// the member objects (header tables, grid, labels) are destroyed after the body, in reverse order
CharEditPanel::~CharEditPanel()
{
	sub_101740e0(0);
	g_105fb14c = 0;
}
// END FUNCTION

// FUNCTION: 0x10171370 size=0x1e
#include "CharEditPanel.h"

// VC6 writes CharEditPanel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CharEditPanel *pcd_emit_10171370(const CharEditPanel &other) { return new CharEditPanel(other); }

// TARGET: ??_GCharEditPanel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10171430 size=0xd86
#include "CharEditPanel.h"
#include "vgui2__Label.h"
#include "engineclient.h"
#include "ConVar.h"
#include "C_BasePlayer.h"
#include "CVStatInfoList_t.h"

typedef CharEditColor Color;

struct SchemeV
{
	virtual void v0();
	virtual void *GetImage(const char *name);
	virtual void v2();
	virtual void *GetBorder(const char *name);
	virtual int GetFont(int name);
	virtual void v5();
	virtual Color GetColor(const char *name);
};

struct SchemeMgrV
{
	virtual void v0();
	virtual int LoadSchemeFromFile(const char *file);
};

struct VGuiV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
	virtual void MovePopupToFront(int vpanel, int a, int b);
};

struct PV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void SetVisible(int b); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
	virtual void MoveToFront();
	virtual void SetBgColor(Color c); virtual void SetFgColor(Color c); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void SetBorder(void *b); virtual void v61(); virtual void SetPaintBorderEnabled(int b); virtual void SetPaintBackgroundEnabled(int b); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
	virtual void SetText(const char *t); virtual void v109(); virtual void v110();
	virtual void SetContentAlignment(int a); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117();
	virtual void SetFont(int f); virtual void v119(); virtual void v120();
	virtual void SetText121(const char *t); virtual void v122();
	virtual void SetImageAtIndex(int i, void *img, int off); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129();
	virtual void v130(); virtual void v131(); virtual void SetFont132(int f); virtual void v133(); virtual void SetMultiline(int b); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
	virtual void v140(); virtual void v141(); virtual void v142(); virtual void SetMaximumCharCount(int n); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149();
	virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159();
	virtual void v160(); virtual void v161(); virtual void SetCommand(const char *c);
	void sub_101a9950(int x, int y, int w, int h);	// SetBounds
	void sub_101aa230(int scheme);	// SetScheme
	PV *sub_101b1fc0(vgui2::Panel *parent, const char *name, const char *text);	// Label::Label
	PV *sub_1018b1f0(vgui2::Panel *parent, const char *name);	// CStudiomodelPanel
	PV *sub_101acaa0(vgui2::Panel *parent, const char *name);	// TextEntry
	PV *sub_1017c900(vgui2::Panel *parent, const char *name, const char *text);
};

struct CharEditDlgV
{
	void sub_10172380(void *dst, int font, int x, int y, int w, int h, const char *text);
	void sub_10172660(void *dst, int font, int n, int x, int y, int w, int h, int gap, const char *img, const char *text);
	void sub_10172490(void *dst, int font, int n, int x, int y, int w, int h, int gap, const char *img, const char *text);
};

struct DlgV
{
	PV *sub_101b6e40();	// GetPropertySheet
	void sub_10172b10(int);
	void sub_101aa200(int);
	void sub_101ab290(Color c);
	void sub_101aaad0(int);
	void sub_101aa0a0(int);
	void sub_101b8db0(const char *, int);
	void sub_101b8e50(int);
	void sub_101b9540(int);
	void sub_101b9580(int);
	void sub_101b95a0(int);
	void sub_101b95c0(int);
	void sub_101b9b50(int, int, int, int);
	void sub_101b71d0(int);
	void sub_101b7150(int);
	void sub_101b7170(int);
	SchemeV *sub_101ac830();
	void sub_101b71b0(int, int, int);
	void sub_101aafb0(void *);
	void sub_101ab050(int);
	void sub_101b7190(int);
	void sub_101743f0();
	void sub_101aa230(int scheme);
	void sub_101a9950(int x, int y, int w, int h);	// SetBounds
};

extern "C" __declspec(dllimport) void Msg(const char *fmt, ...);
extern "C" int sprintf(char *buf, const char *fmt, ...);
SchemeMgrV *sub_101ac8c0();
VGuiV *sub_101ac8d0();
int sub_100cd0f0();	// ScreenHeight
int sub_100cd100();	// ScreenWidth
int sub_1018c870(const char *name);
extern PV *g_105fb120;
extern CharEditPanel *g_105fb14c;
extern CVStatInfoList_t g_105f9220;

inline const char *CvarString(ConVar *v)
{
	if (v->m_pParent->vfunc1())
		return g_102de300;
	if (v->m_nFlags & 0x1000)
		return "FCVAR_NEVER_AS_STRING";
	return v->m_pParent->m_pszString ? v->m_pParent->m_pszString : g_102de300;
}

#define XRES(x) ((int)((x) * (sub_100cd100() / 1024.0)))
#define YRES(y) ((int)((y) * (sub_100cd0f0() / 768.0)))

CharEditPanel::CharEditPanel(int a)
	: CHudElement(a), vgui2::PropertyDialog(0, "CharEditDialog"),
	  m_StatusBkg(this, "StatusBkg", g_102de300),
	  m_Status(this, "Status", g_102de300),
	  m_NameLabel(this, "NameLabel", g_102de300),
	  m_HumanityLabel(this, "HumanityLabel", g_102de300),
	  m_MasqueradeLabel(this, "MasqueradeLabel", g_102de300)
{
	DlgV *dlg = (DlgV *)(vgui2::PropertyDialog *)this;

	m_unk278 = 0;
	m_unk274 = 0;
	m_bEd8 = 0;
	m_unked4 = -1;
	m_ied0 = -1;

	int scheme = sub_101ac8c0()->LoadSchemeFromFile("Resource/VampireScheme.res");
	if (!scheme)
		Msg("Error loading '%s'\n", "Resource/VampireScheme.res");
	dlg->sub_101aa230(scheme);
	dlg->sub_101b6e40()->sub_101aa230(scheme);
	m_Status.sub_101aa230((void *)scheme);
	dlg->sub_10172b10(0);
	dlg->sub_101aa200(0);
	m_bCf8 = 1;
	m_unk280 = 0;

	int wide = sub_100cd100();
	int tall = sub_100cd0f0();
	dlg->sub_101a9950(0, 0, wide, tall);
	dlg->sub_101ab290(Color(0, 0, 0, 255));
	dlg->sub_101aaad0(2);
	dlg->sub_101aa0a0(1000);
	dlg->sub_101b8db0(g_102de300, 0);
	dlg->sub_101b8e50(0);
	dlg->sub_101b9540(0);
	dlg->sub_101b9580(0);
	dlg->sub_101b95a0(0);
	dlg->sub_101b95c0(0);
	dlg->sub_101b9b50(0, YRES(72), wide, (int)(tall - 72 * (sub_100cd0f0() / 768.0)));
	dlg->sub_101b71d0(0);
	dlg->sub_101b7150(0);
	dlg->sub_101b7170(0);

	SchemeV *pScheme = dlg->sub_101ac830();
	int fontSmall = pScheme->GetFont(sub_1018c870("PercolatorSmall"));
	int fontMedium = pScheme->GetFont(sub_1018c870("PercolatorMedium"));
	dlg->sub_101b71b0(sub_1018c870("Copperplate"), 4, 0);

	PV *p;
	void *img;
	p = (PV *)vgui2::Panel::operator new(0xb8);
	p = p ? p->sub_101b1fc0(this, "CBkgnd", "CBkgnd") : 0;
	*(PV **)&m_p284 = p;
	p->SetText(g_102de300);
	p->SetPaintBackgroundEnabled(0);
	p->SetPaintBorderEnabled(0);
	p->SetContentAlignment(4);
	p->sub_101a9950(0, 0, wide, tall);
	p->SetVisible(1);

	p = (PV *)vgui2::Panel::operator new(0x78);
	p = p ? p->sub_1018b1f0(this, "Model") : 0;
	*(PV **)&m_unk280 = p;
	p->SetVisible(0);

	p = (PV *)vgui2::Panel::operator new(0xb8);
	p = p ? p->sub_101b1fc0(this, "CFogBkgnd", "CFogBkgnd") : 0;
	*(PV **)&m_unk288 = p;
	p->SetText(g_102de300);
	p->SetPaintBackgroundEnabled(0);
	p->SetPaintBorderEnabled(0);
	p->SetContentAlignment(4);
	p->sub_101a9950(0, 0, wide, tall);
	img = pScheme->GetImage("interface/charactermaintenance/cm_fogging");
	p->SetImageAtIndex(0, img, 0);
	p->SetVisible(1);

	p = (PV *)vgui2::Panel::operator new(0xb8);
	p = p ? p->sub_101b1fc0(this, "CFogBkgnd2", "CFogBkgnd2") : 0;
	*(PV **)&m_unk28c = p;
	p->SetText(g_102de300);
	p->SetPaintBackgroundEnabled(0);
	p->SetPaintBorderEnabled(0);
	p->SetContentAlignment(4);
	p->sub_101a9950(0, 0, wide, tall);
	img = pScheme->GetImage("interface/charactermaintenance/cm_fogging_solid");
	p->SetImageAtIndex(0, img, 0);
	p->SetVisible(0);

	p = (PV *)vgui2::Panel::operator new(0xb8);
	p = p ? p->sub_101b1fc0(this, "Bkgnd", "Bkgnd") : 0;
	*(PV **)&m_p290 = p;
	p->SetText(g_102de300);
	p->SetPaintBackgroundEnabled(0);
	p->SetPaintBorderEnabled(0);
	p->SetContentAlignment(4);
	p->sub_101a9950(0, 0, wide, YRES(128));
	img = pScheme->GetImage("interface/charactermaintenance/cm_topbar");
	p->SetImageAtIndex(0, img, 0);

	PV *pName = (PV *)&m_NameLabel;
	pName->SetFont(fontMedium);
	pName->SetText("Name:");
	pName->SetPaintBackgroundEnabled(0);
	pName->SetFgColor(pScheme->GetColor("VReferencedText"));
	pName->SetBgColor(pScheme->GetColor("GhostControlBG"));
	pName->SetContentAlignment(3);
	pName->sub_101a9950(XRES(74), YRES(20), XRES(173), YRES(37));
	pName->SetVisible(0);

	p = (PV *)vgui2::Panel::operator new(0xb8);
	p = p ? p->sub_101b1fc0(this, "ClanIcon", "ClanIcon") : 0;
	*(PV **)&m_p294 = p;
	p->SetText(g_102de300);
	p->SetPaintBackgroundEnabled(0);
	p->SetPaintBorderEnabled(0);
	p->SetContentAlignment(4);
	p->sub_101a9950(XRES(10), YRES(7), XRES(64), YRES(64));
	p->SetImageAtIndex(0, pScheme->GetImage("interface/charactermaintenance/cm_clan_symbol_brujah"), 0);

	p = (PV *)vgui2::Panel::operator new(0x128);
	g_105fb120 = p ? p->sub_101acaa0(this, "Name") : 0;
	g_105fb120->SetFont132(fontMedium);
	g_105fb120->SetMultiline(0);
	g_105fb120->SetPaintBorderEnabled(0);
	g_105fb120->sub_101a9950(XRES(74), YRES(20), XRES(352), YRES(37));
	g_105fb120->SetMaximumCharCount(32);
	if (C_BasePlayer::GetLocalPlayer())
	{
		ConVar *pVar = cvar->FindVar("name");
		if (pVar)
			g_105fb120->SetText121(CvarString(pVar));
	}

	const char *const &hum = g_105f9220.sub_1015cfe0(0x1b)->m_pszTitle;
	((CharEditDlgV *)this)->sub_10172380(&m_HumanityLabel, fontSmall, 0x1d0, 0xd, 0xfe, 0x18, hum ? hum : g_102de300);
	((CharEditDlgV *)this)->sub_10172660(m_p4d4, fontMedium, 10, 0x1f5, 0x27, 0x10, 0x10, 0x12, "interface/charactermaintenance/cm_Bubble_Empty", "H ");
	const char *const &masq = g_105f9220.sub_1015cfe0(0x1c)->m_pszTitle;
	((CharEditDlgV *)this)->sub_10172380(&m_MasqueradeLabel, fontSmall, 0x302, 0xd, 0xfe, 0x18, masq ? masq : g_102de300);
	((CharEditDlgV *)this)->sub_10172490(m_p4c0, fontMedium, 5, 0x313, 0x27, 0x23, 0x2a, 0x2d, "interface/charactermaintenance/cm_Masquerade_Strike", "Strikes");

	char buf[32];
	sprintf(buf, "M ");
	p = (PV *)vgui2::Panel::operator new(0x100);
	p = p ? p->sub_1017c900(this, buf, buf) : 0;
	p->SetText(g_102de300);
	p->SetPaintBorderEnabled(0);
	p->SetPaintBackgroundEnabled(0);
	p->sub_101a9950(XRES(787), YRES(39), XRES(215), YRES(42));
	p->SetCommand(buf);
	p->MoveToFront();

	dlg->sub_101aafb0(pScheme->GetBorder("ToolTipBorder"));
	dlg->sub_101ab050(1);
	g_105fb14c = this;
	int vpanel = *(int *)((char *)this + 0x14);
	sub_101ac8d0()->MovePopupToFront(vpanel, 0, 1);
	dlg->sub_101b7190(XRES(135));
	((PV *)&m_NameLabel)->MoveToFront();
	((PV *)&m_HumanityLabel)->MoveToFront();
	((PV *)&m_MasqueradeLabel)->MoveToFront();
	g_105fb120->MoveToFront();

	int statusWide = XRES(480);
	int statusTall = YRES(32);
	((PV *)&m_StatusBkg)->SetBgColor(Color(0, 0, 0, 255));
	((PV *)&m_StatusBkg)->sub_101a9950((sub_100cd100() - statusWide) / 2, 0, statusWide, statusTall);
	void *border = pScheme->GetBorder("ToolTipBorder");
	((PV *)&m_StatusBkg)->SetBorder(border);
	((PV *)&m_StatusBkg)->SetPaintBorderEnabled(1);
	((PV *)&m_StatusBkg)->MoveToFront();

	int font = pScheme->GetFont(sub_1018c870("Trebuchet"));
	((PV *)&m_Status)->SetFont(font);
	((PV *)&m_Status)->SetPaintBackgroundEnabled(0);
	((PV *)&m_Status)->SetFgColor(pScheme->GetColor("BrightBaseText"));
	((PV *)&m_Status)->SetContentAlignment(4);
	((PV *)&m_Status)->sub_101a9950((sub_100cd100() - statusWide) / 2, 0, statusWide, statusTall);
	((PV *)&m_Status)->MoveToFront();
	((PV *)&m_StatusBkg)->SetVisible(0);
	((PV *)&m_Status)->SetVisible(0);
	dlg->sub_101743f0();
}
// END FUNCTION

// FUNCTION: 0x10172ae0 size=0x2d
#include "CharEditPanel.h"
#include "vgui2__Panel.h"
int sub_1016a6b0();
struct CUnknown10172ad0 { void sub_10172ad0(); };
void CharEditPanel::sub_10172ae0()
{
	int n = sub_1016a6b0();
	((vgui2::Panel *)((char *)this + 0x10))->vfunc33(n);
	((vgui2::Panel *)((char *)this + 0x10))->sub_101aa0a0(0x3e8);
	((CUnknown10172ad0 *)this)->sub_10172ad0();
}
// END FUNCTION

// FUNCTION: 0x10173320 size=0x21
#include "CharEditPanel.h"
// TARGET: CharEditPanel::vfunc9
bool CharEditPanel::ShouldDraw()
{
	return CHudElement::sub_100f05b0() && m_bEd8;
}
// END FUNCTION

// FUNCTION: 0x10174650 size=0x12
#include "CharEditPanel.h"
namespace lifted {
extern int g_105fb14c;
struct C10181ad0 { int sub_101733d0(int); };
}
void CharEditPanel::vfunc3()
{
    if (lifted::g_105fb14c != 0) {
        ((lifted::C10181ad0 *)lifted::g_105fb14c)->sub_101733d0(0x0);
    }
}
// END FUNCTION

// FUNCTION: 0x10174670 size=0x12
#include "CharEditPanel.h"
namespace lifted {
extern int g_105fb14c;
struct C10181ad0 { int sub_101733d0(int); };
}
void CharEditPanel::vfunc4()
{
    if (lifted::g_105fb14c != 0) {
        ((lifted::C10181ad0 *)lifted::g_105fb14c)->sub_101733d0(0x0);
    }
}
// END FUNCTION

// FUNCTION: 0x10174690 size=0x12
#include "CharEditPanel.h"
namespace lifted {
extern int g_105fb14c;
struct C10181ad0 { int sub_101733d0(int); };
}
void CharEditPanel::vfunc7()
{
    if (lifted::g_105fb14c != 0) {
        ((lifted::C10181ad0 *)lifted::g_105fb14c)->sub_101733d0(0x0);
    }
}
// END FUNCTION
