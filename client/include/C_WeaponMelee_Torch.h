// C_WeaponMelee_Torch: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
#pragma once
#include "C_BaseCombatWeapon.h"

class C_WeaponMelee_Torch : public C_BaseCombatWeapon
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	C_WeaponMelee_Torch();
    // the base slots the game's vtable fills with C_WeaponMelee_Torch's own function
    virtual int vfunc15();
    virtual int vfunc16();
    virtual int vfunc17();
    char m_pad0978[0x988 - 0x978];
};
