// VStdAllocator: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "VAllocator.h"

class VStdAllocator : public VAllocator
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots VStdAllocator adds to its base's vtable: 0-1, vfuncK at slot K
    virtual int vfunc0(int);
    virtual void vfunc1(void *);
};
