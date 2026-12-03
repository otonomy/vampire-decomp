// IClientEntityList: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "CBaseHandle.h"

class IClientEntityList
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots IClientEntityList adds to its base's vtable: 0-8, vfuncK at slot K
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual class C_BaseEntity *vfunc3(int);
    virtual class IClientEntity *vfunc4(CBaseHandle h);
    virtual void vfunc5();
    virtual int vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
};
