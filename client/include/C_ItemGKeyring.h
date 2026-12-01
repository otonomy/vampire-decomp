// C_ItemGKeyring: skeleton from the game's RTTI (item chain); a keyring weapon entity.
// Only what decompiled code needs is declared.
#pragma once
#include "C_BaseCombatWeapon.h"
#include "utlvector.h"

class C_ItemGKeyring : public C_BaseCombatWeapon
{
public:
	C_ItemGKeyring();
	C_ItemGKeyring *sub_10003760(unsigned int flags);
	virtual int vfunc16();	// returns the network class name "C_ItemGKeyring"
public:
    virtual int vfunc15();
    virtual int vfunc17();
	char m_pad0014[0x978 - 0x14];
	CUtlVector<int> m_data978;
	int m_unk98c;
};
