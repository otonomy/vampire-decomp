// VBarterButton: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Button.h"

class VBarterButton : public vgui2::Button
{
public:
	VBarterButton(vgui2::Panel *p, const char *n, const char *t) : vgui2::Button((int)p, (int)n, (int)t) { Label::vfunc111(4); Label::vfunc112(0, 0); }
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with VBarterButton's own function
    virtual int vfunc164(int, int, int, int);
};
