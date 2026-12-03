// CParticleEffect: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor; nothing else yet
// the destructor is slot 0 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "IParticleEffect.h"
#include "CParticleEffectBinding.h"
#include "Vector.h"

class CParticleEffect : public IParticleEffect
{
public:
	enum { FLAG_ALLOCATED = (1<<1) };
	CParticleEffect( const char *pDebugName );
	virtual ~CParticleEffect();
	void sub_10117fd0();
	void sub_10118010(struct Vec3 &out);
	void sub_10118080(const class Vector *);
	void sub_10118060(int);
	int sub_10117fc0();
	void vfunc5(int);
	void sub_10117fe0();
	void *sub_101180b0(const char *pMaterialName);	// GetPMaterial
	void *sub_101180c0(int size, void *pMaterial, const class Vector &pos);	// AddParticle
	char const *m_pDebugName;	// 0x04
	CParticleEffectBinding m_ParticleEffect;	// 0x08 .. 0x5c
	Vector m_vSortOrigin;	// 0x5c
	int m_Flags;	// 0x68
	int m_RefCount;	// 0x6c
};
