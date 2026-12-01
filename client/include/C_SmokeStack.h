// C_SmokeStack: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseParticleEntity.h"
#include "IPrototypeAppEffect.h"
#include "CSmokeEmitterAux.h"
#include "Vector.h"

class C_SmokeStack : public C_BaseParticleEntity, public IPrototypeAppEffect
{
public:
	C_SmokeStack();
	virtual ~C_SmokeStack();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_SmokeStack's own function
	virtual int vfunc15();
	virtual int vfunc16();
	virtual void vfunc1(void *pParticleMgr, void *pArgs);	// IPrototypeAppEffect slot 1: Start
	virtual void OnDataChanged(int updateType);	// IClientNetworkable slot 5: clamps +0x528 to 0..2, Start(&g_ParticleMgr, NULL) when created, lifetime +0x57c = +0x4d4 / +0x4e4
	CSmokeEmitterAux m_Aux;	// 0x46c
	float m_SpreadSpeed;	// 0x4d0
	float m_Speed;		// 0x4d4
	float m_StartSize;	// 0x4d8
	float m_EndSize;	// 0x4dc
	float m_Rate;		// 0x4e0
	float m_JetLength;	// 0x4e4
	int m_bEmit;		// 0x4e8
	float m_flBaseSpread;	// 0x4ec
	struct Light { Vector m_vPos; Vector m_vColor; float m_flIntensity; };
	Light m_AmbientLight;	// 0x4f0
	Light m_DirLight;	// 0x50c
	int m_unk528;
	int m_unk52c;
	float m_unk530;
	float m_unk534;
	int m_unk538;
	int m_unk53c; int m_unk540; int m_unk544; int m_unk548; int m_unk54c; int m_unk550;
	int m_unk554;
	int m_unk558;
	int m_unk55c;
	int m_unk560;
	int m_unk564; int m_unk568; int m_unk56c; int m_unk570; int m_unk574; int m_unk578; int m_unk57c;
	class CParticleMgr *m_pParticleMgr;	// 0x580
	unsigned char m_MaterialHandle;	// 0x584
	struct TimedEvent { float m_TimeBetweenEvents; float m_fNextEvent; TimedEvent() { m_TimeBetweenEvents = -1; m_fNextEvent = 0; } } m_ParticleSpawn;	// 0x588
};
