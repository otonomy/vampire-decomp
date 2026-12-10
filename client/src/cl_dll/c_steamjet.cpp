// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 13 blocks
#include "client.h"

// FUNCTION: 0x10030c30 size=0x6
#include "C_SteamJet.h"
namespace lifted {
extern char g_1027ce9c;
}
int C_SteamJet::vfunc16()
{
    return (int)&lifted::g_1027ce9c;
}
// END FUNCTION

// FUNCTION: 0x10030c40 size=0x3
#include "C_SteamJet.h"
int C_SteamJet::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10030c50 size=0x6
namespace lifted {
extern char g_102eb568;
}
int sub_10030c50()
{
    return (int)&lifted::g_102eb568;
}
// END FUNCTION

// FUNCTION: 0x10030cb0 size=0x39
#include "C_SteamJet.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_SteamJet; its ClientClass's initializer stores its address
IClientNetworkable *_C_SteamJet_CreateObject(int entnum, int serialNum)
{
	C_SteamJet *pRet = new C_SteamJet;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10030cf0 size=0xa
#include "RecvTable.h"
RecvTable g_102eb550;
// END FUNCTION

// FUNCTION: 0x10030d30 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_SteamJet { struct ignored; }
template <> int ClientClassInit<DT_SteamJet::ignored>(DT_SteamJet::ignored *);
int g_102eb54c = ClientClassInit((DT_SteamJet::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10030d50 size=0x17b
#include "RecvTable.h"
extern RecvTable g_102eb550;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ac968;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_SteamJet { struct ignored; }
template <> int ClientClassInit<DT_SteamJet::ignored>(DT_SteamJet::ignored *)
{
	char *pRecvTableName = "DT_SteamJet";
	RecvTable &RecvTable = g_102eb550;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ac968, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_SpreadSpeed", 1132, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_Speed", 1136, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_StartSize", 1140, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_EndSize", 1144, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_Rate", 1148, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_JetLength", 1152, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_bEmit", 1156, 4, 0, 0),
		RecvPropInt("m_bFaceLeft", 1164, 1, 0, 0),
		RecvPropInt("m_nType", 1160, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10030ee0 size=0xee
#include "C_SteamJet.h"
// TARGET: ??0C_SteamJet@@QAE@XZ
C_SteamJet::C_SteamJet()
{
	m_pParticleMgr = 0;
	m_MaterialHandle = 0xff;
	m_SpreadSpeed = 15;
	m_Speed = 120;
	m_StartSize = 10;
	m_EndSize = 25;
	m_Rate = 26;
	m_JetLength = 80;
	m_bEmit = true;
	m_bFaceLeft = false;
	((CParticleEffectBinding *)&m_ParticleEffect)->SetAlwaysSimulate(false);
	m_vLastRampUpdatePos.Init(1e24f, 1e24f, 1e24f);
	m_vLastRampUpdateAngles.Init(1e24f, 1e24f, 1e24f);
}
// END FUNCTION

// FUNCTION: 0x10030fd0 size=0x1e
#include "C_SteamJet.h"

// VC6 writes C_SteamJet's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_SteamJet *pcd_emit_10030fd0(const C_SteamJet &other) { return new C_SteamJet(other); }

// TARGET: ??_GC_SteamJet@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10030ff0 size=0x76
#include "C_SteamJet.h"
#include "CParticleMgr.h"
// TARGET: ??1C_SteamJet@@UAE@XZ
C_SteamJet::~C_SteamJet()
{
	if (m_pParticleMgr)
		m_pParticleMgr->sub_101176b0((CParticleEffectBinding *)&m_ParticleEffect);
}
// END FUNCTION

// FUNCTION: 0x10031070 size=0x3e
#include "C_SteamJet.h"

extern char g_104e0768[];

void C_SteamJet::OnDataChanged(int updateType)
{
	C_BaseEntity::OnDataChanged(updateType);
	if (updateType == 0)
		((IPrototypeAppEffect *)((char *)this + 0x468))->vfunc1(g_104e0768, 0);
	m_Lifetime = m_JetLength / m_Speed;
}
// END FUNCTION

// FUNCTION: 0x100310b0 size=0x3
char sub_100310b0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100310c0 size=0x7e
#include "C_SteamJet.h"
#include "CParticleMgr.h"
#include "CParticleEffectBinding.h"
struct SteamJetTimedEvent
{
	float m_flRate;
	float m_flNext;
	void Init(float rate) { m_flRate = 1.0f / rate; m_flNext = 0.0f; }
};
struct SteamJetStart
{
	void *m_vptr;		// 0x00
	int m_unk04;
	float m_Speed;		// 0x08
	int m_unk0c; int m_unk10;
	float m_Rate;		// 0x14
	float m_JetLength;	// 0x18
	int m_unk1c;
	int m_nType;		// 0x20
	char m_pad24[0x40 - 0x24];
	float m_Lifetime;	// 0x40
	char m_pad44[0x80 - 0x44];
	CParticleMgr *m_pParticleMgr;	// 0x80
	char m_MaterialHandle;	// 0x84
	char m_pad85[3];
	SteamJetTimedEvent m_Spawn;	// 0x88

	void sub_100310c0(CParticleMgr *pParticleMgr, void *pArgs);
};
// TARGET: SteamJetStart::sub_100310c0
void SteamJetStart::sub_100310c0(CParticleMgr *pParticleMgr, void *pArgs)
{
	pParticleMgr->sub_101175b0((CParticleEffectBinding *)((char *)this - 0x54), ((char *)this - 0x468) ? (void *)((char *)this - 0x58) : 0);
	switch (m_nType)
	{
	case 1:
		m_MaterialHandle = ((CParticleEffectBinding *)((char *)this - 0x54))->sub_101163a0("sprites/heatwave");
		break;
	default:
		m_MaterialHandle = ((CParticleEffectBinding *)((char *)this - 0x54))->sub_101163a0("particle/particle_smokegrenade");
		break;
	}
	m_Spawn.Init(m_Rate);
	m_Lifetime = m_JetLength / m_Speed;
	m_pParticleMgr = pParticleMgr;
	((C_SteamJet *)((char *)this - 0x468))->sub_10031d80();
}
// END FUNCTION
