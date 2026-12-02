// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1002f2c0 size=0x6d
#include "CDustParticle.h"

extern "C" double fabs(double);
#pragma intrinsic(fabs)

float CDustParticle::vfunc10(SimpleParticleAux_t *p, float dt)
{
	p->m_fl24 += dt * p->m_fl38;

	float flFactor = dt * -8.0f;
	flFactor = flFactor + 1.0f;
	p->m_fl38 = flFactor * p->m_fl38;

	if ( fabs(p->m_fl38) < 0.5 )
	{
		p->m_fl38 = ( p->m_fl38 > 0.0f ) ? 0.5f : -0.5f;
	}

	return p->m_fl24;
}
// END FUNCTION

// FUNCTION: 0x1002f330 size=0xfa
#include "CDustParticle.h"
#include "Vector.h"
#include <math.h>

extern float g_10680fcc;
extern float g_10680fd0;

struct SimpleParticle1002f330
{
	char m_unk00[0x18];
	Vector m_vecVelocity;	// 0x18
};
struct CDustParticle1002f330 : public CDustParticle
{
	void sub_1002f330(SimpleParticle1002f330 *pParticle, float timeDelta);
};
// TARGET: CDustParticle1002f330::sub_1002f330
void CDustParticle1002f330::sub_1002f330(SimpleParticle1002f330 *pParticle, float timeDelta)
{
	Vector saveVelocity = pParticle->m_vecVelocity;

	if ( g_10680fcc != timeDelta )
	{
		g_10680fcc = timeDelta;
		float expected = 0.5;
		g_10680fd0 = exp( log( 0.0001f ) * g_10680fcc / expected );
	}

	pParticle->m_vecVelocity = pParticle->m_vecVelocity * g_10680fd0;

	if ( pParticle->m_vecVelocity.LengthSqr() < (32.0f*32.0f) )
	{
		VectorNormalize( saveVelocity );
		pParticle->m_vecVelocity = saveVelocity * 32.0f;
	}
}
// END FUNCTION

// FUNCTION: 0x1002f430 size=0x24
#include "CDustParticle.h"
// TARGET: ?vfunc8@CDustParticle@@QAEMPAUPartT@@M@Z
float CDustParticle::vfunc8(PartT *p, float dt) { float t = 1.0f - p->m_fl2c / p->m_fl28; if (t < 0.75f) t = t * t; return t; }
// END FUNCTION

// FUNCTION: 0x1002f460 size=0x1e
#include "CDustParticle.h"

// VC6 writes CDustParticle's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CDustParticle *pcd_emit_1002f460(const CDustParticle &other) { return new CDustParticle(other); }

// TARGET: ??_GCDustParticle@@UAEPAXI@Z
// END FUNCTION
