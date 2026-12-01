// VHButton: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Button.h"

class VHButton : public vgui2::Button
{
public:
	virtual ~VHButton();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with VHButton's own function
	virtual int vfunc74(int);
	virtual void vfunc85();
	virtual void vfunc86();
	virtual void vfunc143(char);
	// moved from vgui2::Label (class-sizes push-down)
	int m_unk0f0[(0x100 - 0xf0) / 4];
};
