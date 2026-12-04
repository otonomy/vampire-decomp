// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1004b0b0 size=0x20
#include "IMaterialProxy.h"
namespace lifted {
extern char g_10227c5c;
int sub_101d1296(int);
}
void * IMaterialProxy::vfunc3(char a0)
{
    *(int *)this = (int)&lifted::g_10227c5c;
    if ((a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x101154c0 size=0x17
#include "ParticleSphereProxy.h"

// VC6 writes IMaterialProxy's inline constructor out of line in this /Od unit (inlining off); `new` calls it
// through ParticleSphereProxy's constructor; the body is the real factory's (EXPOSE_INTERFACE)
ParticleSphereProxy *pcd_emit_101154c0() { return new ParticleSphereProxy; }

// TARGET: ??0IMaterialProxy@@QAE@XZ
// END FUNCTION

// FUNCTION: 0x101155e0 size=0x14
#include "ParticleSphereProxy.h"

// VC6 writes IMaterialProxy's inline destructor out of line where this /Od unit emits IMaterialProxy's vtable
// (through the inline constructor that `new` calls); the body is the real factory's (EXPOSE_INTERFACE)
ParticleSphereProxy *pcd_emit_101155e0() { return new ParticleSphereProxy; }

// TARGET: ??1IMaterialProxy@@UAE@XZ
// END FUNCTION
