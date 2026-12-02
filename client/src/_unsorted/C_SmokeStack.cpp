// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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
