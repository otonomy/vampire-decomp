// ParticleSphereProxy: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IMaterialProxy.h"

class ParticleSphereProxy : public IMaterialProxy
{
public:
	ParticleSphereProxy *sub_101152d0();	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with ParticleSphereProxy's own function
    virtual bool vfunc0(void*, void*);
    void *sub_10115470(unsigned int flags);
    void sub_101154a0();
    ~ParticleSphereProxy();
    int m_unk4[(0x150 - 4) / 4];
    void *m_pLights;
    virtual void vfunc1(int);
    virtual void vfunc2();
};
