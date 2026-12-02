// CBitmapButton: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Button.h"
#include "BitmapImage.h"

class CBitmapButton : public vgui2::Button
{
public:
	virtual ~CBitmapButton();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CBitmapButton's own function
	virtual void vfunc75(int);
	virtual void vfunc97();
	virtual void vfunc98();
	CBitmapButton *sub_10164210(vgui2::Panel *, const char *, const char *);
	CBitmapButton(vgui2::Panel *parent, const char *panelName, const char *text);
	BitmapImage m_pImage[4];	// +0xf0 (BitmapImage is 0x4c)
	bool m_bImageLoaded[4];	// +0x220
};
