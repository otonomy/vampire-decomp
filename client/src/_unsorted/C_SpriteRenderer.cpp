// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100c2470 size=0x24
#include "engineclient.h"
#include "C_SpriteRenderer.h"

C_SpriteRenderer::~C_SpriteRenderer()
{
    unsigned short h = *(unsigned short *)((char *)this + 0x14);
    if (h != 0xffff) {
        materials->vfunc138(h);
        *(unsigned short *)((char *)this + 0x14) = 0xffff;
    }
}
// END FUNCTION
