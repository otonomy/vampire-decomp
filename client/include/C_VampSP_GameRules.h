// C_VampSP_GameRules: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "C_SingleplayRules.h"

class C_VampSP_GameRules : public C_SingleplayRules
{
public:
	virtual ~C_VampSP_GameRules();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with C_VampSP_GameRules's own function
    virtual int vfunc7();
};
