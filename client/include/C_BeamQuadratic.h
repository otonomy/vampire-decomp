// C_BeamQuadratic: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases; nothing else yet (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "CDefaultClientRenderable.h"

class C_BeamQuadratic : public CDefaultClientRenderable
{
public:
    C_BeamQuadratic();
    // the overrides of its IClientRenderable vtable 0x10224a14
    virtual const Vector &GetRenderOrigin();	// slot 1 (0x10028740)
    virtual const QAngle &GetRenderAngles();	// slot 2 (0x10028750)
    virtual bool ShouldDraw();	// slot 3 (0x10028760)
    virtual bool IsTransparent();	// slot 4 (0x10028770)
    virtual int DrawModel(int flags, int a1);	// slot 9 (0x10028850)
    virtual void GetRenderBounds(Vector &mins, Vector &maxs);	// slot 18 (0x10028790)
    virtual void GetRenderBoundsWorldspace(Vector &mins, Vector &maxs);	// slot 19 (0x100287c0)
    virtual bool Renderable_vfunc20();	// slot 20 (0x10028780)
    int m_unk8; int m_unk0c; int m_unk10; int m_unk14; int m_unk18; int m_unk1c; int m_unk20; short m_unk24;
    char m_pad0026[0x38 - 0x26];
};
