// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10117f10 size=0x49
#include "CParticleEffect.h"
#include "CParticleMgr.h"
extern CParticleMgr g_104e0768;	// g_ParticleMgr
// TARGET: CParticleEffect::CParticleEffect
CParticleEffect::CParticleEffect( const char *pName )
{
	m_pDebugName = pName;
	m_vSortOrigin.Init();
	m_Flags = FLAG_ALLOCATED;
	m_RefCount = 0;
	g_104e0768.sub_101175b0( &m_ParticleEffect, this );
}
// END FUNCTION

// FUNCTION: 0x10117f60 size=0x1e
#include "CParticleEffect.h"

// VC6 writes CParticleEffect's scalar deleting destructor where it emits the class's vtable; the implicit copy
// constructor in a function nothing calls makes it emit both here (the class has its own constructor now)
CParticleEffect *pcd_emit_10117f60(const CParticleEffect &other) { return new CParticleEffect(other); }

// TARGET: ??_GCParticleEffect@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10117f80 size=0x20
#include "CParticleEffect.h"
CParticleEffect::~CParticleEffect()
{
	m_Flags = 0;
}
// END FUNCTION

// FUNCTION: 0x10118010 size=0x18
#include "CParticleEffect.h"
struct Vec3 { float x, y, z; };
void CParticleEffect::sub_10118010(Vec3 &out)
{
	out.x = m_vSortOrigin.x;
	out.y = m_vSortOrigin.y;
	out.z = m_vSortOrigin.z;
}
// END FUNCTION

// FUNCTION: 0x10118030 size=0x2a
#include "CParticleEffect.h"
void CParticleEffect::vfunc5(int a)
{
	CParticleEffectBinding *b = &m_ParticleEffect;
	if (!b->sub_10116710() && sub_10117fc0())
		b->m_unk34 |= 1;
}
// END FUNCTION

// FUNCTION: 0x10118060 size=0x3
// TARGET: sub_10118060
void __stdcall sub_10118060(int)
{
}
// END FUNCTION

// FUNCTION: 0x10118070 size=0xd
struct V_10118070 { virtual void v0(char); int m_unk[0x68 / 4 - 1]; unsigned char m_f68; };
// TARGET: sub_10118070
void __fastcall sub_10118070(V_10118070 *self)
{
	if (self->m_f68 & 2)
		self->v0(1);
}
// END FUNCTION
