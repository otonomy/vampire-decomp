// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1016ae60 size=0x1e
#include "VBarterIconButton.h"

// VC6 writes VBarterIconButton's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
VBarterIconButton *pcd_emit_1016ae60(const VBarterIconButton &other) { return new VBarterIconButton(other); }

// TARGET: ??_GVBarterIconButton@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1016ae90 size=0x5
#include "VBarterIconButton.h"
#include "vgui2__Label.h"
int VBarterIconButton::vfunc74(int a)
{
	return Label::vfunc74(a);
}
// END FUNCTION

// FUNCTION: 0x1016aea0 size=0x10b
#include "VBarterIconButton.h"
#include "CVStatInfo_t.h"
#include "CHud.h"

struct BarterItemView { char m_pad[0x84]; CVStatInfo_t *m_pInfo; };
struct BarterNameSink { virtual void s0(); virtual int vfunc1(const char *); };
struct BarterUIView1016aea0 { void sub_1016f540(int bUp); };
struct BarterBtnView
{
	char m_pad0[0xb8];
	bool m_bB8;
	bool m_bB9;
	short m_unkBA;
	int m_nCount;
	BarterItemView *m_pItem0;
	BarterItemView *m_pItem1;
	int m_nC8;
};

struct SchemeOwner1016aea0 { BarterNameSink *sub_101ac830(); };
#define VS4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Panel22View1016aea0 { VS4(a) VS4(b) VS4(c) VS4(d) VS4(e) virtual void f0(); virtual void f1(); virtual bool vfunc22(); };

// TARGET: VBarterIconButton::vfunc98
void VBarterIconButton::vfunc98()
{
	BarterNameSink *pSink = ((SchemeOwner1016aea0 *)this)->sub_101ac830();
	BarterBtnView *v = (BarterBtnView *)this;
	if (v->m_pItem0 && v->m_pItem1 && ((Panel22View1016aea0 *)this)->vfunc22())
	{
		if (v->m_bB9 && v->m_bB8 && !v->m_nCount)
			vfunc123(0, pSink->vfunc1(v->m_pItem1->m_pInfo->sub_1005d750()), 0);
		else if (v->m_nCount)
		{
			vfunc123(0, pSink->vfunc1(v->m_pItem1->m_pInfo->sub_1005d750()), 0);
			v->m_nCount--;
			if (v->m_bB8 && v->m_nCount == 0)
				((BarterUIView1016aea0 *)gHUD.FindElement("VBarterUI"))->sub_1016f540(v->m_nC8);
		}
		else
			vfunc123(0, pSink->vfunc1(v->m_pItem0->m_pInfo->sub_1005d750()), 0);
		Label::vfunc98();
	}
}
// END FUNCTION

// FUNCTION: 0x1016afb0 size=0x11
#include "VBarterIconButton.h"
namespace lifted {
int sub_101aa640();
}
void VBarterIconButton::vfunc85()
{
    int t0 = lifted::sub_101aa640();
    *(char *)((char *)this + 0xb8) = 1;
}
// END FUNCTION

// FUNCTION: 0x1016afd0 size=0x1e
#include "VBarterIconButton.h"
void VBarterIconButton::vfunc86() { Panel::vfunc86(); *((char *)this + 0xb8) = 0; *((char *)this + 0xb9) = 0; *(int *)((char *)this + 0xbc) = 0; }
// END FUNCTION

// FUNCTION: 0x1016aff0 size=0xa
#include "VBarterIconButton.h"
void VBarterIconButton::vfunc87(int a0)
{
    *(char *)((char *)this + 0xb9) = 1;
}
// END FUNCTION

// FUNCTION: 0x1016b000 size=0x14
#include "VBarterIconButton.h"
void VBarterIconButton::vfunc89(int a0)
{
    *(int *)((char *)this + 0xbc) = 6;
    *(char *)((char *)this + 0xb9) = 0;
}
// END FUNCTION
