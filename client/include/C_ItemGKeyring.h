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
	char m_pad0014[0x978 - 0x14];
	struct KeyringData
	{
		int m_unk978;
		int m_unk97c;
		int m_unk980;
		int m_unk984;
		int m_unk988;
		KeyringData() { m_unk978 = 0; m_unk97c = 0; m_unk980 = 0; m_unk984 = 0; m_unk988 = 0; }
	} m_data978;
	int m_unk98c;
};
