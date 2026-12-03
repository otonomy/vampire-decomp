// ITempEnts: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once

class Vector;
class QAngle;

class ITempEnts
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots ITempEnts adds to its base's vtable: 0-19, vfuncK at slot K
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual int vfunc3();
    virtual void vfunc4(const void *, int, int, int, int, int, float, float);
    virtual void vfunc5(const Vector &pos, void *model, int arg3, float scale);
    virtual int vfunc6(int, int, int, int, char, int, int, int, int);
    virtual void vfunc7(const Vector &pos, const Vector &size, const Vector &dir, float randRange, float life, int count, int modelIndex, char flags);	// BreakModel
    virtual void vfunc8(const Vector &mins, const Vector &maxs, float height, int modelIndex, int count, float speed);	// Bubbles
    virtual void vfunc9(const Vector &start, const Vector &end, float flHeight, int modelIndex, int count, float speed);
    virtual void vfunc10();
    virtual void vfunc11(class C_BaseEntity *pent, int modelIndex, int density);	// FizzEffect
    virtual class C_LocalTempEntity *vfunc12(const Vector &pos, int spriteIndex, float framerate);	// DefaultSprite
    virtual void vfunc13();
    virtual class C_LocalTempEntity *vfunc14(const Vector &pos, const Vector &dir, float scale, int modelIndex, int rendermode, int renderfx, float a, float life, int flags, int r, int g, int b);
    virtual void vfunc15();
    virtual void vfunc16(int client);	// KillAttachedTents
    virtual void vfunc17(int, int, int, int, int, int);
    virtual void vfunc18(class C_LocalTempEntity *pTemp, float damp);	// PlaySound: the bounce sound of a temp entity
    virtual void vfunc19(const Vector &, const QAngle &, const QAngle &, int, const Vector &);
};
