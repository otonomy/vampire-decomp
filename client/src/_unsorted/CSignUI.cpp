// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100608d0 size=0xc3
#include "CSignUI.h"
extern char g_103eee48;
extern CSignUI *g_103eee40;
// TARGET: ??0CSignUI@@QAE@H@Z
CSignUI::CSignUI(int a)
    : CManagedHudElement(a, (int)"SignUI")
{
	vfunc63(0);
	vfunc62(0);
	vfunc64(0);
	sub_101a99f0(0);
	m_unk178 = 0;
	m_unk17c = 0;
	g_103eee48 = 0;
	m_b180 = 1;
	m_b1c9 = 0;
	m_f18c = 0.5f;
	g_103eee40 = this;
	m_b181 = 0;
	m_unk188 = 0;
}
// END FUNCTION

// FUNCTION: 0x100609a0 size=0x1e
#include "CSignUI.h"

// VC6 writes CSignUI's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CSignUI *pcd_emit_100609a0(const CSignUI &other) { return new CSignUI(other); }

// TARGET: ??_GCSignUI@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100609c0 size=0xef
#include "CSignUI.h"
extern CSignUI *g_103eee40;
// TARGET: ??1CSignUI@@UAE@XZ
CSignUI::~CSignUI()
{
	sub_101a9ff0(0);
	sub_10060c30();
	g_103eee40 = 0;
}
// END FUNCTION

// FUNCTION: 0x10060d70 size=0x4f0
#include "CSignUI.h"
#include "C_BasePlayer.h"
#include "engineclient.h"
#include <string.h>

float sub_100cd9e0(float, float, float, float);
extern char g_103eee48;
extern "C" __declspec(dllimport) void Q_strcat(char *dst, const char *src);
extern "C" __declspec(dllimport) void Q_trimspace(const char *src, char *dst, int n);
extern "C" char *_strrev(char *);

struct CView { float sub_10060d60(); };
struct CUnknown101b16e0 { int sub_101b16e0(); };
struct PV { int sub_101b1c70(); };

struct CUnknown10062280
{
	unsigned char c[4];
	void sub_10062280(int r, int g, int b, int a);
};

struct SignColor_10060d70
{
	unsigned char c[4];
	SignColor_10060d70() { c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0; }
	void SetColor(int r, int g, int b, int a) { c[0] = r; c[1] = g; c[2] = b; c[3] = a; }
};

struct SignImage_10060d70
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void SetColor(SignColor_10060d70 col);
};

#define SV(n) virtual void v##n();
#define SV10(p) SV(p##0) SV(p##1) SV(p##2) SV(p##3) SV(p##4) SV(p##5) SV(p##6) SV(p##7) SV(p##8) SV(p##9)
struct SignPanel_10060d70
{
	SV(0) SV(1) SV(2) SV(3) SV(4) SV(5) SV(6) SV(7) SV(8) SV(9)
	SV10(1) SV10(2) SV10(3) SV10(4)
	virtual void SetFgColor(CUnknown10062280 col);	// 50
	virtual void SetBgColor(CUnknown10062280 col);	// 51
	SV(52) SV(53) SV(54) SV(55) SV(56) SV(57) SV(58) SV(59)
	SV10(6) SV10(7) SV10(8) SV10(9)
	SV(100) SV(101) SV(102) SV(103) SV(104) SV(105) SV(106)
	virtual void SetText(const char *text);	// 107
	SV(108) SV(109)
	SV10(11)
	SV(120) SV(121) SV(122) SV(123) SV(124)
	virtual SignImage_10060d70 *GetImage(int i);	// 125
	SV(126) SV(127) SV(128) SV(129)
	SV10(13)
	SV(140) SV(141) SV(142) SV(143) SV(144) SV(145) SV(146) SV(147) SV(148)
	virtual void SizeToContents();	// 149
};

struct SignPanelData_10060d70
{
	char m_pad0000[0xc0];
	CUnknown10062280 m_colBg;	// 0xc0
	CUnknown10062280 m_colFg;	// 0xc4
	char m_pad00c8[0x128 - 0xc8];
	char *m_pszText;	// 0x128
	int m_unk12c;
	CUnknown10062280 m_colBg130;	// 0x130
	CUnknown10062280 m_colFg134;	// 0x134
	char m_pad0138[0x140 - 0x138];
	int m_n140;	// 0x140
};

#define LABEL(i) (((SignPanel_10060d70 **)m_vecB.m_Memory.m_pMem)[i])
#define LDATA(i) (((SignPanelData_10060d70 **)m_vecB.m_Memory.m_pMem)[i])
#define IMG(i) (((SignPanel_10060d70 **)m_vecA.m_Memory.m_pMem)[i])
#define IDATA(i) (((SignPanelData_10060d70 **)m_vecA.m_Memory.m_pMem)[i])

void CSignUI::vfunc98()
{
	if (!C_BasePlayer::GetLocalPlayer())
		vfunc5_hud(false);
	if (!g_103eee48 && *(float *)&m_unk178 == *(float *)&m_unk17c)
	{
		sub_10060c30();
		return;
	}
	*(float *)&m_unk178 = sub_100cd9e0(*(float *)&m_unk178, *(float *)&m_unk17c, engine->vfunc41(1), ((CView *)this)->sub_10060d60());
	if (!ShouldDraw())
		return;
	float alpha = *(float *)&m_unk178 * (1.0f / 255.0f);
	vfunc109(alpha);
	if (*(float *)&m_unk178 == *(float *)&m_unk17c)
		return;

	CUnknown10062280 fgColor;
	fgColor.sub_10062280(0, 0, 0, 0);
	CUnknown10062280 bgColor;
	bgColor.sub_10062280(0, 0, 0, 0);
	SignColor_10060d70 imgColor;
	for (int i = 0; i < m_vecB.m_Size; i++)
	{
		SignPanel_10060d70 **labels = (SignPanel_10060d70 **)m_vecB.m_Memory.m_pMem;
		int wide = ((PV *)labels[i])->sub_101b1c70();
		if (((CUnknown101b16e0 *)labels[i])->sub_101b16e0() > wide)
		{
			int len = strlen(LDATA(i)->m_pszText);
			if (len > 0)
			{
				int pos = len;
				char *buf = new char[len];
				buf[0] = 0;
				do
				{
					int brk = -1;
					for (int j = pos; j >= 0 && brk == -1; j--)
					{
						switch (LDATA(i)->m_pszText[j])
						{
						case '\t':
						case '\n':
						case ' ':
						case ',':
							brk = j;
							break;
						}
					}
					if (brk != -1)
					{
						char tail[256];
						int tlen = strlen(LDATA(i)->m_pszText);
						int k = 0;
						int m = brk;
						do
						{
							if (m >= tlen)
								break;
							tail[k] = LDATA(i)->m_pszText[m];
							k++;
							m++;
						} while (k < 256);
						if (k < 256)
							tail[k] = 0;
						else
							tail[256] = 0;
						LDATA(i)->m_pszText[brk] = 0;
						pos = brk - 1;
						LABEL(i)->SetText(LDATA(i)->m_pszText);
						LABEL(i)->SizeToContents();
						if ((int)(strlen(buf) + strlen(tail)) < len)
						{
							_strrev(tail);
							Q_strcat(buf, tail);
						}
						labels = (SignPanel_10060d70 **)m_vecB.m_Memory.m_pMem;
						if (((CUnknown101b16e0 *)labels[i])->sub_101b16e0() <= ((PV *)labels[i])->sub_101b1c70())
							break;
					}
					else
						pos--;
				} while (pos >= 0);
				if ((int)strlen(buf) > 0)
				{
					char *out = new char[len];
					_strrev(buf);
					Q_trimspace(buf, out, 4);
					sub_10061aa0(i, out, LDATA(i)->m_n140 + 1);
					delete out;
				}
				delete buf;
			}
		}
		fgColor = LDATA(i)->m_colFg134;
		bgColor = LDATA(i)->m_colBg130;
		fgColor.c[3] = fgColor.c[3] * alpha;
		bgColor.c[3] = bgColor.c[3] * alpha;
		LABEL(i)->SetFgColor(fgColor);
		LABEL(i)->SetBgColor(bgColor);
	}
	for (int j = 0; j < m_vecA.m_Size; j++)
	{
		fgColor = IDATA(j)->m_colFg;
		bgColor = IDATA(j)->m_colBg;
		fgColor.c[3] = fgColor.c[3] * alpha;
		bgColor.c[3] = bgColor.c[3] * alpha;
		IMG(j)->SetFgColor(fgColor);
		IMG(j)->SetBgColor(bgColor);
		SignImage_10060d70 *pImage = IMG(j)->GetImage(0);
		if (pImage)
		{
			imgColor.SetColor(255, 255, 255, bgColor.c[3]);
			pImage->SetColor(imgColor);
		}
	}
}

/* judged with these header patches (not saved):
[
 {
  "path": "include/CSignUI.h",
  "old": "\tvoid sub_10060c30();\n",
  "new": "\tvoid sub_10060c30();\n\tvoid sub_10061aa0(int index, const char *text, int n);\n"
 }
]
*/
// END FUNCTION

// FUNCTION: 0x10061260 size=0x25
#include "CSignUI.h"

extern char g_103eee48;
extern int g_103eee44;

// CSignUI's override of IManagedHudElement slot 5 (secondary vtable at +0x170)
void CSignUI::vfunc5_hud(bool on)
{
	g_103eee48 = on;
	if (on)
	{
		*(float *)&m_unk17c = 255.0f;
	}
	else
	{
		g_103eee44 = 0;
		m_unk17c = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x10061290 size=0x5
#include "CSignUI.h"
namespace lifted {
bool sub_10163bf0();
}
bool CSignUI::ShouldDraw()
{
    return lifted::sub_10163bf0();
}
// END FUNCTION

// FUNCTION: 0x100612a0 size=0xca
#include "CSignUI.h"
#include "engineclient.h"
#include "CHud.h"

void sub_10114660(int, int);
int sub_10114690();
int sub_101146c0();
float sub_101146d0();
int sub_101146e0();
void sub_1018ccf0(int);
void sub_101a7ac0(void *);
extern int g_103eee44;
struct SignUIView_100612a0
{
	void sub_10061370();
	void sub_100613a0();
	void sub_10061520(int);
};

void CSignUI::vfunc114(int a, int b, int c)
{
	sub_10114660(c, b);
	int flag = sub_10114690();
	m_f18c = sub_101146d0();
	g_103eee44 = sub_101146c0();
	if (flag)
	{
		sub_101a7ac0(gHUD.FindElement("CHudWeaponSelection"));
		if (sub_10114690())
			((SignUIView_100612a0 *)this)->sub_10061370();
		*((char *)this + 0x182) = m_b181;
		vfunc5_hud(true);
		*(float *)&m_unk184 = engine->Time(1);
		((SignUIView_100612a0 *)this)->sub_10061520(sub_101146e0());
		sub_1018ccf0(8);
	}
	else
	{
		((SignUIView_100612a0 *)this)->sub_100613a0();
		vfunc5_hud(false);
	}
}
// END FUNCTION
