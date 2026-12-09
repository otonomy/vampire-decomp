// CViewportClientSystem: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IGameSystem.h"

class CViewportClientSystem : public IGameSystem
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CViewportClientSystem's own function
    virtual bool vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7(int);
#ifdef PCD_INITIALIZERS	// the initializer unit (global 0x105facd0): IGameSystem slot 7 as it declares it (abstract otherwise)
    virtual void vfunc7();
#endif
    CViewportClientSystem *vfunc8(unsigned int flags);	// as in IGameSystem (transplant)
    void sub_100f3f80();	// as in IGameSystem (transplant)
};
