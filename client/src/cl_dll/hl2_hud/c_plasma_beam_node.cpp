// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 12 blocks
#include "client.h"

// FUNCTION: 0x100054f0 size=0x1e
#include "CPlasmaSpray.h"

// VC6 writes CPlasmaSpray's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CPlasmaSpray *pcd_emit_100054f0(const CPlasmaSpray &other) { return new CPlasmaSpray(other); }

// TARGET: ??_GCPlasmaSpray@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10005510 size=0x4f
#include "CPlasmaSpray.h"
#include "Vector.h"

struct IEng
{
	virtual void a0();
	virtual void a1();
	virtual void a2();
	virtual void a3();
	virtual void a4();
	virtual void a5();
	virtual void a6();
	virtual void a7();
	virtual void a8();
	virtual void a9();
	virtual void a10();
	virtual void a11();
	virtual void a12();
	virtual void a13();
	virtual void a14();
	virtual void a15();
	virtual void a16();
	virtual void a17();
	virtual void a18();
	virtual void a19();
	virtual void a20();
	virtual void a21();
	virtual void a22();
	virtual void a23();
	virtual void a24();
	virtual void a25();
	virtual void a26();
	virtual void a27();
	virtual void a28();
	virtual void a29();
	virtual void a30();
	virtual void a31();
	virtual void a32();
	virtual void a33();
	virtual void a34();
	virtual void a35();
	virtual void a36();
	virtual void a37();
	virtual void a38();
	virtual void a39();
	virtual void a40();
	virtual float a41(int x);
};

extern int g_104a57d4;

void CPlasmaSpray::vfunc11(void *pVec, int arg1)
{
	float flScale = ((IEng *)(void *)g_104a57d4)->a41(0);
	Vector *pOrigin = (Vector *)((char *)pVec + 0x18);
	*pOrigin += Vector(0.0f, 0.0f, -1000.0f) * flScale;
}
// END FUNCTION

// FUNCTION: 0x10005560 size=0x1ad
#include "CPlasmaSpray.h"
#include "VMatrix.h"
#include "CGameTrace.h"
#include "engineclient.h"
#include "ehandle.h"
#include "CParticleMgr.h"

struct Particle
{
	Particle *m_pPrev;
	Particle *m_pNext;
	void *m_pSubTexture;
	Vector m_Pos;			// 0x0c
};
struct SimpleParticle : public Particle
{
	Vector m_vecVelocity;	// 0x18
	float m_unk24;
	float m_flDieTime;		// 0x28
	float m_flLifetime;		// 0x2c
};
struct ParticleDraw
{
	int m_unk00[2];
	float m_flTimeDelta;	// 0x08
	float GetTimeDelta() const { return m_flTimeDelta; }
};

extern CParticleMgr g_104e0768;	// g_ParticleMgr

// CParticleMgr::GetModelView (the SDK's inline): the model view matrix is m_mModelView at +0x16c
struct CParticleMgrMV : CParticleMgr
{
	const VMatrix &GetModelView() const { return *(const VMatrix *)&m_unk16c; }
};

extern const VMatrix &sub_10198d80();	// CurrentWorldToViewMatrix
extern void sub_101a2930(const VMatrix &src1, const Vector &src2, Vector &dst);	// Vector3DMultiply
extern void sub_100425c0(ParticleDraw *pDraw, Vector &start, Vector &delta, float width, float *color);	// Tracer_Draw

inline void TransformParticle_10005560(const VMatrix &vMat, const Vector &vIn, Vector &vOut)
{
	//vOut = vMat.VMul4x3(vIn);
	vOut.x = vMat.m[0][0]*vIn.x + vMat.m[0][1]*vIn.y + vMat.m[0][2]*vIn.z + vMat.m[0][3];
	vOut.y = vMat.m[1][0]*vIn.x + vMat.m[1][1]*vIn.y + vMat.m[1][2]*vIn.z + vMat.m[1][3];
	vOut.z = vMat.m[2][0]*vIn.x + vMat.m[2][1]*vIn.y + vMat.m[2][2]*vIn.z + vMat.m[2][3];
}


// TARGET: CPlasmaSpray::vfunc3
bool CPlasmaSpray::vfunc3(Particle *pParticle, ParticleDraw *pDraw, float &sortDist)
{
	SimpleParticle* pSimpleParticle = (SimpleParticle*)pParticle;

	//Should this particle die?
	pSimpleParticle->m_flLifetime += pDraw->GetTimeDelta();

	char *pNode = (char *)((CBaseHandle *)&m_78)->Get();
	if ( pSimpleParticle->m_flLifetime >= pSimpleParticle->m_flDieTime )
	{
		return false;
	}
	// If owner is gone or spray off remove me
	else if (pNode == 0 || !pNode[0x410])
	{
		return false;
	}

	float scale = enginerandom->RandomFloat( 0.02, 0.08 );

	// NOTE: We need to do everything in screen space
	Vector  delta;
	Vector	start;
	TransformParticle_10005560(((CParticleMgrMV &)g_104e0768).GetModelView(), pSimpleParticle->m_Pos, start);

	sub_101a2930( sub_10198d80(), pSimpleParticle->m_vecVelocity, delta );

	delta[0] *= scale;
	delta[1] *= scale;
	delta[2] *= scale;

	// See c_tracer.* for this method
	sub_100425c0( pDraw, start, delta, enginerandom->RandomInt( 2, 8 ), 0 );

	//Simulate the movement with collision
	CGameTrace trace;
	float   timeDelta = pDraw->GetTimeDelta();
	m_collision.vfunc5( pSimpleParticle->m_Pos, pSimpleParticle->m_vecVelocity, 0, timeDelta, &trace );

	return true;
}
// END FUNCTION

// FUNCTION: 0x10005710 size=0x84
#include "C_PlasmaBeamNode.h"
CSmartPtr<CPlasmaSpray> sub_10005480(const char *name);
C_PlasmaBeamNode::C_PlasmaBeamNode()
{
	m_bSprayOn = false;
	m_pFirePlasmaSpray = (CPlasmaSpray *)sub_10005480("C_PlasmaBeamNode");
}
// END FUNCTION

// FUNCTION: 0x100057a0 size=0x1e
#include "C_PlasmaBeamNode.h"

// VC6 writes C_PlasmaBeamNode's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_PlasmaBeamNode *pcd_emit_100057a0(const C_PlasmaBeamNode &other) { return new C_PlasmaBeamNode(other); }

// TARGET: ??_GC_PlasmaBeamNode@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100057c0 size=0x3c
#include "C_PlasmaBeamNode.h"
C_PlasmaBeamNode::~C_PlasmaBeamNode()
{
}
// END FUNCTION

// FUNCTION: 0x10005800 size=0x16
#include "C_PlasmaBeamNode.h"
namespace lifted {
struct C10118080 { int sub_10118080(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual int f9(); };
}
void C_PlasmaBeamNode::vfunc37()
{
    int t0 = *(int *)((char *)this + 0x414);
    ((lifted::C10118080 *)t0)->sub_10118080(((lifted::V *)this)->f9());
}
// END FUNCTION

// FUNCTION: 0x10005820 size=0xbc
#include "C_PlasmaBeamNode.h"
#include "CGlobalVarsBase.h"
#include "engineclient.h"

struct CollSetupView_10005820
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void Setup(const Vector &origin, const Vector *dir, float angularSpread, float minSpeed, float maxSpeed, float gravity, float dampen);
};

void C_PlasmaBeamNode::OnDataChanged(int updateType)
{
	if (updateType == 0) {
		Vector vecDir = m_vecVelocityA8;
		float speed = VectorNormalize(vecDir);
		((CollSetupView_10005820 *)&m_pFirePlasmaSpray->m_collision)->Setup(GetAbsOrigin(), &vecDir, 0.3f, speed - 50.0f, speed + 50.0f, 800.0f, 0.5f);
		vfunc83(engine->Time(0) + 0.01);
	}
	C_BaseEntity::OnDataChanged(updateType);
}
// END FUNCTION

// FUNCTION: 0x100058e0 size=0x3
char sub_100058e0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100058f0 size=0x307
#include "Vector.h"
#include "C_PlasmaBeamNode.h"
#include "CPlasmaSpray.h"
#include "engineclient.h"
#include "Ray_t.h"
#include "CTraceFilterSimple.h"
#include "CGameTrace.h"
#include "QAngle.h"

void sub_101659b0(const Vector &start, const Vector &end, int r, int g, int b, bool noDepthTest, float duration);

struct ConVarView_100058f0
{
	int sub_10005de0();
};
extern ConVarView_100058f0 g_103edd98;

struct SimpleParticle_100058f0
{
	int m_unk00[6];
	Vector m_vecVelocity;	// 0x18
	int m_unk24;
	float m_flDieTime;	// 0x28
	float m_flLifetime;	// 0x2c
};

inline void UTIL_TraceLine_100058f0(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	Ray_t ray;
	ray.sub_10005e00(vecAbsStart.Base(), vecAbsEnd.Base());
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	enginetrace->vfunc4((int)&ray, mask, &traceFilter, (int)ptr);
	if (g_103edd98.sub_10005de0())
		sub_101659b0(*(Vector *)ptr->m_startpos, *(Vector *)ptr->m_endpos, 255, 0, 0, true, -1.0f);
}

void C_PlasmaBeamNode::ClientThink()
{
	if (!m_bSprayOn)
		return;

	CGameTrace trace;
	Vector vEndTrace = GetAbsOrigin() + 0.3f * m_vecVelocityA8;
	UTIL_TraceLine_100058f0(GetAbsOrigin(), vEndTrace, 0x46004003, 0, 0, &trace);
	if (trace.m_fraction != 1.0f || trace.m_startsolid)
	{
		m_bSprayOn = false;
		return;
	}

	union { char c; int i; } handle;
	handle.c = (char)(int)m_pFirePlasmaSpray->sub_101180b0("sprites/plasmaember");
	for (int i = 0; i < 12; i++)
	{
		if (enginerandom->RandomInt(0, 2) == 0)
		{
			float ranx = enginerandom->RandomFloat(-28.0f, 28.0f);
			float rany = enginerandom->RandomFloat(-28.0f, 28.0f);
			float ranz = enginerandom->RandomFloat(-28.0f, 28.0f);

			Vector vNewPos = GetAbsOrigin();
			Vector vAdd = Vector(GetAbsAngles().x, GetAbsAngles().y, GetAbsAngles().z) * enginerandom->RandomFloat(-60, 120);
			vNewPos += vAdd;

			SimpleParticle_100058f0 *sParticle = (SimpleParticle_100058f0 *)m_pFirePlasmaSpray->sub_101180c0(0x3c, (void *)handle.i, vNewPos);
			sParticle->m_flLifetime = 0.0f;
			sParticle->m_flDieTime = 0.5f;
			sParticle->m_vecVelocity = m_vecVelocityA8;
			sParticle->m_vecVelocity.x += ranx;
			sParticle->m_vecVelocity.y += rany;
			sParticle->m_vecVelocity.z += ranz;
			C_BaseEntity *pOwner = this;
			unsigned long &h = *(unsigned long *)&m_pFirePlasmaSpray->m_78;
			if (pOwner)
				h = *pOwner->vfunc1();
			else
				h = 0xffffffff;
		}
	}
	vfunc83(engine->Time(0) + 0.05);
}
// END FUNCTION

// FUNCTION: 0x10005c00 size=0x6
#include "C_PlasmaBeamNode.h"
namespace lifted {
extern char g_10271d90;
}
int C_PlasmaBeamNode::vfunc16()
{
    return (int)&lifted::g_10271d90;
}
// END FUNCTION

// FUNCTION: 0x10005c10 size=0x3
#include "C_PlasmaBeamNode.h"
int C_PlasmaBeamNode::vfunc15()
{
    return 0;
}
// END FUNCTION
