// CDefaultClientRenderable: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IClientUnknown.h"
#include "IClientRenderable.h"

class CDefaultClientRenderable : public IClientUnknown, public IClientRenderable
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots CDefaultClientRenderable adds to its base's vtable: 8-8, vfuncK at slot K
    virtual ICollideable *GetClientCollideable();	// slot 2 (0x100286e0: return 0); was vfunc2, a new slot that moved every later one
    virtual int vfunc8(int, int);
public:
    int sub_10028730();
    virtual unsigned int * vfunc1();
    // the IClientUnknown / IClientRenderable slots its vtables fill (the game's CDefaultClientRenderable vtables)
    virtual int vfunc0(int a0);	// IHandleEntity slot 0 (0x100286b0: empty)
    virtual IClientNetworkable *GetClientNetworkable();	// IClientUnknown slot 3 (0x10028700)
    virtual IClientRenderable *GetClientRenderable();	// slot 4 (0x100286f0)
    virtual IClientEntity *GetIClientEntity();	// slot 5 (0x10028710)
    virtual C_BaseEntity *GetBaseEntity();	// slot 6 (0x10028720)
    virtual IClientThinkable *GetClientThinkable();	// slot 7 (0x10028730)
    virtual IClientUnknown *GetIClientUnknown();	// IClientRenderable slot 0 (0x100286d0)
    virtual bool UsesFrameBufferTexture();	// slot 5 (0x100285d0)
    virtual bool Renderable_vfunc6();	// slot 6 (0x10028650)
    virtual const model_t *GetModel();	// slot 8 (0x100285e0)
    virtual int DrawModel(int flags, int a1);	// slot 9 (0x10115dd0)
    virtual int Renderable_vfunc10(int a0, int a1);	// slot 10 (0x10028660)
    virtual int ComputeFxBlend();	// slot 11 (0x100285f0)
    virtual int GetFxBlend();	// slot 12 (0x10028600)
    virtual void GetColorModulation(float *color);	// slot 13 (0x10028690)
    virtual bool LODTest();	// slot 14 (0x10028610)
    virtual bool SetupBones(matrix3x4_t *pBoneToWorldOut, int nMaxBones, int boneMask, float currentTime, int a4);	// slot 15 (0x10028620)
    virtual void SetupWeights();	// slot 16 (0x10028630)
    virtual void DoAnimationEvents();	// slot 17 (0x10028640)
    virtual bool Renderable_vfunc20();	// slot 20 (0x10115de0)
};
