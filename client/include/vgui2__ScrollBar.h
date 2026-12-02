// vgui2::ScrollBar: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Panel.h"

namespace vgui2
{
class Button;
class ScrollBar : public vgui2::Panel
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // moved from vgui2::Panel (class-sizes push-down)
    void *m_p58;
    union { int m_unk5c[(0x70 - 0x5c) / 4]; char *m_psz5c; struct { int m_unk5c_a; int m_unk60; char m_bTree64; char m_unk65; char m_unk66; char m_unk67; CUtlVectorDel4 *m_pTree68; }; };
    // the base slots the game's vtable fills with ScrollBar's own function
    ScrollBar(Panel *parent, const char *name, bool bVertical);
    virtual void vfunc11(int, int);
    virtual bool vfunc62(char);
    virtual bool vfunc63(char);
    virtual bool vfunc64(char);
    virtual int vfunc74(int);
    virtual void vfunc96();
    virtual void vfunc101();
    virtual int vfunc102();
    // the slots ScrollBar adds to its base's vtable: 107-122, vfuncK at slot K
    virtual int vfunc107();
    virtual int vfunc108();
    virtual int vfunc109();
    virtual int vfunc110();
    virtual int vfunc111();
    virtual int vfunc112();
    virtual int vfunc113();
    virtual void vfunc114(vgui2::Button *, int);
    virtual int vfunc115(int);
    virtual int vfunc116(int);
    virtual int vfunc117();
    virtual int vfunc118(int);
    virtual void vfunc119();
    virtual void vfunc120(int);
    virtual int vfunc121();
    virtual void vfunc122(int);
};
}
