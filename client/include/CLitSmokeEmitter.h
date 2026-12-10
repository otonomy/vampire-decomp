// CLitSmokeEmitter: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "CSimpleEmitter.h"

class CLitSmokeEmitter : public CSimpleEmitter
{
public:
	virtual void sub_10030790(int a, int b, int c, int d);	// slot 13
	virtual void vfunc1(int);
	bool vfunc3(struct Particle *pInParticle, struct ParticleDraw *pDraw, float &sortKey);	// SimulateAndRender
	virtual void vfunc14(int a, int b, int c, int d, int e, int f, int g);
	virtual void vfunc15(int, int, int, int, int, int, int, int);	// slot 15: 0x10030830 (matched as SmokeView::sub_10030830)
	CLitSmokeEmitter(const char *name) : CSimpleEmitter(name) {}
	int m_unk70;
	int m_unk74;
	CSmokeEmitterAux m_aux;
};
