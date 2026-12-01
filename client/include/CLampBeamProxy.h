// CLampBeamProxy: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IMaterialProxy.h"

struct CUnknown10107120 { void sub_10107120(); };
class CLampBeamProxy : public IMaterialProxy
{
public:
    void *vfunc3(unsigned int flags);
    int m_unk4;
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CLampBeamProxy's own function
    virtual bool vfunc0(void*, void*);
    virtual void vfunc1(int);
    virtual void vfunc2();
};
