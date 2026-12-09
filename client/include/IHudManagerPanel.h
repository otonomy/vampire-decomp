// IHudManagerPanel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once

namespace vgui2 { class Panel; }
class __declspec(novtable) IHudManagerPanel	// the game has no vtable of its own for it
{
public:
	virtual void vfunc0(vgui2::Panel *parent) = 0;	// slot 0 (CHudManagerPanel's)
};
