// CharEditPanel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, its operator delete; nothing else yet
// the destructor is slot 0 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "CHudElement.h"
#include "vgui2__PropertyDialog.h"

#include "vgui2__Label.h"
#include "vgui2__CGrid.h"
#include "CLabelHeader.h"
extern char g_102de300[];
extern void *vt_1024b304;
extern void *vt_1024b83c;
struct CharEditColor
{
	unsigned char _color[4];
	CharEditColor() { *(int *)_color = 0; }
	CharEditColor(int r, int g, int b, int a) { _color[0] = (unsigned char)r; _color[1] = (unsigned char)g; _color[2] = (unsigned char)b; _color[3] = (unsigned char)a; }
};
struct CharEditImgV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void SetColor(CharEditColor c); };
struct CharEditTextImageV { CharEditImgV *sub_101b9bc0(const char *text, int font); };
struct CharEditTextImage2
{
	void *vt;
	int m_unk4; int m_unk8; int m_unkc; int m_unk10; int m_unk14; int m_unk18;
	CharEditImgV *m_p1c;
	CharEditImgV *m_p20;
	void sub_101b6880();
	CharEditTextImage2(int font)
	{
		sub_101b6880();
		vt = &vt_1024b83c;
		CharEditTextImageV *p = (CharEditTextImageV *)::operator new(0x38);
		m_p1c = p ? p->sub_101b9bc0(g_102de300, font) : 0;
		p = (CharEditTextImageV *)::operator new(0x38);
		m_p20 = p ? p->sub_101b9bc0(g_102de300, font) : 0;
	}
};
struct CharEditMem104 { char m_pad[0xb8]; void sub_1018cc20(vgui2::Panel *p, const char *n, const char *t); void sub_1018cc70(); CharEditMem104(vgui2::Panel *p, const char *n, const char *t) { sub_1018cc20(p, n, t); } ~CharEditMem104() { sub_1018cc70(); } };
struct CharEditMem298 { char m_pad[0xb8]; void sub_10170d30(vgui2::Panel *p, const char *n, const char *t); void sub_10170d80(); CharEditMem298(vgui2::Panel *p, const char *n, const char *t) { sub_10170d30(p, n, t); } ~CharEditMem298() { sub_10170d80(); } };
typedef vgui2::CGrid CharEditCGrid;
struct CharEditGrid { char m_pad[0x80]; void sub_101666d0(); CharEditGrid() { sub_101666d0(); } ~CharEditGrid() { ((CharEditCGrid *)this)->CharEditCGrid::~CharEditCGrid(); } };
struct CharEditLabelHeader
{
	char m_pad[0xb8];
	CharEditTextImage2 *m_pImage;
	int m_bc;
	int m_c0;
	int m_c4;
	int m_c8;
	bool m_bcc;
	int m_d0;
	void sub_101b1fc0(vgui2::Panel *p, const char *n, const char *t);
	int sub_101aa220();
	CharEditLabelHeader()
	{
		sub_101b1fc0(0, "CLabelHeader", g_102de300);
		*(void **)this = &vt_1024b304;
		CharEditColor c(255, 170, 0, 0);
		m_pImage = new CharEditTextImage2(sub_101aa220());
		m_bc = -2;
		m_pImage->m_p20->SetColor(c);
		m_bcc = true;
		m_c4 = 0;
		m_c8 = 0;
		m_d0 = 3;
	}
	~CharEditLabelHeader() { ((CLabelHeader *)this)->CLabelHeader::~CLabelHeader(); }
};
class CharEditPanel : public CHudElement, public vgui2::PropertyDialog
{
public:
	CharEditPanel(int a);
	virtual ~CharEditPanel();
	void sub_10173110();
	void sub_101737c0();	// 0x101737c0: opens the sheet (music from vdata/system/CharEditor.txt, the tab pages)
	void sub_10172c50();	// 0x10172c50: refreshes the sheet (clan image, experience bubbles, masquerade strikes, "Name: %s")
	void sub_10172380(void *, int, int, int, int, int, int);
	void sub_10173210(void *dst, void *src, void *flag, void *defs);
	void sub_101740e0(bool bApply);
	void sub_101733d0(bool bDisconnect);
	void sub_101735a0();
	bool sub_10172ac0();
	void sub_10174470(const char *text);
	CharEditMem104 m_StatusBkg;
	vgui2::Label m_Status;
	int m_unk274;
	int m_unk278;
	int m_unk27c;
	int m_unk280;
	vgui2::Panel *m_p284;
	int m_unk288;
	int m_unk28c;
	vgui2::Panel *m_p290;
	vgui2::Panel *m_p294;
	CharEditMem298 m_NameLabel;
	vgui2::Label m_HumanityLabel;
	vgui2::Label m_MasqueradeLabel;
	vgui2::Panel *m_p4c0[5];
	vgui2::Panel *m_p4d4[10];
	CharEditGrid m_Grid;
	CharEditLabelHeader m_Headers[9];
	char m_padB2[0xcf8 - 0xcf0];
	bool m_bCf8;
	bool m_bCf9;
	char m_szCfa[0x80];	// 0xcfa: the music file ("music/Vampire_Theme.mp3", vdata/system/CharEditor.txt's "music")
	short m_sD7a;
	int m_id7c;	// 0xd7c: the music volume (CharEditor.txt's "Music_Volume", clamped to 0..1), an int
	char m_padD80[0xed0 - 0xd80];
	int m_ied0;
	int m_unked4;
	bool m_bEd8;
	char m_padD[0xedc - 0xed9];
	int m_iedc;
	int m_iee0;
	int m_iee4;
	bool m_bEe8;
	void sub_10172ae0();
	static void operator delete(void *pMem) { CHudElement::operator delete(pMem); }
	void vfunc3();	// as in VHCheckButton (transplant)
	void vfunc7();	// as in VHCheckButton (transplant)
	void vfunc4();	// as in CharEditPanel (transplant)
public:
    virtual bool ShouldDraw();
};
