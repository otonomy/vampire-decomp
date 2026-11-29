// C_WeaponRanged_Thaumaturgy: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "C_WeaponRanged_Targeted.h"

class C_WeaponRanged_Thaumaturgy : public C_WeaponRanged_Targeted
{
public:
	virtual int vfunc16();
	C_WeaponRanged_Thaumaturgy();
private:
	char m_pad0014[0x9a8 - sizeof(C_WeaponRanged_Targeted)];
public:
    virtual int vfunc15();
    virtual int vfunc17();
};
