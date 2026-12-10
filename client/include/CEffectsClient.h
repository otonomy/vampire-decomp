// CEffectsClient: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "IEffects.h"

class CEffectsClient : public IEffects
{
public:
	virtual ~CEffectsClient();
	// its slots in the game's order
	virtual void vfunc1(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100e1b10 (empty: written as the free __stdcall sub_100e1b10)
	virtual void vfunc2(const class Vector &origin, int a, float b, int c);
	virtual void vfunc3(const class Vector &origin, int a, int b, int c);
	virtual void vfunc4(const class Vector &origin, int a, int b, int c);
	virtual void vfunc5(const class Vector &origin, int a, int b, int c);
	virtual void vfunc6(const class Vector &origin, int a);
	virtual void vfunc7(const class Vector &origin, int a, int b);
	virtual void vfunc8(const class Vector &origin, int a);
	virtual int vfunc9();	// 0x100e2040 (written as the free sub_100e2040)
	virtual bool vfunc10();	// 0x100e2060 (written as the free sub_100e2060)
};
