// CFireSmokeEffect: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "CSimpleEmitter.h"

class CFireSmokeEffect : public CSimpleEmitter
{
public:
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual float vfunc8(struct FireSmokeParticle_10118a50 *p, float dt);
    virtual void vfunc9();
    virtual void vfunc10();
    virtual void vfunc11(int, int);
    char m_pad0070[0x88 - 0x70];
};
