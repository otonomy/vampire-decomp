// C_SteamJet: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseParticleEntity.h"
#include "IPrototypeAppEffect.h"
#include "Vector.h"
#include "QAngle.h"

class C_SteamJet : public C_BaseParticleEntity, public IPrototypeAppEffect
{
public:
	C_SteamJet();
	virtual ~C_SteamJet();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_SteamJet's own function
	virtual int vfunc15();
	virtual int vfunc16();
	virtual void OnDataChanged(int updateType);
	void sub_10031d80();	// UpdateLightingRamp
	float m_SpreadSpeed;	// 0x46c
	float m_Speed;		// 0x470
	float m_StartSize;	// 0x474
	float m_EndSize;	// 0x478
	float m_Rate;		// 0x47c
	float m_JetLength;	// 0x480
	int m_bEmit;		// 0x484
	int m_nType;		// 0x488
	bool m_bFaceLeft;	// 0x48c
	Vector m_vLastRampUpdatePos;	// 0x490
	QAngle m_vLastRampUpdateAngles;	// 0x49c
	float m_Lifetime;	// 0x4a8
	Vector m_Ramps[5];	// 0x4ac
	CParticleMgr *m_pParticleMgr;	// 0x4e8
	unsigned char m_MaterialHandle;	// 0x4ec
	struct TimedEvent { float m_TimeBetweenEvents; float m_fNextEvent; TimedEvent() { m_TimeBetweenEvents = -1; m_fNextEvent = 0; } } m_ParticleSpawn;	// 0x4f0
};
