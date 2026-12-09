// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10176520 size=0x173
#include "CharEditCharPanel.h"

char *sub_10170f60();
int sub_100cd100();
int sub_100cd0f0();
struct SchemeView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void *v3(const char *); };

#define XRES(x) (int)((x) * (sub_100cd100() * 0.0009765625))
#define YRESD(y) ((y) * (sub_100cd0f0() * 0.0013020833333333333))
#define YRES(y) (int)YRESD(y)

struct Ent { int a, b, c, d; };

// TARGET: ??0CharEditCharPanel@@QAE@XZ
CharEditCharPanel::CharEditCharPanel()
{
	char *p = sub_10170f60();
	sub_101a9ff0((int)(p ? p + 0x10 : 0));
	CharEditCharPanel::vfunc21(0);
	PropertyPage::vfunc39(0);
	int x = XRES(0.0);
	int y = YRES(90.0);
	int w = sub_100cd100() - x * 2;
	int h = (int)((double)(sub_100cd0f0() - y * 2) - YRESD(90.0) * 2);
	sub_101a9950(x, y, w, h);
	unsigned char c[4];
	c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0xaf;
	PropertyPage::vfunc50(*(int *)c);
	PropertyPage::vfunc54(2);
	sub_101aa0a0(0x3e8);
	sub_101aafb0(((SchemeView *)sub_101ac830())->v3("ToolTipBorder"));
	PropertyPage::vfunc62(0);
	PropertyPage::vfunc63(0);
	Ent *t = (Ent *)((char *)this + 0x8c);
	for (int i = 0; i < 3; i++) {
		t[i].c = 0; t[i].d = 0; t[i].a = 0; t[i].b = 0;
	}
	*(int *)((char *)this + 0xc0) = 0;
	*((char *)this + 0xbc) = 1;
	sub_101766e0();
	CharEditCharPanel::vfunc101();
}
// END FUNCTION

// FUNCTION: 0x101766a0 size=0x1e
#include "CharEditCharPanel.h"

// VC6 writes CharEditCharPanel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CharEditCharPanel *pcd_emit_101766a0(const CharEditCharPanel &other) { return new CharEditCharPanel(other); }

// TARGET: ??_GCharEditCharPanel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x101766c0 size=0x16
#include "CharEditCharPanel.h"
CharEditCharPanel::~CharEditCharPanel() { sub_10177000(); }
// END FUNCTION

// FUNCTION: 0x10177370 size=0xb7
#include "engineclient.h"
#include "CharEditCharPanel.h"
#include <string.h>

extern void sub_10179840();


struct CCharEditPanel_10177370
{
	char m_pad0[0x274];
	int m_unk274;
	void sub_101733d0(int a);
	void sub_101744c0(int a);
};

struct CHud_10177370
{
	CCharEditPanel_10177370 *sub_100f0ed0(const char *name);
};

struct CCharEditCharPanel_10177370
{
	void sub_10177a20();
};

extern CHud_10177370 g_104cfe38;

// TARGET: ?vfunc78@CharEditCharPanel@@UAEXH@Z
void CharEditCharPanel::vfunc78(int command)
{
	const char *pszCommand = (const char *)command;
	if (!_strcmpi(pszCommand, "refresh"))
	{
		((CCharEditCharPanel_10177370 *)this)->sub_10177a20();
	}
	else if (!_strcmpi(pszCommand, "play"))
	{
		sub_10179840();
		CCharEditPanel_10177370 *pPanel = g_104cfe38.sub_100f0ed0("CharEditPanel");
		pPanel->sub_101733d0(0);
		pPanel->m_unk274 = 0;
		engine->vfunc27("vclan teamchoose done", 1);
	}
	else if (!_strcmpi(pszCommand, "next"))
	{
		CCharEditPanel_10177370 *pPanel = g_104cfe38.sub_100f0ed0("CharEditPanel");
		pPanel->sub_101744c0(1);
	}
	else
	{
		typedef vgui2::Panel BaseClass;
		BaseClass::vfunc78(command);
	}
}
// END FUNCTION

// FUNCTION: 0x10177430 size=0x3d5
#include "CharEditCharPanel.h"
#include "CharEditPanel.h"
#include "vgui2__Label.h"
#include "C_BasePlayer.h"
#include "CHud.h"
#include "engineclient.h"
#include "CStatDefault3List.h"
#include "StatOwner2.h"
#include <stdio.h>

struct ClanRec1014e6d0 { int m_0; int m_4; const char *m_pszName; const char *m_pszDesc; };
struct CUnknown101f0e50 { ClanRec1014e6d0 *sub_1014e6d0(int id); };
struct CNamedList9fd0 { int sub_1014e680(const char *pszName); };
extern CUnknown101f0e50 g_105e8544;
extern CStatDefault3List g_105e74fc;
extern char g_102cc7a8[];	// "MiscStrs"

struct CUnknown101764f0 { void sub_101764f0(bool b); };
struct Panel10180c40 { void sub_10180c40(int a, int b); };
struct CharEditOwner10170f60 { char m_pad[0xedc]; Panel10180c40 *m_pEdc; };
CharEditOwner10170f60 *sub_10170f60();
bool sub_101713e0();

struct CharEditPage_t { vgui2::Label *m_pPanel; int m_4; int m_8; int m_c; };

#define F(type, off) (*(type *)((char *)this + (off)))
#define PAGE(i) (((CharEditPage_t *)((char *)this + 0x98))[i].m_pPanel)

static inline const char *SafeStr(const char *const &s)
{
	return s ? s : "";
}

void CharEditCharPanel::vfunc124(const char *pszValue)
{
	const char *pszText = pszValue;
	char buf[32];
	F(bool, 0xc4) = true;
	((CUnknown101764f0 *)PAGE(F(int, 0xc0)))->sub_101764f0(false);

	if (!((CharEditPanel *)gHUD.FindElement("CharEditPanel"))->sub_10172ac0())
	{
		if (g_105f93c0.sub_1015f2f0("Gender")->sub_1015ed00(pszValue) != -1)
		{
			sprintf(buf, "vgender_int %s", pszValue);
			engine->vfunc27(buf, 1);
			sprintf(buf, "vhistory %d", -1);
			engine->vfunc27(buf, 1);
			F(int, 0xc0) = 1;
		}
		else
		{
			bool bSet = false;
			int nClan = -1;
			int nH = ((CNamedList9fd0 *)&g_105e8544)->sub_1014e680(pszValue);
			if (nH == -1)
			{
				if (g_105f93c0.sub_1015f2f0(g_102cc7a8)->sub_1015ed00(pszValue) != nH)
				{
					pszText = g_105e74fc.sub_1013ffa0(nH);
					sprintf(buf, "vhistory %d", nH);
					engine->vfunc27(buf, 1);
					F(int, 0xc0) = 2;
					bSet = true;
				}
				int nNew = g_105e74fc.sub_1013fdf0(pszValue);
				if (nNew != -1)
				{
					C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
					if (pPlayer && nNew == pPlayer->sub_1008ebb0())
						return;
					pszText = g_105e74fc.sub_1013ffa0(nNew);
					sprintf(buf, "vclan %d", nNew);
					engine->vfunc27(buf, 1);
					F(int, 0xc0) = 0;
					nClan = nNew;
					bSet = true;
				}
			}
			else
			{
				sprintf(buf, "vhistory %d", nH);
				engine->vfunc27(buf, 1);
				F(int, 0xc0) = 2;
				pszText = SafeStr(g_105e8544.sub_1014e6d0(nH)->m_pszName);
				bSet = true;
			}
			if (bSet && sub_101713e0())
			{
				sub_10170f60()->m_pEdc->sub_10180c40(nClan, 0);
				engine->vfunc27("giftxp 9000", 1);
			}
		}
	}
	else
	{
		int nKine = g_105f93c0.sub_1015f2f0("KineKindred")->sub_1015ed00(pszValue);
		if (nKine != -1)
		{
			bool bKine = nKine != 0;
			if (F(bool, 0xbc) != bKine)
			{
				F(bool, 0xbc) = bKine;
				if (nKine)
					sprintf(buf, "vclan %d", 2);
				else
					sprintf(buf, "vclan %d", 9);
				engine->vfunc27(buf, 1);
			}
			F(int, 0xc0) = 0;
		}
		else if (g_105f93c0.sub_1015f2f0("Gender")->sub_1015ed00(pszValue) != -1)
		{
			sprintf(buf, "vgender_int %s", pszValue);
			engine->vfunc27(buf, 1);
			F(int, 0xc0) = 2;
		}
		else
		{
			int nHist = ((CNamedList9fd0 *)&g_105e8544)->sub_1014e680(pszValue);
			if (nHist == -1)
			{
				if (g_105f93c0.sub_1015f2f0(g_102cc7a8)->sub_1015ed00(pszValue) != -1)
				{
					sprintf(buf, "vhistory %d", -1);
					engine->vfunc27(buf, 1);
					F(int, 0xc0) = 2;
				}
			}
			else
			{
				sprintf(buf, "vhistory %d", nHist);
				engine->vfunc27(buf, 1);
				F(int, 0xc0) = 2;
			}
			if (nHist == -1)
			{
				int nNew = g_105e74fc.sub_1013fdf0(pszValue);
				if (nNew != -1)
				{
					pszText = g_105e74fc.sub_1013ffa0(nNew);
					sprintf(buf, "vclan %d", nNew);
					engine->vfunc27(buf, 1);
					F(int, 0xc0) = 1;
				}
			}
		}
	}
	PAGE(F(int, 0xc0))->vfunc108(pszText);
	((CUnknown101764f0 *)PAGE(F(int, 0xc0)))->sub_101764f0(true);
}
// END FUNCTION

// FUNCTION: 0x10177990 size=0x6
#include "CharEditCharPanel.h"
namespace lifted {
extern char g_102d0928;
}
int CharEditCharPanel::vfunc102()
{
    return (int)&lifted::g_102d0928;
}
// END FUNCTION

// FUNCTION: 0x10177a00 size=0x1
#include "CharEditCharPanel.h"
void CharEditCharPanel::vfunc119()
{
}
// END FUNCTION

// FUNCTION: 0x10177aa0 size=0x21
#include "CharEditCharPanel.h"
int sub_1016a6b0();
void CharEditCharPanel::vfunc123()
{
	int n = sub_1016a6b0();
	vfunc33(n);
	sub_101aa0a0(1000);
}
// END FUNCTION

// FUNCTION: 0x10177ad0 size=0x28
#include "CharEditCharPanel.h"
namespace lifted {
struct C10177ea0 { int sub_10177ea0(); };
struct C10177eb0 { int sub_10177eb0(); };
struct C101a99f0 { int sub_101a99f0(int); };
}
int CharEditCharPanel::vfunc21(int a0)
{
    int t0 = ((lifted::C101a99f0 *)this)->sub_101a99f0(a0);
    if (((char)a0) != 0) {
        return ((lifted::C10177eb0 *)this)->sub_10177eb0();
    }
    return ((lifted::C10177ea0 *)this)->sub_10177ea0();
}
// END FUNCTION

// FUNCTION: 0x10177b00 size=0x10
#include "CharEditCharPanel.h"
namespace lifted {
struct C10176f80 { int sub_10176f80(); };
struct C101ab2f0 { int sub_101ab2f0(); };
}
void CharEditCharPanel::vfunc101()
{
    ((lifted::C101ab2f0 *)this)->sub_101ab2f0();
    ((lifted::C10176f80 *)this)->sub_10176f80();
}
// END FUNCTION

// FUNCTION: 0x10177b10 size=0x5
#include "CharEditCharPanel.h"
namespace lifted {
int sub_101a9f00();
}
void CharEditCharPanel::vfunc98()
{
    lifted::sub_101a9f00();
}
// END FUNCTION

// FUNCTION: 0x10177b20 size=0x37a
#include "CharEditCharPanel.h"
#include "CharEditPanel.h"
#include "vgui2__Label.h"
#include "vgui2__TextEntry.h"
#include "C_BasePlayer.h"
#include "CHud.h"
#include "engineclient.h"
#include "CStatDefault3List.h"
#include "StatOwner2.h"

struct ClanRec1014e6d0 { int m_0; int m_4; const char *m_pszName; const char *m_pszDesc; };
struct CUnknown101f0e50 { ClanRec1014e6d0 *sub_1014e6d0(int id); };
extern CUnknown101f0e50 g_105e8544;
extern CStatDefault3List g_105e74fc;
extern int g_102d0944;

void sub_10171400();
void sub_10171390();

#define F(type, off) (*(type *)((char *)this + (off)))
#define LBL (F(vgui2::Label *, 0x80))
#define TXT (F(vgui2::TextEntry *, 0x84))

static inline const char *SafeStr(const char *const &s)
{
	return s ? s : "";
}

void CharEditCharPanel::Think()
{
	if (!engine->IsInGame())
		return;
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (!pPlayer)
		return;
	if (*(int *)((char *)pPlayer + 0x14c0) != g_102d0944)
	{
		F(bool, 0xc4) = true;
		g_102d0944 = *(int *)((char *)pPlayer + 0x14c0);
		sub_10171400();
		sub_10171390();
	}
	if (!F(bool, 0xc4))
		return;

	if (!((CharEditPanel *)gHUD.FindElement("CharEditPanel"))->sub_10172ac0())
	{
		switch (F(int, 0xc0))
		{
		case 0:
			LBL->vfunc108(g_105e74fc.sub_1013ffa0(pPlayer->sub_1008ebb0()));
			TXT->vfunc107(SafeStr(g_105e74fc.sub_10140000(pPlayer->sub_1008ebb0())->m_pszDisplayName));
			break;
		case 1:
			LBL->vfunc108(g_105e74fc.sub_1013ffa0(pPlayer->sub_1008ebb0()));
			TXT->vfunc107(SafeStr(g_105e74fc.sub_10140000(pPlayer->sub_1008ebb0())->m_pszDisplayName));
			break;
		case 2:
			if (*(int *)((char *)pPlayer + 0x14c0) != -1)
			{
				LBL->vfunc108(SafeStr(g_105e8544.sub_1014e6d0(*(int *)((char *)pPlayer + 0x14c0))->m_pszName));
				TXT->vfunc107(SafeStr(g_105e8544.sub_1014e6d0(*(int *)((char *)pPlayer + 0x14c0))->m_pszDesc));
			}
			else
			{
				LBL->vfunc108("");
				TXT->vfunc107("");
			}
			break;
		default:
			LBL->vfunc108("");
			TXT->vfunc107("");
			break;
		}
	}
	else
	{
		switch (F(int, 0xc0))
		{
		case 0:
			LBL->vfunc108(g_105f93c0.sub_1015f2f0("KineKindred")->sub_1015ecd0(F(unsigned char, 0xbc)));
			TXT->vfunc107(g_105f93c0.sub_1015f2f0("KineKindredDescriptions")->sub_1015ecd0(F(unsigned char, 0xbc)));
			break;
		case 1:
			LBL->vfunc108(g_105f93c0.sub_1015f2f0("KineKindred")->sub_1015ecd0(F(unsigned char, 0xbc)));
			TXT->vfunc107(g_105f93c0.sub_1015f2f0("KineKindredDescriptions")->sub_1015ecd0(F(unsigned char, 0xbc)));
			break;
		case 2:
			if (*(int *)((char *)pPlayer + 0x14c0) != -1)
			{
				LBL->vfunc108(SafeStr(g_105e8544.sub_1014e6d0(*(int *)((char *)pPlayer + 0x14c0))->m_pszName));
				TXT->vfunc107(SafeStr(g_105e8544.sub_1014e6d0(*(int *)((char *)pPlayer + 0x14c0))->m_pszDesc));
			}
			else
			{
				LBL->vfunc108("");
				TXT->vfunc107("");
			}
			break;
		default:
			LBL->vfunc108("");
			TXT->vfunc107("");
			break;
		}
	}

	TXT->vfunc101();
	int nLines = TXT->sub_101b1c70();
	if (TXT->sub_101b16e0() > nLines)
		TXT->vfunc140(1);
	else
		TXT->vfunc140(0);
	TXT->vfunc101();
	TXT->vfunc49();
	F(bool, 0xc4) = false;
}
// END FUNCTION

// FUNCTION: 0x10177ef0 size=0x16
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct O_10177ef0 {
V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j)
virtual void E0(); virtual void E1(); virtual void E2(); virtual void E3(); virtual void E4(); virtual void E5(); virtual void E6();
virtual void v87(int); };
O_10177ef0 *sub_10170f70();
struct S_10177ef0 { void sub_10177ef0(int a); };
void S_10177ef0::sub_10177ef0(int a)
{
	O_10177ef0 *p = sub_10170f70();
	if (p)
		p->v87(a);
}
// END FUNCTION
