// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 8 blocks
#include "client.h"

// FUNCTION: 0x10114790 size=0x109
#include "CBaseSimpleCollision.h"
void CBaseSimpleCollision::vfunc0(const Vector &start, float a, float b)
{
	vfunc2(start, Vector(1.0f, 0.0f, 0.0f), a, b);
	vfunc2(start, Vector(-1.0f, 0.0f, 0.0f), a, b);
	vfunc2(start, Vector(0.0f, 1.0f, 0.0f), a, b);
	vfunc2(start, Vector(0.0f, -1.0f, 0.0f), a, b);
	vfunc2(start, Vector(0.0f, 0.0f, 1.0f), a, b);
	vfunc2(start, Vector(0.0f, 0.0f, -1.0f), a, b);
}
// END FUNCTION

// FUNCTION: 0x101148a0 size=0x20f
#include "CBaseSimpleCollision.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "ConVar.h"
#include "CUnknown1070b254.h"

struct CUnknown1004b5c0 { int m_a[3]; void sub_1004b5c0(int a, int b); };
extern ConVar *g_103edd9c;
void sub_101659b0(CGameTrace *, float *, int, int, int, int, float);

// TARGET: CBaseSimpleCollision::vfunc1
void CBaseSimpleCollision::vfunc1(const Vector &start, const Vector &end, CGameTrace *pTrace, bool coarse)
{
	for (int i = 0; i < m_nActivePlanes; i++)
	{
		if (m_collisionPlanes[i].m_Dist == -1.0f)
			continue;
		float startDot = (start.x * m_collisionPlanes[i].m_Normal.x) + (start.y * m_collisionPlanes[i].m_Normal.y + start.z * m_collisionPlanes[i].m_Normal.z) - m_collisionPlanes[i].m_Dist;
		float endDot = end.y * m_collisionPlanes[i].m_Normal.y + end.z * m_collisionPlanes[i].m_Normal.z + m_collisionPlanes[i].m_Normal.x * end.x - m_collisionPlanes[i].m_Dist;
		if (startDot < -0.01f)
			continue;
		int startInside = (startDot > 0.01f);
		int endInside = (endDot > 0.01f);
		if (startInside != endInside)
		{
			float t = startDot / (startDot - endDot);
			Vector d;
			d = (end - start) * t;
			Vector *hit = (Vector *)pTrace->m_endpos;
			*hit = start + d;
			pTrace->m_fraction = t - 0.01f;
			*(Vector *)pTrace->m_planeNormal = m_collisionPlanes[i].m_Normal;
			pTrace->m_planeDist = m_collisionPlanes[i].m_Dist;
			if (!coarse && pTrace->m_fraction < 1.0f)
			{
				Ray_t ray;
				ray.sub_10005e00(&start.x, &end.x);
				CUnknown1004b5c0 filter;
				filter.sub_1004b5c0(0, 0);
				g_104a582c->vfunc4(&ray, 0x400b, (CTraceFilterNoCharacterCollide *)&filter, pTrace);
				if (!g_103edd9c->vfunc1() && g_103edd9c->m_nValue)
					sub_101659b0(pTrace, (float *)hit, 0xff, 0, 0, 1, -1.0f);
			}
			return;
		}
	}
	pTrace->m_planeNormal[0] = 0;
	pTrace->m_planeNormal[1] = 0;
	pTrace->m_planeNormal[2] = 0;
	pTrace->m_planeDist = 0;
	pTrace->m_fraction = 1.0f;
}
// END FUNCTION

// FUNCTION: 0x10114ab0 size=0x8c
#include "CBaseSimpleCollision.h"
void CBaseSimpleCollision::vfunc3(const VPlane &plane)
{
	int i;
	for (i = 0; i < m_nActivePlanes; i++)
	{
		const Vector &n = m_collisionPlanes[i].m_Normal;
		if (m_collisionPlanes[i].m_Dist != -1.0f &&
			plane.m_Normal.x == n.x &&
			plane.m_Normal.y == n.y &&
			plane.m_Normal.z == n.z &&
			m_collisionPlanes[i].m_Dist == plane.m_Dist)
			return;
	}
	if (m_nActivePlanes < 6)
	{
		m_collisionPlanes[m_nActivePlanes].m_Dist = plane.m_Dist;
		m_collisionPlanes[m_nActivePlanes].m_Normal = plane.m_Normal;
		m_nActivePlanes++;
	}
}
// END FUNCTION

// FUNCTION: 0x10114b40 size=0x238
#include "CBaseSimpleCollision.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "ConVar.h"
#include "engineclient.h"

struct CUnknown1004b5c0 { int m_a[3]; void sub_1004b5c0(int a, int b); };
extern ConVar *g_103edd9c;
void sub_101659b0(const float *start, const float *end, int r, int g, int b, int noDepthTest, float duration);

// TARGET: CBaseSimpleCollision::vfunc2
void CBaseSimpleCollision::vfunc2(const Vector &start, const Vector &vel, float a, float b)
{
	Vector testpos;
	testpos = start;
	testpos.x = start.x;
	float h = a * 0.25f;
	Vector step;
	step.x = h * vel.x;
	step.y = h * vel.y;
	step.z = h * vel.z;
	float g = b * 0.25f;
	for (int i = 1; i <= 8.0f; i++)
	{
		Vector next;
		next.x = step.x;
		next.y = step.y;
		next.z = step.z;
		next.x += testpos.x;
		next.y += testpos.y;
		next.z += testpos.z;
		float t = i * 0.25f;
		Vector endpos;
		endpos.x = next.x;
		endpos.y = next.y;
		endpos.z = next.z - (t * t * 0.5f) * g;
		Ray_t ray;
		ray.m_Delta[0] = endpos.x - testpos.x;
		ray.m_Delta[1] = endpos.y - testpos.y;
		ray.m_Delta[2] = endpos.z - testpos.z;
		int swept = (ray.m_Delta[0] * ray.m_Delta[0] + ray.m_Delta[1] * ray.m_Delta[1] + ray.m_Delta[2] * ray.m_Delta[2]) != 0;
		*(char *)&ray.m_IsSwept = (char)swept;
		ray.m_StartOffset[0] = ray.m_StartOffset[1] = ray.m_StartOffset[2] = 0.0f;
		ray.m_IsRay = true;
		ray.m_Extents[0] = ray.m_Extents[1] = ray.m_Extents[2] = 0.0f;
		ray.m_Start[0] = testpos.x;
		ray.m_Start[1] = testpos.y;
		ray.m_Start[2] = testpos.z;
		ray.m_b32 = 0;
		ray.m_n34 = 0;
		ray.m_b33 = 0;
		CUnknown1004b5c0 filter;
		filter.sub_1004b5c0(0, 0);
		CGameTrace tr;
		enginetrace->vfunc4((int)&ray, 0x400b, &filter, (int)&tr);
		if (!g_103edd9c->vfunc1() && g_103edd9c->m_nValue)
			sub_101659b0(tr.m_startpos, tr.m_endpos, 0xff, 0, 0, 1, -1.0f);
		if (tr.m_fraction != 1.0f)
		{
			vfunc3(*(VPlane *)tr.m_planeNormal);
			return;
		}
		testpos.x = endpos.x;
		testpos.y = endpos.y;
		testpos.z = endpos.z;
	}
}
// END FUNCTION

// FUNCTION: 0x10114d80 size=0x25
struct CUnknown10114d80 { int sub_10114d80(); };
int CUnknown10114d80::sub_10114d80()
{
    int r0;
    int r1;
    r0 = (int)((char *)this + 0xc);
    r1 = 6;
    do {
        *(int *)((char *)r0 + 4) = -1082130432;
        *(int *)((char *)r0 + -8) = 0;
        *(int *)((char *)r0 + -4) = 0;
        *(int *)((char *)r0) = 0;
        r0 = r0 + 0x10;
        r1 = r1 - 1;
    } while (r1 != 0);
    *(int *)((char *)this + 0x64) = 0;
    return r0;
}
// END FUNCTION

// FUNCTION: 0x10114db0 size=0x2e
namespace lifted {
extern char g_102357b0;
struct C10114770 { int sub_10114770(); };
struct C10114d80 { int sub_10114d80(); };
}
struct CUnknown10114db0 { void * sub_10114db0(); };
void * CUnknown10114db0::sub_10114db0()
{
    int t0 = ((lifted::C10114770 *)this)->sub_10114770();
    *(int *)this = (int)&lifted::g_102357b0;
    *(int *)((char *)this + 0x68) = 0x44480000;
    *(int *)((char *)this + 0x6c) = 0x3f000000;
    *(int *)((char *)this + 0x70) = 0x3e800000;
    ((lifted::C10114d80 *)this)->sub_10114d80();
    return this;
}
// END FUNCTION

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
