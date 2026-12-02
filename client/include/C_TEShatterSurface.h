// C_TEShatterSurface: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 10 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseTempEntity.h"
#include "Vector.h"
#include "QAngle.h"

class C_TEShatterSurface : public C_BaseTempEntity
{
public:
	C_TEShatterSurface();
	virtual ~C_TEShatterSurface();
	Vector m_vecOrigin;	// 0x10
	QAngle m_vecAngles;	// 0x1c
	Vector m_vecForce;	// 0x28
	Vector m_vecForcePos;	// 0x34
	float m_flWidth;	// 0x40
	float m_flHeight;	// 0x44
	float m_flShardSize;	// 0x48
	void *m_pMaterialHandle;	// 0x4c (PMaterialHandle in the SDK)
	int m_nSurfaceType;	// 0x50
	unsigned char m_uchFrontColor[3];	// 0x54
	unsigned char m_uchBackColor[3];	// 0x57
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_TEShatterSurface's own function
	virtual int vfunc8();
	virtual int vfunc9();
};
