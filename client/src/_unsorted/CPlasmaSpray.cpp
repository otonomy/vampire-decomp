// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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
