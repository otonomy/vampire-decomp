// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10003500 size=0x6
#include "C_ItemGKeyring.h"
namespace lifted {
extern char g_102715f0;
}
int C_ItemGKeyring::vfunc17()
{
    return (int)&lifted::g_102715f0;
}
// END FUNCTION

// FUNCTION: 0x10003560 size=0x6
#include "C_ItemGKeyring.h"

// TARGET: C_ItemGKeyring::vfunc16
int C_ItemGKeyring::vfunc16()
{
	return (int)"C_ItemGKeyring";
}
// END FUNCTION

// FUNCTION: 0x10003570 size=0x3
#include "C_ItemGKeyring.h"
int C_ItemGKeyring::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003710 size=0x4e
#include "C_ItemGKeyring.h"
C_ItemGKeyring::C_ItemGKeyring()
{
}
// END FUNCTION

// FUNCTION: 0x10003760 size=0x86
#include "C_ItemGKeyring.h"
C_ItemGKeyring *C_ItemGKeyring::sub_10003760(unsigned int flags)
{
	m_data978.~CUtlVector<int>();
	C_BaseCombatWeapon::~C_BaseCombatWeapon();
	if (flags & 1)
		C_BaseEntity::operator delete(this);
	return this;
}
// END FUNCTION
