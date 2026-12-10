// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x10034190 size=0x42
#include "C_TEBloodSprite.h"
C_TEBloodSprite::C_TEBloodSprite()
{
	m_vecOrigin.Init(); m_vecDirection.Init(); m_unk34 = 0; m_unk30 = 0; m_unk2c = 0; m_unk28 = 0; m_unk40 = 0; m_unk3c = 0; m_unk38 = 0;
}
// END FUNCTION

// FUNCTION: 0x100341e0 size=0x1e
#include "C_TEBloodSprite.h"

// VC6 writes C_TEBloodSprite's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBloodSprite *pcd_emit_100341e0(const C_TEBloodSprite &other) { return new C_TEBloodSprite(other); }

// TARGET: ??_GC_TEBloodSprite@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10034200 size=0x12
namespace lifted {
extern char g_102260e0;
extern char g_10226114;
int sub_1002c390();
}
struct CUnknown10034200 { int sub_10034200(); };
int CUnknown10034200::sub_10034200()
{
    *(int *)this = (int)&lifted::g_10226114;
    *(int *)((char *)this + 4) = (int)&lifted::g_102260e0;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10034220 size=0xcd
#include "Vector.h"

struct ITempEntsV4
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4(void *origin, int a, int b, int c, int d, int e, int f, float g);
};

extern ITempEntsV4 *g_1028073c;
extern short g_104a5474;
extern short g_104a56f4;
void sub_1002ebc0(Vector *v, Vector *dir, float a, float b, float c, float d);

void sub_10034220(int f1, int f2, Vector *pos, Vector *dir, int a4, int a5, int a6, int a7, int a8)
{
	Vector v = *pos + *dir * 4.0f;
	g_1028073c->v4(&v, a4, a5, a6, a7, g_104a56f4, g_104a5474, (float)a8);
	sub_1002ebc0(&v, dir, (float)a4, (float)a5, (float)a6, (float)a7);
}
// END FUNCTION

// FUNCTION: 0x100342f0 size=0xbf
#include "Vector.h"
struct ITempEntsV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void BloodSprite(const Vector &org, int r, int g, int b, int a, int m38, int m34, float size); };
extern ITempEntsV *g_1028073c;
void sub_1002ebc0(const Vector &, const Vector &, float, float, float, float);
struct TEBloodView {
	int m_vtbl;
	int m_pad4; int m_pad8;
	Vector m_vecOrigin;
	Vector m_vecDirection;
	int m_r; int m_g; int m_b; int m_a; int m_34; int m_38; int m_size;
};
// TARGET: sub_100342f0
void __fastcall sub_100342f0(TEBloodView *self, int edx, int updateType)
{
	Vector vecPosition = self->m_vecOrigin + self->m_vecDirection * 4.0f;
	g_1028073c->BloodSprite(vecPosition, self->m_r, self->m_g, self->m_b, self->m_a, self->m_38, self->m_34, (float)self->m_size);
	sub_1002ebc0(vecPosition, self->m_vecDirection, (float)self->m_r, (float)self->m_g, (float)self->m_b, (float)self->m_a);
}
// END FUNCTION

// FUNCTION: 0x100343b0 size=0x6
#include "C_TEBloodSprite.h"
namespace lifted {
extern char g_1027e0f4;
}
int C_TEBloodSprite::vfunc9()
{
    return (int)&lifted::g_1027e0f4;
}
// END FUNCTION

// FUNCTION: 0x100343c0 size=0x3
#include "C_TEBloodSprite.h"
int C_TEBloodSprite::vfunc8()
{
    return 0;
}
// END FUNCTION
