// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 36 blocks
#include "client.h"

// FUNCTION: 0x100f1420 size=0x1e
#include "CHudChatLine.h"

// VC6 writes CHudChatLine's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CHudChatLine *pcd_emit_100f1420(const CHudChatLine &other) { return new CHudChatLine(other); }

// TARGET: ??_GCHudChatLine@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100f1440 size=0x58
#include "CHudChatLine.h"
namespace lifted {
extern char g_10284440;
extern char g_102bc13c;
extern int g_104d0f54;
int sub_1018c870(int);
int __stdcall sub_101b2e60(int);
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(int); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual int f118(int); };
}
int CHudChatLine::vfunc74(int a0)
{
    lifted::sub_101b2e60(a0);
    *(int *)((char *)this + 0xc8) = ((lifted::V *)a0)->f4((int)&lifted::g_102bc13c);
    *(int *)((char *)this + 0xc4) = ((lifted::V *)a0)->f4(lifted::sub_1018c870((int)&lifted::g_10284440));
    lifted::g_104d0f54 = *(int *)((char *)this + 0xc4);
    return ((lifted::V *)this)->f118(*(int *)((char *)this + 0xc4));
}
// END FUNCTION

// FUNCTION: 0x100f14a0 size=0x21
struct CUnknown100f14a0 { int sub_100f14a0(int, int, int); };
int CUnknown100f14a0::sub_100f14a0(int a0, int a1, int a2)
{
    *(int *)((char *)this + 0xcc) = a0;
    *(int *)((char *)this + 0xd0) = a1;
    *(int *)((char *)this + 0xd4) = a2;
    return a2;
}
// END FUNCTION

// FUNCTION: 0x100f14d0 size=0x2aa
#include "CHudChatLine.h"
#include "engineclient.h"
#include <math.h>
#pragma intrinsic(cos)

struct Color_100f14d0
{
	Color_100f14d0(int r, int g, int b, int a)
	{
		_color[0] = (unsigned char)r;
		_color[1] = (unsigned char)g;
		_color[2] = (unsigned char)b;
		_color[3] = (unsigned char)a;
	}
	unsigned char _color[4];
};

struct HiddenSub_100f14d0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual bool vfunc6();
};
struct HiddenOwner_100f14d0
{
	char m_pad[0x170];
	HiddenSub_100f14d0 m_sub;
};
HiddenOwner_100f14d0 *sub_1004dc30();

struct Surface_100f14d0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16();
	virtual void DrawSetTextFont(int font);
	virtual void v18();
	virtual void DrawSetTextColor(int r, int g, int b, int a);
	virtual void DrawSetTextPos(int x, int y);
	virtual void DrawPrintText(const unsigned short *text, int len);
};
Surface_100f14d0 *sub_101ac8d0();

struct ChatLineFields_100f14d0
{
	char m_pad[0xb8];
	float m_flExpireTime;	// 0xb8
	float m_flStartTime;	// 0xbc
	int m_unkc0;
	int m_unkc4;
	int m_hFont;		// 0xc8
	int m_clrText[3];	// 0xcc
	unsigned short m_text[1];	// 0xd8
};

#define CHATLINE_FLASH_TIME 5.0f
#define CHATLINE_NUM_FLASHES 8.0f
#define CHATLINE_FADE_TIME 1.0f
#define PI_100f14d0 3.14159265358979323846

void CHudChatLine::vfunc98()
{
	if (sub_1004dc30() && sub_1004dc30()->m_sub.vfunc6())
		return;

	ChatLineFields_100f14d0 *f = (ChatLineFields_100f14d0 *)this;
	float curtime = engine->Time(0);
	int r = f->m_clrText[0], g = f->m_clrText[1], b = f->m_clrText[2];

	if (curtime >= f->m_flStartTime && curtime < f->m_flStartTime + CHATLINE_FLASH_TIME)
	{
		float frac1 = (curtime - f->m_flStartTime) * (1.0f / CHATLINE_FLASH_TIME);
		float frac = frac1;
		frac *= CHATLINE_NUM_FLASHES;
		frac *= 2 * PI_100f14d0;
		frac = cos(frac);
		frac = (frac > 1.0f) ? 1.0f : ((frac < 0.0f) ? 0.0f : frac);
		frac *= (1.0f - frac1);

		r = r + (255 - r) * frac;
		g = g + (255 - g) * frac;
		b = b + (255 - b) * frac;

		Color_100f14d0 c(r, g, b, 255);
		vfunc51(*(int *)&c);

		int alpha = 63 + 192 * (1.0f - frac1);
		alpha = (alpha > 255) ? 255 : ((alpha < 0) ? 0 : alpha);

		sub_101ac8d0()->DrawSetTextFont(f->m_hFont);
		sub_101ac8d0()->DrawSetTextColor(alpha, 0, 0, alpha);
		sub_101ac8d0()->DrawSetTextPos(0, 4);
		sub_101ac8d0()->DrawPrintText(f->m_text, 1);
	}
	else if (curtime <= f->m_flExpireTime && curtime > f->m_flExpireTime - CHATLINE_FADE_TIME)
	{
		float frac = (f->m_flExpireTime - curtime) / CHATLINE_FADE_TIME;
		int alpha = 255.0f * frac;
		alpha = (alpha > 255) ? 255 : ((alpha < 0) ? 0 : alpha);
		Color_100f14d0 c(r * frac, g * frac, b * frac, alpha);
		vfunc51(*(int *)&c);
	}
	else
	{
		Color_100f14d0 c(r, g, b, 255);
		vfunc51(*(int *)&c);
	}

	((vgui2::Label *)this)->Label::vfunc98();
}
// END FUNCTION

// FUNCTION: 0x100f1780 size=0x5d
#include "engineclient.h"
#include "ConVar.h"


struct ChatLineView
{
	char m_pad00b8[0xb8];
	float m_fl0b8;
	float m_fl0bc;
	int m_n0c0;
	void sub_100f1780();
};

extern ConVar *g_104cff04;
extern int g_102bc100;

// TARGET: ChatLineView::sub_100f1780
void ChatLineView::sub_100f1780()
{
	m_fl0bc = engine->Time(0);
	float t = g_104cff04->vfunc1() ? 0.0f : g_104cff04->m_fValue;
	m_fl0b8 = t + m_fl0bc;
	m_n0c0 = g_102bc100;
	g_102bc100 = g_102bc100 + 1;
}
// END FUNCTION

// FUNCTION: 0x100f17e0 size=0x7
struct CUnknown100f17e0 { int sub_100f17e0(); };
int CUnknown100f17e0::sub_100f17e0()
{
    return *(int *)((char *)this + 0xc0);
}
// END FUNCTION

// FUNCTION: 0x100f17f0 size=0x52
#include "engineclient.h"
// TARGET: ChatItem::sub_100f17f0


struct ChatItem
{
	bool sub_100f17f0();
};

bool ChatItem::sub_100f17f0()
{
	if ( !engine->IsInGame() && !engine->vfunc58() )
		return true;
	float fA = engine->Time(0);
	float fB = *(float *)((char *)this + 0xb8);
	if ( fB <= fA )
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x100f1850 size=0x7
struct CUnknown100f1850 { float sub_100f1850(); };
float CUnknown100f1850::sub_100f1850()
{
    return *(float *)((char *)this + 0xbc);
}
// END FUNCTION

// FUNCTION: 0x100f1860 size=0x8
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(int); };
}
struct CUnknown100f1860 { int sub_100f1860(); };
int CUnknown100f1860::sub_100f1860()
{
    return ((lifted::V *)this)->f21(0);
}
// END FUNCTION

// FUNCTION: 0x100f1870 size=0x2a
namespace lifted {
extern char g_102b931c;
extern char g_104cfe38;
struct C100f0ed0 { int sub_100f0ed0(int); };
struct C100f24b0 { int sub_100f24b0(int, int, int); };
}
void sub_100f1870(int a0, int a1, int a2)
{
    int t0 = ((lifted::C100f0ed0 *)((int)&lifted::g_104cfe38))->sub_100f0ed0((int)&lifted::g_102b931c);
    if (t0 != 0) {
        ((lifted::C100f24b0 *)t0)->sub_100f24b0(a0, a1, a2);
    }
}
// END FUNCTION

// FUNCTION: 0x100f18c0 size=0x23
namespace lifted {
extern char g_102b931c;
struct C100f18f0 { int sub_100f18f0(int); };
int sub_101d270e(int, int);
}
int sub_100f18c0()
{
    int t0 = lifted::sub_101d270e(1, 0xa0);
    if (t0 != 0) {
        return ((lifted::C100f18f0 *)t0)->sub_100f18f0((int)&lifted::g_102b931c);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100f18f0 size=0xd7
#include "CHudChat.h"
#include <stdio.h>
void *sub_101ac650(unsigned);
struct IVguiLike { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int AddTickSignal(int, int); };
IVguiLike *sub_101ac8f0();
CHudChat::CHudChat(int a)
    : CHudElement(a), vgui2::Panel(0, (const char *)a)
{
	char *p = (char *)this;
	vgui2::Panel *pPanel = this;
	*(int *)(p + 0x84) = 0;
	for (int i = 0; i < 6; i++) {
		char sz[32];
		sprintf(sz, "ChatLine%02i", i);
		void *m = sub_101ac650(0xdc);
		CHudChatLine *l;
		if (m)
			l = ((CHudChatLine *)m)->sub_100f13a0(pPanel, sz);
		else
			l = 0;
		((CHudChatLine **)(p + 0x68))[i] = l;
		l->vfunc21(0);
	}
	int v = *(int *)(p + 0x14);
	p[0x80] = 1;
	p[0x81] = 1;
	p[0x88] = 1;
	*(int *)(p + 0x90) = 0;
	*(int *)(p + 0x8c) = 0;
	*(int *)(p + 0x94) = 0;
	*(int *)(p + 0x9c) = 0;
	*(int *)(p + 0x98) = 0;
	sub_101ac8f0()->AddTickSignal(v, 0);
	pPanel->sub_101ab300(0, 0);
}
// END FUNCTION

// FUNCTION: 0x100f19d0 size=0x1e
#include "CHudChat.h"

// VC6 writes CHudChat's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CHudChat *pcd_emit_100f19d0(const CHudChat &other) { return new CHudChat(other); }

// TARGET: ??_GCHudChat@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100f19f0 size=0x1f
#include "CHudChat.h"
CHudChat::~CHudChat() {}
// END FUNCTION

// FUNCTION: 0x100f1a10 size=0x19f
#include "engineclient.h"
#include "ConVar.h"

struct Color_100f1a10
{
	unsigned char _color[4];
	Color_100f1a10() {}
	Color_100f1a10(int r, int g, int b, int a) { _color[0] = r; _color[1] = g; _color[2] = b; _color[3] = a; }
};

struct Surface_100f1a10
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void DrawSetColor(Color_100f1a10 c);
	virtual void v11();
	virtual void DrawFilledRect(int x0, int y0, int x1, int y1);
	virtual void DrawOutlinedRect(int x0, int y0, int x1, int y1);
};
Surface_100f1a10 *sub_101ac8d0();

struct Sub170_100f1a10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual bool vfunc6(); };
struct Ent_100f1a10 { char m_pad[0x170]; };
Ent_100f1a10 *sub_1004dc30();

extern ConVar g_105faa30;

struct VR_100f1a10 { bool sub_10192850(); float sub_10192870(); };
extern VR_100f1a10 g_105fbf38;

struct Chat_100f1a10 { void sub_100f2600(); };

struct PanelView_100f1a10
{
	char m_pad[0x84];
	int m84;
	int m88;
	int m8c;
	void sub_100f1a10();
};

// TARGET: PanelView_100f1a10::sub_100f1a10
void PanelView_100f1a10::sub_100f1a10()
{
	if (!m8c || !m88)
		return;
	if (sub_1004dc30() && ((Sub170_100f1a10 *)((char *)sub_1004dc30() + 0x170))->vfunc6())
		return;

	static ConVar *s_hidevgui = cvar->FindVar("v_hidevgui");
	if (s_hidevgui && s_hidevgui->GetBool())
	{
		((Chat_100f1a10 *)((char *)this - 0x10))->sub_100f2600();
	}
	else if (!g_105faa30.GetBool())
	{
		((Chat_100f1a10 *)((char *)this - 0x10))->sub_100f2600();
	}
	else if (g_105fbf38.sub_10192850())
	{
		float f = g_105fbf38.sub_10192870();
		sub_101ac8d0()->DrawSetColor(Color_100f1a10(0, 0, 0, (int)(f * 255.0f)));
		sub_101ac8d0()->DrawFilledRect(m84, 0, m88 + m84, m8c);
		sub_101ac8d0()->DrawSetColor(Color_100f1a10(200, 200, 240, (int)(f * 127.0f)));
		sub_101ac8d0()->DrawOutlinedRect(m84, 0, m88 + m84, m8c);
	}
}
// END FUNCTION

// FUNCTION: 0x100f1bb0 size=0x89
#include "CHudChat.h"
struct EngV29 {
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
	virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
	virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
	virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28();
	virtual void HookMsg(const char *name, void (*fn)());
};
struct ScrV7 {
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6();
	virtual int GetV();
};
extern EngV29 *g_104a57d4;
extern ScrV7 *g_105f99d8;
extern int sub_100cd100();
extern void sub_100f1870();
void CHudChat::sub_100f1bb0()
{
	g_104a57d4->HookMsg("SayText", sub_100f1870);
	*((char *)this + 0x80) = 1;
	*((char *)this + 0x81) = 1;
	int v = g_105f99d8->GetV();
	((vgui2::Panel *)((char *)this + 0x10))->vfunc33(v);
	int h = (int)(sub_100cd100() * 0.6f);
	((vgui2::Panel *)((char *)this + 0x10))->sub_101a98f0(h, 0x85);
	*(int *)((char *)this + 0x9c) = 0x85;
	*(int *)((char *)this + 0x98) = h;
	*(int *)((char *)this + 0x94) = 0;
}
// END FUNCTION

// FUNCTION: 0x100f1c40 size=0x1
#include "CHudChat.h"
void CHudChat::Think() {}
// END FUNCTION

// FUNCTION: 0x100f1c50 size=0x1c6
#include "engineclient.h"
#include <stdlib.h>

struct CChatLineV_100f1c50
{
	virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
	virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
	virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
	virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
	virtual void vf20(); virtual void vf21();
	virtual bool IsVisible();
	virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
	virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35(); virtual void vf36();
	virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
	virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48(); virtual void vf49(); virtual void vf50();
	virtual void vf51(); virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
	virtual void vf58(); virtual void vf59(); virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63(); virtual void vf64();
	virtual void vf65(); virtual void vf66(); virtual void vf67(); virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
	virtual void vf72(); virtual void vf73(); virtual void vf74(); virtual void vf75(); virtual void vf76(); virtual void vf77(); virtual void vf78();
	virtual void vf79(); virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83(); virtual void vf84(); virtual void vf85();
	virtual void vf86(); virtual void vf87(); virtual void vf88(); virtual void vf89(); virtual void vf90(); virtual void vf91(); virtual void vf92();
	virtual void vf93(); virtual void vf94(); virtual void vf95(); virtual void vf96(); virtual void vf97(); virtual void vf98(); virtual void vf99();
	virtual void vf100(); virtual void vf101(); virtual void vf102(); virtual void vf103(); virtual void vf104(); virtual void vf105(); virtual void vf106();
	virtual void vf107(); virtual void vf108(); virtual void vf109(); virtual void vf110(); virtual void vf111(); virtual void vf112(); virtual void vf113();
	virtual void vf114(); virtual void vf115(); virtual void vf116(); virtual void vf117(); virtual void vf118(); virtual void vf119(); virtual void vf120();
	virtual void vf121(); virtual void vf122(); virtual void vf123(); virtual void vf124(); virtual void vf125(); virtual void vf126(); virtual void vf127();
	virtual void vf128();
	virtual void vf129();
	bool sub_100f17f0();
	void sub_100f1860();
	void sub_101a9920(int *w, int *h);
	void sub_101a98f0(int a, int b);
	void sub_101a9950(int, int, int, int);
};
struct IHudObj_100f1c50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void vf18(); };
struct IScheme_100f1c50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
	virtual int vfunc66(int); };

#include "CHudElement.h"
#include "vgui2__Panel.h"

// the tick is a vgui2::Panel virtual (IClientPanel slot 2 in the game's vtable); a stand-in Panel subclass declares it
// under the project's name so that CHudChat43's override gets the Panel-adjusted this, as in the game
class CChatPanelTick43 : public vgui2::Panel
{
public:
	virtual void sub_100f1c50();
};

class CHudChat43 : public CHudElement, public CChatPanelTick43
{
public:
	CChatLineV_100f1c50 *m_ChatLines[6];
	bool m_b70;
	bool m_b71;
	int m_i74;
	bool m_b78;
	struct HomePos { int x, y; } m_home;	// the position CHudChat::SetPos (vfunc13, 0x100f25b0) records
	int m_i84;
	int m_i88;
	int m_i8c;
	virtual void sub_100f1c50();
	virtual void SetPos(int x, int y);	// primary vtable slot 13
};

extern IHudObj_100f1c50 *g_105f99d8;
extern int g_104d0f54;
IScheme_100f1c50 *sub_101ac8d0();
int sub_100f1e20(const void *, const void *);

// TARGET: CHudChat43::sub_100f1c50
void CHudChat43::sub_100f1c50()
{
	if (!engine->IsInGame() && m_i74)
		g_105f99d8->vf18();
	int w, h, lw, lh;
	int maxW = 0;
	int count = 0;
	int maxH = 0;
	int i;
	for (i = 0; i < 6; i++)
	{
		CChatLineV_100f1c50 *line = m_ChatLines[i];
		if (!line)
			continue;
		if (!line->IsVisible())
			continue;
		if (line->sub_100f17f0())
		{
			line->sub_100f1860();
			m_b71 = m_b70 = true;
			continue;
		}
		line->vf129();
		line->sub_101a9920(&lw, &lh);
		if (lw > maxW)
			maxW = lw;
		if (lh > maxH)
			maxH = lh;
		count++;
	}
	m_i88 = sub_101ac8d0()->vfunc66(g_104d0f54) + maxW;
	if (m_b71)
	{
		m_b71 = false;
		sub_101a9920(&w, &h);
		int th = count * 19;
		if (th != h)
			m_b70 = true;
		if (m_b70)
		{
			m_i8c = th;
			m_i84 = 0;
			if (m_b78)
			{
				// move the panel up by the text height without changing the recorded home position
				HomePos saved = m_home;
				SetPos(m_home.x, m_home.y - th);
				m_home = saved;
			}
			qsort(m_ChatLines, 6, sizeof(CChatLineV_100f1c50 *), sub_100f1e20);
			int currentY = th - 19;
			for (i = 5; i >= 0; i--)
			{
				CChatLineV_100f1c50 *line = m_ChatLines[i];
				if (!line)
					continue;
				if (!line->IsVisible())
				{
					line->sub_101a98f0(w, 19);
					continue;
				}
				line->sub_101a9950(0, currentY, w, 19);
				currentY -= 19;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100f1e20 size=0xbc
#pragma auto_inline(off)
struct CUnknown100f1850 { char pad[0xbc]; float m_bc; float sub_100f1850(); };
float CUnknown100f1850::sub_100f1850() { return m_bc; }
struct CUnknown100f17e0 { int sub_100f17e0(); };
int CUnknown100f17e0::sub_100f17e0() { return *(int *)((char *)this + 0x10); }
struct ChatItem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual bool vfunc22();
    float F() { return ((CUnknown100f1850 *)this)->sub_100f1850(); }
    int I() { return ((CUnknown100f17e0 *)this)->sub_100f17e0(); }
};
// TARGET: sub_100f1e20
int __cdecl sub_100f1e20(ChatItem **pa, ChatItem **pb)
{
    ChatItem *a = *pa;
    ChatItem *b = *pb;
    if (a->vfunc22() && !b->vfunc22())
        return -1;
    if (!a->vfunc22() && b->vfunc22())
        return 1;
    if (a->F() < b->F())
        return -1;
    if (a->F() > b->F())
        return 1;
    if (a->I() < b->I())
        return -1;
    return a->I() > b->I();
}
// END FUNCTION

// FUNCTION: 0x100f1ee0 size=0xc3
#include "CChatLineGroupView.h"
struct ISurfV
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
	virtual void v64();
	virtual int GetCharacterWidth(int font, int ch);
};
extern int g_104d0f54;
int sub_101ac8d0();
#pragma optimize("", off)
// TARGET: ?sub_100f1ee0@CChatLineGroupView@@QAEHHPBDH@Z
int CChatLineGroupView::sub_100f1ee0(int width, const char *text, int len)
{
	int lastSpace;
	int i;
	{
		int totalWidth = 0;
		lastSpace = len;
		for (i = 0; i < len; i++)
		{
			char c = text[i];
			if (c <= ' ')
				lastSpace = i;
			totalWidth += ((ISurfV *)sub_101ac8d0())->GetCharacterWidth(g_104d0f54, c);
			if (totalWidth >= width)
			{
				if (lastSpace == len)
					lastSpace = (i - 1 < 0) ? 0 : i - 1;
				break;
			}
		}
		if (totalWidth >= width)
			return lastSpace;
	}
	return len;
}
#pragma optimize("", on)
// END FUNCTION

// FUNCTION: 0x100f1fb0 size=0x53
#include <stdarg.h>
#include "CChatLineGroupView.h"

extern "C" int __cdecl vsprintf(char *, const char *, va_list);

#pragma optimize( "", off )
void sub_100f1fb0(CChatLineGroupView *pThis, const char *fmt, ...)
{
	va_list marker;
	char buffer[4096];
	va_start(marker, fmt);
	vsprintf(buffer, fmt, marker);
	va_end(marker);
	pThis->sub_100f2060(230, 230, 255, buffer);
}
#pragma optimize( "", on )
// END FUNCTION

// FUNCTION: 0x100f2010 size=0x50
#include <stdarg.h>
#include "CChatLineGroupView.h"

extern "C" int __cdecl vsprintf(char *, const char *, va_list);

#pragma optimize( "", off )
void sub_100f2010(CChatLineGroupView *pThis, int a, int b, int c, const char *fmt, ...)
{
	va_list marker;
	char buffer[4096];
	va_start(marker, fmt);
	vsprintf(buffer, fmt, marker);
	va_end(marker);
	pThis->sub_100f2060(a, b, c, buffer);
}
#pragma optimize( "", on )
// END FUNCTION

// FUNCTION: 0x100f2060 size=0x3a6
#include "CChatLineGroupView.h"
#include "vgui2__Panel.h"
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
extern "C" char *strstr(const char *, const char *);

#define PCD_V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();

struct Line_100f24e0;
struct Chat_100f24e0 { Line_100f24e0 *sub_100f24e0(); };
struct ChatLineView { void sub_100f1780(); };
struct CUnknown100f14a0 { int sub_100f14a0(int, int, int); };
struct LineSlots_100f2060
{
    PCD_V10(va) PCD_V10(vb)
    virtual void vf20();
    virtual void vfunc21(int);
    virtual void vf22(); virtual void vf23(); virtual void vf24(); virtual void vf25();
    virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    PCD_V10(vc) PCD_V10(vd) PCD_V10(ve) PCD_V10(vf) PCD_V10(vg) PCD_V10(vh) PCD_V10(vi)
    virtual void vf100(); virtual void vf101(); virtual void vf102(); virtual void vf103();
    virtual void vf104(); virtual void vf105(); virtual void vf106(); virtual void vf107();
    virtual void vfunc108(const char *);
    PCD_V10(vj) PCD_V10(vk)
    virtual void vfunc129();
};
struct SurfaceSlots_100f2060
{
    PCD_V10(va) PCD_V10(vb) PCD_V10(vc) PCD_V10(vd) PCD_V10(ve) PCD_V10(vf)
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63(); virtual void vf64(); virtual void vf65();
    virtual int vfunc66(int);
};

int sub_101ac8d0();
char *sub_100f2410(const char *);
void sub_100f1fb0(CChatLineGroupView *, const char *, ...);
extern int g_104d0f54;

#pragma optimize("", off)
void CChatLineGroupView::sub_100f2060(int q, int r, int s, char *str)
{
    Line_100f24e0 *d;
    int e;
    int f;
    char *g;
    int i;
    int j;
    int k;
    char *l;

    if (strlen(str) > 0 && str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = 0;

    g = str;
    while (*g && (*g == '\n' || *g == 1 || *g == 2))
        g++;
    if (!*g)
        return;

    l = strstr(g, "\n");
    if (l)
    {
        int m;
        char o[8192];
        strcpy(o, g);
        m = l - g;
        o[m] = 0;
        sub_100f1fb0(this, o);
        sub_100f1fb0(this, &o[m + 1]);
        return;
    }

    i = strlen(g);
    ((vgui2::Panel *)((char *)this + 0x10))->sub_101a9920(&e, &k);
    j = ((SurfaceSlots_100f2060 *)sub_101ac8d0())->vfunc66(g_104d0f54);
    f = sub_100f1ee0(e - j, g, i);
    if (f > 0 && f < i)
    {
        int u;
        char v[8192];
        char y;
        strcpy(v, g);
        u = f;
        y = v[u];
        v[u] = 0;
        sub_100f1fb0(this, v);
        if (y > ' ')
        {
            v[u] = y;
            sub_100f1fb0(this, &v[u]);
        }
        else
        {
            sub_100f1fb0(this, &v[u + 1]);
        }
        return;
    }

    m_b80 = true;
    m_b81 = true;
    d = ((Chat_100f24e0 *)this)->sub_100f24e0();
    if (!d)
    {
        sub_100f2510();
        d = ((Chat_100f24e0 *)this)->sub_100f24e0();
        if (!d)
            return;
    }
    g = sub_100f2410(g);
    ((ChatLineView *)d)->sub_100f1780();
    ((LineSlots_100f2060 *)d)->vfunc108(g);
    ((LineSlots_100f2060 *)d)->vfunc21(1);
    ((CUnknown100f14a0 *)d)->sub_100f14a0(q, r, s);
    ((LineSlots_100f2060 *)d)->vfunc129();
}
#pragma optimize("", on)
// END FUNCTION

// FUNCTION: 0x100f2410 size=0x75
extern char g_104cff48[];

#pragma optimize("", off)
// TARGET: sub_100f2410
char *sub_100f2410(const char *in)
{
    const char *p = in;
    char *out = g_104cff48;
    while (*p) {
        if (out - g_104cff48 >= 4094)
            break;
        if (*p == '&')
            *out++ = '&';
        *out++ = *p;
        p++;
    }
    *out = 0;
    return g_104cff48;
}
#pragma optimize("", on)
// END FUNCTION

// FUNCTION: 0x100f2490 size=0x3
void __stdcall sub_100f2490(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100f24a0 size=0x1
void sub_100f24a0()
{
}
// END FUNCTION

// FUNCTION: 0x100f24b0 size=0x2f
#include "CHudChat.h"

int sub_10114660(int, int);
void sub_10114690();
char *sub_101146e0();
void sub_100f1fb0(CHudChat *self, const char *fmt, ...);

// TARGET: CHudChat::sub_100f24b0
void CHudChat::sub_100f24b0(int a, int b, int c)
{
	sub_10114660(c, b);
	sub_10114690();
	sub_100f1fb0(this, "%s", sub_101146e0());
}
// END FUNCTION

// FUNCTION: 0x100f24e0 size=0x2e
struct Line_100f24e0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual bool v22(); };
struct Chat_100f24e0 {
	char m_unk[0x68];
	Line_100f24e0 *m_pLines[6];
	Line_100f24e0 *sub_100f24e0();
};
Line_100f24e0 *Chat_100f24e0::sub_100f24e0()
{
	for (int i = 0; i < 6; i++)
	{
		Line_100f24e0 *p = m_pLines[i];
		if (p && !p->v22())
			return p;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100f2510 size=0x86
#include "CChatLineGroupView.h"
struct CUnknown100f1850
{
	int m_unk[47];
	float m_flTime;
	float sub_100f1850();
};
struct CUnknown100f1860 { void sub_100f1860(); };
float CUnknown100f1850::sub_100f1850()
{
	return m_flTime;
}
// TARGET: CChatLineGroupView::sub_100f2510
void CChatLineGroupView::sub_100f2510()
{
	float best = 100000000.0f;
	CChatLineView *pBest = 0;
	for (int i = 0; i < 6; i++)
	{
		CChatLineView *p = m_pLines[i];
		if (p && p->IsVisible())
		{
			if (pBest)
			{
				if (((CUnknown100f1850 *)p)->sub_100f1850() < best)
				{
					pBest = p;
					best = ((CUnknown100f1850 *)p)->sub_100f1850();
				}
			}
			else
			{
				pBest = p;
				best = ((CUnknown100f1850 *)p)->sub_100f1850();
			}
		}
	}
	if (!pBest)
		pBest = m_pLines[0];
	((CUnknown100f1860 *)pBest)->sub_100f1860();
	m_b80 = true;
	m_b81 = true;
}
// END FUNCTION

// FUNCTION: 0x100f25a0 size=0x1
void sub_100f25a0()
{
}
// END FUNCTION

// FUNCTION: 0x100f25b0 size=0x24
#include "CHudChat.h"
// TARGET: CHudChat::vfunc13
void CHudChat::vfunc13(int w, int h)
{
	m_w7c = w;
	m_h80 = h;
	((vgui2::Panel *)this)->sub_101a9890(w, h);
}
// END FUNCTION

// FUNCTION: 0x100f25e0 size=0x1b
struct CUnknown100f25e0 { char sub_100f25e0(char); };
char CUnknown100f25e0::sub_100f25e0(char a0)
{
    *(char *)((char *)this + 0x88) = a0;
    *(char *)((char *)this + 0x80) = 1;
    *(char *)((char *)this + 0x81) = 1;
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100f2600 size=0x4b
struct Eng { virtual void v0(){} virtual void v1(){} virtual void v2(){} virtual void v3(){} virtual void v4(){} virtual void v5(){} virtual void v6(){} virtual void v7(){} virtual void v8(){} virtual void v9(){}
virtual void v10(){} virtual void v11(){} virtual void v12(){} virtual void v13(){} virtual void v14(){} virtual void v15(){} virtual void v16(){} virtual void v17(){} virtual void Call18(){} };
struct CUnknown100f1860 { void sub_100f1860(); virtual void v0(){} virtual void v1(){} virtual void v2(){} virtual void v3(){} virtual void v4(){} virtual void v5(){} virtual void v6(){} virtual void v7(){} virtual void v8(){} virtual void v9(){}
virtual void v10(){} virtual void v11(){} virtual void v12(){} virtual void v13(){} virtual void v14(){} virtual void v15(){} virtual void v16(){} virtual void v17(){} virtual void v18(){} virtual void v19(){} virtual void v20(){} virtual void v21(){} virtual bool v22(){return 0;} };
extern Eng *g_105f99d8;
struct View { char pad[0x68]; CUnknown100f1860 *p[6]; char pad2[0x81-0x80]; char m81; };
void __fastcall sub_100f2600(View *self) {
 g_105f99d8->Call18();
 for (int i = 0; i < 6; i++) {
  CUnknown100f1860 *q = self->p[i];
  if (q && q->v22()) q->sub_100f1860();
 }
 self->m81 = 1;
}
// END FUNCTION

// FUNCTION: 0x100f2650 size=0x8
namespace lifted {
int sub_100f2600();
}
int __stdcall sub_100f2650(int a0)
{
    return lifted::sub_100f2600();
}
// END FUNCTION

// FUNCTION: 0x100f2670 size=0x90
#include "CHudChat.h"
#define D8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
struct CLine100f2670 {
	D8(a) D8(b)
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
	virtual bool v22();
	D8(e) D8(f) D8(g) D8(h) D8(i) D8(j) D8(k) D8(l) D8(m) D8(n)
	virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5();
	virtual void v109(char *buf, int n);
	void sub_100f1860();
};
extern "C" __declspec(dllimport) int Q_strnicmp(const char *a, const char *b, int n);
struct CHudChatV100f2670 { char pad[0x68]; CLine100f2670 *m_Lines[6]; };
void CHudChat::sub_100f2670(const char *name)
{
	CHudChatV100f2670 *c = (CHudChatV100f2670 *)this;
	for (int i = 0; i < 6; i++) {
		CLine100f2670 *line = c->m_Lines[i];
		if (line && line->v22()) {
			char buf[256];
			line->v109(buf, 256);
			if (!Q_strnicmp(buf, name, 256)) {
				line->sub_100f1860();
				*((char *)this + 0x80) = 1;
				*((char *)this + 0x81) = 1;
				return;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100f2700 size=0x8
#include "CHudChat.h"

// The vtable of CHudChat's base at +0x10 holds the this-adjusting thunk (this -= 0x10) of CHudChat::Think; VC6 writes it
// with the class's vtables, which `new` in a function nothing calls emits here
CHudChat *pcd_emit_100f2700(const CHudChat &other) { return new CHudChat(other); }

// TARGET: ?Think@CHudChat@@WBA@AEXXZ
// END FUNCTION
