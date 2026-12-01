// vgui2::FrameButton: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Button.h"

namespace vgui2
{
class FrameButton : public vgui2::Button
{
public:
    FrameButton(int, int, int);
    struct Z16 { char c[16]; Z16() { c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0; c[4] = 0; c[5] = 0; c[6] = 0; c[7] = 0; c[8] = 0; c[9] = 0; c[10] = 0; c[11] = 0; c[12] = 0; c[13] = 0; c[14] = 0; c[15] = 0; } };
    int m_f0, m_f4, m_f8;
    Z16 m_z;
    bool m_b10c; char m_unk10d; char m_unk10e; char m_unk10f;
    // the base slots the game's vtable fills with FrameButton's own function
    virtual int vfunc74(int);
    virtual void vfunc87(int);
    virtual void vfunc98();
    virtual int vfunc164(int, int, int, int);
    // the slots FrameButton adds to its base's vtable: 166-166, vfuncK at slot K
    virtual int vfunc166(char);
};
}
