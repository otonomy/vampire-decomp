// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x100360c0 size=0x39
#include "C_TEDynamicLight.h"
C_TEDynamicLight::C_TEDynamicLight()
{
	m_vecOrigin.Init(); m_unk20 = 0; m_unk24 = 0; m_unk28 = 0; m_unk2c = 0; m_unk1c = 0; m_unk30 = 0; m_unk34 = 0;
}
// END FUNCTION

// FUNCTION: 0x10036100 size=0x1e
#include "C_TEDynamicLight.h"

// VC6 writes C_TEDynamicLight's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEDynamicLight *pcd_emit_10036100(const C_TEDynamicLight &other) { return new C_TEDynamicLight(other); }

// TARGET: ??_GC_TEDynamicLight@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10036120 size=0x12
namespace lifted {
extern char g_10226490;
extern char g_102264c4;
int sub_1002c390();
}
struct CUnknown10036120 { int sub_10036120(); };
int CUnknown10036120::sub_10036120()
{
    *(int *)this = (int)&lifted::g_102264c4;
    *(int *)((char *)this + 4) = (int)&lifted::g_10226490;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10036140 size=0x8b
#include "ConVar.h"
#include "Vector.h"
struct dlight_t { int m_unk0; Vector origin; float radius; unsigned char r, g, b, exponent; float die; float decay; };
struct CEffectsDlightView { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual dlight_t *CL_AllocDlight(int key); };
struct CEngineTimeView { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38();
virtual float Time(int); };
extern ConVar *g_105fb29c;
extern CEffectsDlightView *g_104a57dc;
extern CEngineTimeView *g_104a57d4;
void sub_10036140(int filter, int delay, const Vector *org, unsigned char r, unsigned char g, unsigned char b, unsigned char exponent, float radius, float time, float decay)
{
	if (g_105fb29c->vfunc1())
		return;
	if (!g_105fb29c->m_nValue)
		return;
	dlight_t *dl = g_104a57dc->CL_AllocDlight(0x10000000);
	if (dl)
	{
		dl->origin = *org;
		dl->radius = radius;
		dl->r = r;
		dl->g = g;
		dl->b = b;
		dl->exponent = exponent;
		dl->die = g_104a57d4->Time(0) + time;
		dl->decay = decay;
	}
}
// END FUNCTION

// FUNCTION: 0x100361d0 size=0xa0
#include "Vector.h"
#include "C_RecipientFilter.h"
void sub_10036140(int filter, int a, const Vector *origin, int r, int g, int b, int e, float radius, float die, float decay);
struct DLV { char pad[0xc]; Vector m_vecOrigin; float m_flRadius; int m_r; int m_g; int m_b; int m_e; float m_flDie; float m_flDecay; };
// TARGET: sub_100361d0
void __fastcall sub_100361d0(DLV *self, int edx, int unused)
{
	CBroadcastRecipientFilter filter;
	sub_10036140((int)&filter, 0, &self->m_vecOrigin, self->m_r, self->m_g, self->m_b, self->m_e, self->m_flRadius, self->m_flDie, self->m_flDecay);
}
// END FUNCTION

// FUNCTION: 0x10036270 size=0x6
#include "C_TEDynamicLight.h"
namespace lifted {
extern char g_1027edfc;
}
int C_TEDynamicLight::vfunc9()
{
    return (int)&lifted::g_1027edfc;
}
// END FUNCTION

// FUNCTION: 0x10036280 size=0x3
#include "C_TEDynamicLight.h"
int C_TEDynamicLight::vfunc8()
{
    return 0;
}
// END FUNCTION
