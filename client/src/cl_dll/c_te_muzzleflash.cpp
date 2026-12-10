// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x1003da50 size=0x37
#include "C_TEMuzzleFlash.h"
// TARGET: ??0C_TEMuzzleFlash@@QAE@XZ
C_TEMuzzleFlash::C_TEMuzzleFlash()
{
	m_vecOrigin.Init();
	m_vecDirection.Init();
	m_flScale = 1.0f;
	m_unk2c = 0;
}
// END FUNCTION

// FUNCTION: 0x1003da90 size=0x1e
#include "C_TEMuzzleFlash.h"

// VC6 writes C_TEMuzzleFlash's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEMuzzleFlash *pcd_emit_1003da90(const C_TEMuzzleFlash &other) { return new C_TEMuzzleFlash(other); }

// TARGET: ??_GC_TEMuzzleFlash@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003dab0 size=0x12
namespace lifted {
extern char g_10226fec;
extern char g_10227024;
int sub_1002c390();
}
struct CUnknown1003dab0 { int sub_1003dab0(); };
int CUnknown1003dab0::sub_1003dab0()
{
    *(int *)this = (int)&lifted::g_10227024;
    *(int *)((char *)this + 4) = (int)&lifted::g_10226fec;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x1003dad0 size=0x20
struct I3dad0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(float *, float *, int, int); };
extern I3dad0 *g_102ba388;
struct V3dad0 { char pad[0xc]; float a[3]; float b[3]; int m24; void sub_1003dad0(int); };
void V3dad0::sub_1003dad0(int) { g_102ba388->v5(a, b, m24, 0); }
// END FUNCTION

// FUNCTION: 0x1003daf0 size=0x1d
namespace lifted {
extern int g_102ba388;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual int f5(int, int, int, int); };
}
int sub_1003daf0(int a0, int a1, int a2, int a3, int a4)
{
    return ((lifted::V *)lifted::g_102ba388)->f5(a2, a3, a4, 0);
}
// END FUNCTION

// FUNCTION: 0x1003db10 size=0x6
#include "C_TEMuzzleFlash.h"
namespace lifted {
extern char g_10280e2c;
}
int C_TEMuzzleFlash::vfunc9()
{
    return (int)&lifted::g_10280e2c;
}
// END FUNCTION

// FUNCTION: 0x1003db20 size=0x3
#include "C_TEMuzzleFlash.h"
int C_TEMuzzleFlash::vfunc8()
{
    return 0;
}
// END FUNCTION
