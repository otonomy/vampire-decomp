// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x101b8380 size=0x96
#include "vgui2__FrameSystemButton.h"
struct SchemeView {
	virtual int v0(const char *); virtual int v1(int); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual int *GetColor(int *out, const char *name);
};
struct V47 {
#define D8(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f(); virtual void n##g(); virtual void n##h();
	D8(a) D8(b) D8(c) D8(d) D8(e)
	virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6();
	virtual int f47();
};
int vgui2::FrameSystemButton::vfunc74(int a)
{
	Button::vfunc74(a);
	SchemeView *s = (SchemeView *)a;
	int c;
	*(int *)((char *)this + 0x104) = *s->GetColor(&c, "TitleBarBgColor");
	*(int *)((char *)this + 0x108) = *s->GetColor(&c, "TitleBarDisabledBgColor");
	*(int *)((char *)this + 0xfc) = s->v1(s->v0("TitleBarIcon"));
	*(int *)((char *)this + 0x100) = s->v1(s->v0("TitleBarDisabledIcon"));
	vfunc112(0, 0);
	return vfunc46(((V47 *)this)->f47());
}
// END FUNCTION

// FUNCTION: 0x101b8420 size=0x5
#include "vgui2__FrameSystemButton.h"
int vgui2::FrameSystemButton::vfunc164(int a0, int a1, int a2, int a3)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101b8430 size=0xe5
#include "vgui2__FrameSystemButton.h"

#ifndef VGUI2_COLOR_DEFINED
#define VGUI2_COLOR_DEFINED
class Color
{
public:
    Color() { SetColor(0, 0, 0, 0); }
    void SetColor(int r, int g, int b, int a) { _color[0] = (unsigned char)r; _color[1] = (unsigned char)g; _color[2] = (unsigned char)b; _color[3] = (unsigned char)a; }
    unsigned char _color[4];
};
#endif

namespace fsbv {
struct LabelView { int sub_101b24a0(int); };
struct V
{
	virtual void u0();
	virtual void u1();
	virtual void u2();
	virtual void u3();
	virtual void u4();
	virtual void u5();
	virtual void u6();
	virtual void u7();
	virtual void u8();
	virtual void u9();
	virtual void u10();
	virtual void u11();
	virtual void u12();
	virtual void u13();
	virtual void u14();
	virtual void u15();
	virtual void u16();
	virtual void u17();
	virtual void u18();
	virtual void u19();
	virtual void u20();
	virtual void u21();
	virtual void u22();
	virtual void u23();
	virtual void u24();
	virtual void u25();
	virtual void u26();
	virtual void u27();
	virtual void u28();
	virtual void u29();
	virtual void u30();
	virtual void u31();
	virtual void u32();
	virtual void u33();
	virtual void u34();
	virtual void u35();
	virtual void u36();
	virtual void u37();
	virtual void u38();
	virtual void u39();
	virtual void u40();
	virtual void u41();
	virtual void u42();
	virtual void u43();
	virtual void u44();
	virtual void u45();
	virtual void u46();
	virtual bool IsEnabled();
	virtual void u48();
	virtual void u49();
	virtual void SetBgColor(Color c);
	virtual void u51();
	virtual void u52();
	virtual void u53();
	virtual void u54();
	virtual void u55();
	virtual void u56();
	virtual void u57();
	virtual void u58();
	virtual void u59();
	virtual void u60();
	virtual void u61();
	virtual void u62();
	virtual void u63();
	virtual void u64();
	virtual void u65();
	virtual void u66();
	virtual void u67();
	virtual void u68();
	virtual void u69();
	virtual void u70();
	virtual void u71();
	virtual void u72();
	virtual void u73();
	virtual void u74();
	virtual void u75();
	virtual void u76();
	virtual void u77();
	virtual void u78();
	virtual void u79();
	virtual void u80();
	virtual void u81();
	virtual void u82();
	virtual void u83();
	virtual void u84();
	virtual void u85();
	virtual void u86();
	virtual void u87();
	virtual void u88();
	virtual void u89();
	virtual void u90();
	virtual void u91();
	virtual void u92();
	virtual void u93();
	virtual void u94();
	virtual void u95();
	virtual void u96();
	virtual void u97();
	virtual void u98();
	virtual void u99();
	virtual void u100();
	virtual void u101();
	virtual void u102();
	virtual void u103();
	virtual void u104();
	virtual void u105();
	virtual void u106();
	virtual void u107();
	virtual void u108();
	virtual void u109();
	virtual void u110();
	virtual void u111();
	virtual void u112();
	virtual void u113();
	virtual void u114();
	virtual void u115();
	virtual void u116();
	virtual void u117();
	virtual void u118();
	virtual void u119();
	virtual void u120();
	virtual void u121();
	virtual void u122();
	virtual void SetImageAtIndex(int i, int img, int off);
	virtual void u124();
	virtual void u125();
	virtual void u126();
	virtual void u127();
	virtual void u128();
	virtual void u129();
	virtual void u130();
	virtual void u131();
	virtual void u132();
	virtual void u133();
	virtual void u134();
	virtual void u135();
	virtual void u136();
	virtual void u137();
	virtual void u138();
	virtual void u139();
	virtual void u140();
	virtual void u141();
	virtual void u142();
	virtual void u143();
	virtual void u144();
	virtual void u145();
	virtual void u146();
	virtual void u147();
	virtual void u148();
	virtual void u149();
	virtual void u150();
	virtual void u151();
	virtual void u152();
	virtual void SetDefaultColor(Color fg, Color bg);
	virtual void SetArmedColor(Color fg, Color bg);
	virtual int SetDepressedColor(Color fg, Color bg);
	char m_pad[0xfc - 4];
	int _enabled;	// 0xfc
	int _disabled;	// 0x100
	Color _enCol;	// 0x104
	Color _disCol;	// 0x108
	int SetEnabled(int state)
	{
		((LabelView *)this)->sub_101b24a0(state);
		if (IsEnabled())
		{
			SetImageAtIndex(0, _enabled, 0);
			SetBgColor(_enCol);
			SetDefaultColor(_enCol, _enCol);
			SetArmedColor(_enCol, _enCol);
			return SetDepressedColor(_enCol, _enCol);
		}
		else
		{
			SetImageAtIndex(0, _disabled, 0);
			SetBgColor(_disCol);
			SetDefaultColor(_disCol, _disCol);
			SetArmedColor(_disCol, _disCol);
			return SetDepressedColor(_disCol, _disCol);
		}
	}
};
}

int vgui2::FrameSystemButton::vfunc46(int a)
{
	return ((fsbv::V *)this)->SetEnabled(a);
}
// END FUNCTION

// FUNCTION: 0x101b8520 size=0x12
#include "vgui2__FrameSystemButton.h"
namespace lifted {
int __stdcall sub_101c9640(int);
}
void vgui2::FrameSystemButton::vfunc87(int a0)
{
    if ((*(char *)((char *)this + 0x10c)) != 0) {
        lifted::sub_101c9640(a0); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101b8540 size=0x49
#include "vgui2__FrameSystemButton.h"
struct MenuItemView { MenuItemView *sub_101b5670(const char *); };
void *sub_101b6840(int);
struct FSBView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23(int);
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
	virtual void v29(); virtual void v30();
	virtual int v31(MenuItemView *, int);
};
struct FSBData { char pad[0x10c]; bool m_b10c; };
void vgui2::FrameSystemButton::vfunc88(int a)
{
	if (((FSBData *)this)->m_b10c && !a) {
		MenuItemView *p = (MenuItemView *)sub_101b6840(0x1c);
		MenuItemView *item = p ? p->sub_101b5670("Close") : 0;
		FSBView *v = (FSBView *)this;
		v->v23(v->v31(item, 0));
	}
}
// END FUNCTION

// FUNCTION: 0x101b8590 size=0x1e
#include "vgui2__FrameSystemButton.h"

// VC6 writes vgui2::FrameSystemButton's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
vgui2::FrameSystemButton *pcd_emit_101b8590(const vgui2::FrameSystemButton &other) { return new vgui2::FrameSystemButton(other); }

// TARGET: ??_GFrameSystemButton@vgui2@@UAEPAXI@Z
// END FUNCTION
