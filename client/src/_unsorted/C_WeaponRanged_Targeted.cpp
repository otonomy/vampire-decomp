// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10006e30 size=0x156
#include "C_WeaponRanged_Targeted.h"
#include "C_BasePlayer.h"
#include "StatOwner2.h"
#include "ehandle.h"

void sub_100650b0(int);
void sub_10064b60(const char *, int, int, bool);

// TARGET: C_WeaponRanged_Targeted::OnDataChanged
void C_WeaponRanged_Targeted::OnDataChanged(int updateType)
{
	C_BaseCombatWeapon::OnDataChanged(updateType);
	C_BasePlayer *pLocal = C_BasePlayer::GetLocalPlayer();
	if (pLocal == (C_BasePlayer *)sub_1009cd10()) {
		if ((C_BaseCombatWeapon *)pLocal->vfunc148() == this) {
			if (m_i980 != m_i97c) {
				m_i980 = m_i97c;
				bool b = IsLowAmmo();
				sub_10064b60((const char *)g_105f93c0.sub_1015f270(m_i99c)->sub_1015ecd0(m_i97c), m_i97c, m_i988, b);
			}
			if (m_b991 != m_b990) {
				m_b991 = m_b990;
				sub_10006d00();
			}
			if (m_i998 != m_i98c) {
				m_i998 = m_i98c;
				sub_100650b0(m_i98c);
			}
			IHandleEntity *e1 = m_h9a0.Get();
			IHandleEntity *e2 = m_h8fc.Get();
			if (e2 != e1) {
				m_h9a0 = m_h8fc;
				vfunc167();
			}
		}
	}
}
// END FUNCTION
