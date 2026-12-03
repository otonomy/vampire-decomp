// ClientModeHLNormal: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "ClientModeShared.h"
#include "vgui2__Panel.h"

class CClientModeSub_8
{
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(bool); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(int);
};

class ClientModeHLNormal : public ClientModeShared
{
public:
    void sub_100d3f70();
    void *vfunc0(unsigned flags);
    int m_unk04;
    CClientModeSub_8 m_sub;
    class Viewport : public vgui2::Panel
    {
    public:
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
    vgui2::Panel *m_pA4;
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
        virtual int vfunc17();
        virtual void vfunc97();
        virtual void vfunc107();
    };
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with ClientModeHLNormal's own function
    virtual void vfunc1();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual int vfunc6(float, int);
    virtual char * vfunc7();
    virtual int vfunc9(bool);
    virtual void vfunc15(int);
    virtual void vfunc22(int, int);
    virtual void vfunc24(int);
    virtual void vfunc25();
    virtual bool vfunc27();
    virtual void vfunc32(bool bFlag);
};
