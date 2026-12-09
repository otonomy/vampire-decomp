// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x10038620 size=0x30
#include "C_TEGlowSprite.h"
C_TEGlowSprite::C_TEGlowSprite()
{
	m_vecOrigin.Init(0, 0, 0);
	m_vecDir.Init(0, 0, 0);
	m_unk28 = 0;
}
// END FUNCTION

// FUNCTION: 0x10038650 size=0x1e
#include "C_TEGlowSprite.h"

// VC6 writes C_TEGlowSprite's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEGlowSprite *pcd_emit_10038650(const C_TEGlowSprite &other) { return new C_TEGlowSprite(other); }

// TARGET: ??_GC_TEGlowSprite@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10038670 size=0x12
namespace lifted {
extern char g_1022683c;
extern char g_10226874;
int sub_1002c390();
}
struct CUnknown10038670 { int sub_10038670(); };
int CUnknown10038670::sub_10038670()
{
    *(int *)this = (int)&lifted::g_10226874;
    *(int *)((char *)this + 4) = (int)&lifted::g_1022683c;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10038690 size=0x61
struct ITempEnts_GlowView {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void *v14(void *origin, void *model, int a, int b, int c, int d, float e, int f, int g, int h, int i, int j);
};

extern ITempEnts_GlowView *g_1028073c;
extern char g_104d4970[];

struct Self_10038690 {
	char m_pad0[0xC];
	int m_unkC;
	int m_unk10;
	int m_unk14;
	int m_unk18;
	int m_unk1C;
	int m_unk20;
	int m_unk24;
};

void __fastcall sub_10038690(Self_10038690 *self, void *edx, int updateType)
{
	float f = self->m_unk24 * 0.00392156862745098;
	void *e = g_1028073c->v14(&self->m_unkC, g_104d4970, self->m_unk1C, self->m_unk18, 5, 0, f, self->m_unk20, 0x10100, 0xff, 0xff, 0xff);
	if (e)
		*(float *)((char *)e + 0x7c4) = 0.2f;
}
// END FUNCTION

// FUNCTION: 0x10038700 size=0x59
extern char g_104d4970[];

struct CEffectView
{
	char m_pad[0x7c4];
	float m_fl7c4;
};

class IEffectsView
{
public:
	virtual void v0() = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void v10() = 0;
	virtual void v11() = 0;
	virtual void v12() = 0;
	virtual void v13() = 0;
	virtual CEffectView *GlowSprite(int a1, void *a2, int a3, int a4, int a5, int a6, float a7, int a8, int a9, int a10, int a11, int a12) = 0;
};

extern IEffectsView *g_1028073c;

// TARGET: sub_10038700
void sub_10038700(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
	CEffectView *p = g_1028073c->GlowSprite(a3, g_104d4970, a6, a4, 5, 0, a7 / 255.0, a5, 0x10100, 0xff, 0xff, 0xff);
	if (p)
		p->m_fl7c4 = 0.2f;
}
// END FUNCTION

// FUNCTION: 0x10038760 size=0x6
#include "C_TEGlowSprite.h"
namespace lifted {
extern char g_1027fc1c;
}
int C_TEGlowSprite::vfunc9()
{
    return (int)&lifted::g_1027fc1c;
}
// END FUNCTION

// FUNCTION: 0x10038770 size=0x3
#include "C_TEGlowSprite.h"
int C_TEGlowSprite::vfunc8()
{
    return 0;
}
// END FUNCTION
