// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x10037040 size=0x1e
#include "C_TEFizz.h"

// VC6 writes C_TEFizz's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEFizz *pcd_emit_10037040() { return new C_TEFizz; }

// TARGET: ??_GC_TEFizz@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10037060 size=0x12
namespace lifted {
extern char g_1022662c;
extern char g_10226664;
int sub_1002c390();
}
struct CUnknown10037060 { int sub_10037060(); };
int CUnknown10037060::sub_10037060()
{
    *(int *)this = (int)&lifted::g_10226664;
    *(int *)((char *)this + 4) = (int)&lifted::g_1022662c;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10037080 size=0x30
#include "CClientEntityList.h"
namespace lifted {
extern int g_1028073c;
struct C100d0cf0 { int sub_100d0cf0(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual int f11(int, int, int); };
}
struct CUnknown10037080 { void sub_10037080(int); };
void CUnknown10037080::sub_10037080(int a0)
{
    int t0 = ((lifted::C100d0cf0 *)((int)cl_entitylist))->sub_100d0cf0(*(int *)((char *)this + 0xc));
    if (t0 != 0) {
        ((lifted::V *)lifted::g_1028073c)->f11(t0, *(int *)((char *)this + 0x10), *(int *)((char *)this + 0x14));
    }
}
// END FUNCTION

// FUNCTION: 0x100370b0 size=0x21
namespace lifted {
extern int g_1028073c;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual int f11(int, int, int); };
}
void sub_100370b0(int a0, int a1, int a2, int a3, int a4)
{
    if (a2 != 0) {
        ((lifted::V *)lifted::g_1028073c)->f11(a2, a3, a4);
    }
}
// END FUNCTION

// FUNCTION: 0x100370e0 size=0x6
#include "C_TEFizz.h"
namespace lifted {
extern char g_1027f3dc;
}
int C_TEFizz::vfunc9()
{
    return (int)&lifted::g_1027f3dc;
}
// END FUNCTION

// FUNCTION: 0x100370f0 size=0x3
#include "C_TEFizz.h"
int C_TEFizz::vfunc8()
{
    return 0;
}
// END FUNCTION
