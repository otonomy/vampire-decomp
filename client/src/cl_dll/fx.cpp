// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 1 block
#include "client.h"

// FUNCTION: 0x10044b70 size=0x296
#include "engineclient.h"
#include "Vector.h"
#include "QAngle.h"

extern "C" int rand(void);
extern void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

struct SP_10044b70
{
	char pad[0x18];
	Vector m_vecVelocity;	// 0x18
	float m_flRoll;	// 0x24
	float m_flDieTime;	// 0x28
	float m_flLifetime;	// 0x2c
	unsigned char m_uchColor[3];	// 0x30
	unsigned char m_uchStartAlpha;	// 0x33
	unsigned char m_uchEndAlpha;	// 0x34
	unsigned char m_uchStartSize;	// 0x35
	unsigned char m_uchEndSize;	// 0x36
	char pad37;
	float m_flRollDelta;	// 0x38
};
struct Emit_10044b70
{
	void sub_10118080(const Vector &origin);
	void *sub_101180b0(const char *name);
	SP_10044b70 *sub_101180c0(int size, void *mat, const Vector &offset);
	void sub_10117fe0();
};
struct Ptr_10044b70
{
	Emit_10044b70 *m_p;
	Emit_10044b70 *operator->() const { return m_p; }
	~Ptr_10044b70() { if (m_p) m_p->sub_10117fe0(); }
};
extern void sub_10118160(Ptr_10044b70 *out, const char *name);

static inline void RandomVector_10044b70(Vector &r)
{
	r.x = rand() * 3.051851e-5f - 0.5f;
	r.y = rand() * 3.051851e-5f - 0.5f;
	r.z = rand() * 3.051851e-5f - 0.5f;
}

// TARGET: sub_10044b70
void sub_10044b70(const Vector &origin, const QAngle &angles, float scale, int unused, int numParticles, unsigned char *pColor)
{
	Ptr_10044b70 pSimple;
	sub_10118160(&pSimple, "FX_Smoke");
	pSimple->sub_10118080(origin);

	Vector forward;
	sub_101090a0(angles, &forward, 0, 0);

	for (int i = 0; i < numParticles; i++)
	{
		SP_10044b70 *pParticle = pSimple->sub_101180c0(0x3c, pSimple->sub_101180b0("particle/particle_smokegrenade"), origin);
		if (pParticle == 0)
			return;

		int alpha = enginerandom->RandomInt(10, 25);
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = enginerandom->RandomFloat(0.5f, 1.0f);

		RandomVector_10044b70(pParticle->m_vecVelocity);
		pParticle->m_vecVelocity += forward;
		VectorNormalize(pParticle->m_vecVelocity);
		pParticle->m_vecVelocity *= enginerandom->RandomFloat(16.0f, 32.0f);
		pParticle->m_vecVelocity.z += enginerandom->RandomFloat(4.0f, 16.0f);

		if (!pColor)
		{
			int color = enginerandom->RandomInt(64, 164);
			pParticle->m_uchColor[0] = color;
			pParticle->m_uchColor[1] = color;
			pParticle->m_uchColor[2] = color;
		}
		else
		{
			int colorRamp[3][2];
			for (int j = 0; j < 3; j++)
			{
				colorRamp[j][0] = pColor[j] - 64;
				colorRamp[j][1] = pColor[j] + 64;
				if (colorRamp[j][0] < 0)
					colorRamp[j][0] = 0;
				if (colorRamp[j][1] > 255)
					colorRamp[j][1] = 255;
			}
			pParticle->m_uchColor[0] = enginerandom->RandomInt(colorRamp[0][0], colorRamp[0][1]);
			pParticle->m_uchColor[1] = enginerandom->RandomInt(colorRamp[1][0], colorRamp[1][1]);
			pParticle->m_uchColor[2] = enginerandom->RandomInt(colorRamp[2][0], colorRamp[2][1]);
		}

		pParticle->m_uchStartAlpha = alpha;
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_uchStartSize = enginerandom->RandomInt(4, 8) * scale;
		pParticle->m_uchEndSize = pParticle->m_uchStartSize * 2;
		pParticle->m_flRoll = enginerandom->RandomInt(0, 360);
		pParticle->m_flRollDelta = enginerandom->RandomFloat(-4.0f, 4.0f);
	}
}
// END FUNCTION
