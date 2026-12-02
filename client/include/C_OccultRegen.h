// C_OccultRegen: skeleton from the game's RTTI
#pragma once
#include "C_BaseCombatWeapon.h"

class C_OccultRegen : public C_BaseCombatWeapon
{
public:
	virtual int vfunc16();
	virtual ~C_OccultRegen() {}
public:
    virtual int vfunc15();
    virtual int vfunc17();
	char m_pad0978[0x988 - 0x978];
};
