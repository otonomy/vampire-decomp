// C_WeaponRanged_Targeted: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "C_BaseCombatWeapon.h"
#include "CBaseHandle.h"

class C_WeaponRanged_Targeted : public C_BaseCombatWeapon
{
public:
	char m_pad0014[0x8fc - sizeof(C_BaseCombatWeapon)];
	CBaseHandle m_h8fc;
	char m_pad0900[0x978 - 0x900];
	int m_i978;
	int m_i97c;
	int m_i980;
	int m_i984;
	int m_i988;
	int m_i98c;
	char m_b990;
	char m_b991;
	char m_b992;
	char m_b993;
	float m_fl994;
	int m_i998;
	int m_i99c;
	CBaseHandle m_h9a0;

	bool IsLowAmmo() const { return m_i978 == 6 && m_i97c <= 5; }
	void sub_10006d00();
	virtual void OnDataChanged(int updateType);
};
