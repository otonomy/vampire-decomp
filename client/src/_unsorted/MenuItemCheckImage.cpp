// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x101c6de0 size=0xc0
#include "MenuItemCheckImage.h"
#include "vgui2__MenuItem.h"
#pragma warning(disable : 4716)
struct CUnknown101c7500 { char sub_101c7500(); };
// slot 16 of vgui2::Image is DrawSetTextFont(HFont); the header still declares it int vfunc16() (0x101b6b10's source)
struct ImageSlot16_101c6de0
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void DrawSetTextFont(int font);
};
#define ITEM ((vgui2::MenuItem *)m_pMenuItem)
int MenuItemCheckImage::vfunc0()
{
	Color4b c;
	((ImageSlot16_101c6de0 *)this)->DrawSetTextFont(m_unk20);
	vfunc18(*(Color4b *)ITEM->vfunc52((int)&c));
	vfunc22(0, 0, 0x67);
	if (((CUnknown101c7500 *)ITEM)->sub_101c7500()) {
		if (ITEM->vfunc47()) {
			vfunc18(*(Color4b *)ITEM->vfunc156((int)&c));
			vfunc22(0, 2, 0x61);
		} else if (!ITEM->vfunc47()) {
			vfunc18(*(Color4b *)ITEM->vfunc115((int)&c));
			vfunc22(1, 3, 0x61);
			vfunc18(*(Color4b *)ITEM->vfunc116((int)&c));
			vfunc22(0, 2, 0x61);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x101c6ea0 size=0x1e
#include "MenuItemCheckImage.h"

// VC6 writes MenuItemCheckImage's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
MenuItemCheckImage *pcd_emit_101c6ea0(const MenuItemCheckImage &other) { return new MenuItemCheckImage(other); }

// TARGET: ??_GMenuItemCheckImage@@UAEPAXI@Z
// END FUNCTION
