// vgui2::CheckButton: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__ToggleButton.h"

namespace vgui2
{
class CheckButton : public vgui2::ToggleButton
{
public:
	CheckButton(int, int, int);
	virtual ~CheckButton();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CheckButton's own function
	virtual int vfunc74(int);
	virtual void vfunc75(int);
	virtual int vfunc76(int);
	virtual int vfunc102();
	virtual int vfunc108(int);
	virtual void vfunc143(char);
	virtual int vfunc156(int);
	virtual int vfunc164(int, int, int, int);
	// the slots CheckButton adds to its base's vtable: 166-166, vfuncK at slot K
	virtual void vfunc166(int);
	char m_pad00f4[0xfc - 0xf4];
	struct CColInit
	{
		__forceinline CColInit()
		{
			char *p = (char *)this - (int)&((CheckButton *)0)->m_colInit;
			p[0xf8] = 0; p[0xf9] = 0; p[0xfa] = 0; p[0xfb] = 0;
		}
	} m_colInit;
};
}
