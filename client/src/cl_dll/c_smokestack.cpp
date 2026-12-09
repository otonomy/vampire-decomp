// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 13 blocks
#include "client.h"

// FUNCTION: 0x1002f780 size=0x6
#include "C_SmokeStack.h"
namespace lifted {
extern char g_1027cbe0;
}
int C_SmokeStack::vfunc16()
{
    return (int)&lifted::g_1027cbe0;
}
// END FUNCTION

// FUNCTION: 0x1002f790 size=0x3
#include "C_SmokeStack.h"
int C_SmokeStack::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1002f7a0 size=0x6
namespace lifted {
extern char g_102eae78;
}
int sub_1002f7a0()
{
    return (int)&lifted::g_102eae78;
}
// END FUNCTION

// FUNCTION: 0x1002f800 size=0x39
#include "C_SmokeStack.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_SmokeStack; its ClientClass's initializer stores its address
IClientNetworkable *_C_SmokeStack_CreateObject(int entnum, int serialNum)
{
	C_SmokeStack *pRet = new C_SmokeStack;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1002f840 size=0xa
#include "RecvTable.h"
RecvTable g_102eae94;
// END FUNCTION

// FUNCTION: 0x1002f880 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_SmokeStack { struct ignored; }
template <> int ClientClassInit<DT_SmokeStack::ignored>(DT_SmokeStack::ignored *);
int g_102eae90 = ClientClassInit((DT_SmokeStack::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1002f8a0 size=0x2a9
#include "RecvTable.h"
extern RecvTable g_102eae94;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ac968;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_SmokeStack { struct ignored; }
template <> int ClientClassInit<DT_SmokeStack::ignored>(DT_SmokeStack::ignored *)
{
	char *pRecvTableName = "DT_SmokeStack";
	RecvTable &RecvTable = g_102eae94;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ac968, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_SpreadSpeed", 1232, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_Speed", 1236, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_StartSize", 1240, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_EndSize", 1244, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_Rate", 1248, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_JetLength", 1252, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_bEmit", 1256, 4, 0, 0),
		RecvPropFloat("m_flBaseSpread", 1260, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flTwist", 1376, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_DirLightSource", 1324, 4, 0, 0),
		RecvPropVector("m_DirLightColor", 1328, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_vWind", 1364, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_Lights[0].m_vPos", 1264, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_Lights[0].m_vColor", 1276, 12, 0, RecvProxy_VectorToVector),
		RecvPropFloat("m_Lights[0].m_flIntensity", 1288, 4, 0, RecvProxy_FloatToFloat),
		RecvPropVector("m_Lights[1].m_vPos", 1292, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_Lights[1].m_vColor", 1304, 12, 0, RecvProxy_VectorToVector),
		RecvPropFloat("m_Lights[1].m_flIntensity", 1316, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nLights", 1320, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1002fb60 size=0x18e
#include "C_SmokeStack.h"
// TARGET: ??0C_SmokeStack@@QAE@XZ
C_SmokeStack::C_SmokeStack()
{
	m_pParticleMgr = 0;
	m_MaterialHandle = 0xff;
	m_SpreadSpeed = 15;
	m_Speed = 30;
	m_StartSize = 10;
	m_EndSize = 15;
	m_Rate = 80;
	m_JetLength = 180;
	m_bEmit = 1;
	m_flBaseSpread = 20;
	m_AmbientLight.m_vPos.Init(0, 0, -100);
	m_AmbientLight.m_vColor.Init(40, 40, 40);
	m_AmbientLight.m_flIntensity = 8000;
	m_DirLight.m_vPos.Init(0, 25, 140);
	m_DirLight.m_vColor.Init(0, 200, 20);
	m_DirLight.m_flIntensity = 500;
	m_unk52c = 0;
	*((unsigned char *)this + 0x52) = 0;
	*((unsigned char *)this + 0x51) = 0;
	*((unsigned char *)this + 0x50) = 0;
	*((unsigned char *)this + 0x53) = 0xff;
	m_unk554 = 0;
	m_unk558 = 0;
	m_unk55c = 0;
	m_unk530 = 255;
	m_unk534 = 128;
	m_unk538 = 0;
	m_unk528 = 0;
	m_unk560 = 0;
	((CParticleEffectBinding *)&m_ParticleEffect)->SetAlwaysSimulate(false);
}
// END FUNCTION

// FUNCTION: 0x1002fcf0 size=0x1e
#include "C_SmokeStack.h"

// VC6 writes C_SmokeStack's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_SmokeStack *pcd_emit_1002fcf0(const C_SmokeStack &other) { return new C_SmokeStack(other); }

// TARGET: ??_GC_SmokeStack@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1002fd10 size=0x76
#include "C_SmokeStack.h"
#include "CParticleMgr.h"
// TARGET: ??1C_SmokeStack@@UAE@XZ
C_SmokeStack::~C_SmokeStack()
{
	if (m_pParticleMgr)
		m_pParticleMgr->sub_101176b0((CParticleEffectBinding *)&m_ParticleEffect);
}
// END FUNCTION

// FUNCTION: 0x1002fd90 size=0x60
#include "C_SmokeStack.h"

class CParticleMgr;
extern CParticleMgr g_104e0768;	// g_ParticleMgr

struct CPrototypeAppEffect_1002fd90
{
	virtual void v0();
	virtual void Start(CParticleMgr *pParticleMgr, void *pArgs);
};

#define clamp(val, min, max) (((val) > (max)) ? (max) : (((val) < (min)) ? (min) : (val)))

void C_SmokeStack::OnDataChanged(int updateType)
{
	C_BaseEntity::OnDataChanged(updateType);

	int &nType = *(int *)((char *)this + 0x528);
	nType = clamp(nType, 0, 2);

	if (updateType == 0)
	{
		((CPrototypeAppEffect_1002fd90 *)((char *)this + 0x468))->Start(&g_104e0768, 0);
	}

	// Recalculate lifetime in case length or speed changed.
	*(float *)((char *)this + 0x57c) = *(float *)((char *)this + 0x4d4) / *(float *)((char *)this + 0x4e4);
}
// END FUNCTION

// FUNCTION: 0x1002fdf0 size=0x3
char sub_1002fdf0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1002fe00 size=0xa7
#include "C_SmokeStack.h"
#include "CParticleMgr.h"
#include "CParticleEffectBinding.h"
#define F(T,off) (*(T*)((char*)this+(off)))
#define BIND ((CParticleEffectBinding *)((char *)this + 0x414))
struct PSRView { void sub_1004a860(void *); void sub_1004a950(void *, int); };
struct BindView { void *sub_101165c0(unsigned char); };
struct SpawnTimer
{
    float m_t0;
    float m_t1;
    void Init(float rate) { m_t0 = 1.0f / rate; m_t1 = 0; }
};
// TARGET: C_SmokeStack::vfunc1
void C_SmokeStack::vfunc1(void *pParticleMgr, void *pArgs)
{
	CParticleMgr *pMgr = (CParticleMgr *)pParticleMgr;
	pMgr->sub_101175b0(BIND, this ? (char *)this + 0x410 : 0);
	F(unsigned char, 0x584) = BIND->sub_101163a0("particle/SmokeStack");
	((SpawnTimer *)&F(float, 0x588))->Init(F(float, 0x4e0));
	F(float, 0x57c) = F(float, 0x4d4) / F(float, 0x4e4);
	F(void *, 0x580) = pMgr;
	void *pMaterial = ((BindView *)BIND)->sub_101165c0(F(unsigned char, 0x584));
	if (pMaterial)
		((PSRView *)((char *)this + 0x46c))->sub_1004a860(pMaterial);
	if (F(int, 0x52c) == 0)
		((PSRView *)((char *)this + 0x46c))->sub_1004a950(pMgr, 0);
	else
		((PSRView *)((char *)this + 0x46c))->sub_1004a950(pMgr, 2);
}
// END FUNCTION
