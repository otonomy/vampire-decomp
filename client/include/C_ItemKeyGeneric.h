// C_ItemKeyGeneric: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
#pragma once
#include "C_BaseCombatWeapon.h"

class C_ItemKeyGeneric : public C_BaseCombatWeapon
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	C_ItemKeyGeneric();
    // the base slots the game's vtable fills with C_ItemKeyGeneric's own function
    virtual int vfunc15();
    virtual int vfunc16();
    virtual int vfunc17();
    virtual char*vfunc114();
    char m_pad0978[0x9c0 - 0x978];
};
