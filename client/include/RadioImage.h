// RadioImage: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Image.h"

class RadioImage : public vgui2::Image
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with RadioImage's own function
    virtual void vfunc0();
    struct RColor { unsigned char r, g, b, a; RColor() { r = 0; g = 0; b = 0; a = 0; } operator Color4b &() { return *(Color4b *)this; } };
    struct IRadioPanel *m_pPanel; RColor m_c20; RColor m_c24; RColor m_c28; RColor m_c2c; Color4b m_c30;
    RadioImage(struct IRadioPanel *parent) { m_pPanel = parent; *(int *)&m_c30 = 0; vfunc9(0x14, 0xd); }
};
