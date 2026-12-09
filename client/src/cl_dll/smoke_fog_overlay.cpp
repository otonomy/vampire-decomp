// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 1 block
#include "client.h"

// FUNCTION: 0x1004a980 size=0x3a
namespace lifted {
extern char g_10283ebc;
extern int g_103ecd74;
extern int g_103ecd84;
extern int g_104a57ec;
int sub_1004a9c0();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual int f12(int); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual int f25(int, int, int); };
}
void sub_1004a980()
{
    int t0 = lifted::sub_1004a9c0();
    lifted::g_103ecd74 = 0;
    if (lifted::g_104a57ec != 0) {
        int t1 = ((lifted::V *)lifted::g_104a57ec)->f25((int)&lifted::g_10283ebc, 0, 0);
        lifted::g_103ecd84 = t1;
        if (t1 != 0) {
            ((lifted::V *)t1)->f12(0);
        }
    }
}
// END FUNCTION
