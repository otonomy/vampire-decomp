// CAnimatedTextureProxy: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "CBaseAnimatedTextureProxy.h"

class CAnimatedTextureProxy : public CBaseAnimatedTextureProxy
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CAnimatedTextureProxy's own function
    virtual ~CAnimatedTextureProxy() {}
    virtual bool vfunc0(void*, void*);
    virtual float vfunc4(int);
    char m_pad0014[0x18 - 0x14];
};
