// C_ParticleStorm: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseParticleEntity.h"
#include "IPrototypeAppEffect.h"
#include "Vector.h"
#include "CParticleSphereRenderer.h"

typedef IParticleEffect IParticleEffectP;
class C_ParticleStorm : public C_BaseParticleEntity, public IPrototypeAppEffect
{
public:
	C_ParticleStorm();
	virtual ~C_ParticleStorm();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_ParticleStorm's own function
	virtual int vfunc15();
	virtual int vfunc16();
	virtual void OnDataChanged(int updateType);
	void sub_10004480(const Vector &origin, char flag);
	virtual void vfunc1(void *, void *);
	CParticleSphereRenderer m_Renderer;
	int m_unk4cc;
	float m_SpawnRate;
	Vector m_StartColor;	// 0x4d4
	Vector m_EndColor;	// 0x4e0
	float m_ParticleLifetime;	// 0x4ec
	float m_MinSpeed;
	float m_MaxSpeed;
	float m_StartSize;
	float m_EndSize;
	float m_SpawnRadius;	// 0x500
	Vector m_VelocityOffset;	// 0x504
	Vector m_vecVelocity;	// 0x510
	bool m_bEmit;	// 0x51c
	Vector m_vecAttachVel;	// 0x520
	float m_flSuck;
	float m_flDim;
	int m_nTargetEntity;	// 0x534
	char m_Mat;	// 0x538, the SDK's m_MaterialHandle
	struct TimedEvent
	{
		TimedEvent() { m_TimeBetweenEvents = -1; m_fNextEvent = 0; }
		void Init(float rate) { m_TimeBetweenEvents = 1.0f / rate; m_fNextEvent = 0; }
		float m_TimeBetweenEvents;
		float m_fNextEvent;
	} m_ParticleSpawn;	// 0x53c
	Vector m_Pos;	// 0x544
	Vector m_LastPos;	// 0x550
	class CParticleMgr *m_pMgr;
};
