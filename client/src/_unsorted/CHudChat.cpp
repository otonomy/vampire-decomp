// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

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

// FUNCTION: 0x100f2700 size=0x8
#include "CHudChat.h"

// The vtable of CHudChat's base at +0x10 holds the this-adjusting thunk (this -= 0x10) of CHudChat::Think; VC6 writes it
// with the class's vtables, which `new` in a function nothing calls emits here
CHudChat *pcd_emit_100f2700(const CHudChat &other) { return new CHudChat(other); }

// TARGET: ?Think@CHudChat@@WBA@AEXXZ
// END FUNCTION
