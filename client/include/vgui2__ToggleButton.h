// vgui2::ToggleButton: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Button.h"

#ifndef VGUI2_COLOR_DEFINED
#define VGUI2_COLOR_DEFINED
// vgui's Color (2003 tree): the default constructor clears the four bytes one by one
class Color
{
public:
    Color() { SetColor(0, 0, 0, 0); }
    void SetColor(int r, int g, int b, int a) { _color[0] = (unsigned char)r; _color[1] = (unsigned char)g; _color[2] = (unsigned char)b; _color[3] = (unsigned char)a; }
    unsigned char _color[4];
};
#endif

namespace vgui2
{
class ToggleButton : public vgui2::Button
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // moved from vgui2::Label (class-sizes push-down)
    Color _selectedColor;
    ToggleButton(vgui2::Panel *parent, const char *name, const char *text);
    // the base slots the game's vtable fills with ToggleButton's own function
    ToggleButton(int, int, int);
    virtual int vfunc74(int);
    virtual void vfunc87(int);
    virtual void vfunc88(int);
    virtual void vfunc89(int);
    virtual int vfunc147();
    virtual int vfunc156(int);
};
}
