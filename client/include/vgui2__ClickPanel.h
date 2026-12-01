// vgui2::ClickPanel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Panel.h"

namespace vgui2
{
class ClickPanel : public vgui2::Panel
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // moved from vgui2::Panel (class-sizes push-down)
    void *m_p58;
    // the base slots the game's vtable fills with ClickPanel's own function
    virtual void vfunc87(int);
};
}
