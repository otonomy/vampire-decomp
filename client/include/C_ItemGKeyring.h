// C_ItemGKeyring: skeleton from the game's RTTI (item chain); a keyring weapon entity.
// Only what decompiled code needs is declared.
#pragma once
#include "C_BaseCombatWeapon.h"

class C_ItemGKeyring : public C_BaseCombatWeapon
{
public:
	C_ItemGKeyring();
	virtual int vfunc16();	// returns the network class name "C_ItemGKeyring"
public:
    virtual int vfunc15();
    virtual int vfunc17();
	char m_pad0014[0x990 - 0x14];
};
