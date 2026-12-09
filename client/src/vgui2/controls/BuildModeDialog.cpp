// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 29 blocks
#include "client.h"

// FUNCTION: 0x101c32c0 size=0x777
#include "vgui2__BuildModeDialog.h"
#define D1(a) virtual void a();
#define D4(a) virtual void a##_0(); virtual void a##_1(); virtual void a##_2(); virtual void a##_3();
#define D16(a) D4(a##_a) D4(a##_b) D4(a##_c) D4(a##_d)
struct PV {
	D4(a1) D4(a2) D4(a3) D1(a4) D1(a5)
	virtual void SetString(const char *k, const char *v);
	D1(b1) D1(b2) D1(b3)
	virtual PV *MakeCopy();
	D1(c1) D1(c2)
	virtual void v21(int);
	D4(d1) D1(d2) D1(d3)
	virtual void v28(int);
	D4(e1) D4(e2) D4(e3)
	virtual void SetParent(PV *);
	D4(f1)
	virtual void v46(int);
	D16(g1) D16(g2) D16(g3) D4(g4) D4(g5) D4(g6) D1(g7) D1(g8) D1(g9)
	virtual void AddMenuItem(const char *, PV *, PV *);
	D16(h1) D1(h2) D1(h3)
	virtual void v129();
	D16(i1) D16(i2)
	virtual void SetText(const char *);
	D4(j1) D4(j2) D4(j3) D1(j4)
	virtual int AddItem(const char *, int);
	D4(k1)
	virtual void v181(int);
	void sub_101a9950(int, int, int, int);
	PV *sub_101b5670(const char *);
	PV *sub_101b1fc0(PV *, const char *, const char *);
	PV *sub_101b3630(PV *, const char *, const char *);
	PV *sub_101ba810(PV *, const char *, const char *);
	PV *sub_101c7820(PV *, const char *, int, int);
	PV *sub_101bf420(PV *, const char *);
	PV *sub_101ca6a0(PV *, const char *);
};
struct SV {
	D16(m1) D16(m2) D4(m3) D1(m4) D1(m5) D1(m6)
	virtual void GetScreenSize(int *, int *);
};
struct PanelList {
	int a, b, c, d, e;
	PV *m_pResourceData;
	PV *m_pControls;
	PanelList() { a = 0; b = 0; c = 0; d = 0; e = 0; }
};
SV *sub_101ac8d0();
void *__cdecl sub_101b6840(unsigned int);
void *__cdecl sub_101ac650(unsigned int);
#define FLD(t, o) (*(t *)((char *)this + (o)))

// TARGET: vgui2::BuildModeDialog::BuildModeDialog
vgui2::BuildModeDialog::BuildModeDialog(void *pBuildGroup) : Frame(0, "BuildModeDialg", true)
{
	int tall;
	int wide;
	void *p;
	sub_101ac8d0()->GetScreenSize(&wide, &tall);
	((PV *)this)->sub_101a9950(0, 0, (int)(285.0 * (wide * 0.0009765625)), (int)(200.0 * (tall * 0.0013020833333333333)));
	FLD(int, 0xe4) = 0;
	FLD(void *, 0x120) = pBuildGroup;
	FLD(PanelList *, 0xe8) = new PanelList;
	p = sub_101b6840(0x1c);
	FLD(PanelList *, 0xe8)->m_pResourceData = p ? ((PV *)p)->sub_101b5670("BuildDialog") : 0;
	p = sub_101ac650(0x78);
	FLD(PanelList *, 0xe8)->m_pControls = p ? ((PV *)p)->sub_101ca6a0((PV *)this, "BuildModeControls") : 0;
	p = sub_101ac650(0xb8);
	FLD(PV *, 0x118) = p ? ((PV *)p)->sub_101b1fc0((PV *)this, 0, "New Panel") : 0;
	p = sub_101ac650(0x138);
	FLD(PV *, 0x11c) = p ? ((PV *)p)->sub_101c7820((PV *)this, 0, 0xf, 0) : 0;
	FLD(PV *, 0x11c)->sub_101a9950(0x3c, 0x1e, 0x8c, 0x18);
	FLD(PV *, 0x11c)->SetParent((PV *)this);
	FLD(PV *, 0x11c)->AddItem("None", -1);
	FLD(PV *, 0x11c)->AddItem("Label", -1);
	FLD(PV *, 0x11c)->AddItem("Button", -1);
	FLD(PV *, 0x11c)->AddItem("CheckButton", -1);
	FLD(PV *, 0x11c)->AddItem("ComboBox", -1);
	FLD(PV *, 0x11c)->AddItem("ProgressBar", -1);
	FLD(PV *, 0x11c)->AddItem("RadioButton", -1);
	FLD(PV *, 0x11c)->AddItem("TextEntry", -1);
	FLD(PV *, 0x11c)->AddItem("ToggleButton", -1);
	FLD(PV *, 0x11c)->v181(0);
	p = sub_101ac650(0xf0);
	FLD(PV *, 0xec) = p ? ((PV *)p)->sub_101b3630((PV *)this, "SizeToTextButton", "S&ize to Text") : 0;
	FLD(PV *, 0xec)->sub_101a9950(0x3c, 0x3c, 0x55, 0x19);
	FLD(PV *, 0xec)->SetParent((PV *)this);
	FLD(PV *, 0xec)->SetText("SizeToText");
	p = sub_101ac650(0xfc);
	FLD(PV *, 0x10c) = p ? ((PV *)p)->sub_101ba810((PV *)this, "AutoUpdatePanelCheck", "Auto Update") : 0;
	FLD(PV *, 0x10c)->sub_101a9950(0x3c, 0x5a, 0x64, 0xd);
	FLD(PV *, 0x10c)->v129();
	FLD(PV *, 0x10c)->SetParent((PV *)this);
	FLD(char, 0x110) = 0;
	p = sub_101ac650(0xfc);
	FLD(PV *, 0x114) = p ? ((PV *)p)->sub_101ba810((PV *)this, "RulerDisplayCheck", "Display Rulers") : 0;
	FLD(PV *, 0x114)->sub_101a9950(0x3c, 0x5a, 0x64, 0xd);
	FLD(PV *, 0x114)->v129();
	FLD(PV *, 0x114)->SetParent((PV *)this);
	p = sub_101ac650(0xf0);
	FLD(PV *, 0xf8) = p ? ((PV *)p)->sub_101b3630((PV *)this, "ExitButton", "&Exit") : 0;
	FLD(PV *, 0xf8)->sub_101a9950(0x3c, 0x78, 0x37, 0x19);
	p = sub_101ac650(0xf0);
	FLD(PV *, 0xf0) = p ? ((PV *)p)->sub_101b3630((PV *)this, "SaveButton", "&Save") : 0;
	FLD(PV *, 0xf0)->sub_101a9950(0x78, 0x78, 0x37, 0x19);
	FLD(PV *, 0xf0)->v46(0);
	p = sub_101ac650(0xf0);
	FLD(PV *, 0xf4) = p ? ((PV *)p)->sub_101b3630((PV *)this, "ApplyButton", "&Apply") : 0;
	FLD(PV *, 0xf4)->sub_101a9950(0x3c, 0x78, 0x37, 0x19);
	FLD(PV *, 0xf8)->SetText("Exit");
	FLD(PV *, 0xf0)->SetText("Save");
	FLD(PV *, 0xf4)->SetText("Apply");
	FLD(PV *, 0xf0)->SetParent((PV *)this);
	FLD(PV *, 0xf8)->SetParent((PV *)this);
	FLD(PV *, 0xf4)->SetParent((PV *)this);
	p = sub_101ac650(0xf0);
	FLD(PV *, 0xfc) = p ? ((PV *)p)->sub_101b3630((PV *)this, "DeletePanelButton", "&Delete Panel") : 0;
	FLD(PV *, 0xfc)->sub_101a9950(0x3c, 0x78, 0x64, 0x19);
	FLD(PV *, 0xfc)->SetParent((PV *)this);
	FLD(PV *, 0xfc)->SetText("DeletePanel");
	p = sub_101ac650(0xf0);
	FLD(PV *, 0x100) = p ? ((PV *)p)->sub_101b3630((PV *)this, "RevertToSavedButton", "&Revert To Saved") : 0;
	FLD(PV *, 0x100)->sub_101a9950(0x3c, 0x82, 0x6e, 0x19);
	FLD(PV *, 0x100)->SetParent((PV *)this);
	FLD(PV *, 0x100)->SetText("RevertToSaved");
	p = sub_101ac650(0xf0);
	FLD(PV *, 0x104) = p ? ((PV *)p)->sub_101b3630((PV *)this, "ShowHelpButton", "S&how Help") : 0;
	FLD(PV *, 0x104)->sub_101a9950(0x3c, 0x37, 0x64, 0x19);
	FLD(PV *, 0x104)->SetParent((PV *)this);
	FLD(PV *, 0x104)->SetText("ShowHelp");
	Frame::vfunc121(0);
	p = sub_101ac650(0x90);
	FLD(PV *, 0x128) = p ? ((PV *)p)->sub_101bf420((PV *)this, "NewControlMenu") : 0;
	FLD(PV *, 0x128)->v28(0);
	p = sub_101b6840(0x1c);
	PV *kv = p ? ((PV *)p)->sub_101b5670("NewControlFromDropDown") : 0;
	kv->SetString("ControlName", "Label");
	FLD(PV *, 0x128)->AddMenuItem("Label", kv->MakeCopy(), (PV *)this);
	kv->SetString("ControlName", "Button");
	FLD(PV *, 0x128)->AddMenuItem("Button", kv->MakeCopy(), (PV *)this);
	kv->SetString("ControlName", "CheckButton");
	FLD(PV *, 0x128)->AddMenuItem("CheckButton", kv->MakeCopy(), (PV *)this);
	kv->SetString("ControlName", "ComboBox");
	FLD(PV *, 0x128)->AddMenuItem("ComboBox", kv->MakeCopy(), (PV *)this);
	kv->SetString("ControlName", "RadioButton");
	FLD(PV *, 0x128)->AddMenuItem("RadioButton", kv->MakeCopy(), (PV *)this);
	kv->SetString("ControlName", "TextEntry");
	FLD(PV *, 0x128)->AddMenuItem("TextEntry", kv->MakeCopy(), (PV *)this);
	kv->SetString("ControlName", "ToggleButton");
	FLD(PV *, 0x128)->AddMenuItem("ToggleButton", kv->MakeCopy(), (PV *)this);
	FLD(PV *, 0x128)->v21(0);
	sub_101a9810("BuildDialog");
	FLD(int, 0x12c) = 0;
	FLD(int, 0x130) = 0;
}
// END FUNCTION

// FUNCTION: 0x101c3a40 size=0x1e
#include "vgui2__BuildModeDialog.h"

// VC6 writes vgui2::BuildModeDialog's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
vgui2::BuildModeDialog *pcd_emit_101c3a40(const vgui2::BuildModeDialog &other) { return new vgui2::BuildModeDialog(other); }

// TARGET: ??_GBuildModeDialog@vgui2@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x101c3a60 size=0x142
#include "vgui2__BuildModeDialog.h"
#include "utlvector.h"
#define G(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
#define H(a) G(a##0) G(a##1) G(a##2) G(a##3) G(a##4) G(a##5) G(a##6) G(a##7) G(a##8) G(a##9)
struct IV21_101c3a60 {
	G(a0) G(a1) virtual void v20(); virtual void v21();
};
struct IP112_101c3a60 {
	H(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12();
};
struct S_101c3a60 {
	CUtlVector<int> m_vec;
	IV21_101c3a60 *m_p14;
	vgui2::Panel *m_p18;
};
#define m_pList (*(S_101c3a60 **)((char *)this + 0xe8))
#define m_pF0 (*(vgui2::Panel **)((char *)this + 0xf0))
#define m_pF4 (*(vgui2::Panel **)((char *)this + 0xf4))
#define m_pF8 (*(vgui2::Panel **)((char *)this + 0xf8))
#define m_pFC (*(vgui2::Panel **)((char *)this + 0xfc))
#define m_p10C (*(vgui2::Panel **)((char *)this + 0x10c))
#define m_p118 (*(vgui2::Panel **)((char *)this + 0x118))
#define m_p128 (*(vgui2::Panel **)((char *)this + 0x128))
#define m_p12C (*(IV21_101c3a60 **)((char *)this + 0x12c))
#define m_p130 (*(IV21_101c3a60 **)((char *)this + 0x130))
// TARGET: vgui2::BuildModeDialog::~BuildModeDialog
vgui2::BuildModeDialog::~BuildModeDialog()
{
	m_pList->m_p14->v21();
	((IP112_101c3a60 *)m_pList->m_p18)->b12();
	if (m_p12C)
		m_p12C->v21();
	if (m_p130)
		m_p130->v21();
	delete m_p128;
	delete m_pFC;
	delete m_p118;
	delete m_p10C;
	delete m_pList->m_p18;
	delete m_pList;
	delete m_pF8;
	delete m_pF0;
	delete m_pF4;
}
// END FUNCTION

// FUNCTION: 0x101c3bb0 size=0x52
#include "vgui2__BuildModeDialog.h"
#include "vgui2__Panel.h"

struct Elem50 {
	vgui2::Panel *p0;
	vgui2::Panel *p1;
	char pad[0x50 - 8];
};

struct Q { void sub_101cac70(); };

struct Cont {
	Elem50 *m_pMemory;
	int m_nAllocation;
	int m_nGrowSize;
	int m_nCount;
	int m_unk10;
	int m_unk14;
	Q *m_p18;
};

// TARGET: vgui2::BuildModeDialog::sub_101c3bb0
void vgui2::BuildModeDialog::sub_101c3bb0()
{
	Cont *c = *(Cont **)((char *)this + 0xe8);
	for (int i = 0; i < c->m_nCount; i++) {
		Elem50 *e = (Elem50 *)((char *)c->m_pMemory + i * 0x50);
		if (e->p0)
			delete e->p0;
		if (e->p1)
			delete e->p1;
	}
	Q *q = c->m_p18;
	c->m_nCount = 0;
	q->sub_101cac70();
}
// END FUNCTION

// FUNCTION: 0x101c3c10 size=0x83
#include <ctype.h>
extern char g_1067b420[];
// TARGET: sub_101c3c10
char *sub_101c3c10(const char **ppStr)
{
	g_1067b420[0] = 0;
	const char *p = *ppStr;
	while (!isalnum(*p) && *p)
		p++;
	int n = 0;
	while (isalnum(p[n])) {
		g_1067b420[n] = p[n];
		n++;
	}
	g_1067b420[n] = 0;
	*ppStr = p + n;
	return g_1067b420;
}
// END FUNCTION

// FUNCTION: 0x101c3ca0 size=0x871
#include "vgui2__BuildModeDialog.h"
#include "vgui2__Label.h"
#include "vgui2__ComboBox.h"
#include "vgui2__TextEntry.h"
#include "utlvector.h"

extern "C" int __cdecl _strcmpi(const char *, const char *);
extern "C" int __cdecl strcmp(const char *, const char *);
extern "C" char *__cdecl strncpy(char *, const char *, unsigned int);
#pragma intrinsic(strcmp)

const char *sub_101c3c10(const char **ppString);

#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
	virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();

struct VSurface
{
	V10(a) V10(b) V10(c)
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
	virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();
	virtual void GetScreenSize(int &wide, int &tall);
};
VSurface *sub_101ac8d0();

// BuildModeDialog's slots 118 (Frame::SetTitle) and 146 (UpdateControlData)
struct VBuildModeDialog
{
	V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k)
	virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4();
	virtual void l5(); virtual void l6(); virtual void l7();
	virtual void SetTitle(const char *title, bool surfaceTitle);
	virtual void l9();
	V10(m) V10(n)
	virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5();
	virtual void UpdateControlData(vgui2::Panel *panel);
};

// ComboBox's slot 176 (AddItem)
struct VComboBox
{
	V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k) V10(l) V10(m) V10(n) V10(o) V10(p) V10(q)
	virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5();
	virtual int AddItem(const char *text, int data);
};

namespace vgui2
{
struct BMControls : public Panel
{
	virtual void s107(); virtual void AddItem(Panel *label, Panel *edit); virtual void s109(); virtual void s110();
	virtual void s111(); virtual void s112(); virtual void s113(); virtual void SetSizeV(int w, int h);
	virtual void s115(); virtual void MoveScrollBarToTop();
};

struct BMPanelItem
{
	Label *m_EditLabel;
	TextEntry *m_EditPanel;
	ComboBox *m_pCombo;
	char m_szName[64];
	int m_iType;
};

struct BMPanelList
{
	CUtlVector<BMPanelItem> m_PanelList;
	int m_unk14;
	BMControls *m_pControls;

	void AddItem(Label *label, TextEntry *edit, ComboBox *combo, const char *name, int type)
	{
		BMPanelItem item;
		item.m_EditLabel = label;
		item.m_EditPanel = edit;
		strncpy(item.m_szName, name, sizeof(item.m_szName) - 1);
		item.m_szName[sizeof(item.m_szName) - 1] = 0;
		item.m_iType = type;
		item.m_pCombo = combo;
		m_PanelList.AddToTail(item);
	}
};

struct BMClassMap
{
	int m_unk0;
	int m_unk4;
	const char *m_pszName;
	BMClassMap *m_pNext;
};

struct BMBuildGroup
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual const char *GetResourceName();
};

struct S
{
	bool sub_101aab80();
};
}

#define FLD(type, ofs) (*(type *)((char *)this + (ofs)))
#define SX(v) ((v) * (sw / 1024.0))
#define SY(v) ((v) * (sh / 768.0))

using namespace vgui2;

void BuildModeDialog::vfunc145(Panel *controlToEdit)
{
	int sw, sh;
	sub_101ac8d0()->GetScreenSize(sw, sh);

	if (FLD(Panel *, 0xe4) == controlToEdit) {
		if (FLD(Panel *, 0xe4))
			((VBuildModeDialog *)this)->UpdateControlData(FLD(Panel *, 0xe4));
		return;
	}
	if (!controlToEdit)
		return;
	if (FLD(Panel *, 0xe4))
		sub_101c3bb0();
	FLD(Panel *, 0xe4) = controlToEdit;

	const char *controlDesc = (const char *)controlToEdit->vfunc77();

	int x = (int)SX(20.0);
	int y = (int)SY(35.0);
	int x2 = (int)SX(120.0);
	FLD(BMPanelList *, 0xe8)->m_pControls->sub_101a9890(x, y);
	FLD(BMPanelList *, 0xe8)->m_pControls->SetSizeV((int)SX(250.0), (int)SY(245.0));
	y = SY(245.0) + y;
	FLD(BMPanelList *, 0xe8)->m_pControls->MoveScrollBarToTop();
	y = SY(5.0) + y;

	while (1) {
		const char *dataType = sub_101c3c10(&controlDesc);
		if (*dataType == 0)
			break;

		int datat = 0;
		if (!_strcmpi(dataType, "int"))
			datat = 0;
		else if (!_strcmpi(dataType, "alignment"))
			datat = 3;
		else if (!_strcmpi(dataType, "autoresize"))
			datat = 4;
		else if (!_strcmpi(dataType, "corner"))
			datat = 5;

		const char *fieldName = sub_101c3c10(&controlDesc);

		Label *label = new (Panel::operator new(0xb8)) Label(this, 0, fieldName);
		label->sub_101a98f0((int)SX(100.0), (int)SY(24.0));
		label->vfunc111(5);

		TextEntry *edit = 0;
		ComboBox *editCombo = 0;
		if (datat == 3) {
			editCombo = new (Panel::operator new(0x138)) ComboBox(this, 0, 9, false);
			((VComboBox *)editCombo)->AddItem("north-west", -1);
			((VComboBox *)editCombo)->AddItem("north", -1);
			((VComboBox *)editCombo)->AddItem("north-east", -1);
			((VComboBox *)editCombo)->AddItem("west", -1);
			((VComboBox *)editCombo)->AddItem("center", -1);
			((VComboBox *)editCombo)->AddItem("east", -1);
			((VComboBox *)editCombo)->AddItem("south-west", -1);
			((VComboBox *)editCombo)->AddItem("south", -1);
			((VComboBox *)editCombo)->AddItem("south-east", -1);
			edit = editCombo;
		} else if (datat == 4) {
			editCombo = new (Panel::operator new(0x138)) ComboBox(this, 0, 4, false);
			((VComboBox *)editCombo)->AddItem("0 - no auto-resize", -1);
			((VComboBox *)editCombo)->AddItem("1 - resize right", -1);
			((VComboBox *)editCombo)->AddItem("2 - resize down", -1);
			((VComboBox *)editCombo)->AddItem("3 - down & right", -1);
			edit = editCombo;
		} else if (datat == 5) {
			editCombo = new (Panel::operator new(0x138)) ComboBox(this, 0, 4, false);
			((VComboBox *)editCombo)->AddItem("0 - top-left", -1);
			((VComboBox *)editCombo)->AddItem("1 - top-right", -1);
			((VComboBox *)editCombo)->AddItem("2 - bottom-left", -1);
			((VComboBox *)editCombo)->AddItem("3 - bottom-right", -1);
			edit = editCombo;
		} else {
			edit = new (Panel::operator new(0x128)) TextEntry(this, 0);
		}

		edit->vfunc33((int)this);
		edit->vfunc41((int)this);

		FLD(BMPanelList *, 0xe8)->AddItem(label, edit, editCombo, fieldName, datat);
		FLD(BMPanelList *, 0xe8)->m_pControls->AddItem(label, edit);
	}

	BMClassMap *map = (BMClassMap *)controlToEdit->vfunc102();
	FLD(Panel *, 0xec)->sub_101a9890(x2, y);
	for (; map; map = map->m_pNext) {
		if (!strcmp(map->m_pszName, "Label")) {
			FLD(Panel *, 0xec)->vfunc46(1);
			break;
		}
		FLD(Panel *, 0xec)->vfunc46(0);
	}

	int yy = SY(5.0) + (y + 25);
	FLD(Label *, 0x118)->sub_101a9950(x, yy, (x2 - x) - SX(10.0), SY(24.0));
	FLD(Label *, 0x118)->vfunc111(5);
	FLD(Panel *, 0x11c)->sub_101a9890(x2, yy);

	int px, py;
	yy += 25;
	FLD(Panel *, 0x10c)->sub_101a98c0(&px, &py);
	FLD(Panel *, 0x10c)->sub_101a9890(px, yy);
	int w, h;
	FLD(Panel *, 0x10c)->sub_101a9920(&w, &h);
	FLD(Panel *, 0x114)->sub_101a9890(px + w, yy);
	yy += 25;
	FLD(Panel *, 0xf8)->sub_101a9890(px, yy);
	FLD(Panel *, 0xf0)->sub_101a9890(SX(60.0) + px, yy);
	FLD(Panel *, 0xf4)->sub_101a9890(SX(120.0) + px, yy);
	yy += 30;
	FLD(Panel *, 0xfc)->sub_101a9890(px, yy);
	if (((S *)controlToEdit)->sub_101aab80())
		FLD(Panel *, 0xfc)->vfunc46(1);
	else
		FLD(Panel *, 0xfc)->vfunc46(0);
	yy += 30;
	FLD(Panel *, 0x100)->sub_101a9890(px, yy);
	FLD(Panel *, 0x100)->vfunc46(1);
	FLD(Panel *, 0x100)->sub_101a9920(&w, &h);
	FLD(Panel *, 0x104)->sub_101a9890(SX(5.0) + (w + px), yy);
	FLD(Panel *, 0x104)->vfunc46(1);
	yy += 25;
	sub_101a98f0(SX(165.0) + x2, SY(40.0) + yy);

	((VBuildModeDialog *)this)->UpdateControlData(FLD(Panel *, 0xe4));

	if (FLD(BMBuildGroup *, 0x120)->GetResourceName())
		((VBuildModeDialog *)this)->SetTitle(FLD(BMBuildGroup *, 0x120)->GetResourceName(), true);
	else
		((VBuildModeDialog *)this)->SetTitle("Unnamed dialog", true);

	FLD(Panel *, 0xf4)->vfunc46(0);
}
// END FUNCTION

// FUNCTION: 0x101c4520 size=0x85
#include "vgui2__BuildModeDialog.h"
#include "utlvector.h"
struct IKV146 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual const char *GetStringV(const char *key, const char *def);
	const char *GetString(const char *key) { return GetStringV(key, ""); } };
struct IA146 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual IKV146 *Get(int); };
struct IP146 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual int Get18(int);
	virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
	virtual void Set76(IKV146 *);
};
struct Elem146 { char m_unk[0xc]; char m_name[0x44]; };
struct SList146 { CUtlVector<Elem146> m_PanelList; IA146 *m_pA; };
#define LST (*(SList146 **)((char *)this + 0xe8))
namespace vgui2 {
void BuildModeDialog::vfunc146(int p0)
{
	IP146 *p = (IP146 *)p0;
	IKV146 *kv = LST->m_pA->Get(p->Get18(1));
	p->Set76(kv);
	for (int i = 0; i < LST->m_PanelList.Count(); i++)
	{
		const char *s = kv->GetString(LST->m_PanelList[i].m_name);
		sub_101c45b0(&LST->m_PanelList[i], s);
	}
}
}
// END FUNCTION

// FUNCTION: 0x101c45b0 size=0x43
#include "vgui2__TextEntry.h"
extern "C" int __cdecl atoi(const char *);
struct SViewA : vgui2::Panel { virtual void vfunc107(const char *); };
struct SViewB : vgui2::TextEntry
{
	virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176();
	virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180();
	virtual void vfunc181(int);
};
struct SUnk101c45b0
{
	int m_unk0;
	SViewA *m_pA;
	SViewB *m_pB;
	int m_unkC[(0x4c - 0xc) / 4];
	int m_nType;
};
void __stdcall sub_101c45b0(SUnk101c45b0 *p, const char *psz)
{
	if (p->m_nType >= 4 && p->m_nType <= 5)
	{
		int n = atoi(psz);
		p->m_pB->vfunc181(n);
	}
	else
		p->m_pA->vfunc107(psz);
}
// END FUNCTION

// FUNCTION: 0x101c4600 size=0x1ad
#include "vgui2__BuildModeDialog.h"

extern "C" int __cdecl _strcmpi(const char *, const char *);
extern "C" int __cdecl strcmp(const char *, const char *);
#pragma intrinsic(strcmp)

#define V1(n) virtual void n();
#define V10(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3) V1(p##4) V1(p##5) V1(p##6) V1(p##7) V1(p##8) V1(p##9)
struct ClassInfo_101c4600
{
	int m_unk0;
	int m_unk4;
	const char *m_pszName;
	ClassInfo_101c4600 *m_pNext;
};
struct Target_101c4600
{
	V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j)
	V1(k0) V1(k1)
	virtual ClassInfo_101c4600 *vfunc102();
	V10(l) V10(m)
	V1(n0) V1(n1) V1(n2) V1(n3) V1(n4) V1(n5)
	virtual void vfunc129();
};
struct Group_101c4600
{
	V1(a0) V1(a1)
	virtual Target_101c4600 *vfunc2();
	V1(a3)
	virtual void vfunc4();
};
struct Vis_101c4600
{
	V10(a) V10(b) V10(c) V10(d)
	V1(e0) V1(e1) V1(e2) V1(e3) V1(e4) V1(e5)
	virtual void vfunc46(int);
};
struct Self_101c4600
{
	V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k) V10(l) V10(m) V10(n)
	V1(o0) V1(o1) V1(o2) V1(o3) V1(o4) V1(o5)
	virtual void vfunc146(Target_101c4600 *p);
};

#define FLD_GROUP (*(Group_101c4600 **)((char *)this + 0x120))
#define FLD_VIS (*(Vis_101c4600 **)((char *)this + 0xf0))

// TARGET: vgui2::BuildModeDialog::vfunc78
void vgui2::BuildModeDialog::vfunc78(int nCommand)
{
	const char *command = (const char *)nCommand;
	if (!_strcmpi(command, "Save"))
	{
		if (sub_101c4810())
			FLD_GROUP->vfunc4();
		FLD_VIS->vfunc46(0);
	}
	else if (!_strcmpi(command, "Exit"))
	{
		sub_101c4dd0();
	}
	else if (!_strcmpi(command, "Apply"))
	{
		sub_101c4810();
	}
	else if (!_strcmpi(command, "SizeToText"))
	{
		sub_101c4810();
		Target_101c4600 *pTarget = FLD_GROUP->vfunc2();
		ClassInfo_101c4600 *pInfo = pTarget->vfunc102();
		if (pInfo)
		{
			for (; pInfo; pInfo = pInfo->m_pNext)
			{
				if (!strcmp(pInfo->m_pszName, "CheckButton"))
				{
					pTarget->vfunc129();
					break;
				}
				if (!strcmp(pInfo->m_pszName, "RadioButton"))
				{
					pTarget->vfunc129();
					break;
				}
				if (!strcmp(pInfo->m_pszName, "Button"))
				{
					pTarget->vfunc129();
					break;
				}
				if (!strcmp(pInfo->m_pszName, "Label"))
				{
					pTarget->vfunc129();
					break;
				}
			}
		}
		((Self_101c4600 *)this)->vfunc146(pTarget);
		sub_101c4810();
	}
	else if (!_strcmpi(command, "DeletePanel"))
	{
		sub_101c47b0();
	}
	else if (!_strcmpi(command, "RevertToSaved"))
	{
		sub_101c4f50();
	}
	else if (!_strcmpi(command, "ShowHelp"))
	{
		sub_101c4f80();
	}
}
// END FUNCTION

// FUNCTION: 0x101c47b0 size=0x5c
namespace lifted {
struct C101aab50 { bool sub_101aab50(); };
struct V { virtual void u0(); virtual void u1(); virtual int f2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual int f7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual int f46(int); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual int f145(int); };
}
struct CUnknown101c47b0 { void sub_101c47b0(); };
void CUnknown101c47b0::sub_101c47b0()
{
    bool t0 = ((lifted::C101aab50 *)(*(int *)((char *)this + 0xe4)))->sub_101aab50();
    if (t0 != 0) {
        ((lifted::V *)(*(int *)((char *)this + 0x120)))->f7();
        ((lifted::V *)this)->f145(((lifted::V *)(*(int *)((char *)this + 0x120)))->f2());
        int t1 = ((lifted::V *)(*(int *)((char *)this + 0x12c)))->f21();
        *(int *)((char *)this + 0x12c) = 0;
        ((lifted::V *)(*(int *)((char *)this + 0xf0)))->f46(1);
    }
}
// END FUNCTION

// FUNCTION: 0x101c4810 size=0x20f
#include "vgui2__BuildModeDialog.h"
#define F(T,o) (*(T*)((char*)this + o))
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct TextCtl { V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7(); virtual void GetText(int, char *, int); };
struct BtnCtl { V10(a) V10(b) V10(c) V10(d) virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void SetEnabled(bool); };
struct KV { V10(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3();
	virtual void SetString(const char *, const char *);
	virtual void SetInt(const char *, int);
	KV *sub_101b5670(const char *);
};
struct CurPanel { V10(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual const char *GetName();
	V10(c) V10(d) V10(e) V10(f) V10(g) virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5();
	virtual void ApplySettings(KV *);
	bool sub_101aab50();
};
struct Ent { int m_0; TextCtl *m_Edit; int m_8; char m_szName[0x40]; int m_iType; };
struct EntList { Ent *m_p; int a; int b; int m_Size; };
struct PLst { EntList m_PanelList; };
struct BG { void sub_101c2b20(); CurPanel *sub_101c2900(char *); };
struct MsgBox { V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k) V10(l) V10(m) V10(n) virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void DoModal();
	MsgBox *sub_101c6780(const char *, const char *, int); };
struct DlgView { V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k) V10(l) V10(m) V10(n) virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void UpdateControlData(CurPanel *); };
extern "C" int sprintf(char *, const char *, ...);
extern "C" int atoi(const char *);
void *sub_101b6840(int);

namespace vgui2 {
bool BuildModeDialog::sub_101c4810()
{
	char fieldName[256];
	if (!F(CurPanel *, 0xe4)->sub_101aab50()) {
		((DlgView *)this)->UpdateControlData(F(CurPanel *, 0xe4));
		return true;
	}
	F(BG *, 0x120)->sub_101c2b20();
	F(PLst *, 0xe8)->m_PanelList.m_p[0].m_Edit->GetText(0, fieldName, 255);
	CurPanel *panel = F(BG *, 0x120)->sub_101c2900(fieldName);
	if (panel && panel != F(CurPanel *, 0xe4)) {
		char messageString[255];
		sprintf(messageString, "Fieldname is not unique: %s\nRename it and try again.", fieldName);
		MsgBox *errorBox = (MsgBox *)Panel::operator new(0xf0);
		errorBox = errorBox ? errorBox->sub_101c6780("Cannot Apply", messageString, 0) : 0;
		F(MsgBox *, 0x124) = errorBox;
		errorBox->DoModal();
		((DlgView *)this)->UpdateControlData(F(CurPanel *, 0xe4));
		F(BtnCtl *, 0xf4)->SetEnabled(false);
		return false;
	}
	KV *dat = (KV *)sub_101b6840(0x1c);
	dat = dat ? dat->sub_101b5670(F(CurPanel *, 0xe4)->GetName()) : 0;
	for (int i = 0; i < F(PLst *, 0xe8)->m_PanelList.m_Size; i++) {
		const char *name = F(PLst *, 0xe8)->m_PanelList.m_p[i].m_szName;
		char buf[256];
		F(PLst *, 0xe8)->m_PanelList.m_p[i].m_Edit->GetText(0, buf, 255);
		switch (F(PLst *, 0xe8)->m_PanelList.m_p[i].m_iType) {
		case 4:
		case 5:
			dat->SetInt(name, atoi(buf));
			break;
		default:
			dat->SetString(name, buf);
			break;
		}
	}
	F(CurPanel *, 0xe4)->ApplySettings(dat);
	F(BtnCtl *, 0xf4)->SetEnabled(false);
	F(BtnCtl *, 0xf0)->SetEnabled(true);
	return true;
}
}
// END FUNCTION

// FUNCTION: 0x101c4a20 size=0x52
#include "vgui2__BuildModeDialog.h"

struct Obj { bool sub_101aab50(); };
struct P {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20();
	virtual void v21();
};

struct V {
virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();
virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();
virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v20();virtual void v21();virtual void v22();virtual void v23();
virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v30();virtual void v31();
virtual void v32();virtual void v33();virtual void v34();virtual void v35();virtual void v36();virtual void v37();virtual void v38();virtual void v39();
virtual void v40();virtual void v41();virtual void v42();virtual void v43();virtual void v44();virtual void v45();virtual void v46();virtual void v47();
virtual void v48();virtual void v49();virtual void v50();virtual void v51();virtual void v52();virtual void v53();virtual void v54();virtual void v55();
virtual void v56();virtual void v57();virtual void v58();virtual void v59();virtual void v60();virtual void v61();virtual void v62();virtual void v63();
virtual void v64();virtual void v65();virtual void v66();virtual void v67();virtual void v68();virtual void v69();virtual void v70();virtual void v71();
virtual void v72();virtual void v73();virtual void v74();virtual void v75();virtual void v76();virtual void v77();virtual void v78();virtual void v79();
virtual void v80();virtual void v81();virtual void v82();virtual void v83();virtual void v84();virtual void v85();virtual void v86();virtual void v87();
virtual void v88();virtual void v89();virtual void v90();virtual void v91();virtual void v92();virtual void v93();virtual void v94();virtual void v95();
virtual void v96();virtual void v97();virtual void v98();virtual void v99();virtual void v100();virtual void v101();virtual void v102();virtual void v103();
virtual void v104();virtual void v105();virtual void v106();virtual void v107();virtual void v108();virtual void v109();virtual void v110();virtual void v111();
virtual void v112();virtual void v113();virtual void v114();virtual void v115();virtual void v116();virtual void v117();virtual void v118();virtual void v119();
virtual void v120();virtual void v121();virtual void v122();virtual void v123();virtual void v124();virtual void v125();virtual void v126();virtual void v127();
virtual void v128();virtual void v129();virtual void v130();virtual void v131();virtual void v132();virtual void v133();virtual void v134();virtual void v135();
virtual void v136();virtual void v137();virtual void v138();virtual void v139();virtual void v140();virtual void v141();virtual void v142();virtual void v143();
virtual void v144();virtual void v145();virtual void v146();virtual void v147();
virtual void *v148();
};

// TARGET: vgui2::BuildModeDialog::sub_101c4a20
void vgui2::BuildModeDialog::sub_101c4a20()
{
	bool b = ((Obj *)*(void **)((char *)this + 0xe4))->sub_101aab50();
	P *p = *(P **)((char *)this + 0x12c);
	if (!b) {
		if (p)
			p->v21();
		*(P **)((char *)this + 0x12c) = 0;
	} else {
		if (p) {
			p->v21();
			*(P **)((char *)this + 0x12c) = 0;
		}
		*(void **)((char *)this + 0x12c) = ((V *)this)->v148();
	}
}
// END FUNCTION

// FUNCTION: 0x101c4a80 size=0x54
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual int f46(int); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual int f75(int); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual int f146(int); };
}
struct CUnknown101c4a80 { int sub_101c4a80(); };
int CUnknown101c4a80::sub_101c4a80()
{
    if ((*(int *)((char *)this + 0x12c)) != 0) {
        ((lifted::V *)(*(int *)((char *)this + 0xe4)))->f75(*(int *)((char *)this + 0x12c));
        ((lifted::V *)this)->f146(*(int *)((char *)this + 0xe4));
        int t0 = ((lifted::V *)(*(int *)((char *)this + 0x12c)))->f21();
        *(int *)((char *)this + 0x12c) = 0;
    }
    return ((lifted::V *)(*(int *)((char *)this + 0xf0)))->f46(1);
}
// END FUNCTION

// FUNCTION: 0x101c4ae0 size=0x49
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
#define D1(n) virtual void n##a(); 
#define D10(n) D1(n##0) D1(n##1) D1(n##2) D1(n##3) D1(n##4) D1(n##5) D1(n##6) D1(n##7) D1(n##8) D1(n##9)
struct Del21 { D10(p) D10(q) virtual void v20(); virtual void v21(); };
struct Name19 { D10(p) virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
	virtual const char *v19(); };
struct BMView {
	D10(a) D10(b) D10(c) D10(d) D10(e) D10(f) D10(g) D10(h) D10(i) D10(j) D10(k) D10(l) D10(m) D10(n)
	virtual void w140(); virtual void w141(); virtual void w142(); virtual void w143(); virtual void w144();
	virtual void w145(); virtual void w146(); virtual void w147();
	virtual Del21 *get148();
	char pad0[0xe4 - 4];
	Name19 *m_pName;
	char pad1[0x130 - 0xe8];
	Del21 *m_p130;
	char m_sz[32];
	void sub_101c4ae0();
};
void BMView::sub_101c4ae0()
{
	if (m_p130) {
		m_p130->v21();
		m_p130 = 0;
	}
	m_p130 = get148();
	strcpy(m_sz, m_pName->v19());
}
// END FUNCTION

// FUNCTION: 0x101c4b30 size=0xa5
#include "vgui2__BuildModeDialog.h"
#include "vgui2__Panel.h"
#include "vgui2__BuildGroup.h"

void *sub_101ac8d0();

struct SurfaceV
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
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
	virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
	virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
	virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
	virtual void vfunc72(int *, int *);
};

struct BuildGroupV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8();
	virtual vgui2::Panel *vfunc9();
	void sub_101c2860(char *, vgui2::Panel *);
};

struct BuildModeView
{
	char pad[0x120];
	BuildGroupV *m_pGroup;   // +0x120
	char pad2[0x130 - 0x124];
	int m_n130;              // +0x130
	int m_n134;              // +0x134
	vgui2::Panel *sub_101c4e60(int *, int, int);
};

// TARGET: vgui2::BuildModeDialog::sub_101c4b30
void vgui2::BuildModeDialog::sub_101c4b30()
{
	int a, b;
	char name[256];
	BuildModeView *me = (BuildModeView *)this;
	SurfaceV *surface = (SurfaceV *)sub_101ac8d0();
	surface->vfunc72(&a, &b);
	vgui2::Panel *p = me->m_pGroup->vfunc9();
	p->vfunc27(&a, &b);
	vgui2::Panel *pNew = me->sub_101c4e60(&me->m_n134, a, b);
	if (pNew)
	{
		pNew->vfunc75(me->m_n130);
		pNew->sub_101a9890(a, b);
		me->m_pGroup->sub_101c2860(name, pNew);
		pNew->sub_101a9810(name);
	}
}
// END FUNCTION

// FUNCTION: 0x101c4be0 size=0xe8
#include "vgui2__BuildModeDialog.h"
#include "vgui2__Panel.h"
#include "vgui2__KeyValues.h"

extern "C" int __cdecl atoi(const char *);

#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();

struct IA
{
	V10(u0) V10(u1) V10(u2) V10(u3) V10(u4) V10(u5) V10(u6) V10(u7) V10(u8) V10(u9)
	virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107();
	virtual void vfunc108(int, char *, int);
};

struct ElemView { int m_unk0; IA *m_pObj; int m_unk8; char m_name[0x40]; int m_nType; };
struct SList { ElemView *m_pData; int m_unk4; int m_unk8; int m_nCount; int m_unk10; void *m_pA; };
#define LST (*(SList **)((char *)this + 0xe8))

vgui2::KeyValues *vgui2::BuildModeDialog::vfunc148()
{
	vgui2::KeyValues *kv = new vgui2::KeyValues((*(vgui2::Panel **)((char *)this + 0xe4))->vfunc18());
	char buf[0x100];
	for (int i = 0; i < LST->m_nCount; i++)
	{
		char *name = LST->m_pData[i].m_name;
		IA *obj = LST->m_pData[i].m_pObj;
		obj->vfunc108(0, buf, 0xff);
		int type = LST->m_pData[i].m_nType;
		if (type >= 4 && type <= 5)
			kv->vfunc15((int)name, atoi(buf));
		else
			kv->vfunc14(name, buf);
	}
	return kv;
}
// END FUNCTION

// FUNCTION: 0x101c4cd0 size=0x1a
#include "vgui2__BuildModeDialog.h"
struct BMD_101c4cd0 {
	void sub_101c4810();
};
void vgui2::BuildModeDialog::vfunc92(int code)
{
	if (code == 0x40)
		((BMD_101c4cd0 *)this)->sub_101c4810();
	else
		this->sub_101b9740(code);
}
// END FUNCTION

// FUNCTION: 0x101c4cf0 size=0x88
#include <string.h>

class IComboBox_101c4cf0
{
public:
	virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
	virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
	virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
	virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
	virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
	virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
	virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0;
	virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0; virtual void v31() = 0;
	virtual void v32() = 0; virtual void v33() = 0; virtual void v34() = 0; virtual void v35() = 0;
	virtual void v36() = 0; virtual void v37() = 0; virtual void v38() = 0; virtual void v39() = 0;
	virtual void v40() = 0; virtual void v41() = 0; virtual void v42() = 0; virtual void v43() = 0;
	virtual void v44() = 0; virtual void v45() = 0; virtual void v46() = 0; virtual void v47() = 0;
	virtual void v48() = 0; virtual void v49() = 0; virtual void v50() = 0; virtual void v51() = 0;
	virtual void v52() = 0; virtual void v53() = 0; virtual void v54() = 0; virtual void v55() = 0;
	virtual void v56() = 0; virtual void v57() = 0; virtual void v58() = 0; virtual void v59() = 0;
	virtual void v60() = 0; virtual void v61() = 0; virtual void v62() = 0; virtual void v63() = 0;
	virtual void v64() = 0; virtual void v65() = 0; virtual void v66() = 0; virtual void v67() = 0;
	virtual void v68() = 0; virtual void v69() = 0; virtual void v70() = 0; virtual void v71() = 0;
	virtual void v72() = 0; virtual void v73() = 0; virtual void v74() = 0; virtual void v75() = 0;
	virtual void v76() = 0; virtual void v77() = 0; virtual void v78() = 0; virtual void v79() = 0;
	virtual void v80() = 0; virtual void v81() = 0; virtual void v82() = 0; virtual void v83() = 0;
	virtual void v84() = 0; virtual void v85() = 0; virtual void v86() = 0; virtual void v87() = 0;
	virtual void v88() = 0; virtual void v89() = 0; virtual void v90() = 0; virtual void v91() = 0;
	virtual void v92() = 0; virtual void v93() = 0; virtual void v94() = 0; virtual void v95() = 0;
	virtual void v96() = 0; virtual void v97() = 0; virtual void v98() = 0; virtual void v99() = 0;
	virtual void v100() = 0; virtual void v101() = 0; virtual void v102() = 0; virtual void v103() = 0;
	virtual void v104() = 0; virtual void v105() = 0; virtual void v106() = 0; virtual void v107() = 0;
	virtual void GetText(int offset, char *buf, int bufLen) = 0; // slot 108 (+0x1b0)
	virtual void v109() = 0; virtual void v110() = 0; virtual void v111() = 0; virtual void v112() = 0;
	virtual void v113() = 0; virtual void v114() = 0; virtual void v115() = 0; virtual void v116() = 0;
	virtual void v117() = 0; virtual void v118() = 0; virtual void v119() = 0; virtual void v120() = 0;
	virtual void v121() = 0; virtual void v122() = 0; virtual void v123() = 0; virtual void v124() = 0;
	virtual void v125() = 0; virtual void v126() = 0; virtual void v127() = 0; virtual void v128() = 0;
	virtual void v129() = 0; virtual void v130() = 0; virtual void v131() = 0; virtual void v132() = 0;
	virtual void v133() = 0; virtual void v134() = 0; virtual void v135() = 0; virtual void v136() = 0;
	virtual void v137() = 0; virtual void v138() = 0; virtual void v139() = 0; virtual void v140() = 0;
	virtual void v141() = 0; virtual void v142() = 0; virtual void v143() = 0; virtual void v144() = 0;
	virtual void v145() = 0; virtual void v146() = 0; virtual void v147() = 0; virtual void v148() = 0;
	virtual void v149() = 0; virtual void v150() = 0; virtual void v151() = 0; virtual void v152() = 0;
	virtual void v153() = 0; virtual void v154() = 0; virtual void v155() = 0; virtual void v156() = 0;
	virtual void v157() = 0; virtual void v158() = 0; virtual void v159() = 0; virtual void v160() = 0;
	virtual void v161() = 0; virtual void v162() = 0; virtual void v163() = 0; virtual void v164() = 0;
	virtual void v165() = 0; virtual void v166() = 0; virtual void v167() = 0; virtual void v168() = 0;
	virtual void v169() = 0; virtual void v170() = 0; virtual void v171() = 0; virtual void v172() = 0;
	virtual void v173() = 0; virtual void v174() = 0; virtual void v175() = 0; virtual void v176() = 0;
	virtual void v177() = 0; virtual void v178() = 0; virtual void v179() = 0; virtual void v180() = 0;
	virtual void ActivateItem(int itemID) = 0; // slot 181 (+0x2d4)
};

class IButton_101c4cf0
{
public:
	virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
	virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
	virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
	virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
	virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
	virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
	virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0;
	virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0; virtual void v31() = 0;
	virtual void v32() = 0; virtual void v33() = 0; virtual void v34() = 0; virtual void v35() = 0;
	virtual void v36() = 0; virtual void v37() = 0; virtual void v38() = 0; virtual void v39() = 0;
	virtual void v40() = 0; virtual void v41() = 0; virtual void v42() = 0; virtual void v43() = 0;
	virtual void v44() = 0; virtual void v45() = 0;
	virtual void SetEnabled(bool state) = 0; // slot 46 (+0xb8)
};

struct IPanel_101c4cf0
{
	bool sub_101aab50();
};

struct BuildModeDialog_101c4cf0
{
	char pad0[0xe4];
	IPanel_101c4cf0 *m_pCurrentPanel; // 0xe4
	char pad_e8[0xc];
	IButton_101c4cf0 *m_pApplyButton; // 0xf4
	char pad_f8[0x18];
	bool m_bAutoUpdate; // 0x110
	char pad_111[0xb];
	IComboBox_101c4cf0 *m_pAddNewControlCombo; // 0x11c

	void sub_101c4e60(const char *text, int a, int b);
	void sub_101c4810();
	void sub_101c4cf0();
};

// TARGET: BuildModeDialog_101c4cf0::sub_101c4cf0
void BuildModeDialog_101c4cf0::sub_101c4cf0()
{
	char text[40];
	m_pAddNewControlCombo->GetText(0, text, sizeof(text));
	if (strcmp(text, "None") != 0)
	{
		sub_101c4e60(text, 0, 0);
		m_pAddNewControlCombo->ActivateItem(0);
	}
	if (m_pCurrentPanel->sub_101aab50())
	{
		m_pApplyButton->SetEnabled(true);
	}
	if (m_bAutoUpdate)
	{
		sub_101c4810();
	}
}
// END FUNCTION

// FUNCTION: 0x101c4d80 size=0x41
struct IV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); };
struct BV {
	char pad[0x10c]; int a; int b; int c;  // 0x10c,0x110(char!),0x114
};
struct BM {
	char pad[0x10c]; void *m10c; bool m110; char p[3]; void *m114; char q[8]; IV *m120;
	void sub_101c4810();
	void sub_101c4d80(void *p);
};
void BM::sub_101c4d80(void *p) {
	if (p == m10c) {
		m110 = !m110;
		if (m110) sub_101c4810();
	} else if (p == m114) {
		m120->v15();
	}
}
// END FUNCTION

// FUNCTION: 0x101c4dd0 size=0x2b
namespace lifted {
struct V { virtual int f0(int); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual int f15(); virtual void u16(); virtual bool f17(); };
}
struct CUnknown101c4dd0 { int sub_101c4dd0(); };
int CUnknown101c4dd0::sub_101c4dd0()
{
    bool t0 = ((lifted::V *)(*(int *)((char *)this + 0x120)))->f17();
    if (t0 != 0) {
        ((lifted::V *)(*(int *)((char *)this + 0x120)))->f15();
    }
    return ((lifted::V *)(*(int *)((char *)this + 0x120)))->f0(0);
}
// END FUNCTION

// FUNCTION: 0x101c4e00 size=0x54
struct PanelCoordView
{
    void sub_101a98c0(int *a, int *b);
};
struct Obj9View
{
    virtual void p0() = 0;
    virtual void p1() = 0;
    virtual void p2() = 0;
    virtual void p3() = 0;
    virtual void p4() = 0;
    virtual void p5() = 0;
    virtual void p6() = 0;
    virtual void p7() = 0;
    virtual void p8() = 0;
    virtual void *vfunc9() = 0;
};
struct Obj27View
{
    virtual void q0() = 0;
    virtual void q1() = 0;
    virtual void q2() = 0;
    virtual void q3() = 0;
    virtual void q4() = 0;
    virtual void q5() = 0;
    virtual void q6() = 0;
    virtual void q7() = 0;
    virtual void q8() = 0;
    virtual void q9() = 0;
    virtual void q10() = 0;
    virtual void q11() = 0;
    virtual void q12() = 0;
    virtual void q13() = 0;
    virtual void q14() = 0;
    virtual void q15() = 0;
    virtual void q16() = 0;
    virtual void q17() = 0;
    virtual void q18() = 0;
    virtual void q19() = 0;
    virtual void q20() = 0;
    virtual void q21() = 0;
    virtual void q22() = 0;
    virtual void q23() = 0;
    virtual void q24() = 0;
    virtual void q25() = 0;
    virtual void q26() = 0;
    virtual void vfunc27(int *a, int *b) = 0;
};
struct BuildModeView
{
    char m_pad00[0x120];
    Obj9View *m_120;                    // +0x120
    char m_pad124[0x128 - 0x124];
    PanelCoordView *m_128;              // +0x128
    int sub_101c4e60(int arg, int b, int a);
};

int __fastcall sub_101c4e00(BuildModeView *self, int, int arg)
{
    int a, b;
    self->m_128->sub_101a98c0(&b, &a);
    Obj27View *p = (Obj27View *)self->m_120->vfunc9();
    p->vfunc27(&b, &a);
    return self->sub_101c4e60(arg, b, a);
}
// END FUNCTION

// FUNCTION: 0x101c4e60 size=0x57
namespace lifted {
struct C101c26d0 { int sub_101c26d0(int, int, int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual int f12(int, int); virtual int f13(int, int); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual int f46(int); };
}
struct CUnknown101c4e60 { int sub_101c4e60(int, int, int); };
int CUnknown101c4e60::sub_101c4e60(int a0, int a1, int a2)
{
    int t0 = ((lifted::C101c26d0 *)(*(int *)((char *)this + 0x120)))->sub_101c26d0(a0, a1, a2);
    if (t0 != 0) {
        ((lifted::V *)(*(int *)((char *)this + 0x120)))->f12(0, t0);
        ((lifted::V *)(*(int *)((char *)this + 0x120)))->f13(0, t0);
    }
    ((lifted::V *)(*(int *)((char *)this + 0xf0)))->f46(1);
    return t0;
}
// END FUNCTION

// FUNCTION: 0x101c4ec0 size=0x54
#include "vgui2__Panel.h"

#define VV(n) virtual void v##n() = 0;
struct SchemeView
{
    VV(0) VV(1) VV(2) VV(3) VV(4) VV(5) VV(6) VV(7) VV(8) VV(9)
    VV(10) VV(11) VV(12) VV(13) VV(14) VV(15) VV(16) VV(17) VV(18) VV(19)
    VV(20) VV(21) VV(22) VV(23) VV(24) VV(25) VV(26) VV(27) VV(28) VV(29)
    VV(30) VV(31) VV(32) VV(33) VV(34) VV(35) VV(36) VV(37) VV(38) VV(39)
    VV(40) VV(41) VV(42) VV(43) VV(44) VV(45) VV(46) VV(47) VV(48) VV(49)
    VV(50) VV(51) VV(52) VV(53) VV(54) VV(55) VV(56) VV(57) VV(58) VV(59)
    VV(60) VV(61) VV(62) VV(63) VV(64) VV(65) VV(66) VV(67) VV(68) VV(69)
    VV(70) VV(71)
    virtual void vfunc72(int *a, int *b) = 0;
};

void *sub_101ac8d0();

struct BuildModeView
{
    char m_pad00[0x128];
    vgui2::Panel *m_128;    // +0x128
    void sub_101c4ec0();
};

void BuildModeView::sub_101c4ec0()
{
    int a, b;
    SchemeView *p = (SchemeView *)sub_101ac8d0();
    p->vfunc72(&b, &a);
    int x = b;
    int y = a;
    m_128->sub_101a9890(x, y);
    m_128->vfunc49();
    m_128->vfunc21(1);
}
// END FUNCTION

// FUNCTION: 0x101c4f20 size=0xe
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(int); };
}
struct CUnknown101c4f20 { int sub_101c4f20(); };
int CUnknown101c4f20::sub_101c4f20()
{
    return ((lifted::V *)(*(int *)((char *)this + 0x128)))->f21(0);
}
// END FUNCTION

// FUNCTION: 0x101c4f30 size=0x11
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual int f46(int); };
}
struct CUnknown101c4f30 { int sub_101c4f30(); };
int CUnknown101c4f30::sub_101c4f30()
{
    return ((lifted::V *)(*(int *)((char *)this + 0xf0)))->f46(1);
}
// END FUNCTION

// FUNCTION: 0x101c4f50 size=0x2d
namespace lifted {
int sub_101ac8d0();
struct C101c2500 { int sub_101c2500(); };
struct V { virtual int f0(int); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual int f43(int); };
}
struct CUnknown101c4f50 { int sub_101c4f50(); };
int CUnknown101c4f50::sub_101c4f50()
{
    ((lifted::V *)(lifted::sub_101ac8d0()))->f43(((lifted::V *)this)->f0(0));
    return ((lifted::C101c2500 *)(*(int *)((char *)this + 0x120)))->sub_101c2500();
}
// END FUNCTION

// FUNCTION: 0x101c4f80 size=0x6b
#include "vgui2__BuildModeDialog.h"
#include "vgui2__MessageBox.h"
#define m_pHelpDlg (*(vgui2::MessageBox **)((char *)this + 0x108))
typedef void (__fastcall *PFVoid)(void *);
// TARGET: vgui2::BuildModeDialog::sub_101c4f80
void vgui2::BuildModeDialog::sub_101c4f80()
{
	char helpText[] = "In the Build Mode Dialog Window:\n"
		"Delete button - deletes the currently selected panel if it is deletable.\n"
		"Apply button - applies changes to the Context Panel.\n"
		"Save button - saves all settings to file. \n"
		"Revert to saved- reloads the last saved file.\n"
		"Auto Update - any changes apply instantly.\n"
		"Typing Enter in any text field applies changes.\n"
		"New Control menu - creates a new panel in the upper left corner.\n\n"
		"In the Context Panel:\n"
		"After selecting and moving a panel Ctrl-z will undo the move.\n"
		"Shift clicking panels allows multiple panels to be selected into a group.\n"
		"Ctrl-c copies the settings of the last selected panel.\n"
		"Ctrl-v creates a new panel with the copied settings at the location of the mouse pointer.\n"
		"Arrow keys slowly move panels, holding shift + arrow will slowly resize it.\n"
		"Holding right mouse button down opens a dropdown panel creation menu.\n"
		"  Panel will be created where the menu was opened.\n"
		"Delete key deletes the currently selected panel if it is deletable.\n"
		"  Does nothing to multiple selections.";
	void *p = vgui2::Panel::operator new(0xf0);
	m_pHelpDlg = p ? new (p) vgui2::MessageBox("Build Mode Help", helpText, this) : 0;
	m_pHelpDlg->vfunc41((int)this);
	((PFVoid)(*(void ***)m_pHelpDlg)[145])(m_pHelpDlg);
}
// END FUNCTION

// FUNCTION: 0x101c4ff0 size=0xd
namespace lifted {
struct V { virtual int f0(int); };
}
struct CUnknown101c4ff0 { int sub_101c4ff0(); };
int CUnknown101c4ff0::sub_101c4ff0()
{
    return ((lifted::V *)(*(int *)((char *)this + 0x120)))->f0(0);
}
// END FUNCTION

// FUNCTION: 0x101c54d0 size=0x6
#include "vgui2__BuildModeDialog.h"
namespace lifted {
extern char g_102d9fc8;
}
int vgui2::BuildModeDialog::vfunc102()
{
    return (int)&lifted::g_102d9fc8;
}
// END FUNCTION
