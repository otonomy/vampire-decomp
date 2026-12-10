// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10182610 size=0xdf
#include "VHotkeysUI.h"
class IVScheme { public: virtual int v0(); virtual void *LoadScheme(const char *); };
IVScheme *sub_101ac8c0();
extern char g_102de300[];
extern char g_105fb760;
extern void (*g_101e3108)(const char *pMsg, ...);
// TARGET: ??0VHotkeysUI@@QAE@H@Z
VHotkeysUI::VHotkeysUI(int a)
    : CBasePanel(0, a), CHudElement(a), m_Label(this, "BkgFrame", g_102de300)
{
	VHotkeysTail *t = Tail();
	t->m_b1e14 = 0;
	void *scheme = sub_101ac8c0()->LoadScheme("Resource/VampireScheme.res");
	if (!scheme)
		g_101e3108("Error loading '%s'\n", "Resource/VampireScheme.res");
	CBasePanel::sub_101aa230(scheme);
	vfunc21(0);
	vfunc39(0);
	m_Label.sub_101aa230(scheme);
	vfunc54(2);
	g_105fb760 = 1;
	t->m_n1d44 = 0;
	t->m_n1d48 = 0;
	t->m_n1d40 = 0;
	for (int i = 0; i < 10; i++) {
		t->m_arr[i].f2 = 0;
		t->m_arr[i].f3 = 0;
		t->m_arr[i].f4 = 0;
		t->m_arr[i].f0 = 0;
		t->m_arr[i].f1 = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x101826f0 size=0x1e
#include "VHotkeysUI.h"

// VC6 writes VHotkeysUI's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
VHotkeysUI *pcd_emit_101826f0(const VHotkeysUI &other) { return new VHotkeysUI(other); }

// TARGET: ??_GVHotkeysUI@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10182710 size=0x36
#include "VHotkeysUI.h"
// TARGET: ??1VHotkeysUI@@UAE@XZ
VHotkeysUI::~VHotkeysUI()
{
	sub_10183aa0();
}
// END FUNCTION

// FUNCTION: 0x101839a0 size=0x28
#include "VHotkeysUI.h"
namespace lifted {
struct C10177ea0 { int sub_10183ad0(); };
struct C10177eb0 { int sub_10183af0(); };
struct C101a99f0 { int sub_101a99f0(int); };
}
int VHotkeysUI::vfunc21(int a0)
{
    int t0 = ((lifted::C101a99f0 *)this)->sub_101a99f0(a0);
    if (((char)a0) != 0) {
        return ((lifted::C10177eb0 *)this)->sub_10183af0();
    }
    return ((lifted::C10177ea0 *)this)->sub_10183ad0();
}
// END FUNCTION

// FUNCTION: 0x101839d0 size=0x1
#include "VHotkeysUI.h"
void VHotkeysUI::Think()
{
}
// END FUNCTION

// FUNCTION: 0x101839f0 size=0x27
#include "VHotkeysUI.h"
bool VHotkeysUI::ShouldDraw()
{
	return sub_100f05b0() && Tail()->m_b1e14;
}
// END FUNCTION

// FUNCTION: 0x10183b10 size=0x4f
#include "VHotkeysUI.h"
#include "vgui2__Panel.h"

extern "C" int _strcmpi(const char *s1, const char *s2);

struct VHotkeysHelper
{
	void sub_10183b60();
	void sub_10183b90();
};

void VHotkeysUI::vfunc78(int arg)
{
	const char *cmd = (const char *)arg;
	if (_strcmpi(cmd, "CancelClicked") == 0)
	{
		((VHotkeysHelper *)this)->sub_10183b60();
		return;
	}
	if (_strcmpi(cmd, "OKClicked") == 0)
	{
		((VHotkeysHelper *)this)->sub_10183b90();
		return;
	}
	CBasePanel::vfunc78(arg);
}
// END FUNCTION

// FUNCTION: 0x101840d0 size=0x18e
extern "C" int atoi(const char *);
extern "C" int _strcmpi(const char *, const char *);
extern char g_102de300[];

#define GV(n) virtual void g##n();
#define GV10(p) GV(p##0) GV(p##1) GV(p##2) GV(p##3) GV(p##4) GV(p##5) GV(p##6) GV(p##7) GV(p##8) GV(p##9)
struct PanelV_101840d0
{
	GV10(0) GV10(1) GV10(2) GV10(3) GV10(4) GV10(5) GV10(6) GV10(7) GV10(8) GV10(9)
	GV(100) GV(101) GV(102) GV(103) GV(104) GV(105) GV(106) GV(107)
	virtual void vfunc108(const char *text);
};
struct CUnknown101764f0 { void sub_101764f0(int); };
struct CHotkeysUI10183690 { void sub_10183690(int i, int j); };

struct HK_101840d0
{
	void sub_101840d0(const char *cmd);
};

#define F(type, off) (*(type *)((char *)this + (off)))

// TARGET: HK_101840d0::sub_101840d0
void HK_101840d0::sub_101840d0(const char *cmd)
{
	if (cmd[0] == '*')
	{
		char t[4];
		t[0] = cmd[1];
		t[1] = 0;
		int i = atoi(t);
		t[0] = cmd[3];
		t[1] = cmd[4];
		t[2] = 0;
		int j = atoi(t);
		((CHotkeysUI10183690 *)this)->sub_10183690(i, j);
		PanelV_101840d0 *p = F(PanelV_101840d0 *, 0x1d58 + i * 20);
		p->vfunc108((char *)this + j * 96 + 0x1810);
		((CUnknown101764f0 *)F(void *, 0x1d58 + i * 20))->sub_101764f0(1);
		if (F(int, 0x1808 + j * 96) != 0)
		{
			int k = F(int, 0x1804 + j * 96);
			PanelV_101840d0 *q = F(PanelV_101840d0 *, 0x1d5c + i * 20);
			q->vfunc108((char *)this + k * 144 + 0x180);
			((CUnknown101764f0 *)F(void *, 0x1d5c + i * 20))->sub_101764f0(1);
		}
		else
		{
			PanelV_101840d0 *q = F(PanelV_101840d0 *, 0x1d5c + i * 20);
			q->vfunc108(g_102de300);
			((CUnknown101764f0 *)F(void *, 0x1d5c + i * 20))->sub_101764f0(0);
		}
	}
	else
	{
		char t[2];
		t[0] = cmd[0];
		t[1] = 0;
		int idx = atoi(t);
		char buf[0x40];
		const char *s = cmd + 2;
		char *d = buf;
		do
		{
			*d = *s;
			d++;
		} while (*s++);
		int i;
		for (i = 0; i < F(int, 0x1c80); i++)
		{
			if (_strcmpi(buf, (char *)this + 0x1d0 + i * 0x90) == 0)
				break;
		}
		PanelV_101840d0 *q = F(PanelV_101840d0 *, 0x1d5c + idx * 20);
		q->vfunc108((char *)this + i * 144 + 0x180);
		((CUnknown101764f0 *)F(void *, 0x1d5c + idx * 20))->sub_101764f0(1);
	}
}
// END FUNCTION

// FUNCTION: 0x10184350 size=0x6
#include "VHotkeysUI.h"
namespace lifted {
extern char g_102d1f00;
}
int VHotkeysUI::vfunc102()
{
    return (int)&lifted::g_102d1f00;
}
// END FUNCTION

// FUNCTION: 0x10184560 size=0xb
#include "VHotkeysUI.h"

// The vtable of VHotkeysUI's base at +0x170 holds the this-adjusting thunk (this -= 0x170) of VHotkeysUI::Think; VC6 writes it
// with the class's vtables, which `new` in a function nothing calls emits here
VHotkeysUI *pcd_emit_10184560(const VHotkeysUI &other) { return new VHotkeysUI(other); }

// TARGET: ?Think@VHotkeysUI@@WBHA@AEXXZ
// END FUNCTION
