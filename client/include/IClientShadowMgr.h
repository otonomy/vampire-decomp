// IClientShadowMgr: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IGameSystem.h"

class IClientShadowMgr : public IGameSystem
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots IClientShadowMgr adds to its base's vtable: 9-16, vfuncK at slot K
    virtual void vfunc9();
    virtual void vfunc10(unsigned short handle);	// DestroyShadow(ClientShadowHandle_t), 0x1009e240 calls it
    virtual void vfunc11();
    virtual void vfunc12();
    virtual void vfunc13();
    virtual void vfunc14();
    virtual void vfunc15();
    virtual void vfunc16();
    IClientShadowMgr *vfunc8(unsigned int flags);	// as in IGameSystem (transplant)
    void sub_100f3f80();	// as in IGameSystem (transplant)
};
