// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x1003f7f0 size=0x39
#include "C_TESpriteSpray.h"
// TARGET: ??0C_TESpriteSpray@@QAE@XZ
C_TESpriteSpray::C_TESpriteSpray()
{
	m_vecOrigin.Init();
	m_vecDirection.Init();
	m_nModelIndex = 0;
	m_nSpeed = 0;
	m_fNoise = 0;
	m_nCount = 0;
}
// END FUNCTION

// FUNCTION: 0x1003f830 size=0x1e
#include "C_TESpriteSpray.h"

// VC6 writes C_TESpriteSpray's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TESpriteSpray *pcd_emit_1003f830(const C_TESpriteSpray &other) { return new C_TESpriteSpray(other); }

// TARGET: ??_GC_TESpriteSpray@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003f850 size=0x12
namespace lifted {
extern char g_10227378;
extern char g_102273ac;
int sub_1002c390();
}
struct CUnknown1003f850 { int sub_1003f850(); };
int CUnknown1003f850::sub_1003f850()
{
    *(int *)this = (int)&lifted::g_102273ac;
    *(int *)((char *)this + 4) = (int)&lifted::g_10227378;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x1003f870 size=0x46
struct V3f { float x, y, z; };
struct FxView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
	virtual void v17(const V3f &pos, const V3f &dir, int model, int count, int speed, int noise);
};
extern FxView *g_1028073c;
struct SpraySub {
	char pad[0xc]; V3f m_vecOrigin; V3f m_vecDirection; int m_nModelIndex; int m_nSpeed; float m_fNoise; int m_nCount;
	void sub_1003f870(int updateType);
};
void SpraySub::sub_1003f870(int updateType) {
	g_1028073c->v17(m_vecOrigin, m_vecDirection, m_nModelIndex, m_nCount, (int)(m_nSpeed * 0.2), (int)(m_fNoise * 100.0));
}
// END FUNCTION

// FUNCTION: 0x1003f8c0 size=0x46
#include "ITempEnts.h"
extern ITempEnts *g_1028073c;
void sub_1003f8c0(int a0, int a1, int a2, int a3, int a4, int a5, float a6, int a7)
{
    g_1028073c->vfunc17(a2, a3, a4, a7, (int)(a5 * 0.2), (int)(a6 * 100.0));
}
// END FUNCTION

// FUNCTION: 0x1003f910 size=0x6
#include "C_TESpriteSpray.h"
namespace lifted {
extern char g_10281b54;
}
int C_TESpriteSpray::vfunc9()
{
    return (int)&lifted::g_10281b54;
}
// END FUNCTION

// FUNCTION: 0x1003f920 size=0x3
#include "C_TESpriteSpray.h"
int C_TESpriteSpray::vfunc8()
{
    return 0;
}
// END FUNCTION
