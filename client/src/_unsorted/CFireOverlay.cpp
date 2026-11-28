// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100b5920 size=0x1fb
#include "CFireOverlay.h"
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
extern Vector g_105fbee4;
float sub_10117ae0();

struct FireOwner {
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
	virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8();
	virtual const Vector &GetAbsOrigin();
	char pad[0x424 - 4];
	float m_flScale;
};
#define OWNER ((FireOwner *)m_pOwner)

// TARGET: CFireOverlay::vfunc1
bool CFireOverlay::vfunc1()
{
	if (OWNER == 0)
		return false;

	float curScale = OWNER->m_flScale;
	m_vPos.z += (curScale - m_flScaleLast) * 128.0f;
	m_flScaleLast = curScale;
	float scale = curScale * 0.75f;
	float t = sub_10117ae0() + m_nSeed;

	float flicker = (float)sin(1000.0f * t) + sin(t * 2000.0f) * 0.5f - cos(t * 8000.0f) * 0.5f;

	float size = ((flicker * scale * 0.1f) + scale) * 0.2f + m_Sprites[0].m_flHorzSize * 0.8f;
	m_Sprites[0].m_flHorzSize = size;
	m_Sprites[0].m_flVertSize = size * 1.5f;

	float dist = (g_105fbee4 - OWNER->GetAbsOrigin()).Length();
	if (dist > 512.0f)
		dist = 512.0f;
	float f = 1.0f - 0.001953125f * dist;

	Vector vColor = m_BaseColors[0] + (flicker * m_BaseColors[0]) * 0.5f;
	m_Sprites[0].m_vColor = vColor * 0.1f + f * (m_Sprites[0].m_vColor * 0.9f);
	return true;
}
// END FUNCTION

// FUNCTION: 0x100b5b20 size=0x1e
#include "CFireOverlay.h"

// VC6 writes CFireOverlay's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CFireOverlay *pcd_emit_100b5b20() { return new CFireOverlay; }

// TARGET: ??_GCFireOverlay@@UAEPAXI@Z
// END FUNCTION
