// C_TEBeamEntPoint: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 10 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_TEBaseBeam.h"
#include "Vector.h"

class C_TEBeamEntPoint : public C_TEBaseBeam
{
public:
	C_TEBeamEntPoint();
	virtual ~C_TEBeamEntPoint();
	int m_nStartEntity;	// 0x48
	int m_nEndEntity;	// 0x4c
	Vector m_vecStartPoint;	// 0x50
	Vector m_vecEndPoint;	// 0x5c
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_TEBeamEntPoint's own function
	virtual int vfunc8();
	virtual int vfunc9();
};
