// C_TEWorldDecal: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 10 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseTempEntity.h"
#include "Vector.h"

class C_TEWorldDecal : public C_BaseTempEntity
{
public:
	virtual ~C_TEWorldDecal();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_TEWorldDecal's own function
	virtual int vfunc8();
	virtual int vfunc9();
	virtual void vfunc13();
	virtual void PostDataUpdate(int updateType);	// IClientNetworkable slot 7 (0x10041140)
	C_TEWorldDecal();
	Vector m_vecOrigin;
	int m_nIndex;
	class ConVar *m_pDecals;	// cvar->FindVar("r_decals"), set by vfunc13
};
