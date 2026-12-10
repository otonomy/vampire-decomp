// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 1 block
#include "client.h"

// FUNCTION: 0x101062e0 size=0x2f
namespace lifted {
extern char g_102bdfd8;
extern int g_104a57d4;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual int f52(int, int); };
}
struct CUnknown101062e0 { int sub_101062e0(); };
int CUnknown101062e0::sub_101062e0()
{
    int t0 = ((lifted::V *)lifted::g_104a57d4)->f52((int)&lifted::g_102bdfd8, 0);
    if (t0 == 0) {
        *(int *)((char *)this + 0x20) = 1;
        *(int *)((char *)this + 0x78) = t0;
        *(int *)((char *)this + 0x4c) = 5;
    }
    return t0;
}
// END FUNCTION
