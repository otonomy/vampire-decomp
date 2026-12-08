// VBarterLabel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Label.h"
#include "CBaseHandle.h"

class VBarterLabel : public vgui2::Label
{
public:
	VBarterLabel(vgui2::Panel *parent, const char *panelName, const char *text, bool bFlag);	// 0x1016b120
	virtual ~VBarterLabel();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with VBarterLabel's own function
	virtual int vfunc74(int);
	virtual void vfunc85();
	virtual void vfunc86();
	virtual void vfunc88(int);
	virtual void vfunc89(int);
	virtual void vfunc98();
	// moved from vgui2::Label (class-sizes push-down)
	bool m_b8;	// 0xb8: the ctor's 4th argument (vfunc89 passes it on with the handle)
	bool m_b9;	// 0xb9
	bool m_ba;	// 0xba (vfunc98 tests it; vfunc89 sets it)
	bool m_bb;	// 0xbb (vfunc89 tests and clears it)
	CBaseHandle m_h;	// 0xbc (vfunc89: m_h.Get())
	CHUDSprite10059620 *m_pSprite;	// 0xc0
	char m_pad00c4_[0xc8 - 0xc4];
	void sub_101a9980(int *, int *, int *, int *);
};
