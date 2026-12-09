// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 1 block
#include "client.h"

// FUNCTION: 0x1010e340 size=0x18
extern void (__cdecl *g_104df710)(const char *, int);

struct CUnk1013db80 {
    char pad[0x20];
    int m_20;
    void sub_1010e340();
};

void CUnk1013db80::sub_1010e340()
{
    if (g_104df710)
        g_104df710("Memory leak: mempool blocks left in memory: %d\n", m_20);
}
// END FUNCTION
