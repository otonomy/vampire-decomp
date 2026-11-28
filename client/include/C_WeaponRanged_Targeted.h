// C_WeaponRanged_Targeted: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "C_BaseCombatWeapon.h"

class C_WeaponRanged_Targeted : public C_BaseCombatWeapon
{
public:
	virtual void OnDataChanged(int updateType);
};
