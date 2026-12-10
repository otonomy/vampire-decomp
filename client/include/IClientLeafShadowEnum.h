// IClientLeafShadowEnum: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once

class IClientLeafShadowEnum
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots IClientLeafShadowEnum adds to its base's vtable: 0-0, vfuncK at slot K
#ifdef PCD_INITIALIZERS	// the initializer unit: slot 0 as the game has it (EnumShadow, 0x100d7990), so that
				// CClientShadowMgr's IGameSystem slot 0 (bool vfunc0()) does not override it too
    virtual bool vfunc0(unsigned short clientShadowHandle);
#else
    virtual void vfunc0();
#endif
	bool sub_100d7990(unsigned short clientShadowHandle);
};
