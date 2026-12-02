// vgui2::ScrollBarSlider: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Panel.h"

namespace vgui2
{
class ScrollBarSlider : public vgui2::Panel
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // moved from vgui2::Panel (class-sizes push-down)
    void *m_p58;
    union { int m_unk5c[(0x70 - 0x5c) / 4]; char *m_psz5c; struct { int m_unk5c_a; int m_unk60; char m_bTree64; char m_unk65; char m_unk66; char m_unk67; CUtlVectorDel4 *m_pTree68; }; };
    int m_i70;
    int m_i74;
    int m_unk78;
    int m_w7c;
    int m_h80;
    int m_unk84;
    bool m_b88;
    char m_c89;
    char m_c8a;
    char m_c8b;
    int m_unk8c;
    int m_unk90;
    int m_i94;
    int m_i98;
    char m_pad009c[0xa4 - 0x9c];
    Panel *m_pA4;
    struct ISubA8 *m_pA8;
    struct ISubAC *m_pAC;
    int m_unkb0[(0xb8 - 0xb0) / 4];
    int m_n0b8;
    int m_n0bc;
    CHUDSprite10059620 *m_pSprite;
    char m_pad00c4[0xdc - 0xc4];
    unsigned int m_nFgColor;
    unsigned int m_nBgColor;
    int m_unk0e4[(0xec - 0xe4) / 4];
    char m_c0ec;
    char m_b0ed;
    char m_c0ee;
    char m_c0ef;
    int m_unk0f0[(0x170 - 0xf0) / 4];
    // the base slots the game's vtable fills with ScrollBarSlider's own function
    virtual int vfunc74(int);
    virtual void vfunc84(int, int);
    virtual void vfunc87(int);
    virtual void vfunc88(int);
    virtual void vfunc89(int);
    virtual void vfunc97();
    virtual void vfunc98();
    virtual void vfunc101();
    // the slots ScrollBarSlider adds to its base's vtable: 107-120, vfuncK at slot K
    virtual void vfunc107(int);
    virtual int vfunc108();
    virtual bool vfunc109();
    virtual void vfunc110(int, int);
    virtual int vfunc111(int, int);
    virtual int vfunc112(int);
    virtual int vfunc113();
    virtual int vfunc114(int, int);
    virtual int vfunc115(int, int);
    virtual bool vfunc116();
    virtual int vfunc117(int);
    virtual void vfunc118();
    virtual void vfunc119();
    virtual void vfunc120();
};
}
