// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x1003f3d0 size=0x3c
#include "C_TESprite.h"
C_TESprite::C_TESprite()
{
    m_vecOrigin.Init();
    m_vecB.Init();
    m_vecC.Init();
    m_unk28 = 0;
    m_unk38 = 0;
}
// TARGET: ??0C_TESprite@@QAE@XZ
// END FUNCTION

// FUNCTION: 0x1003f410 size=0x1e
#include "C_TESprite.h"

// VC6 writes C_TESprite's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TESprite *pcd_emit_1003f410(const C_TESprite &other) { return new C_TESprite(other); }

// TARGET: ??_GC_TESprite@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003f430 size=0x12
namespace lifted {
extern char g_10227300;
extern char g_10227334;
int sub_1002c390();
}
struct CUnknown1003f430 { int sub_1003f430(); };
int CUnknown1003f430::sub_1003f430()
{
    *(int *)this = (int)&lifted::g_10227334;
    *(int *)((char *)this + 4) = (int)&lifted::g_10227300;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x1003f450 size=0x8c
#include "engineclient.h"
struct TEMgrView
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(void *org, void *vecB, int a1c, int a18, int c5, int c0, float scale, int a24, int flags, int r, int g, int b);
};
extern TEMgrView *g_1028073c;
struct TESpriteNetView
{
    char pad0[0xc];
    float org[3];
    int m18; int m1c; int m20; int m24;
    float vecB[3];
    char b34;
    void sub_1003f450(int updateType);
};
// TARGET: TESpriteNetView::sub_1003f450
void TESpriteNetView::sub_1003f450(int updateType)
{
    int flags = 0;
    float scale = m20 * 0.00392156862745098;
    if (m18)
    {
        void *model = modelinfo->GetModel(m18);
        if (model)
        {
            if (modelinfo->GetModelFrameCount(model) > 1)
                flags = 0x100;
        }
    }
    if (b34)
        flags |= 0x80;
    g_1028073c->v14(org, vecB, m1c, m18, 5, 0, scale, m24, flags, 255, 255, 255);
}
// END FUNCTION

// FUNCTION: 0x1003f4e0 size=0x95
#include "engineclient.h"
struct ITempEnts_1003f4e0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(int a, const char *b, int c, int d, int e, int f, float g, int h, int i, int j, int k, int l);
};
extern ITempEnts_1003f4e0 *g_1028073c;
extern char g_104d4970[];

void sub_1003f4e0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, const char *a8, char a9, int a10, int a11, int a12)
{
	float alpha = a6 * 0.00392156862745098;
	int flags = 0;
	if (a4) {
		void *model = modelinfo->GetModel(a4);
		if (model && modelinfo->GetModelFrameCount(model) > 1)
			flags = 0x100;
	}
	if (a9)
		flags |= 0x80;
	if (!a8)
		a8 = g_104d4970;
	g_1028073c->v14(a3, a8, a5, a4, 5, 0, alpha, a7, flags, a10, a11, a12);
}
// END FUNCTION

// FUNCTION: 0x1003f580 size=0x6
#include "C_TESprite.h"
namespace lifted {
extern char g_102819a0;
}
int C_TESprite::vfunc9()
{
    return (int)&lifted::g_102819a0;
}
// END FUNCTION

// FUNCTION: 0x1003f590 size=0x3
#include "C_TESprite.h"
int C_TESprite::vfunc8()
{
    return 0;
}
// END FUNCTION
