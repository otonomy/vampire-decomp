// CCenterPrint: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "ICenterPrint.h"

class CCenterPrint : public ICenterPrint
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots CCenterPrint adds to its base's vtable: 0-5, vfuncK at slot K
    virtual void vfunc0(int, int, int, int);
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual int vfunc4(int);
    virtual void vfunc5();
};
