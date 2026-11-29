// C_WeaponRanged_Domination: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once
#include "C_WeaponRanged_Targeted.h"

class C_WeaponRanged_Domination : public C_WeaponRanged_Targeted
{
public:
	C_WeaponRanged_Domination();
	virtual int vfunc16();
private:
	char m_pad0014[0x9a8 - sizeof(C_WeaponRanged_Targeted)];
public:
    virtual int vfunc15();
    virtual int vfunc17();
};
