// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x100372e0 size=0x2d
#include "C_TEFogRipple.h"
C_TEFogRipple::C_TEFogRipple()
{
	m_vecStart.Init(0, 0, 0);
	m_vecEnd.Init(0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x10037310 size=0x1e
#include "C_TEFogRipple.h"

// VC6 writes C_TEFogRipple's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEFogRipple *pcd_emit_10037310(const C_TEFogRipple &other) { return new C_TEFogRipple(other); }

// TARGET: ??_GC_TEFogRipple@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10037330 size=0x12
namespace lifted {
extern char g_102266a8;
extern char g_102266dc;
int sub_1002c390();
}
struct CUnknown10037330 { int sub_10037330(); };
int CUnknown10037330::sub_10037330()
{
    *(int *)this = (int)&lifted::g_102266dc;
    *(int *)((char *)this + 4) = (int)&lifted::g_102266a8;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10037350 size=0x29f
#include "engineclient.h"
#include "Vector.h"
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" double fabs(double);
struct SP_F {
	char pad[0x18];
	Vector m_vecVelocity;
	float m_flRoll;
	float m_flDieTime;
	float m_flLifetime;
	unsigned char m_uchColor[3];
	unsigned char m_uchStartAlpha;
	unsigned char m_uchEndAlpha;
	unsigned char m_uchStartSize;
	unsigned char m_uchEndSize;
	char pad37;
	float m_flRollDelta;
};
struct Emit_F {
	void sub_10118080(const Vector &origin);
	unsigned char sub_101180b0(const char *name);
	SP_F *sub_101180c0(int size, unsigned char mat, const Vector &offset);
	void sub_10117fe0();
};
struct Ptr_F {
	Emit_F *m_p;
	Emit_F *operator->() const { return m_p; }
	~Ptr_F() { if (m_p) m_p->sub_10117fe0(); }
};
extern void sub_10118160(Ptr_F *out, const char *name);
struct Fog_10037350 {
	char m_pad[0xc];
	Vector m_vecOrigin;
	Vector m_vecVelocity;
	void sub_10037350(int updateType);
};
// TARGET: ?sub_10037350@Fog_10037350@@QAEXH@Z
void Fog_10037350::sub_10037350(int updateType)
{
	Ptr_F dustEmitter;
	sub_10118160(&dustEmitter, "C_TEFogRipple");
	if (!dustEmitter.m_p)
		return;
	if (m_vecVelocity.Length() > 60.0f)
	{
		VectorNormalize(m_vecVelocity);
		m_vecVelocity *= 60.0f;
	}
	dustEmitter->sub_10118080(m_vecOrigin);
	unsigned char hMaterial = dustEmitter->sub_101180b0("particle/particle_fog");
	float flStepSize = 6.2831855f / 15;
	float flCurAng = enginerandom->RandomFloat(0, 6.2831855f);
	for (int i = 0; i < 15; i++)
	{
		Vector vDir;
		vDir[0] = (float)cos(flCurAng);
		vDir[1] = (float)sin(flCurAng);
		vDir[2] = 0;
		flCurAng += flStepSize;
		Vector vVelNorm = m_vecVelocity;
		VectorNormalize(vVelNorm);
		float flDot = 1 - fabs(DotProduct(vDir, vVelNorm));
		if (flDot > 0.05)
		{
			SP_F *pParticle = dustEmitter->sub_101180c0(0x3c, hMaterial, m_vecOrigin);
			if (pParticle == 0)
				return;
			pParticle->m_flLifetime = 0.0f;
			pParticle->m_flDieTime = enginerandom->RandomFloat(2, 4);
			pParticle->m_uchStartSize = (unsigned char)enginerandom->RandomFloat(1, 3);
			pParticle->m_uchEndSize = (unsigned char)enginerandom->RandomFloat(15, 30);
			pParticle->m_vecVelocity = (vDir * enginerandom->RandomFloat(25, 35)) + m_vecVelocity;
			pParticle->m_vecVelocity[2] = -10;
			pParticle->m_uchStartAlpha = (unsigned char)(25 + (75 * flDot));
			pParticle->m_uchEndAlpha = 0;
			pParticle->m_flRoll = enginerandom->RandomFloat(0, 360);
			pParticle->m_flRollDelta = enginerandom->RandomFloat(-5, 5);
			pParticle->m_uchColor[0] = 255.0f;
			pParticle->m_uchColor[1] = 255.0f;
			pParticle->m_uchColor[2] = 255.0f;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100375f0 size=0x6
#include "C_TEFogRipple.h"
namespace lifted {
extern char g_1027f588;
}
int C_TEFogRipple::vfunc9()
{
    return (int)&lifted::g_1027f588;
}
// END FUNCTION

// FUNCTION: 0x10037600 size=0x3
#include "C_TEFogRipple.h"
int C_TEFogRipple::vfunc8()
{
    return 0;
}
// END FUNCTION
