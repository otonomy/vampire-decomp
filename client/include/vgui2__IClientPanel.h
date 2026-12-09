// vgui2::IClientPanel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once

namespace vgui2
{
class __declspec(novtable) IClientPanel	// the game has no vtable of its own for it
{
public:
	virtual int vfunc0() = 0;	// slot 0 (Panel's)
	// Panel's members at 0x20..0x27 and 0x38..0x43, built before Panel's vptr store
	IClientPanel()
	{
		*(char *)((char *)this + 0x20) = 0;
		*(char *)((char *)this + 0x21) = 0;
		*(char *)((char *)this + 0x22) = 0;
		*(char *)((char *)this + 0x23) = 0;
		*(char *)((char *)this + 0x24) = 0;
		*(char *)((char *)this + 0x25) = 0;
		*(char *)((char *)this + 0x26) = 0;
		*(char *)((char *)this + 0x27) = 0;
		*(int *)((char *)this + 0x38) = 0;
		*(int *)((char *)this + 0x3c) = 0;
		*(int *)((char *)this + 0x40) = 0;
	}
};
}
