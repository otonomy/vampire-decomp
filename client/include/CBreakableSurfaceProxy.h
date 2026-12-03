// CBreakableSurfaceProxy: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "CEntityMaterialProxy.h"

class C_BaseEntity;
class CBreakableSurfaceProxy : public CEntityMaterialProxy
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    CBreakableSurfaceProxy();	// 0x100b9b70
    virtual bool vfunc0(void*, void*);
    struct IMaterialVarX *m_BaseTextureVar;
    struct IMaterialVarX *m_EnvMapMaskVar;
    // the slots CBreakableSurfaceProxy adds to its base's vtable: 4-4, vfuncK at slot K
    virtual void vfunc1(int);
    virtual void vfunc4(C_BaseEntity *pEntity);
    void *vfunc3(char);
};
