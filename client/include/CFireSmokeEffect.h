// CFireSmokeEffect: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "CSimpleEmitter.h"

class CFireSmokeEffect : public CSimpleEmitter
{
public:
    float vfunc8(struct FireSmokeParticle_10118a50 *p, float dt);	// slot 8 (UpdateAlpha)
    void vfunc11(int, int);	// slot 11 (UpdateVelocity)
    char m_pad0070[0x88 - 0x70];
};
