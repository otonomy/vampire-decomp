// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10114de0 size=0x1c0
#include "CParticleCollision.h"
#include "QAngle.h"
void sub_10109340(const Vector &, QAngle &);
void sub_101090a0(const QAngle &, Vector *, Vector *, Vector *);
// TARGET: CParticleCollision::vfunc4
void CParticleCollision::vfunc4(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
	const Vector &origin = *(const Vector *)a1;
	const Vector *direction = (const Vector *)a2;
	float flGravity = *(float *)&a6;
	m_flGravity = flGravity;
	m_flCollisionDampen = *(float *)&a7;
	m_nActivePlanes = 0;
	float flSpeed = (*(float *)&a5 + *(float *)&a4) * 0.5f;
	if (!direction)
	{
		Vector v;
		v.Init(1.0f, 0.0f, 0.0f);
		vfunc2(origin, v, flSpeed, flGravity);
		v.Init(-1.0f, 0.0f, 0.0f);
		vfunc2(origin, v, flSpeed, flGravity);
		v.Init(0.0f, 1.0f, 0.0f);
		vfunc2(origin, v, flSpeed, flGravity);
		v.Init(0.0f, -1.0f, 0.0f);
		vfunc2(origin, v, flSpeed, flGravity);
		v.Init(0.0f, 0.0f, 1.0f);
		vfunc2(origin, v, flSpeed, flGravity);
		v.Init(0.0f, 0.0f, -1.0f);
		vfunc2(origin, v, flSpeed, flGravity);
	}
	else
	{
		QAngle angles;
		Vector right;
		sub_10109340(*direction, angles);
		sub_101090a0(angles, 0, &right, 0);
		vfunc2(origin, *direction, flSpeed, flGravity);
		Vector v = right;
		vfunc2(origin, v, flSpeed, flGravity);
		v *= -1.0f;
		vfunc2(origin, v, flSpeed, flGravity);
	}
}
// END FUNCTION

// FUNCTION: 0x10114fa0 size=0x2d0
#include <math.h>
#include "engineclient.h"
#include "CParticleCollision.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CTraceFilterSimple.h"
#include "CUnknown1070b254.h"

extern const Vector g_104d4970;

struct ConVar_VisTrace_10114fa0
{
	int sub_10005de0();
};
extern ConVar_VisTrace_10114fa0 g_103edd98;

void sub_101659b0(const float *vecAbsStart, const float *vecAbsEnd, int r, int g, int b, bool noDepthTest, float duration);

static inline void UTIL_TraceLine_10114fa0(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	Ray_t ray;
	ray.sub_10042370();
	ray.sub_10005e00(vecAbsStart.Base(), vecAbsEnd.Base());
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	g_104a582c->vfunc4(&ray, mask, (CTraceFilterNoCharacterCollide *)&traceFilter, ptr);
	if (g_103edd98.sub_10005de0()) {
		sub_101659b0(ptr->m_startpos, ptr->m_endpos, 255, 0, 0, true, -1.0f);
	}
}

bool CParticleCollision::vfunc5(Vector &origin, Vector &velocity, float *rollDelta, float timeDelta, CGameTrace *pTrace)
{
	Vector testPosition;

	if (velocity == g_104d4970)
		return false;

	velocity[2] -= m_flGravity * timeDelta;

	testPosition = origin + (velocity * timeDelta);

	if (m_nActivePlanes > 0) {
		vfunc1(origin, testPosition, pTrace);

		if (pTrace->m_fraction != 1.0f) {
			UTIL_TraceLine_10114fa0(origin, testPosition, 0x400b, 0, 0, pTrace);

			if (pTrace->m_fraction != 1.0f) {
				if ((pTrace->m_planeNormal[2] >= 0.5f) && (fabs(velocity[2]) <= 48.0f)) {
					origin += velocity * ((pTrace->m_fraction - 0.01f) * timeDelta);
					velocity = g_104d4970;
					if (rollDelta != 0) {
						*rollDelta = 0.0f;
					}
					return false;
				} else {
					origin += velocity * ((pTrace->m_fraction - 0.01f) * timeDelta);

					float proj = velocity.Dot(*(Vector *)pTrace->m_planeNormal);
					velocity += (*(Vector *)pTrace->m_planeNormal) * (-proj * 2.0f);

					velocity *= enginerandom->RandomFloat( (m_flCollisionDampen-0.1f), (m_flCollisionDampen+0.1f) );

					if (rollDelta != 0) {
						(*rollDelta) *= -0.25f;
					}
					return true;
				}
			}
		}
	}

	origin = testPosition;
	return false;
}
// END FUNCTION
