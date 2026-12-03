// C_BaseGrenade: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseCombatCharacter.h"
#include "CBaseHandle.h"

class C_BaseGrenade : public C_BaseCombatCharacter
{
public:
	C_BaseGrenade();
	virtual ~C_BaseGrenade();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_BaseGrenade's own function
	virtual int vfunc15();
	virtual int vfunc16();
	virtual int vfunc17();
	virtual void vfunc21();
	// the slots C_BaseGrenade adds to its base's vtable: 149-160, vfuncK at slot K
	virtual void vfunc149(int, int);
	virtual void vfunc150();
	virtual void vfunc151();
	virtual int vfunc152();
	virtual int vfunc153(int);
	virtual float vfunc154();
	virtual float vfunc155();
	virtual bool vfunc156(int);
	virtual float vfunc157();
	virtual float vfunc158();
	virtual int vfunc159(int);
	virtual int vfunc160(int);
	void sub_1007efb0();
	void sub_1007e4f0();	// Smoke (basegrenade_shared.cpp)
	CBaseHandle m_hThrower;	// +0x10e0
	bool m_unk10e4;
	bool m_bIsLive;	// +0x10e5
	char m_c10e6;
	char m_c10e7;
	float m_DmgRadius;	// +0x10e8
	int m_flDetonateTime;	// +0x10ec
	int m_unk10f0;
	const char *m_pszBounceSound;	// +0x10f4
};
