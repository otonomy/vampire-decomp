// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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
void vgui2::BuildModeDialog::vfunc78(const char *command)
{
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
