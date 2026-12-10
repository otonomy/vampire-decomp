// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 2 blocks
#include "client.h"

// FUNCTION: 0x10162290 size=0x19
#include "VStdAllocator.h"
namespace lifted {
int sub_101d2c14(int);
}
int VStdAllocator::vfunc0(int a0)
{
    if (a0 != 0) {
        return lifted::sub_101d2c14(a0);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101622b0 size=0xe
#include "VStdAllocator.h"
#include <stdlib.h>
void VStdAllocator::vfunc1(void *p) { free(p); }
// END FUNCTION
