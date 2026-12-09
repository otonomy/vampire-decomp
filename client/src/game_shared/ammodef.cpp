// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 1 block
#include "client.h"

// FUNCTION: 0x10079160 size=0xfe
#include "engineclient.h"
#include "CUnknown10427700.h"

extern "C" __declspec(dllimport) void Msg(const char *fmt, ...);

void CUnknown10427700::sub_10079160(const char *name, int a, int b, const char *plrCvar, const char *npcCvar, const char *carryCvar)
{
	if (!sub_100790f0(name, a, b))
		return;
	if (plrCvar) {
		m_entries[m_nEntries].m_pPlrCvar = cvar->FindVar(plrCvar);
		if (!m_entries[m_nEntries].m_pPlrCvar)
			Msg("ERROR: Ammo (%s) found no CVar named (%s)\n", name, plrCvar);
		m_entries[m_nEntries].m_plrDmg = -1;
	}
	if (npcCvar) {
		m_entries[m_nEntries].m_pNpcCvar = cvar->FindVar(npcCvar);
		if (!m_entries[m_nEntries].m_pNpcCvar)
			Msg("ERROR: Ammo (%s) found no CVar named (%s)\n", name, npcCvar);
		m_entries[m_nEntries].m_npcDmg = -1;
	}
	if (carryCvar) {
		m_entries[m_nEntries].m_pCarryCvar = cvar->FindVar(carryCvar);
		if (!m_entries[m_nEntries].m_pCarryCvar)
			Msg("ERROR: Ammo (%s) found no CVar named (%s)\n", name, carryCvar);
		m_entries[m_nEntries].m_maxCarry = -1;
	}
	m_nEntries++;
}
// END FUNCTION
