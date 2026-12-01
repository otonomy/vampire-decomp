// CAnimatedEntityTextureProxy: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "CBaseAnimatedTextureProxy.h"

class CAnimatedEntityTextureProxy : public CBaseAnimatedTextureProxy
{
public:
    virtual ~CAnimatedEntityTextureProxy() {}
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CAnimatedEntityTextureProxy's own function
    virtual float vfunc4(int);
    virtual void vfunc5(int);
};
