// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 16 blocks
#include "client.h"

// FUNCTION: 0x10003fa0 size=0x6
#include "C_ParticleStorm.h"
namespace lifted {
extern char g_10271a44;
}
int C_ParticleStorm::vfunc16()
{
    return (int)&lifted::g_10271a44;
}
// END FUNCTION

// FUNCTION: 0x10003fb0 size=0x3
#include "C_ParticleStorm.h"
int C_ParticleStorm::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003fc0 size=0x6
namespace lifted {
extern char g_102ded50;
}
int sub_10003fc0()
{
    return (int)&lifted::g_102ded50;
}
// END FUNCTION

// FUNCTION: 0x10004020 size=0x39
#include "C_ParticleStorm.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_ParticleStorm; its ClientClass's initializer stores its address
IClientNetworkable *_C_ParticleStorm_CreateObject(int entnum, int serialNum)
{
	C_ParticleStorm *pRet = new C_ParticleStorm;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10004060 size=0xa
#include "RecvTable.h"
RecvTable g_102ded3c;
// END FUNCTION

// FUNCTION: 0x100040a0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ParticleStorm { struct ignored; }
template <> int ClientClassInit<DT_ParticleStorm::ignored>(DT_ParticleStorm::ignored *);
int g_102ded38 = ClientClassInit((DT_ParticleStorm::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100040c0 size=0x1fb
#include "RecvTable.h"
extern RecvTable g_102ded3c;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ac968;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_ParticleStorm { struct ignored; }
template <> int ClientClassInit<DT_ParticleStorm::ignored>(DT_ParticleStorm::ignored *)
{
	char *pRecvTableName = "DT_ParticleStorm";
	RecvTable &RecvTable = g_102ded3c;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ac968, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_SpawnRate", 1232, 4, 0, RecvProxy_FloatToFloat),
		RecvPropVector("m_StartColor", 1236, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_EndColor", 1248, 12, 0, RecvProxy_VectorToVector),
		RecvPropFloat("m_ParticleLifetime", 1260, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_MinSpeed", 1264, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_MaxSpeed", 1268, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_StartSize", 1272, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_EndSize", 1276, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_SpawnRadius", 1280, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_bEmit", 1308, 1, 0, 0),
		RecvPropVector("m_vecAttachVel", 1312, 12, 0, RecvProxy_VectorToVector),
		RecvPropFloat("m_flSuck", 1324, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flDim", 1328, 4, 0, RecvProxy_FloatToFloat),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100042d0 size=0x12e
#include "C_ParticleStorm.h"
// TARGET: ??0C_ParticleStorm@@QAE@XZ
C_ParticleStorm::C_ParticleStorm()
{
	m_pMgr = 0;
	m_Mat = 0;

	m_SpawnRate = 10;
	m_ParticleSpawn.Init(10);
	m_StartColor.Init(0.5, 0.5, 0.5);
	m_EndColor.Init(0, 0, 0);
	m_ParticleLifetime = 5;
	m_MinSpeed = 2;
	m_MaxSpeed = 4;
	m_StartSize = 35;
	m_EndSize = 55;
	m_SpawnRadius = 2;
	m_VelocityOffset.Init();

	m_Pos.Init();
	m_LastPos.Init();

	m_bEmit = true;
}
// END FUNCTION

// FUNCTION: 0x10004400 size=0x1e
#include "C_ParticleStorm.h"

// VC6 writes C_ParticleStorm's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_ParticleStorm *pcd_emit_10004400(const C_ParticleStorm &other) { return new C_ParticleStorm(other); }

// TARGET: ??_GC_ParticleStorm@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10004420 size=0x60
#include "C_ParticleStorm.h"

C_ParticleStorm::~C_ParticleStorm()
{
}
// END FUNCTION

// FUNCTION: 0x10004480 size=0x43
struct CUnknown10004480 { void sub_10004480(int, char); };
void CUnknown10004480::sub_10004480(int a0, char a1)
{
    *(int *)((char *)this + 0x544) = *(int *)((char *)a0);
    *(int *)((char *)this + 0x548) = *(int *)((char *)a0 + 4);
    *(int *)((char *)this + 0x54c) = *(int *)((char *)a0 + 8);
    if (a1 != 0) {
        *(int *)((char *)this + 0x550) = *(int *)((char *)a0);
        *(int *)((char *)this + 0x554) = *(int *)((char *)a0 + 4);
        *(int *)((char *)this + 0x558) = *(int *)((char *)a0 + 8);
    }
}
// END FUNCTION

// FUNCTION: 0x100044d0 size=0xd
struct CUnknown100044d0 { char sub_100044d0(char); };
char CUnknown100044d0::sub_100044d0(char a0)
{
    *(char *)((char *)this + 0x51c) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100044e0 size=0x27
struct TimedEvent_v
{
	void Init(float rate) { m_TimeBetweenEvents = 1.0f / rate; m_fNextEvent = 0; }
	float m_TimeBetweenEvents;
	float m_fNextEvent;
};
struct VPart { char pad[0x4d0]; float m_f4d0; char pad2[0x53c - 0x4d4]; TimedEvent_v m_Timer; void sub_100044e0(float f); };
// TARGET: ?sub_100044e0@VPart@@QAEXM@Z
void VPart::sub_100044e0(float f) { m_f4d0 = f; m_Timer.Init(f); }
// END FUNCTION

// FUNCTION: 0x10004510 size=0x42
#include "C_ParticleStorm.h"
#include "Vector.h"

extern char g_104e0768[];

// TARGET: C_ParticleStorm::OnDataChanged
void C_ParticleStorm::OnDataChanged(int updateType)
{
	C_BaseEntity::OnDataChanged(updateType);
	if (updateType == 0)
	{
		sub_10004480(GetAbsOrigin(), 1);
		((IPrototypeAppEffect *)((char *)this + 0x468))->vfunc1(g_104e0768, 0);
	}
}
// END FUNCTION

// FUNCTION: 0x10004560 size=0x3
char sub_10004560()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10004570 size=0x9f
#include "C_ParticleStorm.h"
#include "CParticleMgr.h"
#include "CParticleEffectBinding.h"
struct CL { int sub_101165c0(unsigned char); };
#define BIND ((CParticleEffectBinding *)((char *)this + 0x414))
// TARGET: C_ParticleStorm::vfunc1
void C_ParticleStorm::vfunc1(void *pParticleMgr, void *pArgs)
{
    CParticleMgr *pMgr = (CParticleMgr *)pParticleMgr;
    if (!pMgr->sub_101175b0(BIND, (IParticleEffectP *)this))
        return;
    m_Pos = GetAbsOrigin();
    m_Mat = BIND->sub_101163a0("particle/dx8_particle_cloud");
    IMaterial *pMaterial = (IMaterial *)((CL *)BIND)->sub_101165c0(m_Mat);
    if (pMaterial)
        m_Renderer.sub_1004a860(pMaterial);
    m_ParticleSpawn.Init(m_SpawnRate);
    m_pMgr = pMgr;
}
// END FUNCTION
