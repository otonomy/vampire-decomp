// VQQuestButton: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Button.h"

class VQQuestButton : public vgui2::Button
{
public:
	virtual ~VQQuestButton();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with VQQuestButton's own function
	virtual int vfunc74(int);
	virtual int vfunc156(int);
	virtual int vfunc164(int, int, int, int);
	// the slots VQQuestButton adds to its base's vtable: 166-166, vfuncK at slot K
	virtual int vfunc166(char);
	// moved from vgui2::Label (class-sizes push-down)
	VQQuestButton(int, int, int);
	// a member object with an inline constructor: VC6 builds it before the vptr store
	struct Flags0f0
	{
		bool m_b0;
		bool m_b1;
		bool m_b2;
		bool m_b3;
		bool m_b4;
		bool m_b5;
		bool m_b6;
		bool m_b7;
		bool m_b8;
		Flags0f0() { m_b1 = false; m_b2 = false; m_b3 = false; m_b4 = false; m_b5 = false; m_b6 = false; m_b7 = false; m_b8 = false; m_b0 = false; }
	};
	Flags0f0 m_flags0f0;
	char m_pad0f9[0xfc - 0xf9];
};
