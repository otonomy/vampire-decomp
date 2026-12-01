// CVMenuButton: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Button.h"

class CVMenuButton : public vgui2::Button
{
public:
    // moved from vgui2::Label (class-sizes push-down)
    int m_unk0f0[(0x170 - 0xf0) / 4];
    CVMenuButton(int, int, int);
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CVMenuButton's own function
    virtual void vfunc85();
    virtual void vfunc86();
    virtual void vfunc87(int);
    virtual void vfunc91(int);
    virtual void vfunc94(int);
    virtual void vfunc98();
};
