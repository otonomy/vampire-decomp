// C_WeaponRanged_Targeted: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "C_BaseCombatWeapon.h"
#include "CBaseHandle.h"
#include "ehandle.h"

struct CTargetState
{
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
	CTargetState()
	{
		m_i980 = -2;
		m_b991 = 0;
		m_h9a0.Set(0);
	}
};
#define m_i978 m_State.m_i978
#define m_i97c m_State.m_i97c
#define m_i980 m_State.m_i980
#define m_i984 m_State.m_i984
#define m_i988 m_State.m_i988
#define m_i98c m_State.m_i98c
#define m_b990 m_State.m_b990
#define m_b991 m_State.m_b991
#define m_b992 m_State.m_b992
#define m_b993 m_State.m_b993
#define m_fl994 m_State.m_fl994
#define m_i998 m_State.m_i998
#define m_i99c m_State.m_i99c
#define m_h9a0 m_State.m_h9a0

class C_WeaponRanged_Targeted : public C_BaseCombatWeapon
{
public:
	CTargetState m_State;

	bool IsLowAmmo() const { return m_i978 == 6 && m_i97c <= 5; }
	void sub_10006d00();
	virtual void OnDataChanged(int updateType);
};
