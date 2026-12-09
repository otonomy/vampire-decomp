// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x1003ea60 size=0x24
#include "C_TEShowLine.h"
// TARGET: ??0C_TEShowLine@@QAE@XZ
C_TEShowLine::C_TEShowLine()
{
	m_vecEnd.Init(0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x1003ea90 size=0x1e
#include "C_TEShowLine.h"

// VC6 writes C_TEShowLine's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEShowLine *pcd_emit_1003ea90(const C_TEShowLine &other) { return new C_TEShowLine(other); }

// TARGET: ??_GC_TEShowLine@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003eab0 size=0x12
namespace lifted {
extern char g_10227198;
extern char g_102271cc;
int sub_1002c390();
}
struct CUnknown1003eab0 { int sub_1003eab0(); };
int CUnknown1003eab0::sub_1003eab0()
{
    *(int *)this = (int)&lifted::g_102271cc;
    *(int *)((char *)this + 4) = (int)&lifted::g_10227198;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x1003ead0 size=0x120
#include "C_TEShowLine.h"
#include "CSmartPtr.h"
struct StandardParticle_t
{
	char pad0[0xc];
	Vector m_Pos;
	Vector m_Velocity;
	float m_Lifetime;
	unsigned char m_EffectData;
	unsigned char pad1;
	unsigned short m_EffectDataWord;
	unsigned char m_Color[4];
};
struct TEParticleRenderer_t
{
	StandardParticle_t *sub_1003e020();
	void sub_10117fe0();
	void sub_10117fd0();
};
extern CSmartPtr<TEParticleRenderer_t> sub_1003dfb0(const char *pDebugName, const Vector &vOrigin);
// TARGET: C_TEShowLine::sub_1003ead0
void C_TEShowLine::sub_1003ead0(int updateType)
{
	Vector *pOrigin = (Vector *)((char *)this + 0xc);
	Vector *pEnd = (Vector *)((char *)this + 0x18);
	Vector vecDir;
	vecDir.x = pEnd->x - pOrigin->x;
	vecDir.y = pEnd->y - pOrigin->y;
	vecDir.z = pEnd->z - pOrigin->z;
	float flDist = VectorNormalize(vecDir);
	vecDir.x *= 3.0f;
	vecDir.y *= 3.0f;
	vecDir.z *= 3.0f;
	CSmartPtr<TEParticleRenderer_t> pRen = sub_1003dfb0("TEShowLine", *pOrigin);
	if (!pRen)
		return;
	while (flDist > 0.0f)
	{
		flDist -= 3.0f;
		StandardParticle_t *p = pRen->sub_1003e020();
		if (p)
		{
			p->m_Velocity.x = 0.0f;
			p->m_Velocity.y = 0.0f;
			p->m_Velocity.z = 0.0f;
			p->m_Lifetime = 30.0f;
			p->m_Color[0] = 0;
			p->m_Color[1] = 0xff;
			p->m_Color[2] = 0xff;
			p->m_Color[3] = 0xff;
			p->m_EffectData = 0;
			p->m_Pos = *pOrigin;
			pOrigin->x = vecDir.x + pOrigin->x;
			pOrigin->y = vecDir.y + pOrigin->y;
			pOrigin->z = vecDir.z + pOrigin->z;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1003ebf0 size=0x6
#include "C_TEShowLine.h"
namespace lifted {
extern char g_102814d4;
}
int C_TEShowLine::vfunc9()
{
    return (int)&lifted::g_102814d4;
}
// END FUNCTION

// FUNCTION: 0x1003ec00 size=0x3
#include "C_TEShowLine.h"
int C_TEShowLine::vfunc8()
{
    return 0;
}
// END FUNCTION
