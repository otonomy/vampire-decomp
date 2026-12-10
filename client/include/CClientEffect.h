// CClientEffect: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IClientEffect.h"

class CClientEffectPrecacheSystem;
CClientEffectPrecacheSystem *sub_100d0640();	// ClientEffectPrecacheSystem()
struct CEffectRegister_100d07e0 { void sub_100d07e0(int pEffect); };	// CClientEffectPrecacheSystem::Register

class CClientEffect : public IClientEffect
{
public:
#ifdef PCD_INITIALIZERS	// the registration globals' inline constructor (CLIENTEFFECT_REGISTER_BEGIN)
	CClientEffect() { ((CEffectRegister_100d07e0 *)sub_100d0640())->sub_100d07e0((int)this); }
#endif	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots CClientEffect adds to its base's vtable: 0-0, vfuncK at slot K
    virtual void vfunc0(bool on);
};

class PrecacheEffectImpacts
{
public:
	class ClientEffectRegister : public CClientEffect
	{
	public:
		virtual void vfunc0(bool on);
	};
};

class PrecacheEffectMuzzleFlash
{
public:
	class ClientEffectRegister : public CClientEffect
	{
	public:
		virtual void vfunc0(bool on);
	};
};

class PrecacheMuzzleFlash
{
public:
	class ClientEffectRegister : public CClientEffect
	{
	public:
		virtual void vfunc0(bool on);
	};
};

class PrecacheEffectSparks
{
public:
	class ClientEffectRegister : public CClientEffect
	{
	public:
		virtual void vfunc0(bool on);
	};
};

class SmokeStackMaterials
{
public:
	class ClientEffectRegister : public CClientEffect
	{
	public:
		virtual void vfunc0(bool on);
	};
};

class PrecacheEffectBreakableSurface
{
public:
	class ClientEffectRegister : public CClientEffect
	{
	public:
		virtual void vfunc0(bool on);
	};
};

class PrecacheEffectExplosion
{
public:
	class ClientEffectRegister : public CClientEffect
	{
	public:
		virtual void vfunc0(bool on);
	};
};
