// C_VampMP_GameRules: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "C_MultiplayRules.h"

class C_VampMP_GameRules : public C_MultiplayRules
{
public:
	virtual ~C_VampMP_GameRules();
public:
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with C_VampMP_GameRules's own function
    virtual int vfunc7();
};
