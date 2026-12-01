// CFireParticle: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "CSimpleEmitter.h"

class CFireParticle : public CSimpleEmitter
{
	char m_pad0070[0x78 - 0x70];
	Vector vfunc12(const SimpleParticleC_t *p, float unused);
};
