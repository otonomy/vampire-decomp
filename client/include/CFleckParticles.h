// CFleckParticles: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "CSimpleEmitter.h"

class CFleckParticles : public CSimpleEmitter
{
	char m_pad0070[0xec - 0x70];
	virtual void vfunc13(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);	// slot 13
public:
	bool vfunc3(struct FleckParticle *pParticle, struct ParticleDraw *pDraw, float &sortKey);	// slot 3 (SimulateAndRender)
};
