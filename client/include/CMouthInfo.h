// CMouthInfo: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once

class CMouthInfo
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots CMouthInfo adds to its base's vtable: 0-0, vfuncK at slot K
    virtual void * vfunc0(char);
    int m_unk4[0x28 / 4];
    int m_n2c;
    int m_n30;
    ~CMouthInfo() { m_n2c = 0; }
};
