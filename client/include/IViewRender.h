// IViewRender: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
class C_BaseEntity;
class Vector;
struct EntView_1019a3f0;

class IViewRender
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots IViewRender adds to its base's vtable: 0-43, vfuncK at slot K
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4(struct vrect_t *rect);	// Render (CViewRender::vfunc4, "CViewRender::Render")
    virtual void vfunc5(const struct CViewSetup &view, bool drawViewModel, bool bFlag);	// RenderView-like
    virtual void *vfunc6(int);
    virtual void vfunc7();
    virtual void vfunc8();
    virtual void vfunc9();
    virtual int vfunc10(class C_BaseEntity *pEntity);
    virtual char * vfunc11();
    virtual char * vfunc12();
    virtual bool vfunc13();
    virtual void *vfunc14();
    virtual void vfunc15(const class Vector &);
    virtual void vfunc16();
    virtual void vfunc17();
    virtual void vfunc18();
    virtual void vfunc19();
    virtual int vfunc20();
    virtual int vfunc21();
    virtual int vfunc22();
    virtual int vfunc23();
    virtual int vfunc24();
    virtual int vfunc25();
    virtual int vfunc26();
    virtual int vfunc27();
    virtual int vfunc28();
    virtual int vfunc29();
    virtual int vfunc30();
    virtual int vfunc31();
    virtual int vfunc32();
    virtual int vfunc33();
    virtual int vfunc34();
    virtual int vfunc35();
    virtual int vfunc36();
    virtual int vfunc37();
    virtual int vfunc38();
    virtual bool vfunc39(class C_BaseEntity *pEnt, bool *pbOut);
    virtual bool vfunc40(Vector *pOut1, Vector *pOut2, float *pOut3);
    virtual void vfunc41();
    virtual void vfunc42(struct EntView_1019a3f0 *pEnt);
    virtual bool vfunc43();
};
