// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100b2a20 size=0x6
#include "C_ThaumaturgyParticle.h"
namespace lifted {
extern char g_102b2e3c;
}
int C_ThaumaturgyParticle::vfunc16()
{
    return (int)&lifted::g_102b2e3c;
}
// END FUNCTION

// FUNCTION: 0x100b2a30 size=0x3
#include "C_ThaumaturgyParticle.h"
int C_ThaumaturgyParticle::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100b2b00 size=0x1e
#include "C_ThaumaturgyParticle.h"

// VC6 writes C_ThaumaturgyParticle's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_ThaumaturgyParticle *pcd_emit_100b2b00() { return new C_ThaumaturgyParticle; }

// TARGET: ??_GC_ThaumaturgyParticle@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100b2c40 size=0x3e5
#include "C_ThaumaturgyParticle.h"
#include "CClientEntityList.h"
#include "CUnknown100290c0.h"
#include "engineclient.h"
#include "Vector.h"

struct EnvParticle_t
{
	int m_unk00[4];
	Vector m_vecPos;	// +0x10
	Vector m_vecDir;	// +0x1c
	int m_unk28[(0x64 - 0x28) / 4];
};
#define m_pParticles ((EnvParticle_t *)m_vec470.m_data[0])
#define m_nParticles (m_vec470.m_data[3])
struct EnvParticleV_100b0540 { void sub_100b0540(); };
#define m_iTarget4c0 (*(int *)&m_pad04c0[0])
#define m_flStart4c4 (*(float *)&m_pad04c0[4])

inline void SinCos( float radians, float *sine, float *cosine )
{
	_asm
	{
		fld		DWORD PTR [radians]
		fsincos

		mov edx, DWORD PTR [cosine]
		mov eax, DWORD PTR [sine]

		fstp DWORD PTR [edx]
		fstp DWORD PTR [eax]
	}
}

static inline void GetCenter_100b2c40(C_BaseEntity *p, Vector &r)
{
	const Vector &mins = p->vfunc52();
	const Vector &maxs = p->vfunc53();
	Vector sum = mins + maxs;
	Vector center = sum.sub_10004d80(0.5f);
	const Vector &origin = p->GetRenderOrigin();
	VectorAdd(center, origin, r);
}
// TARGET: C_ThaumaturgyParticle::vfunc120
void C_ThaumaturgyParticle::vfunc120()
{
	((EnvParticleV_100b0540 *)this)->sub_100b0540();
	if (m_nParticles < 1)
		return;
	if (((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0((unsigned int *)&m_hOwner180) <= 0)
		return;
	if (GetSolid() != 11)
		return;
	C_BaseEntity *pOwner = (C_BaseEntity *)((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0((unsigned int *)&m_hOwner180);
	if (!pOwner)
		return;
	Vector start;
	GetCenter_100b2c40(pOwner, start);

	if (m_iTarget4c0 <= 0)
		return;
	C_BaseEntity *pTarget = cl_entitylist->sub_100d0cf0(m_iTarget4c0);
	if (!pTarget)
		return;
	Vector end;
	GetCenter_100b2c40(pTarget, end);

	float t = (engine->Time(0) - m_flStart4c4) * 2;
	if (t < 0.0f)
		t = 0.0f;
	else if (t > 1.0f)
		t = 1.0f;

	float s = 1.0f - t;
	float angle = s * s * 1.570796326794895;
	float dx = end.x - start.x;
	float dy = end.y - start.y;
	float cs, sn;
	SinCos(angle, &sn, &cs);
	Vector offset;
	offset.x = cs * dx - sn * dy;
	offset.y = cs * dy + sn * dx;
	offset.z = end.z - start.z;
	Vector pos = offset * (t * t) + start;

	for (int i = 0; i < m_nParticles; i++)
	{
		Vector tip = m_pParticles[i].m_vecPos + m_pParticles[i].m_vecDir;
		m_pParticles[i].m_vecPos = (m_pParticles[i].m_vecPos - start) * (1.0f - t * t) + pos;
		m_pParticles[i].m_vecDir = ((tip - start) * (1.0f - t * t) + pos) - m_pParticles[i].m_vecPos;
	}
}
// END FUNCTION
