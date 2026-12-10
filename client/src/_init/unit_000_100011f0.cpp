// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100011f0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10001240();
extern RecvTable g_102de368;
ClientClassReg g_102de670("CBaseCineCam", (void *)sub_10001240, 0, &g_102de368);
// END FUNCTION

// FUNCTION: 0x10001280 size=0xa
#include "RecvTable.h"
RecvTable g_102de368;
// END FUNCTION

// FUNCTION: 0x100012c0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseCineCam { struct ignored; }
template <> int ClientClassInit<DT_BaseCineCam::ignored>(DT_BaseCineCam::ignored *);
int g_102de364 = ClientClassInit((DT_BaseCineCam::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100025d0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10002620();
extern RecvTable g_102de350;
ClientClassReg g_102de588("CCameraAnimated", (void *)sub_10002620, 0, &g_102de350);
// END FUNCTION

// FUNCTION: 0x10002910 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10002960();
extern RecvTable g_102de694;
ClientClassReg g_102de74c("CHL2_Player", (void *)sub_10002960, 0, &g_102de694);
// END FUNCTION

// FUNCTION: 0x100029a0 size=0xa
#include "RecvTable.h"
RecvTable g_102de694;
// END FUNCTION

// FUNCTION: 0x100029e0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_HL2_Player { struct ignored; }
template <> int ClientClassInit<DT_HL2_Player::ignored>(DT_HL2_Player::ignored *);
int g_102de690 = ClientClassInit((DT_HL2_Player::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10002bf0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10002c40();
extern RecvTable g_102de784;
ClientClassReg g_102de768("CCorpse", (void *)sub_10002c40, 0, &g_102de784);
// END FUNCTION

// FUNCTION: 0x10002e80 size=0xa
#include "RecvTable.h"
RecvTable g_102de840;
// END FUNCTION

// FUNCTION: 0x10002ec0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_HL2Local { struct ignored; }
template <> int ClientClassInit<DT_HL2Local::ignored>(DT_HL2Local::ignored *);
int g_102de83c = ClientClassInit((DT_HL2Local::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10002f80 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10002fb0();
class CLinkEntity_10002f90
{
public:
	CLinkEntity_10002f90()
	{
		sub_100cde00()->vfunc0("item_s_physicshand", "C_ItemPhysicsHand", 2440, (void *(*)(void))sub_10002fb0);
	}
};
CLinkEntity_10002f90 g_CLinkEntity_10002f90;
// END FUNCTION

// FUNCTION: 0x10003280 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100032d0();
extern RecvTable g_102de8e0;
ClientClassReg g_102de8c0("CItemPhysicsHand", (void *)sub_100032d0, 0, &g_102de8e0);
// END FUNCTION

// FUNCTION: 0x10003510 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10003540();
class CLinkEntity_10003520
{
public:
	CLinkEntity_10003520()
	{
		sub_100cde00()->vfunc0("item_g_keyring", "C_ItemGKeyring", 2448, (void *(*)(void))sub_10003540);
	}
};
CLinkEntity_10003520 g_CLinkEntity_10003520;
// END FUNCTION

// FUNCTION: 0x10003590 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100035e0();
extern RecvTable g_102deabc;
ClientClassReg g_102deaec("CItemGKeyring", (void *)sub_100035e0, 0, &g_102deabc);
// END FUNCTION

// FUNCTION: 0x10003930 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10003960();
class CLinkEntity_10003940
{
public:
	CLinkEntity_10003940()
	{
		sub_100cde00()->vfunc0("item_k_gallery_noir_key", "C_ItemKeyGeneric", 2496, (void *(*)(void))sub_10003960);
	}
};
CLinkEntity_10003940 g_CLinkEntity_10003940;
// END FUNCTION

// FUNCTION: 0x100039b0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10003a00();
extern RecvTable g_102dea38;
ClientClassReg g_102dead0("CItemKeyGeneric", (void *)sub_10003a00, 0, &g_102dea38);
// END FUNCTION

// FUNCTION: 0x10003ce0 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10003d10();
class CLinkEntity_10003cf0
{
public:
	CLinkEntity_10003cf0()
	{
		sub_100cde00()->vfunc0("item_p_occult_regen", "C_OccultRegen", 2440, (void *(*)(void))sub_10003d10);
	}
};
CLinkEntity_10003cf0 g_CLinkEntity_10003cf0;
// END FUNCTION

// FUNCTION: 0x10003d90 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10003de0();
extern RecvTable g_102decf0;
ClientClassReg g_102dec00("COccultRegen", (void *)sub_10003de0, 0, &g_102decf0);
// END FUNCTION

// FUNCTION: 0x10003e40 size=0xa
#include "RecvTable.h"
RecvTable g_102decf0;
// END FUNCTION

// FUNCTION: 0x10003e80 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultRegen { struct ignored; }
template <> int ClientClassInit<DT_OccultRegen::ignored>(DT_OccultRegen::ignored *);
int g_102decec = ClientClassInit((DT_OccultRegen::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10003fd0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10004020();
extern RecvTable g_102ded3c;
ClientClassReg g_102ded50("CParticleStorm", (void *)sub_10004020, 0, &g_102ded3c);
// END FUNCTION

// FUNCTION: 0x10005c30 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10005c80();
extern RecvTable g_102df168;
ClientClassReg g_102df14c("CPlasmaBeamNode", (void *)sub_10005c80, 0, &g_102df168);
// END FUNCTION

// FUNCTION: 0x10005cc0 size=0xa
#include "RecvTable.h"
RecvTable g_102df168;
// END FUNCTION

// FUNCTION: 0x10005d00 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_PlasmaBeamNode { struct ignored; }
template <> int ClientClassInit<DT_PlasmaBeamNode::ignored>(DT_PlasmaBeamNode::ignored *);
int g_102df164 = ClientClassInit((DT_PlasmaBeamNode::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10005ec0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10005f10();
extern RecvTable g_102df2a8;
ClientClassReg g_102df184("CPointCamera", (void *)sub_10005f10, 0, &g_102df2a8);
// END FUNCTION

// FUNCTION: 0x10005f50 size=0xa
#include "RecvTable.h"
RecvTable g_102df2a8;
// END FUNCTION

// FUNCTION: 0x10005f90 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_PointCamera { struct ignored; }
template <> int ClientClassInit<DT_PointCamera::ignored>(DT_PointCamera::ignored *);
int g_102df2a4 = ClientClassInit((DT_PointCamera::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10006140 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10006170();
class CLinkEntity_10006150
{
public:
	CLinkEntity_10006150()
	{
		sub_100cde00()->vfunc0("item_d_animalism", "C_WeaponRanged_Animalism", 2472, (void *(*)(void))sub_10006170);
	}
};
CLinkEntity_10006150 g_CLinkEntity_10006150;
// END FUNCTION

// FUNCTION: 0x100061c0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10006210();
extern RecvTable g_102dfaa0;
ClientClassReg g_102df68c("CWeaponRanged_Animalism", (void *)sub_10006210, 0, &g_102dfaa0);
// END FUNCTION

// FUNCTION: 0x10006250 size=0xa
#include "RecvTable.h"
RecvTable g_102dfaa0;
// END FUNCTION

// FUNCTION: 0x10006290 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Animalism { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Animalism::ignored>(DT_WeaponRanged_Animalism::ignored *);
int g_102dfa9c = ClientClassInit((DT_WeaponRanged_Animalism::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10006410 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10006440();
class CLinkEntity_10006420
{
public:
	CLinkEntity_10006420()
	{
		sub_100cde00()->vfunc0("item_d_dementation", "C_WeaponRanged_Dementation", 2472, (void *(*)(void))sub_10006440);
	}
};
CLinkEntity_10006420 g_CLinkEntity_10006420;
// END FUNCTION

// FUNCTION: 0x10006490 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100064e0();
extern RecvTable g_102df898;
ClientClassReg g_102dfad0("CWeaponRanged_Dementation", (void *)sub_100064e0, 0, &g_102df898);
// END FUNCTION

// FUNCTION: 0x10006520 size=0xa
#include "RecvTable.h"
RecvTable g_102df898;
// END FUNCTION

// FUNCTION: 0x10006560 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Dementation { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Dementation::ignored>(DT_WeaponRanged_Dementation::ignored *);
int g_102df894 = ClientClassInit((DT_WeaponRanged_Dementation::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100066e0 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10006710();
class CLinkEntity_100066f0
{
public:
	CLinkEntity_100066f0()
	{
		sub_100cde00()->vfunc0("item_d_dominate", "C_WeaponRanged_Domination", 2472, (void *(*)(void))sub_10006710);
	}
};
CLinkEntity_100066f0 g_CLinkEntity_100066f0;
// END FUNCTION

// FUNCTION: 0x10006760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100067b0();
extern RecvTable g_102df4a0;
ClientClassReg g_102df8ac("CWeaponRanged_Domination", (void *)sub_100067b0, 0, &g_102df4a0);
// END FUNCTION

// FUNCTION: 0x100067f0 size=0xa
#include "RecvTable.h"
RecvTable g_102df4a0;
// END FUNCTION

// FUNCTION: 0x10006830 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Domination { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Domination::ignored>(DT_WeaponRanged_Domination::ignored *);
int g_102df49c = ClientClassInit((DT_WeaponRanged_Domination::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100069b0 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100069e0();
class CLinkEntity_100069c0
{
public:
	CLinkEntity_100069c0()
	{
		sub_100cde00()->vfunc0("item_d_thaumaturgy", "C_WeaponRanged_Thaumaturgy", 2472, (void *(*)(void))sub_100069e0);
	}
};
CLinkEntity_100069c0 g_CLinkEntity_100069c0;
// END FUNCTION

// FUNCTION: 0x10006a30 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10006a80();
extern RecvTable g_102dfab8;
ClientClassReg g_102df87c("CWeaponRanged_Thaumaturgy", (void *)sub_10006a80, 0, &g_102dfab8);
// END FUNCTION

// FUNCTION: 0x10006ac0 size=0xa
#include "RecvTable.h"
RecvTable g_102dfab8;
// END FUNCTION

// FUNCTION: 0x10006b00 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Thaumaturgy { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Thaumaturgy::ignored>(DT_WeaponRanged_Thaumaturgy::ignored *);
int g_102dfab4 = ClientClassInit((DT_WeaponRanged_Thaumaturgy::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10007350 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100073a0();
extern RecvTable g_102dfcdc;
ClientClassReg g_102dfd28("CTEConcussiveExplosion", 0, (void *)sub_100073a0, &g_102dfcdc);
// END FUNCTION

// FUNCTION: 0x100073b0 size=0xa
#include "RecvTable.h"
RecvTable g_102dfcdc;
// END FUNCTION

// FUNCTION: 0x100073f0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEConcussiveExplosion { struct ignored; }
template <> int ClientClassInit<DT_TEConcussiveExplosion::ignored>(DT_TEConcussiveExplosion::ignored *);
int g_102dfcd8 = ClientClassInit((DT_TEConcussiveExplosion::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10007510 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10007540();
class CLinkEntity_10007520
{
public:
	CLinkEntity_10007520()
	{
		sub_100cde00()->vfunc0("foo_weapon_machinegun", "C_MachineGun", 2424, (void *(*)(void))sub_10007540);
	}
};
CLinkEntity_10007520 g_CLinkEntity_10007520;
// END FUNCTION

// FUNCTION: 0x100075e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10007630();
extern RecvTable g_102e3fec;
ClientClassReg g_102e1a60("CMachineGun", (void *)sub_10007630, 0, &g_102e3fec);
// END FUNCTION

// FUNCTION: 0x10007690 size=0xa
#include "RecvTable.h"
RecvTable g_102e3fec;
// END FUNCTION

// FUNCTION: 0x100076d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_MachineGun { struct ignored; }
template <> int ClientClassInit<DT_MachineGun::ignored>(DT_MachineGun::ignored *);
int g_102e3fe8 = ClientClassInit((DT_MachineGun::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10007790 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100077c0();
class CLinkEntity_100077a0
{
public:
	CLinkEntity_100077a0()
	{
		sub_100cde00()->vfunc0("foo_weapon_select_fire_machinegun", "C_SelectFireMachineGun", 2424, (void *(*)(void))sub_100077c0);
	}
};
CLinkEntity_100077a0 g_CLinkEntity_100077a0;
// END FUNCTION

// FUNCTION: 0x10007860 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100078b0();
extern RecvTable g_102e2710;
ClientClassReg g_102e1780("CSelectFireMachineGun", (void *)sub_100078b0, 0, &g_102e2710);
// END FUNCTION

// FUNCTION: 0x10007910 size=0xa
#include "RecvTable.h"
RecvTable g_102e2710;
// END FUNCTION

// FUNCTION: 0x10007950 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_SelectFireMachineGun { struct ignored; }
template <> int ClientClassInit<DT_SelectFireMachineGun::ignored>(DT_SelectFireMachineGun::ignored *);
int g_102e270c = ClientClassInit((DT_SelectFireMachineGun::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10007a10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10007a40();
class CLinkEntity_10007a20
{
public:
	CLinkEntity_10007a20()
	{
		sub_100cde00()->vfunc0("foo_weapon_basebludgeonweapon", "C_BaseBludgeonWeapon", 2424, (void *(*)(void))sub_10007a40);
	}
};
CLinkEntity_10007a20 g_CLinkEntity_10007a20;
// END FUNCTION

// FUNCTION: 0x10007ae0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10007b30();
extern RecvTable g_102e3b38;
ClientClassReg g_102e338c("CBaseBludgeonWeapon", (void *)sub_10007b30, 0, &g_102e3b38);
// END FUNCTION

// FUNCTION: 0x10007b90 size=0xa
#include "RecvTable.h"
RecvTable g_102e3b38;
// END FUNCTION

// FUNCTION: 0x10007bd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseBludgeonWeapon { struct ignored; }
template <> int ClientClassInit<DT_BaseBludgeonWeapon::ignored>(DT_BaseBludgeonWeapon::ignored *);
int g_102e3b34 = ClientClassInit((DT_BaseBludgeonWeapon::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10007c90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10007cc0();
class CLinkEntity_10007ca0
{
public:
	CLinkEntity_10007ca0()
	{
		sub_100cde00()->vfunc0("weaponmelee", "C_WeaponMelee", 2424, (void *(*)(void))sub_10007cc0);
	}
};
CLinkEntity_10007ca0 g_CLinkEntity_10007ca0;
// END FUNCTION

// FUNCTION: 0x10007d60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10007db0();
extern RecvTable g_102e52f8;
ClientClassReg g_102e5e64("CWeaponMelee", (void *)sub_10007db0, 0, &g_102e52f8);
// END FUNCTION

// FUNCTION: 0x10007e10 size=0xa
#include "RecvTable.h"
RecvTable g_102e52f8;
// END FUNCTION

// FUNCTION: 0x10007e50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee::ignored>(DT_WeaponMelee::ignored *);
int g_102e52f4 = ClientClassInit((DT_WeaponMelee::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10007f10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10007f40();
class CLinkEntity_10007f20
{
public:
	CLinkEntity_10007f20()
	{
		sub_100cde00()->vfunc0("item_w_baseball_bat", "C_WeaponMelee_BaseballBat", 2424, (void *(*)(void))sub_10007f40);
	}
};
CLinkEntity_10007f20 g_CLinkEntity_10007f20;
// END FUNCTION

// FUNCTION: 0x10007fe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10008030();
extern RecvTable g_102e28d4;
ClientClassReg g_102e13ec("CWeaponMelee_BaseballBat", (void *)sub_10008030, 0, &g_102e28d4);
// END FUNCTION

// FUNCTION: 0x10008090 size=0xa
#include "RecvTable.h"
RecvTable g_102e28d4;
// END FUNCTION

// FUNCTION: 0x100080d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_BaseballBat { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_BaseballBat::ignored>(DT_WeaponMelee_BaseballBat::ignored *);
int g_102e28d0 = ClientClassInit((DT_WeaponMelee_BaseballBat::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10008190 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100081c0();
class CLinkEntity_100081a0
{
public:
	CLinkEntity_100081a0()
	{
		sub_100cde00()->vfunc0("item_w_bush_hook", "C_WeaponMelee_BushHook", 2424, (void *(*)(void))sub_100081c0);
	}
};
CLinkEntity_100081a0 g_CLinkEntity_100081a0;
// END FUNCTION

// FUNCTION: 0x10008260 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100082b0();
extern RecvTable g_102e10c0;
ClientClassReg g_102e0b98("CWeaponMelee_BushHook", (void *)sub_100082b0, 0, &g_102e10c0);
// END FUNCTION

// FUNCTION: 0x10008310 size=0xa
#include "RecvTable.h"
RecvTable g_102e10c0;
// END FUNCTION

// FUNCTION: 0x10008350 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_BushHook { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_BushHook::ignored>(DT_WeaponMelee_BushHook::ignored *);
int g_102e10bc = ClientClassInit((DT_WeaponMelee_BushHook::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10008410 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10008440();
class CLinkEntity_10008420
{
public:
	CLinkEntity_10008420()
	{
		sub_100cde00()->vfunc0("item_w_claws", "C_WeaponMelee_Claws", 2424, (void *(*)(void))sub_10008440);
	}
};
CLinkEntity_10008420 g_CLinkEntity_10008420;
// END FUNCTION

// FUNCTION: 0x100084e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10008530();
extern RecvTable g_102e57f8;
ClientClassReg g_102e23e8("CWeaponMelee_Claws", (void *)sub_10008530, 0, &g_102e57f8);
// END FUNCTION

// FUNCTION: 0x10008590 size=0xa
#include "RecvTable.h"
RecvTable g_102e57f8;
// END FUNCTION

// FUNCTION: 0x100085d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Claws { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Claws::ignored>(DT_WeaponMelee_Claws::ignored *);
int g_102e57f4 = ClientClassInit((DT_WeaponMelee_Claws::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10008690 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100086c0();
class CLinkEntity_100086a0
{
public:
	CLinkEntity_100086a0()
	{
		sub_100cde00()->vfunc0("item_w_fists", "C_WeaponMelee_Fists", 2424, (void *(*)(void))sub_100086c0);
	}
};
CLinkEntity_100086a0 g_CLinkEntity_100086a0;
// END FUNCTION

// FUNCTION: 0x10008760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100087b0();
extern RecvTable g_102e23d4;
ClientClassReg g_102e60e0("CWeaponMelee_Fists", (void *)sub_100087b0, 0, &g_102e23d4);
// END FUNCTION

// FUNCTION: 0x10008810 size=0xa
#include "RecvTable.h"
RecvTable g_102e23d4;
// END FUNCTION

// FUNCTION: 0x10008850 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Fists { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Fists::ignored>(DT_WeaponMelee_Fists::ignored *);
int g_102e23d0 = ClientClassInit((DT_WeaponMelee_Fists::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10008910 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10008940();
class CLinkEntity_10008920
{
public:
	CLinkEntity_10008920()
	{
		sub_100cde00()->vfunc0("item_w_fireaxe", "C_WeaponMelee_FireAxe", 2424, (void *(*)(void))sub_10008940);
	}
};
CLinkEntity_10008920 g_CLinkEntity_10008920;
// END FUNCTION

// FUNCTION: 0x100089e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10008a30();
extern RecvTable g_102e3820;
ClientClassReg g_102e6ec8("CWeaponMelee_FireAxe", (void *)sub_10008a30, 0, &g_102e3820);
// END FUNCTION

// FUNCTION: 0x10008a90 size=0xa
#include "RecvTable.h"
RecvTable g_102e3820;
// END FUNCTION

// FUNCTION: 0x10008ad0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_FireAxe { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_FireAxe::ignored>(DT_WeaponMelee_FireAxe::ignored *);
int g_102e381c = ClientClassInit((DT_WeaponMelee_FireAxe::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10008b90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10008bc0();
class CLinkEntity_10008ba0
{
public:
	CLinkEntity_10008ba0()
	{
		sub_100cde00()->vfunc0("item_w_katana", "C_WeaponMelee_Katana", 2424, (void *(*)(void))sub_10008bc0);
	}
};
CLinkEntity_10008ba0 g_CLinkEntity_10008ba0;
// END FUNCTION

// FUNCTION: 0x10008c60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10008cb0();
extern RecvTable g_102e7010;
ClientClassReg g_102e239c("CWeaponMelee_Katana", (void *)sub_10008cb0, 0, &g_102e7010);
// END FUNCTION

// FUNCTION: 0x10008d10 size=0xa
#include "RecvTable.h"
RecvTable g_102e7010;
// END FUNCTION

// FUNCTION: 0x10008d50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Katana { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Katana::ignored>(DT_WeaponMelee_Katana::ignored *);
int g_102e700c = ClientClassInit((DT_WeaponMelee_Katana::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10008e10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10008e40();
class CLinkEntity_10008e20
{
public:
	CLinkEntity_10008e20()
	{
		sub_100cde00()->vfunc0("item_w_knife", "C_WeaponMelee_Knife", 2424, (void *(*)(void))sub_10008e40);
	}
};
CLinkEntity_10008e20 g_CLinkEntity_10008e20;
// END FUNCTION

// FUNCTION: 0x10008ee0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10008f30();
extern RecvTable g_102e7400;
ClientClassReg g_102e1f9c("CWeaponMelee_Knife", (void *)sub_10008f30, 0, &g_102e7400);
// END FUNCTION

// FUNCTION: 0x10008f90 size=0xa
#include "RecvTable.h"
RecvTable g_102e7400;
// END FUNCTION

// FUNCTION: 0x10008fd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Knife { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Knife::ignored>(DT_WeaponMelee_Knife::ignored *);
int g_102e73fc = ClientClassInit((DT_WeaponMelee_Knife::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10009090 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100090c0();
class CLinkEntity_100090a0
{
public:
	CLinkEntity_100090a0()
	{
		sub_100cde00()->vfunc0("item_w_occultblade", "C_WeaponMelee_OccultBlade", 2424, (void *(*)(void))sub_100090c0);
	}
};
CLinkEntity_100090a0 g_CLinkEntity_100090a0;
// END FUNCTION

// FUNCTION: 0x10009160 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100091b0();
extern RecvTable g_102e3b6c;
ClientClassReg g_102e6390("CWeaponMelee_OccultBlade", (void *)sub_100091b0, 0, &g_102e3b6c);
// END FUNCTION

// FUNCTION: 0x10009210 size=0xa
#include "RecvTable.h"
RecvTable g_102e3b6c;
// END FUNCTION

// FUNCTION: 0x10009250 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_OccultBlade { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_OccultBlade::ignored>(DT_WeaponMelee_OccultBlade::ignored *);
int g_102e3b68 = ClientClassInit((DT_WeaponMelee_OccultBlade::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10009310 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10009340();
class CLinkEntity_10009320
{
public:
	CLinkEntity_10009320()
	{
		sub_100cde00()->vfunc0("item_w_stake", "C_WeaponMelee_Stake", 2424, (void *(*)(void))sub_10009340);
	}
};
CLinkEntity_10009320 g_CLinkEntity_10009320;
// END FUNCTION

// FUNCTION: 0x100093e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10009430();
extern RecvTable g_102dfebc;
ClientClassReg g_102e27c8("CWeaponMelee_Stake", (void *)sub_10009430, 0, &g_102dfebc);
// END FUNCTION

// FUNCTION: 0x10009490 size=0xa
#include "RecvTable.h"
RecvTable g_102dfebc;
// END FUNCTION

// FUNCTION: 0x100094d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Stake { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Stake::ignored>(DT_WeaponMelee_Stake::ignored *);
int g_102dfeb8 = ClientClassInit((DT_WeaponMelee_Stake::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10009590 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100095c0();
class CLinkEntity_100095a0
{
public:
	CLinkEntity_100095a0()
	{
		sub_100cde00()->vfunc0("item_w_sledgehammer", "C_WeaponMelee_Sledgehammer", 2424, (void *(*)(void))sub_100095c0);
	}
};
CLinkEntity_100095a0 g_CLinkEntity_100095a0;
// END FUNCTION

// FUNCTION: 0x10009660 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100096b0();
extern RecvTable g_102e4acc;
ClientClassReg g_102e5eb0("CWeaponMelee_Sledgehammer", (void *)sub_100096b0, 0, &g_102e4acc);
// END FUNCTION

// FUNCTION: 0x10009710 size=0xa
#include "RecvTable.h"
RecvTable g_102e4acc;
// END FUNCTION

// FUNCTION: 0x10009750 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Sledgehammer { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Sledgehammer::ignored>(DT_WeaponMelee_Sledgehammer::ignored *);
int g_102e4ac8 = ClientClassInit((DT_WeaponMelee_Sledgehammer::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10009810 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10009840();
class CLinkEntity_10009820
{
public:
	CLinkEntity_10009820()
	{
		sub_100cde00()->vfunc0("item_w_tire_iron", "C_WeaponMelee_TireIron", 2424, (void *(*)(void))sub_10009840);
	}
};
CLinkEntity_10009820 g_CLinkEntity_10009820;
// END FUNCTION

// FUNCTION: 0x100098e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10009930();
extern RecvTable g_102e076c;
ClientClassReg g_102e5b9c("CWeaponMelee_TireIron", (void *)sub_10009930, 0, &g_102e076c);
// END FUNCTION

// FUNCTION: 0x10009990 size=0xa
#include "RecvTable.h"
RecvTable g_102e076c;
// END FUNCTION

// FUNCTION: 0x100099d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_TireIron { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_TireIron::ignored>(DT_WeaponMelee_TireIron::ignored *);
int g_102e0768 = ClientClassInit((DT_WeaponMelee_TireIron::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10009a90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10009ac0();
class CLinkEntity_10009aa0
{
public:
	CLinkEntity_10009aa0()
	{
		sub_100cde00()->vfunc0("item_w_baton", "C_WeaponMelee_Baton", 2424, (void *(*)(void))sub_10009ac0);
	}
};
CLinkEntity_10009aa0 g_CLinkEntity_10009aa0;
// END FUNCTION

// FUNCTION: 0x10009b60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10009bb0();
extern RecvTable g_102e74ec;
ClientClassReg g_102e3d20("CWeaponMelee_Baton", (void *)sub_10009bb0, 0, &g_102e74ec);
// END FUNCTION

// FUNCTION: 0x10009c10 size=0xa
#include "RecvTable.h"
RecvTable g_102e74ec;
// END FUNCTION

// FUNCTION: 0x10009c50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Baton { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Baton::ignored>(DT_WeaponMelee_Baton::ignored *);
int g_102e74e8 = ClientClassInit((DT_WeaponMelee_Baton::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10009d10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10009d40();
class CLinkEntity_10009d20
{
public:
	CLinkEntity_10009d20()
	{
		sub_100cde00()->vfunc0("item_w_severed_arm", "C_WeaponMelee_SeveredArm", 2424, (void *(*)(void))sub_10009d40);
	}
};
CLinkEntity_10009d20 g_CLinkEntity_10009d20;
// END FUNCTION

// FUNCTION: 0x10009de0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10009e30();
extern RecvTable g_102e050c;
ClientClassReg g_102e3a4c("CWeaponMelee_SeveredArm", (void *)sub_10009e30, 0, &g_102e050c);
// END FUNCTION

// FUNCTION: 0x10009e90 size=0xa
#include "RecvTable.h"
RecvTable g_102e050c;
// END FUNCTION

// FUNCTION: 0x10009ed0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_SeveredArm { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_SeveredArm::ignored>(DT_WeaponMelee_SeveredArm::ignored *);
int g_102e0508 = ClientClassInit((DT_WeaponMelee_SeveredArm::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10009f90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10009fc0();
class CLinkEntity_10009fa0
{
public:
	CLinkEntity_10009fa0()
	{
		sub_100cde00()->vfunc0("item_w_claws_protean4", "C_WeaponMelee_Claws_Protean4", 2424, (void *(*)(void))sub_10009fc0);
	}
};
CLinkEntity_10009fa0 g_CLinkEntity_10009fa0;
// END FUNCTION

// FUNCTION: 0x1000a060 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000a0b0();
extern RecvTable g_102e12ac;
ClientClassReg g_102e0e48("CWeaponMelee_Claws_Protean4", (void *)sub_1000a0b0, 0, &g_102e12ac);
// END FUNCTION

// FUNCTION: 0x1000a110 size=0xa
#include "RecvTable.h"
RecvTable g_102e12ac;
// END FUNCTION

// FUNCTION: 0x1000a150 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Claws_Protean4 { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Claws_Protean4::ignored>(DT_WeaponMelee_Claws_Protean4::ignored *);
int g_102e12a8 = ClientClassInit((DT_WeaponMelee_Claws_Protean4::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000a210 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000a240();
class CLinkEntity_1000a220
{
public:
	CLinkEntity_1000a220()
	{
		sub_100cde00()->vfunc0("item_w_claws_protean5", "C_WeaponMelee_Claws_Protean5", 2424, (void *(*)(void))sub_1000a240);
	}
};
CLinkEntity_1000a220 g_CLinkEntity_1000a220;
// END FUNCTION

// FUNCTION: 0x1000a2e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000a330();
extern RecvTable g_102e11c4;
ClientClassReg g_102e19b4("CWeaponMelee_Claws_Protean5", (void *)sub_1000a330, 0, &g_102e11c4);
// END FUNCTION

// FUNCTION: 0x1000a390 size=0xa
#include "RecvTable.h"
RecvTable g_102e11c4;
// END FUNCTION

// FUNCTION: 0x1000a3d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Claws_Protean5 { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Claws_Protean5::ignored>(DT_WeaponMelee_Claws_Protean5::ignored *);
int g_102e11c0 = ClientClassInit((DT_WeaponMelee_Claws_Protean5::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000a490 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000a4c0();
class CLinkEntity_1000a4a0
{
public:
	CLinkEntity_1000a4a0()
	{
		sub_100cde00()->vfunc0("item_w_tzimisce_melee", "C_WeaponMelee_TzimisceMelee", 2424, (void *(*)(void))sub_1000a4c0);
	}
};
CLinkEntity_1000a4a0 g_CLinkEntity_1000a4a0;
// END FUNCTION

// FUNCTION: 0x1000a560 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000a5b0();
extern RecvTable g_102e21bc;
ClientClassReg g_102e68cc("CWeaponMelee_TzimisceMelee", (void *)sub_1000a5b0, 0, &g_102e21bc);
// END FUNCTION

// FUNCTION: 0x1000a610 size=0xa
#include "RecvTable.h"
RecvTable g_102e21bc;
// END FUNCTION

// FUNCTION: 0x1000a650 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_TzimisceMelee { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_TzimisceMelee::ignored>(DT_WeaponMelee_TzimisceMelee::ignored *);
int g_102e21b8 = ClientClassInit((DT_WeaponMelee_TzimisceMelee::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000a710 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000a740();
class CLinkEntity_1000a720
{
public:
	CLinkEntity_1000a720()
	{
		sub_100cde00()->vfunc0("item_w_werewolf_attacks", "C_WeaponMelee_WerewolfAttacks", 2424, (void *(*)(void))sub_1000a740);
	}
};
CLinkEntity_1000a720 g_CLinkEntity_1000a720;
// END FUNCTION

// FUNCTION: 0x1000a7e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000a830();
extern RecvTable g_102e56d0;
ClientClassReg g_102e4a4c("CWeaponMelee_WerewolfAttacks", (void *)sub_1000a830, 0, &g_102e56d0);
// END FUNCTION

// FUNCTION: 0x1000a890 size=0xa
#include "RecvTable.h"
RecvTable g_102e56d0;
// END FUNCTION

// FUNCTION: 0x1000a8d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_WerewolfAttacks { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_WerewolfAttacks::ignored>(DT_WeaponMelee_WerewolfAttacks::ignored *);
int g_102e56cc = ClientClassInit((DT_WeaponMelee_WerewolfAttacks::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000a990 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000a9c0();
class CLinkEntity_1000a9a0
{
public:
	CLinkEntity_1000a9a0()
	{
		sub_100cde00()->vfunc0("item_w_sabbatleader_attack", "C_WeaponMelee_SabbatLeaderAttack", 2424, (void *(*)(void))sub_1000a9c0);
	}
};
CLinkEntity_1000a9a0 g_CLinkEntity_1000a9a0;
// END FUNCTION

// FUNCTION: 0x1000aa60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000aab0();
extern RecvTable g_102e1700;
ClientClassReg g_102e3498("CWeaponMelee_SabbatLeaderAttack", (void *)sub_1000aab0, 0, &g_102e1700);
// END FUNCTION

// FUNCTION: 0x1000ab10 size=0xa
#include "RecvTable.h"
RecvTable g_102e1700;
// END FUNCTION

// FUNCTION: 0x1000ab50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_SabbatLeaderAttack { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_SabbatLeaderAttack::ignored>(DT_WeaponMelee_SabbatLeaderAttack::ignored *);
int g_102e16fc = ClientClassInit((DT_WeaponMelee_SabbatLeaderAttack::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000ac10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000ac40();
class CLinkEntity_1000ac20
{
public:
	CLinkEntity_1000ac20()
	{
		sub_100cde00()->vfunc0("item_w_chang_claw", "C_WeaponMelee_ChangClaw", 2424, (void *(*)(void))sub_1000ac40);
	}
};
CLinkEntity_1000ac20 g_CLinkEntity_1000ac20;
// END FUNCTION

// FUNCTION: 0x1000ace0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000ad30();
extern RecvTable g_102e422c;
ClientClassReg g_102dffdc("CWeaponMelee_ChangClaw", (void *)sub_1000ad30, 0, &g_102e422c);
// END FUNCTION

// FUNCTION: 0x1000ad90 size=0xa
#include "RecvTable.h"
RecvTable g_102e422c;
// END FUNCTION

// FUNCTION: 0x1000add0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_ChangClaw { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_ChangClaw::ignored>(DT_WeaponMelee_ChangClaw::ignored *);
int g_102e4228 = ClientClassInit((DT_WeaponMelee_ChangClaw::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000ae90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000aec0();
class CLinkEntity_1000aea0
{
public:
	CLinkEntity_1000aea0()
	{
		sub_100cde00()->vfunc0("item_w_chang_blade", "C_WeaponMelee_ChangBlade", 2424, (void *(*)(void))sub_1000aec0);
	}
};
CLinkEntity_1000aea0 g_CLinkEntity_1000aea0;
// END FUNCTION

// FUNCTION: 0x1000af60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000afb0();
extern RecvTable g_102e1a4c;
ClientClassReg g_102e23b8("CWeaponMelee_ChangBlade", (void *)sub_1000afb0, 0, &g_102e1a4c);
// END FUNCTION

// FUNCTION: 0x1000b010 size=0xa
#include "RecvTable.h"
RecvTable g_102e1a4c;
// END FUNCTION

// FUNCTION: 0x1000b050 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_ChangBlade { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_ChangBlade::ignored>(DT_WeaponMelee_ChangBlade::ignored *);
int g_102e1a48 = ClientClassInit((DT_WeaponMelee_ChangBlade::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000b110 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000b140();
class CLinkEntity_1000b120
{
public:
	CLinkEntity_1000b120()
	{
		sub_100cde00()->vfunc0("item_w_avamp_blade", "C_WeaponMelee_AVampBlade", 2424, (void *(*)(void))sub_1000b140);
	}
};
CLinkEntity_1000b120 g_CLinkEntity_1000b120;
// END FUNCTION

// FUNCTION: 0x1000b1e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000b230();
extern RecvTable g_102e36c4;
ClientClassReg g_102e6754("CWeaponMelee_AVampBlade", (void *)sub_1000b230, 0, &g_102e36c4);
// END FUNCTION

// FUNCTION: 0x1000b290 size=0xa
#include "RecvTable.h"
RecvTable g_102e36c4;
// END FUNCTION

// FUNCTION: 0x1000b2d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_AVampBlade { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_AVampBlade::ignored>(DT_WeaponMelee_AVampBlade::ignored *);
int g_102e36c0 = ClientClassInit((DT_WeaponMelee_AVampBlade::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000b390 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000b3c0();
class CLinkEntity_1000b3a0
{
public:
	CLinkEntity_1000b3a0()
	{
		sub_100cde00()->vfunc0("item_w_tzimisce2_claw", "C_WeaponMelee_Tzimisce2Claw", 2424, (void *(*)(void))sub_1000b3c0);
	}
};
CLinkEntity_1000b3a0 g_CLinkEntity_1000b3a0;
// END FUNCTION

// FUNCTION: 0x1000b460 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000b4b0();
extern RecvTable g_102e7958;
ClientClassReg g_102e5db0("CWeaponMelee_Tzimisce2Claw", (void *)sub_1000b4b0, 0, &g_102e7958);
// END FUNCTION

// FUNCTION: 0x1000b510 size=0xa
#include "RecvTable.h"
RecvTable g_102e7958;
// END FUNCTION

// FUNCTION: 0x1000b550 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Tzimisce2Claw { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Tzimisce2Claw::ignored>(DT_WeaponMelee_Tzimisce2Claw::ignored *);
int g_102e7954 = ClientClassInit((DT_WeaponMelee_Tzimisce2Claw::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000b610 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000b640();
class CLinkEntity_1000b620
{
public:
	CLinkEntity_1000b620()
	{
		sub_100cde00()->vfunc0("item_w_tzimisce2_head", "C_WeaponRanged_Tzimisce2Head", 2424, (void *(*)(void))sub_1000b640);
	}
};
CLinkEntity_1000b620 g_CLinkEntity_1000b620;
// END FUNCTION

// FUNCTION: 0x1000b6e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000b730();
extern RecvTable g_102e3794;
ClientClassReg g_102e0a5c("CWeaponRanged_Tzimisce2Head", (void *)sub_1000b730, 0, &g_102e3794);
// END FUNCTION

// FUNCTION: 0x1000b790 size=0xa
#include "RecvTable.h"
RecvTable g_102e3794;
// END FUNCTION

// FUNCTION: 0x1000b7d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Tzimisce2Head { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Tzimisce2Head::ignored>(DT_WeaponRanged_Tzimisce2Head::ignored *);
int g_102e3790 = ClientClassInit((DT_WeaponRanged_Tzimisce2Head::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000b890 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000b8c0();
class CLinkEntity_1000b8a0
{
public:
	CLinkEntity_1000b8a0()
	{
		sub_100cde00()->vfunc0("item_w_tzimisce3_claw", "C_WeaponMelee_Tzimisce3Claw", 2424, (void *(*)(void))sub_1000b8c0);
	}
};
CLinkEntity_1000b8a0 g_CLinkEntity_1000b8a0;
// END FUNCTION

// FUNCTION: 0x1000b960 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000b9b0();
extern RecvTable g_102e15b4;
ClientClassReg g_102e69ec("CWeaponMelee_Tzimisce3Claw", (void *)sub_1000b9b0, 0, &g_102e15b4);
// END FUNCTION

// FUNCTION: 0x1000ba10 size=0xa
#include "RecvTable.h"
RecvTable g_102e15b4;
// END FUNCTION

// FUNCTION: 0x1000ba50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Tzimisce3Claw { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Tzimisce3Claw::ignored>(DT_WeaponMelee_Tzimisce3Claw::ignored *);
int g_102e15b0 = ClientClassInit((DT_WeaponMelee_Tzimisce3Claw::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000bb10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000bb40();
class CLinkEntity_1000bb20
{
public:
	CLinkEntity_1000bb20()
	{
		sub_100cde00()->vfunc0("item_w_gargoyle_fist", "C_WeaponMelee_GargoyleFist", 2424, (void *(*)(void))sub_1000bb40);
	}
};
CLinkEntity_1000bb20 g_CLinkEntity_1000bb20;
// END FUNCTION

// FUNCTION: 0x1000bbe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000bc30();
extern RecvTable g_102e4634;
ClientClassReg g_102e088c("CWeaponMelee_GargoyleFist", (void *)sub_1000bc30, 0, &g_102e4634);
// END FUNCTION

// FUNCTION: 0x1000bc90 size=0xa
#include "RecvTable.h"
RecvTable g_102e4634;
// END FUNCTION

// FUNCTION: 0x1000bcd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_GargoyleFist { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_GargoyleFist::ignored>(DT_WeaponMelee_GargoyleFist::ignored *);
int g_102e4630 = ClientClassInit((DT_WeaponMelee_GargoyleFist::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000bd90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000bdc0();
class CLinkEntity_1000bda0
{
public:
	CLinkEntity_1000bda0()
	{
		sub_100cde00()->vfunc0("item_w_hengeyokai_fist", "C_WeaponMelee_HengeyokaiFist", 2424, (void *(*)(void))sub_1000bdc0);
	}
};
CLinkEntity_1000bda0 g_CLinkEntity_1000bda0;
// END FUNCTION

// FUNCTION: 0x1000be60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000beb0();
extern RecvTable g_102e2278;
ClientClassReg g_102e2158("CWeaponMelee_HengeyokaiFist", (void *)sub_1000beb0, 0, &g_102e2278);
// END FUNCTION

// FUNCTION: 0x1000bf10 size=0xa
#include "RecvTable.h"
RecvTable g_102e2278;
// END FUNCTION

// FUNCTION: 0x1000bf50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_HengeyokaiFist { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_HengeyokaiFist::ignored>(DT_WeaponMelee_HengeyokaiFist::ignored *);
int g_102e2274 = ClientClassInit((DT_WeaponMelee_HengeyokaiFist::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000c010 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000c040();
class CLinkEntity_1000c020
{
public:
	CLinkEntity_1000c020()
	{
		sub_100cde00()->vfunc0("item_w_manbat_claw", "C_WeaponMelee_ManBatClaw", 2424, (void *(*)(void))sub_1000c040);
	}
};
CLinkEntity_1000c020 g_CLinkEntity_1000c020;
// END FUNCTION

// FUNCTION: 0x1000c0e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000c130();
extern RecvTable g_102e1190;
ClientClassReg g_102e516c("CWeaponMelee_ManBatClaw", (void *)sub_1000c130, 0, &g_102e1190);
// END FUNCTION

// FUNCTION: 0x1000c190 size=0xa
#include "RecvTable.h"
RecvTable g_102e1190;
// END FUNCTION

// FUNCTION: 0x1000c1d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_ManBatClaw { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_ManBatClaw::ignored>(DT_WeaponMelee_ManBatClaw::ignored *);
int g_102e118c = ClientClassInit((DT_WeaponMelee_ManBatClaw::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000c290 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000c2c0();
class CLinkEntity_1000c2a0
{
public:
	CLinkEntity_1000c2a0()
	{
		sub_100cde00()->vfunc0("item_w_mingxiao_melee", "C_WeaponMelee_MingXiaoMelee", 2424, (void *(*)(void))sub_1000c2c0);
	}
};
CLinkEntity_1000c2a0 g_CLinkEntity_1000c2a0;
// END FUNCTION

// FUNCTION: 0x1000c360 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000c3b0();
extern RecvTable g_102e5fe0;
ClientClassReg g_102e19fc("CWeaponMelee_MingXiaoMelee", (void *)sub_1000c3b0, 0, &g_102e5fe0);
// END FUNCTION

// FUNCTION: 0x1000c410 size=0xa
#include "RecvTable.h"
RecvTable g_102e5fe0;
// END FUNCTION

// FUNCTION: 0x1000c450 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_MingXiaoMelee { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_MingXiaoMelee::ignored>(DT_WeaponMelee_MingXiaoMelee::ignored *);
int g_102e5fdc = ClientClassInit((DT_WeaponMelee_MingXiaoMelee::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000c510 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000c540();
class CLinkEntity_1000c520
{
public:
	CLinkEntity_1000c520()
	{
		sub_100cde00()->vfunc0("item_w_mingxiao_tentacle", "C_WeaponMelee_MingXiaoTentacle", 2424, (void *(*)(void))sub_1000c540);
	}
};
CLinkEntity_1000c520 g_CLinkEntity_1000c520;
// END FUNCTION

// FUNCTION: 0x1000c5e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000c630();
extern RecvTable g_102e1d48;
ClientClassReg g_102e04f0("CWeaponMelee_MingXiaoTentacle", (void *)sub_1000c630, 0, &g_102e1d48);
// END FUNCTION

// FUNCTION: 0x1000c690 size=0xa
#include "RecvTable.h"
RecvTable g_102e1d48;
// END FUNCTION

// FUNCTION: 0x1000c6d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_MingXiaoTentacle { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_MingXiaoTentacle::ignored>(DT_WeaponMelee_MingXiaoTentacle::ignored *);
int g_102e1d44 = ClientClassInit((DT_WeaponMelee_MingXiaoTentacle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000c790 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000c7c0();
class CLinkEntity_1000c7a0
{
public:
	CLinkEntity_1000c7a0()
	{
		sub_100cde00()->vfunc0("item_w_zombie_fists", "C_WeaponMelee_ZombieFists", 2424, (void *(*)(void))sub_1000c7c0);
	}
};
CLinkEntity_1000c7a0 g_CLinkEntity_1000c7a0;
// END FUNCTION

// FUNCTION: 0x1000c860 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000c8b0();
extern RecvTable g_102e775c;
ClientClassReg g_102e370c("CWeaponMelee_ZombieFists", (void *)sub_1000c8b0, 0, &g_102e775c);
// END FUNCTION

// FUNCTION: 0x1000c910 size=0xa
#include "RecvTable.h"
RecvTable g_102e775c;
// END FUNCTION

// FUNCTION: 0x1000c950 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_ZombieFists { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_ZombieFists::ignored>(DT_WeaponMelee_ZombieFists::ignored *);
int g_102e7758 = ClientClassInit((DT_WeaponMelee_ZombieFists::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000ca10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000ca40();
class CLinkEntity_1000ca20
{
public:
	CLinkEntity_1000ca20()
	{
		sub_100cde00()->vfunc0("item_w_mingxiao_spit", "C_WeaponRanged_MingXiao_Spit", 2424, (void *(*)(void))sub_1000ca40);
	}
};
CLinkEntity_1000ca20 g_CLinkEntity_1000ca20;
// END FUNCTION

// FUNCTION: 0x1000cae0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000cb30();
extern RecvTable g_102e0018;
ClientClassReg g_102e4000("CWeaponRanged_MingXiao_Spit", (void *)sub_1000cb30, 0, &g_102e0018);
// END FUNCTION

// FUNCTION: 0x1000cb90 size=0xa
#include "RecvTable.h"
RecvTable g_102e0018;
// END FUNCTION

// FUNCTION: 0x1000cbd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_MingXiao_Spit { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_MingXiao_Spit::ignored>(DT_WeaponRanged_MingXiao_Spit::ignored *);
int g_102e0014 = ClientClassInit((DT_WeaponRanged_MingXiao_Spit::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000cc90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000ccc0();
class CLinkEntity_1000cca0
{
public:
	CLinkEntity_1000cca0()
	{
		sub_100cde00()->vfunc0("item_w_claws_ghoul", "C_WeaponMelee_Claws_Ghoul", 2424, (void *(*)(void))sub_1000ccc0);
	}
};
CLinkEntity_1000cca0 g_CLinkEntity_1000cca0;
// END FUNCTION

// FUNCTION: 0x1000cd60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000cdb0();
extern RecvTable g_102e56b8;
ClientClassReg g_102e20d0("CWeaponMelee_Claws_Ghoul", (void *)sub_1000cdb0, 0, &g_102e56b8);
// END FUNCTION

// FUNCTION: 0x1000ce10 size=0xa
#include "RecvTable.h"
RecvTable g_102e56b8;
// END FUNCTION

// FUNCTION: 0x1000ce50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Claws_Ghoul { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Claws_Ghoul::ignored>(DT_WeaponMelee_Claws_Ghoul::ignored *);
int g_102e56b4 = ClientClassInit((DT_WeaponMelee_Claws_Ghoul::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000cf10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000cf40();
class CLinkEntity_1000cf20
{
public:
	CLinkEntity_1000cf20()
	{
		sub_100cde00()->vfunc0("item_w_rem_m_700_bach", "C_WeaponRanged_Rifle_RemingtonBach", 2424, (void *(*)(void))sub_1000cf40);
	}
};
CLinkEntity_1000cf20 g_CLinkEntity_1000cf20;
// END FUNCTION

// FUNCTION: 0x1000cfe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000d030();
extern RecvTable g_102e53e8;
ClientClassReg g_102e763c("CWeaponRanged_Rifle_RemingtonBach", (void *)sub_1000d030, 0, &g_102e53e8);
// END FUNCTION

// FUNCTION: 0x1000d090 size=0xa
#include "RecvTable.h"
RecvTable g_102e53e8;
// END FUNCTION

// FUNCTION: 0x1000d0d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Rifle_RemingtonBach { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Rifle_RemingtonBach::ignored>(DT_WeaponRanged_Rifle_RemingtonBach::ignored *);
int g_102e53e4 = ClientClassInit((DT_WeaponRanged_Rifle_RemingtonBach::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000d190 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000d1c0();
class CLinkEntity_1000d1a0
{
public:
	CLinkEntity_1000d1a0()
	{
		sub_100cde00()->vfunc0("item_w_sheriff_sword", "C_WeaponMelee_Sheriff_Sword", 2424, (void *(*)(void))sub_1000d1c0);
	}
};
CLinkEntity_1000d1a0 g_CLinkEntity_1000d1a0;
// END FUNCTION

// FUNCTION: 0x1000d260 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000d2b0();
extern RecvTable g_102e55e4;
ClientClassReg g_102e3164("CWeaponMelee_Sheriff_Sword", (void *)sub_1000d2b0, 0, &g_102e55e4);
// END FUNCTION

// FUNCTION: 0x1000d310 size=0xa
#include "RecvTable.h"
RecvTable g_102e55e4;
// END FUNCTION

// FUNCTION: 0x1000d350 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Sheriff_Sword { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Sheriff_Sword::ignored>(DT_WeaponMelee_Sheriff_Sword::ignored *);
int g_102e55e0 = ClientClassInit((DT_WeaponMelee_Sheriff_Sword::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000d410 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000d440();
class CLinkEntity_1000d420
{
public:
	CLinkEntity_1000d420()
	{
		sub_100cde00()->vfunc0("weapon_ranged", "C_WeaponRanged", 2424, (void *(*)(void))sub_1000d440);
	}
};
CLinkEntity_1000d420 g_CLinkEntity_1000d420;
// END FUNCTION

// FUNCTION: 0x1000d4e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000d530();
extern RecvTable g_102e079c;
ClientClassReg g_102e39ac("CWeaponRanged", (void *)sub_1000d530, 0, &g_102e079c);
// END FUNCTION

// FUNCTION: 0x1000d590 size=0xa
#include "RecvTable.h"
RecvTable g_102e079c;
// END FUNCTION

// FUNCTION: 0x1000d5d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged::ignored>(DT_WeaponRanged::ignored *);
int g_102e0798 = ClientClassInit((DT_WeaponRanged::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000d690 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000d6c0();
class CLinkEntity_1000d6a0
{
public:
	CLinkEntity_1000d6a0()
	{
		sub_100cde00()->vfunc0("item_w_colt_anaconda", "C_WeaponRanged_Pistol_Anaconda", 2424, (void *(*)(void))sub_1000d6c0);
	}
};
CLinkEntity_1000d6a0 g_CLinkEntity_1000d6a0;
// END FUNCTION

// FUNCTION: 0x1000d760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000d7b0();
extern RecvTable g_102e1b6c;
ClientClassReg g_102e59d4("CWeaponRanged_Pistol_Anaconda", (void *)sub_1000d7b0, 0, &g_102e1b6c);
// END FUNCTION

// FUNCTION: 0x1000d810 size=0xa
#include "RecvTable.h"
RecvTable g_102e1b6c;
// END FUNCTION

// FUNCTION: 0x1000d850 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Pistol_Anaconda { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Pistol_Anaconda::ignored>(DT_WeaponRanged_Pistol_Anaconda::ignored *);
int g_102e1b68 = ClientClassInit((DT_WeaponRanged_Pistol_Anaconda::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000d910 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000d940();
class CLinkEntity_1000d920
{
public:
	CLinkEntity_1000d920()
	{
		sub_100cde00()->vfunc0("item_w_crossbow", "C_WeaponRanged_Rifle_Crossbow", 2424, (void *(*)(void))sub_1000d940);
	}
};
CLinkEntity_1000d920 g_CLinkEntity_1000d920;
// END FUNCTION

// FUNCTION: 0x1000d9e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000da30();
extern RecvTable g_102e2524;
ClientClassReg g_102e50cc("CWeaponRanged_Rifle_Crossbow", (void *)sub_1000da30, 0, &g_102e2524);
// END FUNCTION

// FUNCTION: 0x1000da90 size=0xa
#include "RecvTable.h"
RecvTable g_102e2524;
// END FUNCTION

// FUNCTION: 0x1000dad0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Rifle_Crossbow { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Rifle_Crossbow::ignored>(DT_WeaponRanged_Rifle_Crossbow::ignored *);
int g_102e2520 = ClientClassInit((DT_WeaponRanged_Rifle_Crossbow::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000db90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000dbc0();
class CLinkEntity_1000dba0
{
public:
	CLinkEntity_1000dba0()
	{
		sub_100cde00()->vfunc0("item_w_crossbow_flaming", "C_WeaponRanged_Rifle_Crossbow_Flaming", 2424, (void *(*)(void))sub_1000dbc0);
	}
};
CLinkEntity_1000dba0 g_CLinkEntity_1000dba0;
// END FUNCTION

// FUNCTION: 0x1000dc60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000dcb0();
extern RecvTable g_102e5400;
ClientClassReg g_102e0dc4("CWeaponRanged_Rifle_Crossbow_Flaming", (void *)sub_1000dcb0, 0, &g_102e5400);
// END FUNCTION

// FUNCTION: 0x1000dd10 size=0xa
#include "RecvTable.h"
RecvTable g_102e5400;
// END FUNCTION

// FUNCTION: 0x1000dd50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Rifle_Crossbow_Flaming { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Rifle_Crossbow_Flaming::ignored>(DT_WeaponRanged_Rifle_Crossbow_Flaming::ignored *);
int g_102e53fc = ClientClassInit((DT_WeaponRanged_Rifle_Crossbow_Flaming::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000de10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000de40();
class CLinkEntity_1000de20
{
public:
	CLinkEntity_1000de20()
	{
		sub_100cde00()->vfunc0("item_w_deserteagle", "C_WeaponRanged_Pistol_DesertEagle", 2424, (void *(*)(void))sub_1000de40);
	}
};
CLinkEntity_1000de20 g_CLinkEntity_1000de20;
// END FUNCTION

// FUNCTION: 0x1000dee0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000df30();
extern RecvTable g_102e16d0;
ClientClassReg g_102e314c("CWeaponRanged_Pistol_DesertEagle", (void *)sub_1000df30, 0, &g_102e16d0);
// END FUNCTION

// FUNCTION: 0x1000df90 size=0xa
#include "RecvTable.h"
RecvTable g_102e16d0;
// END FUNCTION

// FUNCTION: 0x1000dfd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Pistol_DesertEagle { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Pistol_DesertEagle::ignored>(DT_WeaponRanged_Pistol_DesertEagle::ignored *);
int g_102e16cc = ClientClassInit((DT_WeaponRanged_Pistol_DesertEagle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000e090 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000e0c0();
class CLinkEntity_1000e0a0
{
public:
	CLinkEntity_1000e0a0()
	{
		sub_100cde00()->vfunc0("item_w_glock_17c", "C_WeaponRanged_Pistol_Glock", 2424, (void *(*)(void))sub_1000e0c0);
	}
};
CLinkEntity_1000e0a0 g_CLinkEntity_1000e0a0;
// END FUNCTION

// FUNCTION: 0x1000e160 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000e1b0();
extern RecvTable g_102e3640;
ClientClassReg g_102e5bb4("CWeaponRanged_Pistol_Glock", (void *)sub_1000e1b0, 0, &g_102e3640);
// END FUNCTION

// FUNCTION: 0x1000e210 size=0xa
#include "RecvTable.h"
RecvTable g_102e3640;
// END FUNCTION

// FUNCTION: 0x1000e250 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Pistol_Glock { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Pistol_Glock::ignored>(DT_WeaponRanged_Pistol_Glock::ignored *);
int g_102e363c = ClientClassInit((DT_WeaponRanged_Pistol_Glock::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000e310 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000e340();
class CLinkEntity_1000e320
{
public:
	CLinkEntity_1000e320()
	{
		sub_100cde00()->vfunc0("item_w_ithaca_m_37", "C_WeaponRanged_Rifle_M37", 2424, (void *(*)(void))sub_1000e340);
	}
};
CLinkEntity_1000e320 g_CLinkEntity_1000e320;
// END FUNCTION

// FUNCTION: 0x1000e3e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000e430();
extern RecvTable g_102e2408;
ClientClassReg g_102e13b8("CWeaponRanged_Rifle_M37", (void *)sub_1000e430, 0, &g_102e2408);
// END FUNCTION

// FUNCTION: 0x1000e490 size=0xa
#include "RecvTable.h"
RecvTable g_102e2408;
// END FUNCTION

// FUNCTION: 0x1000e4d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Rifle_M37 { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Rifle_M37::ignored>(DT_WeaponRanged_Rifle_M37::ignored *);
int g_102e2404 = ClientClassInit((DT_WeaponRanged_Rifle_M37::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000e590 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000e5c0();
class CLinkEntity_1000e5a0
{
public:
	CLinkEntity_1000e5a0()
	{
		sub_100cde00()->vfunc0("item_w_mac_10", "C_WeaponRanged_Smg_Mac10", 2424, (void *(*)(void))sub_1000e5c0);
	}
};
CLinkEntity_1000e5a0 g_CLinkEntity_1000e5a0;
// END FUNCTION

// FUNCTION: 0x1000e660 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000e6b0();
extern RecvTable g_102e6648;
ClientClassReg g_102e7090("CWeaponRanged_Smg_Mac10", (void *)sub_1000e6b0, 0, &g_102e6648);
// END FUNCTION

// FUNCTION: 0x1000e710 size=0xa
#include "RecvTable.h"
RecvTable g_102e6648;
// END FUNCTION

// FUNCTION: 0x1000e750 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Smg_Mac10 { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Smg_Mac10::ignored>(DT_WeaponRanged_Smg_Mac10::ignored *);
int g_102e6644 = ClientClassInit((DT_WeaponRanged_Smg_Mac10::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000e810 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000e840();
class CLinkEntity_1000e820
{
public:
	CLinkEntity_1000e820()
	{
		sub_100cde00()->vfunc0("item_w_remington_m_700", "C_WeaponRanged_Rifle_Remington", 2424, (void *(*)(void))sub_1000e840);
	}
};
CLinkEntity_1000e820 g_CLinkEntity_1000e820;
// END FUNCTION

// FUNCTION: 0x1000e8e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000e930();
extern RecvTable g_102e0c04;
ClientClassReg g_102e0380("CWeaponRanged_Rifle_Remington", (void *)sub_1000e930, 0, &g_102e0c04);
// END FUNCTION

// FUNCTION: 0x1000e990 size=0xa
#include "RecvTable.h"
RecvTable g_102e0c04;
// END FUNCTION

// FUNCTION: 0x1000e9d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Rifle_Remington { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Rifle_Remington::ignored>(DT_WeaponRanged_Rifle_Remington::ignored *);
int g_102e0c00 = ClientClassInit((DT_WeaponRanged_Rifle_Remington::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000ea90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000eac0();
class CLinkEntity_1000eaa0
{
public:
	CLinkEntity_1000eaa0()
	{
		sub_100cde00()->vfunc0("item_w_steyr_aug", "C_WeaponRanged_Rifle_SteyrAug", 2424, (void *(*)(void))sub_1000eac0);
	}
};
CLinkEntity_1000eaa0 g_CLinkEntity_1000eaa0;
// END FUNCTION

// FUNCTION: 0x1000eb60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000ebb0();
extern RecvTable g_102e2794;
ClientClassReg g_102e1d10("CWeaponRanged_Rifle_SteyrAug", (void *)sub_1000ebb0, 0, &g_102e2794);
// END FUNCTION

// FUNCTION: 0x1000ec10 size=0xa
#include "RecvTable.h"
RecvTable g_102e2794;
// END FUNCTION

// FUNCTION: 0x1000ec50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Rifle_SteyrAug { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Rifle_SteyrAug::ignored>(DT_WeaponRanged_Rifle_SteyrAug::ignored *);
int g_102e2790 = ClientClassInit((DT_WeaponRanged_Rifle_SteyrAug::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000ed10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000ed40();
class CLinkEntity_1000ed20
{
public:
	CLinkEntity_1000ed20()
	{
		sub_100cde00()->vfunc0("item_w_supershotgun", "C_WeaponRanged_Rifle_SuperShotgun", 2424, (void *(*)(void))sub_1000ed40);
	}
};
CLinkEntity_1000ed20 g_CLinkEntity_1000ed20;
// END FUNCTION

// FUNCTION: 0x1000ede0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000ee30();
extern RecvTable g_102e6970;
ClientClassReg g_102e2cf0("CWeaponRanged_Rifle_SuperShotgun", (void *)sub_1000ee30, 0, &g_102e6970);
// END FUNCTION

// FUNCTION: 0x1000ee90 size=0xa
#include "RecvTable.h"
RecvTable g_102e6970;
// END FUNCTION

// FUNCTION: 0x1000eed0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Rifle_SuperShotgun { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Rifle_SuperShotgun::ignored>(DT_WeaponRanged_Rifle_SuperShotgun::ignored *);
int g_102e696c = ClientClassInit((DT_WeaponRanged_Rifle_SuperShotgun::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000ef90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000efc0();
class CLinkEntity_1000efa0
{
public:
	CLinkEntity_1000efa0()
	{
		sub_100cde00()->vfunc0("item_w_uzi", "C_WeaponRanged_Smg_Uzi", 2424, (void *(*)(void))sub_1000efc0);
	}
};
CLinkEntity_1000efa0 g_CLinkEntity_1000efa0;
// END FUNCTION

// FUNCTION: 0x1000f060 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000f0b0();
extern RecvTable g_102e68b4;
ClientClassReg g_102e5414("CWeaponRanged_Smg_Uzi", (void *)sub_1000f0b0, 0, &g_102e68b4);
// END FUNCTION

// FUNCTION: 0x1000f110 size=0xa
#include "RecvTable.h"
RecvTable g_102e68b4;
// END FUNCTION

// FUNCTION: 0x1000f150 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Smg_Uzi { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Smg_Uzi::ignored>(DT_WeaponRanged_Smg_Uzi::ignored *);
int g_102e68b0 = ClientClassInit((DT_WeaponRanged_Smg_Uzi::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000f210 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000f240();
class CLinkEntity_1000f220
{
public:
	CLinkEntity_1000f220()
	{
		sub_100cde00()->vfunc0("item_w_thirtyeight", "C_WeaponRanged_Pistol_Thirtyeight", 2424, (void *(*)(void))sub_1000f240);
	}
};
CLinkEntity_1000f220 g_CLinkEntity_1000f220;
// END FUNCTION

// FUNCTION: 0x1000f2e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000f330();
extern RecvTable g_102e0bec;
ClientClassReg g_102e59a4("CWeaponRanged_Pistol_Thirtyeight", (void *)sub_1000f330, 0, &g_102e0bec);
// END FUNCTION

// FUNCTION: 0x1000f390 size=0xa
#include "RecvTable.h"
RecvTable g_102e0bec;
// END FUNCTION

// FUNCTION: 0x1000f3d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_Pistol_Thirtyeight { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_Pistol_Thirtyeight::ignored>(DT_WeaponRanged_Pistol_Thirtyeight::ignored *);
int g_102e0be8 = ClientClassInit((DT_WeaponRanged_Pistol_Thirtyeight::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000f490 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000f4c0();
class CLinkEntity_1000f4a0
{
public:
	CLinkEntity_1000f4a0()
	{
		sub_100cde00()->vfunc0("weaponiwritten", "C_WeaponIWritten", 2424, (void *(*)(void))sub_1000f4c0);
	}
};
CLinkEntity_1000f4a0 g_CLinkEntity_1000f4a0;
// END FUNCTION

// FUNCTION: 0x1000f560 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000f5b0();
extern RecvTable g_102e0ebc;
ClientClassReg g_102e1034("CWeaponIWritten", (void *)sub_1000f5b0, 0, &g_102e0ebc);
// END FUNCTION

// FUNCTION: 0x1000f610 size=0xa
#include "RecvTable.h"
RecvTable g_102e0ebc;
// END FUNCTION

// FUNCTION: 0x1000f650 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIWritten { struct ignored; }
template <> int ClientClassInit<DT_WeaponIWritten::ignored>(DT_WeaponIWritten::ignored *);
int g_102e0eb8 = ClientClassInit((DT_WeaponIWritten::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000f710 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000f740();
class CLinkEntity_1000f720
{
public:
	CLinkEntity_1000f720()
	{
		sub_100cde00()->vfunc0("weaponigeneric", "C_WeaponIGeneric", 2424, (void *(*)(void))sub_1000f740);
	}
};
CLinkEntity_1000f720 g_CLinkEntity_1000f720;
// END FUNCTION

// FUNCTION: 0x1000f7e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000f830();
extern RecvTable g_102e218c;
ClientClassReg g_102e6788("CWeaponIGeneric", (void *)sub_1000f830, 0, &g_102e218c);
// END FUNCTION

// FUNCTION: 0x1000f890 size=0xa
#include "RecvTable.h"
RecvTable g_102e218c;
// END FUNCTION

// FUNCTION: 0x1000f8d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIGeneric { struct ignored; }
template <> int ClientClassInit<DT_WeaponIGeneric::ignored>(DT_WeaponIGeneric::ignored *);
int g_102e2188 = ClientClassInit((DT_WeaponIGeneric::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000f990 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000f9c0();
class CLinkEntity_1000f9a0
{
public:
	CLinkEntity_1000f9a0()
	{
		sub_100cde00()->vfunc0("item_g_lockpick", "C_WeaponLockpick", 2424, (void *(*)(void))sub_1000f9c0);
	}
};
CLinkEntity_1000f9a0 g_CLinkEntity_1000f9a0;
// END FUNCTION

// FUNCTION: 0x1000fa60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000fab0();
extern RecvTable g_102e5d98;
ClientClassReg g_102e3624("CWeaponLockpick", (void *)sub_1000fab0, 0, &g_102e5d98);
// END FUNCTION

// FUNCTION: 0x1000fb10 size=0xa
#include "RecvTable.h"
RecvTable g_102e5d98;
// END FUNCTION

// FUNCTION: 0x1000fb50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponLockpick { struct ignored; }
template <> int ClientClassInit<DT_WeaponLockpick::ignored>(DT_WeaponLockpick::ignored *);
int g_102e5d94 = ClientClassInit((DT_WeaponLockpick::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000fc10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000fc40();
class CLinkEntity_1000fc20
{
public:
	CLinkEntity_1000fc20()
	{
		sub_100cde00()->vfunc0("item_w_unarmed", "C_WeaponUnarmed", 2424, (void *(*)(void))sub_1000fc40);
	}
};
CLinkEntity_1000fc20 g_CLinkEntity_1000fc20;
// END FUNCTION

// FUNCTION: 0x1000fce0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000fd30();
extern RecvTable g_102e5048;
ClientClassReg g_102e225c("CWeaponUnarmed", (void *)sub_1000fd30, 0, &g_102e5048);
// END FUNCTION

// FUNCTION: 0x1000fd90 size=0xa
#include "RecvTable.h"
RecvTable g_102e5048;
// END FUNCTION

// FUNCTION: 0x1000fdd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponUnarmed { struct ignored; }
template <> int ClientClassInit<DT_WeaponUnarmed::ignored>(DT_WeaponUnarmed::ignored *);
int g_102e5044 = ClientClassInit((DT_WeaponUnarmed::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1000fe90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1000fec0();
class CLinkEntity_1000fea0
{
public:
	CLinkEntity_1000fea0()
	{
		sub_100cde00()->vfunc0("item_g_wallet", "C_WeaponWallet", 2424, (void *(*)(void))sub_1000fec0);
	}
};
CLinkEntity_1000fea0 g_CLinkEntity_1000fea0;
// END FUNCTION

// FUNCTION: 0x1000ff60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1000ffb0();
extern RecvTable g_102e4618;
ClientClassReg g_102e7c74("CWeaponWallet", (void *)sub_1000ffb0, 0, &g_102e4618);
// END FUNCTION

// FUNCTION: 0x10010010 size=0xa
#include "RecvTable.h"
RecvTable g_102e4618;
// END FUNCTION

// FUNCTION: 0x10010050 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponWallet { struct ignored; }
template <> int ClientClassInit<DT_WeaponWallet::ignored>(DT_WeaponWallet::ignored *);
int g_102e4614 = ClientClassInit((DT_WeaponWallet::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10010110 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10010140();
class CLinkEntity_10010120
{
public:
	CLinkEntity_10010120()
	{
		sub_100cde00()->vfunc0("item_m_wallet", "C_ItemMWallet", 2424, (void *(*)(void))sub_10010140);
	}
};
CLinkEntity_10010120 g_CLinkEntity_10010120;
// END FUNCTION

// FUNCTION: 0x100101e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10010230();
extern RecvTable g_102e4c7c;
ClientClassReg g_102e6a70("CItemMWallet", (void *)sub_10010230, 0, &g_102e4c7c);
// END FUNCTION

// FUNCTION: 0x10010290 size=0xa
#include "RecvTable.h"
RecvTable g_102e4c7c;
// END FUNCTION

// FUNCTION: 0x100102d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemMWallet { struct ignored; }
template <> int ClientClassInit<DT_ItemMWallet::ignored>(DT_ItemMWallet::ignored *);
int g_102e4c78 = ClientClassInit((DT_ItemMWallet::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10010390 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100103c0();
class CLinkEntity_100103a0
{
public:
	CLinkEntity_100103a0()
	{
		sub_100cde00()->vfunc0("item_m_money_clip", "C_ItemMMoneyClip", 2424, (void *(*)(void))sub_100103c0);
	}
};
CLinkEntity_100103a0 g_CLinkEntity_100103a0;
// END FUNCTION

// FUNCTION: 0x10010460 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100104b0();
extern RecvTable g_102e03b8;
ClientClassReg g_102e1a90("CItemMMoneyClip", (void *)sub_100104b0, 0, &g_102e03b8);
// END FUNCTION

// FUNCTION: 0x10010510 size=0xa
#include "RecvTable.h"
RecvTable g_102e03b8;
// END FUNCTION

// FUNCTION: 0x10010550 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemMMoneyClip { struct ignored; }
template <> int ClientClassInit<DT_ItemMMoneyClip::ignored>(DT_ItemMMoneyClip::ignored *);
int g_102e03b4 = ClientClassInit((DT_ItemMMoneyClip::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10010610 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10010640();
class CLinkEntity_10010620
{
public:
	CLinkEntity_10010620()
	{
		sub_100cde00()->vfunc0("item_m_money_envelope", "C_ItemMMoneyEnvelope", 2424, (void *(*)(void))sub_10010640);
	}
};
CLinkEntity_10010620 g_CLinkEntity_10010620;
// END FUNCTION

// FUNCTION: 0x100106e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10010730();
extern RecvTable g_102e4f04;
ClientClassReg g_102e1548("CItemMMoneyEnvelope", (void *)sub_10010730, 0, &g_102e4f04);
// END FUNCTION

// FUNCTION: 0x10010790 size=0xa
#include "RecvTable.h"
RecvTable g_102e4f04;
// END FUNCTION

// FUNCTION: 0x100107d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemMMoneyEnvelope { struct ignored; }
template <> int ClientClassInit<DT_ItemMMoneyEnvelope::ignored>(DT_ItemMMoneyEnvelope::ignored *);
int g_102e4f00 = ClientClassInit((DT_ItemMMoneyEnvelope::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10010890 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100108c0();
class CLinkEntity_100108a0
{
public:
	CLinkEntity_100108a0()
	{
		sub_100cde00()->vfunc0("item_p_research_lg_computers", "C_ResearchBook_LG_COMP", 2424, (void *(*)(void))sub_100108c0);
	}
};
CLinkEntity_100108a0 g_CLinkEntity_100108a0;
// END FUNCTION

// FUNCTION: 0x10010960 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100109b0();
extern RecvTable g_102e260c;
ClientClassReg g_102e1598("CResearchBook_LG_COMP", (void *)sub_100109b0, 0, &g_102e260c);
// END FUNCTION

// FUNCTION: 0x10010a10 size=0xa
#include "RecvTable.h"
RecvTable g_102e260c;
// END FUNCTION

// FUNCTION: 0x10010a50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_LG_COMP { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_LG_COMP::ignored>(DT_ResearchBook_LG_COMP::ignored *);
int g_102e2608 = ClientClassInit((DT_ResearchBook_LG_COMP::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10010b10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10010b40();
class CLinkEntity_10010b20
{
public:
	CLinkEntity_10010b20()
	{
		sub_100cde00()->vfunc0("item_p_research_hg_computers", "C_ResearchBook_HG_COMP", 2424, (void *(*)(void))sub_10010b40);
	}
};
CLinkEntity_10010b20 g_CLinkEntity_10010b20;
// END FUNCTION

// FUNCTION: 0x10010be0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10010c30();
extern RecvTable g_102e42dc;
ClientClassReg g_102e1e74("CResearchBook_HG_COMP", (void *)sub_10010c30, 0, &g_102e42dc);
// END FUNCTION

// FUNCTION: 0x10010c90 size=0xa
#include "RecvTable.h"
RecvTable g_102e42dc;
// END FUNCTION

// FUNCTION: 0x10010cd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_HG_COMP { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_HG_COMP::ignored>(DT_ResearchBook_HG_COMP::ignored *);
int g_102e42d8 = ClientClassInit((DT_ResearchBook_HG_COMP::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10010d90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10010dc0();
class CLinkEntity_10010da0
{
public:
	CLinkEntity_10010da0()
	{
		sub_100cde00()->vfunc0("item_p_research_mg_security", "C_ResearchBook_MG_SEC", 2424, (void *(*)(void))sub_10010dc0);
	}
};
CLinkEntity_10010da0 g_CLinkEntity_10010da0;
// END FUNCTION

// FUNCTION: 0x10010e60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10010eb0();
extern RecvTable g_102e5630;
ClientClassReg g_102e22f8("CResearchBook_MG_SEC", (void *)sub_10010eb0, 0, &g_102e5630);
// END FUNCTION

// FUNCTION: 0x10010f10 size=0xa
#include "RecvTable.h"
RecvTable g_102e5630;
// END FUNCTION

// FUNCTION: 0x10010f50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_MG_SEC { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_MG_SEC::ignored>(DT_ResearchBook_MG_SEC::ignored *);
int g_102e562c = ClientClassInit((DT_ResearchBook_MG_SEC::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10011010 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10011040();
class CLinkEntity_10011020
{
public:
	CLinkEntity_10011020()
	{
		sub_100cde00()->vfunc0("item_p_research_mg_finance", "C_ResearchBook_MG_FIN", 2424, (void *(*)(void))sub_10011040);
	}
};
CLinkEntity_10011020 g_CLinkEntity_10011020;
// END FUNCTION

// FUNCTION: 0x100110e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10011130();
extern RecvTable g_102e6ff8;
ClientClassReg g_102e47fc("CResearchBook_MG_FIN", (void *)sub_10011130, 0, &g_102e6ff8);
// END FUNCTION

// FUNCTION: 0x10011190 size=0xa
#include "RecvTable.h"
RecvTable g_102e6ff8;
// END FUNCTION

// FUNCTION: 0x100111d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_MG_FIN { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_MG_FIN::ignored>(DT_ResearchBook_MG_FIN::ignored *);
int g_102e6ff4 = ClientClassInit((DT_ResearchBook_MG_FIN::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10011290 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100112c0();
class CLinkEntity_100112a0
{
public:
	CLinkEntity_100112a0()
	{
		sub_100cde00()->vfunc0("item_p_research_hg_firearms", "C_ResearchBook_HG_FIRE", 2424, (void *(*)(void))sub_100112c0);
	}
};
CLinkEntity_100112a0 g_CLinkEntity_100112a0;
// END FUNCTION

// FUNCTION: 0x10011360 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100113b0();
extern RecvTable g_102e4fa0;
ClientClassReg g_102e3a34("CResearchBook_HG_FIRE", (void *)sub_100113b0, 0, &g_102e4fa0);
// END FUNCTION

// FUNCTION: 0x10011410 size=0xa
#include "RecvTable.h"
RecvTable g_102e4fa0;
// END FUNCTION

// FUNCTION: 0x10011450 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_HG_FIRE { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_HG_FIRE::ignored>(DT_ResearchBook_HG_FIRE::ignored *);
int g_102e4f9c = ClientClassInit((DT_ResearchBook_HG_FIRE::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10011510 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10011540();
class CLinkEntity_10011520
{
public:
	CLinkEntity_10011520()
	{
		sub_100cde00()->vfunc0("item_p_research_mg_brawl", "C_ResearchBook_MG_BRAWL", 2424, (void *(*)(void))sub_10011540);
	}
};
CLinkEntity_10011520 g_CLinkEntity_10011520;
// END FUNCTION

// FUNCTION: 0x100115e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10011630();
extern RecvTable g_102e7850;
ClientClassReg g_102e3974("CResearchBook_MG_BRAWL", (void *)sub_10011630, 0, &g_102e7850);
// END FUNCTION

// FUNCTION: 0x10011690 size=0xa
#include "RecvTable.h"
RecvTable g_102e7850;
// END FUNCTION

// FUNCTION: 0x100116d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_MG_BRAWL { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_MG_BRAWL::ignored>(DT_ResearchBook_MG_BRAWL::ignored *);
int g_102e784c = ClientClassInit((DT_ResearchBook_MG_BRAWL::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10011790 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100117c0();
class CLinkEntity_100117a0
{
public:
	CLinkEntity_100117a0()
	{
		sub_100cde00()->vfunc0("item_p_research_lg_dodge", "C_ResearchBook_LG_DODGE", 2424, (void *(*)(void))sub_100117c0);
	}
};
CLinkEntity_100117a0 g_CLinkEntity_100117a0;
// END FUNCTION

// FUNCTION: 0x10011860 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100118b0();
extern RecvTable g_102e6b00;
ClientClassReg g_102e1bb8("CResearchBook_LG_DODGE", (void *)sub_100118b0, 0, &g_102e6b00);
// END FUNCTION

// FUNCTION: 0x10011910 size=0xa
#include "RecvTable.h"
RecvTable g_102e6b00;
// END FUNCTION

// FUNCTION: 0x10011950 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_LG_DODGE { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_LG_DODGE::ignored>(DT_ResearchBook_LG_DODGE::ignored *);
int g_102e6afc = ClientClassInit((DT_ResearchBook_LG_DODGE::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10011a10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10011a40();
class CLinkEntity_10011a20
{
public:
	CLinkEntity_10011a20()
	{
		sub_100cde00()->vfunc0("item_p_research_hg_melee", "C_ResearchBook_HG_MELEE", 2424, (void *(*)(void))sub_10011a40);
	}
};
CLinkEntity_10011a20 g_CLinkEntity_10011a20;
// END FUNCTION

// FUNCTION: 0x10011ae0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10011b30();
extern RecvTable g_102e1aac;
ClientClassReg g_102e0b10("CResearchBook_HG_MELEE", (void *)sub_10011b30, 0, &g_102e1aac);
// END FUNCTION

// FUNCTION: 0x10011b90 size=0xa
#include "RecvTable.h"
RecvTable g_102e1aac;
// END FUNCTION

// FUNCTION: 0x10011bd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_HG_MELEE { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_HG_MELEE::ignored>(DT_ResearchBook_HG_MELEE::ignored *);
int g_102e1aa8 = ClientClassInit((DT_ResearchBook_HG_MELEE::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10011c90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10011cc0();
class CLinkEntity_10011ca0
{
public:
	CLinkEntity_10011ca0()
	{
		sub_100cde00()->vfunc0("item_p_research_hg_dodge", "C_ResearchBook_HG_DODGE", 2424, (void *(*)(void))sub_10011cc0);
	}
};
CLinkEntity_10011ca0 g_CLinkEntity_10011ca0;
// END FUNCTION

// FUNCTION: 0x10011d60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10011db0();
extern RecvTable g_102e2d10;
ClientClassReg g_102e1338("CResearchBook_HG_DODGE", (void *)sub_10011db0, 0, &g_102e2d10);
// END FUNCTION

// FUNCTION: 0x10011e10 size=0xa
#include "RecvTable.h"
RecvTable g_102e2d10;
// END FUNCTION

// FUNCTION: 0x10011e50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_HG_DODGE { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_HG_DODGE::ignored>(DT_ResearchBook_HG_DODGE::ignored *);
int g_102e2d0c = ClientClassInit((DT_ResearchBook_HG_DODGE::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10011f10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10011f40();
class CLinkEntity_10011f20
{
public:
	CLinkEntity_10011f20()
	{
		sub_100cde00()->vfunc0("item_p_research_mg_melee", "C_ResearchBook_MG_MELEE", 2424, (void *(*)(void))sub_10011f40);
	}
};
CLinkEntity_10011f20 g_CLinkEntity_10011f20;
// END FUNCTION

// FUNCTION: 0x10011fe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10012030();
extern RecvTable g_102e01e8;
ClientClassReg g_102e26ac("CResearchBook_MG_MELEE", (void *)sub_10012030, 0, &g_102e01e8);
// END FUNCTION

// FUNCTION: 0x10012090 size=0xa
#include "RecvTable.h"
RecvTable g_102e01e8;
// END FUNCTION

// FUNCTION: 0x100120d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_MG_MELEE { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_MG_MELEE::ignored>(DT_ResearchBook_MG_MELEE::ignored *);
int g_102e01e4 = ClientClassInit((DT_ResearchBook_MG_MELEE::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10012190 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100121c0();
class CLinkEntity_100121a0
{
public:
	CLinkEntity_100121a0()
	{
		sub_100cde00()->vfunc0("item_p_research_lg_stealth", "C_ResearchBook_LG_STEALTH", 2424, (void *(*)(void))sub_100121c0);
	}
};
CLinkEntity_100121a0 g_CLinkEntity_100121a0;
// END FUNCTION

// FUNCTION: 0x10012260 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100122b0();
extern RecvTable g_102dfffc;
ClientClassReg g_102e0f9c("CResearchBook_LG_STEALTH", (void *)sub_100122b0, 0, &g_102dfffc);
// END FUNCTION

// FUNCTION: 0x10012310 size=0xa
#include "RecvTable.h"
RecvTable g_102dfffc;
// END FUNCTION

// FUNCTION: 0x10012350 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_LG_STEALTH { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_LG_STEALTH::ignored>(DT_ResearchBook_LG_STEALTH::ignored *);
int g_102dfff8 = ClientClassInit((DT_ResearchBook_LG_STEALTH::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10012410 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10012440();
class CLinkEntity_10012420
{
public:
	CLinkEntity_10012420()
	{
		sub_100cde00()->vfunc0("item_p_research_lg_firearms", "C_ResearchBook_LG_FIREARMS", 2424, (void *(*)(void))sub_10012440);
	}
};
CLinkEntity_10012420 g_CLinkEntity_10012420;
// END FUNCTION

// FUNCTION: 0x100124e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10012530();
extern RecvTable g_102e1144;
ClientClassReg g_102e0458("CResearchBook_LG_FIREARMS", (void *)sub_10012530, 0, &g_102e1144);
// END FUNCTION

// FUNCTION: 0x10012590 size=0xa
#include "RecvTable.h"
RecvTable g_102e1144;
// END FUNCTION

// FUNCTION: 0x100125d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ResearchBook_LG_FIREARMS { struct ignored; }
template <> int ClientClassInit<DT_ResearchBook_LG_FIREARMS::ignored>(DT_ResearchBook_LG_FIREARMS::ignored *);
int g_102e1140 = ClientClassInit((DT_ResearchBook_LG_FIREARMS::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10012690 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100126c0();
class CLinkEntity_100126a0
{
public:
	CLinkEntity_100126a0()
	{
		sub_100cde00()->vfunc0("item_p_occult_hacking", "C_OccultHacking", 2424, (void *(*)(void))sub_100126c0);
	}
};
CLinkEntity_100126a0 g_CLinkEntity_100126a0;
// END FUNCTION

// FUNCTION: 0x10012760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100127b0();
extern RecvTable g_102e6c08;
ClientClassReg g_102e12d8("COccultHacking", (void *)sub_100127b0, 0, &g_102e6c08);
// END FUNCTION

// FUNCTION: 0x10012810 size=0xa
#include "RecvTable.h"
RecvTable g_102e6c08;
// END FUNCTION

// FUNCTION: 0x10012850 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultHacking { struct ignored; }
template <> int ClientClassInit<DT_OccultHacking::ignored>(DT_OccultHacking::ignored *);
int g_102e6c04 = ClientClassInit((DT_OccultHacking::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10012910 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10012940();
class CLinkEntity_10012920
{
public:
	CLinkEntity_10012920()
	{
		sub_100cde00()->vfunc0("item_p_occult_frenzy", "C_OccultFrenzy", 2424, (void *(*)(void))sub_10012940);
	}
};
CLinkEntity_10012920 g_CLinkEntity_10012920;
// END FUNCTION

// FUNCTION: 0x100129e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10012a30();
extern RecvTable g_102e27e8;
ClientClassReg g_102e0a44("COccultFrenzy", (void *)sub_10012a30, 0, &g_102e27e8);
// END FUNCTION

// FUNCTION: 0x10012a90 size=0xa
#include "RecvTable.h"
RecvTable g_102e27e8;
// END FUNCTION

// FUNCTION: 0x10012ad0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultFrenzy { struct ignored; }
template <> int ClientClassInit<DT_OccultFrenzy::ignored>(DT_OccultFrenzy::ignored *);
int g_102e27e4 = ClientClassInit((DT_OccultFrenzy::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10012b90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10012bc0();
class CLinkEntity_10012ba0
{
public:
	CLinkEntity_10012ba0()
	{
		sub_100cde00()->vfunc0("item_p_occult_lockpicking", "C_OccultLockpicking", 2424, (void *(*)(void))sub_10012bc0);
	}
};
CLinkEntity_10012ba0 g_CLinkEntity_10012ba0;
// END FUNCTION

// FUNCTION: 0x10012c60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10012cb0();
extern RecvTable g_102e5e50;
ClientClassReg g_102e2abc("COccultLockpicking", (void *)sub_10012cb0, 0, &g_102e5e50);
// END FUNCTION

// FUNCTION: 0x10012d10 size=0xa
#include "RecvTable.h"
RecvTable g_102e5e50;
// END FUNCTION

// FUNCTION: 0x10012d50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultLockpicking { struct ignored; }
template <> int ClientClassInit<DT_OccultLockpicking::ignored>(DT_OccultLockpicking::ignored *);
int g_102e5e4c = ClientClassInit((DT_OccultLockpicking::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10012e10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10012e40();
class CLinkEntity_10012e20
{
public:
	CLinkEntity_10012e20()
	{
		sub_100cde00()->vfunc0("item_p_occult_presence", "C_OccultPresence", 2424, (void *(*)(void))sub_10012e40);
	}
};
CLinkEntity_10012e20 g_CLinkEntity_10012e20;
// END FUNCTION

// FUNCTION: 0x10012ee0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10012f30();
extern RecvTable g_102e3044;
ClientClassReg g_102e79f4("COccultPresence", (void *)sub_10012f30, 0, &g_102e3044);
// END FUNCTION

// FUNCTION: 0x10012f90 size=0xa
#include "RecvTable.h"
RecvTable g_102e3044;
// END FUNCTION

// FUNCTION: 0x10012fd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultPresence { struct ignored; }
template <> int ClientClassInit<DT_OccultPresence::ignored>(DT_OccultPresence::ignored *);
int g_102e3040 = ClientClassInit((DT_OccultPresence::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10013090 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100130c0();
class CLinkEntity_100130a0
{
public:
	CLinkEntity_100130a0()
	{
		sub_100cde00()->vfunc0("item_p_occult_obfuscate", "C_OccultObfuscate", 2424, (void *(*)(void))sub_100130c0);
	}
};
CLinkEntity_100130a0 g_CLinkEntity_100130a0;
// END FUNCTION

// FUNCTION: 0x10013160 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100131b0();
extern RecvTable g_102e0fec;
ClientClassReg g_102e6558("COccultObfuscate", (void *)sub_100131b0, 0, &g_102e0fec);
// END FUNCTION

// FUNCTION: 0x10013210 size=0xa
#include "RecvTable.h"
RecvTable g_102e0fec;
// END FUNCTION

// FUNCTION: 0x10013250 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultObfuscate { struct ignored; }
template <> int ClientClassInit<DT_OccultObfuscate::ignored>(DT_OccultObfuscate::ignored *);
int g_102e0fe8 = ClientClassInit((DT_OccultObfuscate::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10013310 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10013340();
class CLinkEntity_10013320
{
public:
	CLinkEntity_10013320()
	{
		sub_100cde00()->vfunc0("item_p_occult_dexterity", "C_OccultDexterity", 2424, (void *(*)(void))sub_10013340);
	}
};
CLinkEntity_10013320 g_CLinkEntity_10013320;
// END FUNCTION

// FUNCTION: 0x100133e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10013430();
extern RecvTable g_102e44ec;
ClientClassReg g_102e0588("COccultDexterity", (void *)sub_10013430, 0, &g_102e44ec);
// END FUNCTION

// FUNCTION: 0x10013490 size=0xa
#include "RecvTable.h"
RecvTable g_102e44ec;
// END FUNCTION

// FUNCTION: 0x100134d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultDexterity { struct ignored; }
template <> int ClientClassInit<DT_OccultDexterity::ignored>(DT_OccultDexterity::ignored *);
int g_102e44e8 = ClientClassInit((DT_OccultDexterity::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10013590 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100135c0();
class CLinkEntity_100135a0
{
public:
	CLinkEntity_100135a0()
	{
		sub_100cde00()->vfunc0("item_p_occult_strength", "C_OccultStrength", 2424, (void *(*)(void))sub_100135c0);
	}
};
CLinkEntity_100135a0 g_CLinkEntity_100135a0;
// END FUNCTION

// FUNCTION: 0x10013660 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100136b0();
extern RecvTable g_102e0ae4;
ClientClassReg g_102e4210("COccultStrength", (void *)sub_100136b0, 0, &g_102e0ae4);
// END FUNCTION

// FUNCTION: 0x10013710 size=0xa
#include "RecvTable.h"
RecvTable g_102e0ae4;
// END FUNCTION

// FUNCTION: 0x10013750 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultStrength { struct ignored; }
template <> int ClientClassInit<DT_OccultStrength::ignored>(DT_OccultStrength::ignored *);
int g_102e0ae0 = ClientClassInit((DT_OccultStrength::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10013810 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10013840();
class CLinkEntity_10013820
{
public:
	CLinkEntity_10013820()
	{
		sub_100cde00()->vfunc0("item_p_occult_experience", "C_OccultExperience", 2424, (void *(*)(void))sub_10013840);
	}
};
CLinkEntity_10013820 g_CLinkEntity_10013820;
// END FUNCTION

// FUNCTION: 0x100138e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10013930();
extern RecvTable g_102e12c4;
ClientClassReg g_102e57dc("COccultExperience", (void *)sub_10013930, 0, &g_102e12c4);
// END FUNCTION

// FUNCTION: 0x10013990 size=0xa
#include "RecvTable.h"
RecvTable g_102e12c4;
// END FUNCTION

// FUNCTION: 0x100139d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultExperience { struct ignored; }
template <> int ClientClassInit<DT_OccultExperience::ignored>(DT_OccultExperience::ignored *);
int g_102e12c0 = ClientClassInit((DT_OccultExperience::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10013a90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10013ac0();
class CLinkEntity_10013aa0
{
public:
	CLinkEntity_10013aa0()
	{
		sub_100cde00()->vfunc0("item_p_occult_blood_buff", "C_OccultBloodBuff", 2424, (void *(*)(void))sub_10013ac0);
	}
};
CLinkEntity_10013aa0 g_CLinkEntity_10013aa0;
// END FUNCTION

// FUNCTION: 0x10013b60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10013bb0();
extern RecvTable g_102e4ab4;
ClientClassReg g_102e3990("COccultBloodBuff", (void *)sub_10013bb0, 0, &g_102e4ab4);
// END FUNCTION

// FUNCTION: 0x10013c10 size=0xa
#include "RecvTable.h"
RecvTable g_102e4ab4;
// END FUNCTION

// FUNCTION: 0x10013c50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultBloodBuff { struct ignored; }
template <> int ClientClassInit<DT_OccultBloodBuff::ignored>(DT_OccultBloodBuff::ignored *);
int g_102e4ab0 = ClientClassInit((DT_OccultBloodBuff::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10013d10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10013d40();
class CLinkEntity_10013d20
{
public:
	CLinkEntity_10013d20()
	{
		sub_100cde00()->vfunc0("item_p_occult_dodge", "C_OccultDodge", 2424, (void *(*)(void))sub_10013d40);
	}
};
CLinkEntity_10013d20 g_CLinkEntity_10013d20;
// END FUNCTION

// FUNCTION: 0x10013de0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10013e30();
extern RecvTable g_102e6e00;
ClientClassReg g_102e1fcc("COccultDodge", (void *)sub_10013e30, 0, &g_102e6e00);
// END FUNCTION

// FUNCTION: 0x10013e90 size=0xa
#include "RecvTable.h"
RecvTable g_102e6e00;
// END FUNCTION

// FUNCTION: 0x10013ed0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultDodge { struct ignored; }
template <> int ClientClassInit<DT_OccultDodge::ignored>(DT_OccultDodge::ignored *);
int g_102e6dfc = ClientClassInit((DT_OccultDodge::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10013f90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10013fc0();
class CLinkEntity_10013fa0
{
public:
	CLinkEntity_10013fa0()
	{
		sub_100cde00()->vfunc0("item_p_occult_thaum_damage", "C_OccultThaumDamage", 2424, (void *(*)(void))sub_10013fc0);
	}
};
CLinkEntity_10013fa0 g_CLinkEntity_10013fa0;
// END FUNCTION

// FUNCTION: 0x10014060 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100140b0();
extern RecvTable g_102e4600;
ClientClassReg g_102e7ae8("COccultThaumDamage", (void *)sub_100140b0, 0, &g_102e4600);
// END FUNCTION

// FUNCTION: 0x10014110 size=0xa
#include "RecvTable.h"
RecvTable g_102e4600;
// END FUNCTION

// FUNCTION: 0x10014150 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultThaumDamage { struct ignored; }
template <> int ClientClassInit<DT_OccultThaumDamage::ignored>(DT_OccultThaumDamage::ignored *);
int g_102e45fc = ClientClassInit((DT_OccultThaumDamage::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10014210 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10014240();
class CLinkEntity_10014220
{
public:
	CLinkEntity_10014220()
	{
		sub_100cde00()->vfunc0("item_p_occult_passive_durations", "C_OccultPassiveDurations", 2424, (void *(*)(void))sub_10014240);
	}
};
CLinkEntity_10014220 g_CLinkEntity_10014220;
// END FUNCTION

// FUNCTION: 0x100142e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10014330();
extern RecvTable g_102e5a38;
ClientClassReg g_102e1f10("COccultPassiveDurations", (void *)sub_10014330, 0, &g_102e5a38);
// END FUNCTION

// FUNCTION: 0x10014390 size=0xa
#include "RecvTable.h"
RecvTable g_102e5a38;
// END FUNCTION

// FUNCTION: 0x100143d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultPassiveDurations { struct ignored; }
template <> int ClientClassInit<DT_OccultPassiveDurations::ignored>(DT_OccultPassiveDurations::ignored *);
int g_102e5a34 = ClientClassInit((DT_OccultPassiveDurations::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10014490 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100144c0();
class CLinkEntity_100144a0
{
public:
	CLinkEntity_100144a0()
	{
		sub_100cde00()->vfunc0("item_p_occult_heal_rate", "C_OccultHealRate", 2424, (void *(*)(void))sub_100144c0);
	}
};
CLinkEntity_100144a0 g_CLinkEntity_100144a0;
// END FUNCTION

// FUNCTION: 0x10014560 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100145b0();
extern RecvTable g_102e6988;
ClientClassReg g_102e69b4("COccultHealRate", (void *)sub_100145b0, 0, &g_102e6988);
// END FUNCTION

// FUNCTION: 0x10014610 size=0xa
#include "RecvTable.h"
RecvTable g_102e6988;
// END FUNCTION

// FUNCTION: 0x10014650 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OccultHealRate { struct ignored; }
template <> int ClientClassInit<DT_OccultHealRate::ignored>(DT_OccultHealRate::ignored *);
int g_102e6984 = ClientClassInit((DT_OccultHealRate::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10014710 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10014740();
class CLinkEntity_10014720
{
public:
	CLinkEntity_10014720()
	{
		sub_100cde00()->vfunc0("item_p_gargoyle_talisman", "C_GargoyleTalisman", 2424, (void *(*)(void))sub_10014740);
	}
};
CLinkEntity_10014720 g_CLinkEntity_10014720;
// END FUNCTION

// FUNCTION: 0x100147e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10014830();
extern RecvTable g_102e1a7c;
ClientClassReg g_102e15c8("CGargoyleTalisman", (void *)sub_10014830, 0, &g_102e1a7c);
// END FUNCTION

// FUNCTION: 0x10014890 size=0xa
#include "RecvTable.h"
RecvTable g_102e1a7c;
// END FUNCTION

// FUNCTION: 0x100148d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_GargoyleTalisman { struct ignored; }
template <> int ClientClassInit<DT_GargoyleTalisman::ignored>(DT_GargoyleTalisman::ignored *);
int g_102e1a78 = ClientClassInit((DT_GargoyleTalisman::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10014990 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100149c0();
class CLinkEntity_100149a0
{
public:
	CLinkEntity_100149a0()
	{
		sub_100cde00()->vfunc0("item_g_bloodpack", "C_BloodPack", 2424, (void *(*)(void))sub_100149c0);
	}
};
CLinkEntity_100149a0 g_CLinkEntity_100149a0;
// END FUNCTION

// FUNCTION: 0x10014a60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10014ab0();
extern RecvTable g_102e0324;
ClientClassReg g_102e7568("CBloodPack", (void *)sub_10014ab0, 0, &g_102e0324);
// END FUNCTION

// FUNCTION: 0x10014b10 size=0xa
#include "RecvTable.h"
RecvTable g_102e0324;
// END FUNCTION

// FUNCTION: 0x10014b50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BloodPack { struct ignored; }
template <> int ClientClassInit<DT_BloodPack::ignored>(DT_BloodPack::ignored *);
int g_102e0320 = ClientClassInit((DT_BloodPack::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10014c10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10014c40();
class CLinkEntity_10014c20
{
public:
	CLinkEntity_10014c20()
	{
		sub_100cde00()->vfunc0("item_g_bluebloodpack", "C_BlueBloodPack", 2424, (void *(*)(void))sub_10014c40);
	}
};
CLinkEntity_10014c20 g_CLinkEntity_10014c20;
// END FUNCTION

// FUNCTION: 0x10014ce0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10014d30();
extern RecvTable g_102e145c;
ClientClassReg g_102e418c("CBlueBloodPack", (void *)sub_10014d30, 0, &g_102e145c);
// END FUNCTION

// FUNCTION: 0x10014d90 size=0xa
#include "RecvTable.h"
RecvTable g_102e145c;
// END FUNCTION

// FUNCTION: 0x10014dd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BlueBloodPack { struct ignored; }
template <> int ClientClassInit<DT_BlueBloodPack::ignored>(DT_BlueBloodPack::ignored *);
int g_102e1458 = ClientClassInit((DT_BlueBloodPack::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10014e90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10014ec0();
class CLinkEntity_10014ea0
{
public:
	CLinkEntity_10014ea0()
	{
		sub_100cde00()->vfunc0("item_g_eldervitaepack", "C_ElderVitaePack", 2424, (void *(*)(void))sub_10014ec0);
	}
};
CLinkEntity_10014ea0 g_CLinkEntity_10014ea0;
// END FUNCTION

// FUNCTION: 0x10014f60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10014fb0();
extern RecvTable g_102e5a20;
ClientClassReg g_102e09bc("CElderVitaePack", (void *)sub_10014fb0, 0, &g_102e5a20);
// END FUNCTION

// FUNCTION: 0x10015010 size=0xa
#include "RecvTable.h"
RecvTable g_102e5a20;
// END FUNCTION

// FUNCTION: 0x10015050 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ElderVitaePack { struct ignored; }
template <> int ClientClassInit<DT_ElderVitaePack::ignored>(DT_ElderVitaePack::ignored *);
int g_102e5a1c = ClientClassInit((DT_ElderVitaePack::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10015110 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10015140();
class CLinkEntity_10015120
{
public:
	CLinkEntity_10015120()
	{
		sub_100cde00()->vfunc0("weaponiarmor", "C_WeaponIArmor", 2424, (void *(*)(void))sub_10015140);
	}
};
CLinkEntity_10015120 g_CLinkEntity_10015120;
// END FUNCTION

// FUNCTION: 0x100151e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10015230();
extern RecvTable g_102e1c74;
ClientClassReg g_102e2ed0("CWeaponIArmor", (void *)sub_10015230, 0, &g_102e1c74);
// END FUNCTION

// FUNCTION: 0x10015290 size=0xa
#include "RecvTable.h"
RecvTable g_102e1c74;
// END FUNCTION

// FUNCTION: 0x100152d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIArmor { struct ignored; }
template <> int ClientClassInit<DT_WeaponIArmor::ignored>(DT_WeaponIArmor::ignored *);
int g_102e1c70 = ClientClassInit((DT_WeaponIArmor::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10015390 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100153c0();
class CLinkEntity_100153a0
{
public:
	CLinkEntity_100153a0()
	{
		sub_100cde00()->vfunc0("item_a_lt_cloth", "C_WeaponIArmor_Lt_Cloth", 2424, (void *(*)(void))sub_100153c0);
	}
};
CLinkEntity_100153a0 g_CLinkEntity_100153a0;
// END FUNCTION

// FUNCTION: 0x10015460 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100154b0();
extern RecvTable g_102e5898;
ClientClassReg g_102e3c84("CWeaponIArmor_Lt_Cloth", (void *)sub_100154b0, 0, &g_102e5898);
// END FUNCTION

// FUNCTION: 0x10015510 size=0xa
#include "RecvTable.h"
RecvTable g_102e5898;
// END FUNCTION

// FUNCTION: 0x10015550 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIArmor_Lt_Cloth { struct ignored; }
template <> int ClientClassInit<DT_WeaponIArmor_Lt_Cloth::ignored>(DT_WeaponIArmor_Lt_Cloth::ignored *);
int g_102e5894 = ClientClassInit((DT_WeaponIArmor_Lt_Cloth::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10015610 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10015640();
class CLinkEntity_10015620
{
public:
	CLinkEntity_10015620()
	{
		sub_100cde00()->vfunc0("item_a_hvy_cloth", "C_WeaponIArmor_Hvy_Cloth", 2424, (void *(*)(void))sub_10015640);
	}
};
CLinkEntity_10015620 g_CLinkEntity_10015620;
// END FUNCTION

// FUNCTION: 0x100156e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10015730();
extern RecvTable g_102e033c;
ClientClassReg g_102e0280("CWeaponIArmor_Hvy_Cloth", (void *)sub_10015730, 0, &g_102e033c);
// END FUNCTION

// FUNCTION: 0x10015790 size=0xa
#include "RecvTable.h"
RecvTable g_102e033c;
// END FUNCTION

// FUNCTION: 0x100157d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIArmor_Hvy_Cloth { struct ignored; }
template <> int ClientClassInit<DT_WeaponIArmor_Hvy_Cloth::ignored>(DT_WeaponIArmor_Hvy_Cloth::ignored *);
int g_102e0338 = ClientClassInit((DT_WeaponIArmor_Hvy_Cloth::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10015890 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100158c0();
class CLinkEntity_100158a0
{
public:
	CLinkEntity_100158a0()
	{
		sub_100cde00()->vfunc0("item_a_lt_leather", "C_WeaponIArmor_Lt_Leather", 2424, (void *(*)(void))sub_100158c0);
	}
};
CLinkEntity_100158a0 g_CLinkEntity_100158a0;
// END FUNCTION

// FUNCTION: 0x10015960 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100159b0();
extern RecvTable g_102e6f70;
ClientClassReg g_102e0f14("CWeaponIArmor_Lt_Leather", (void *)sub_100159b0, 0, &g_102e6f70);
// END FUNCTION

// FUNCTION: 0x10015a10 size=0xa
#include "RecvTable.h"
RecvTable g_102e6f70;
// END FUNCTION

// FUNCTION: 0x10015a50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIArmor_Lt_Leather { struct ignored; }
template <> int ClientClassInit<DT_WeaponIArmor_Lt_Leather::ignored>(DT_WeaponIArmor_Lt_Leather::ignored *);
int g_102e6f6c = ClientClassInit((DT_WeaponIArmor_Lt_Leather::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10015b10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10015b40();
class CLinkEntity_10015b20
{
public:
	CLinkEntity_10015b20()
	{
		sub_100cde00()->vfunc0("item_a_hvy_leather", "C_WeaponIArmor_Hvy_Leather", 2424, (void *(*)(void))sub_10015b40);
	}
};
CLinkEntity_10015b20 g_CLinkEntity_10015b20;
// END FUNCTION

// FUNCTION: 0x10015be0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10015c30();
extern RecvTable g_102e7658;
ClientClassReg g_102e5dc8("CWeaponIArmor_Hvy_Leather", (void *)sub_10015c30, 0, &g_102e7658);
// END FUNCTION

// FUNCTION: 0x10015c90 size=0xa
#include "RecvTable.h"
RecvTable g_102e7658;
// END FUNCTION

// FUNCTION: 0x10015cd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIArmor_Hvy_Leather { struct ignored; }
template <> int ClientClassInit<DT_WeaponIArmor_Hvy_Leather::ignored>(DT_WeaponIArmor_Hvy_Leather::ignored *);
int g_102e7654 = ClientClassInit((DT_WeaponIArmor_Hvy_Leather::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10015d90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10015dc0();
class CLinkEntity_10015da0
{
public:
	CLinkEntity_10015da0()
	{
		sub_100cde00()->vfunc0("item_a_body_armor", "C_WeaponIArmor_Body_Armor", 2424, (void *(*)(void))sub_10015dc0);
	}
};
CLinkEntity_10015da0 g_CLinkEntity_10015da0;
// END FUNCTION

// FUNCTION: 0x10015e60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10015eb0();
extern RecvTable g_102e19e8;
ClientClassReg g_102e435c("CWeaponIArmor_Body_Armor", (void *)sub_10015eb0, 0, &g_102e19e8);
// END FUNCTION

// FUNCTION: 0x10015f10 size=0xa
#include "RecvTable.h"
RecvTable g_102e19e8;
// END FUNCTION

// FUNCTION: 0x10015f50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIArmor_Body_Armor { struct ignored; }
template <> int ClientClassInit<DT_WeaponIArmor_Body_Armor::ignored>(DT_WeaponIArmor_Body_Armor::ignored *);
int g_102e19e4 = ClientClassInit((DT_WeaponIArmor_Body_Armor::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10016010 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10016040();
class CLinkEntity_10016020
{
public:
	CLinkEntity_10016020()
	{
		sub_100cde00()->vfunc0("weaponithrown", "C_WeaponIThrown", 2424, (void *(*)(void))sub_10016040);
	}
};
CLinkEntity_10016020 g_CLinkEntity_10016020;
// END FUNCTION

// FUNCTION: 0x100160e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10016130();
extern RecvTable g_102e5c08;
ClientClassReg g_102e6f54("CWeaponIThrown", (void *)sub_10016130, 0, &g_102e5c08);
// END FUNCTION

// FUNCTION: 0x10016190 size=0xa
#include "RecvTable.h"
RecvTable g_102e5c08;
// END FUNCTION

// FUNCTION: 0x100161d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIThrown { struct ignored; }
template <> int ClientClassInit<DT_WeaponIThrown::ignored>(DT_WeaponIThrown::ignored *);
int g_102e5c04 = ClientClassInit((DT_WeaponIThrown::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10016290 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100162c0();
class CLinkEntity_100162a0
{
public:
	CLinkEntity_100162a0()
	{
		sub_100cde00()->vfunc0("weaponithrowngrenade", "C_WeaponIThrownGrenade", 2424, (void *(*)(void))sub_100162c0);
	}
};
CLinkEntity_100162a0 g_CLinkEntity_100162a0;
// END FUNCTION

// FUNCTION: 0x10016360 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100163b0();
extern RecvTable g_102e0204;
ClientClassReg g_102e4d10("CWeaponIThrownGrenade", (void *)sub_100163b0, 0, &g_102e0204);
// END FUNCTION

// FUNCTION: 0x10016410 size=0xa
#include "RecvTable.h"
RecvTable g_102e0204;
// END FUNCTION

// FUNCTION: 0x10016450 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponIThrownGrenade { struct ignored; }
template <> int ClientClassInit<DT_WeaponIThrownGrenade::ignored>(DT_WeaponIThrownGrenade::ignored *);
int g_102e0200 = ClientClassInit((DT_WeaponIThrownGrenade::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10016510 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10016540();
class CLinkEntity_10016520
{
public:
	CLinkEntity_10016520()
	{
		sub_100cde00()->vfunc0("item_w_grenade_frag", "C_WeaponThrown_Grenade_Frag", 2424, (void *(*)(void))sub_10016540);
	}
};
CLinkEntity_10016520 g_CLinkEntity_10016520;
// END FUNCTION

// FUNCTION: 0x100165e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10016630();
extern RecvTable g_102e0528;
ClientClassReg g_102e0570("CWeaponThrown_Grenade_Frag", (void *)sub_10016630, 0, &g_102e0528);
// END FUNCTION

// FUNCTION: 0x10016690 size=0xa
#include "RecvTable.h"
RecvTable g_102e0528;
// END FUNCTION

// FUNCTION: 0x100166d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponThrown_Grenade_Frag { struct ignored; }
template <> int ClientClassInit<DT_WeaponThrown_Grenade_Frag::ignored>(DT_WeaponThrown_Grenade_Frag::ignored *);
int g_102e0524 = ClientClassInit((DT_WeaponThrown_Grenade_Frag::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10016790 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100167c0();
class CLinkEntity_100167a0
{
public:
	CLinkEntity_100167a0()
	{
		sub_100cde00()->vfunc0("item_w_chang_energy_ball", "C_WeaponThrown_Chang_Energy_Ball", 2424, (void *(*)(void))sub_100167c0);
	}
};
CLinkEntity_100167a0 g_CLinkEntity_100167a0;
// END FUNCTION

// FUNCTION: 0x10016860 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100168b0();
extern RecvTable g_102e1a18;
ClientClassReg g_102e4994("CWeaponThrown_Chang_Energy_Ball", (void *)sub_100168b0, 0, &g_102e1a18);
// END FUNCTION

// FUNCTION: 0x10016910 size=0xa
#include "RecvTable.h"
RecvTable g_102e1a18;
// END FUNCTION

// FUNCTION: 0x10016950 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponThrown_Chang_Energy_Ball { struct ignored; }
template <> int ClientClassInit<DT_WeaponThrown_Chang_Energy_Ball::ignored>(DT_WeaponThrown_Chang_Energy_Ball::ignored *);
int g_102e1a14 = ClientClassInit((DT_WeaponThrown_Chang_Energy_Ball::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10016a10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10016a40();
class CLinkEntity_10016a20
{
public:
	CLinkEntity_10016a20()
	{
		sub_100cde00()->vfunc0("item_w_chang_ghost", "C_WeaponThrown_Chang_Ghost", 2424, (void *(*)(void))sub_10016a40);
	}
};
CLinkEntity_10016a20 g_CLinkEntity_10016a20;
// END FUNCTION

// FUNCTION: 0x10016ae0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10016b30();
extern RecvTable g_102e6138;
ClientClassReg g_102e0368("CWeaponThrown_Chang_Ghost", (void *)sub_10016b30, 0, &g_102e6138);
// END FUNCTION

// FUNCTION: 0x10016b90 size=0xa
#include "RecvTable.h"
RecvTable g_102e6138;
// END FUNCTION

// FUNCTION: 0x10016bd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponThrown_Chang_Ghost { struct ignored; }
template <> int ClientClassInit<DT_WeaponThrown_Chang_Ghost::ignored>(DT_WeaponThrown_Chang_Ghost::ignored *);
int g_102e6134 = ClientClassInit((DT_WeaponThrown_Chang_Ghost::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10016c90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10016cc0();
class CLinkEntity_10016ca0
{
public:
	CLinkEntity_10016ca0()
	{
		sub_100cde00()->vfunc0("item_g_drugs_morphine_bottle", "C_ItemGDrugsMorphineBottle", 2424, (void *(*)(void))sub_10016cc0);
	}
};
CLinkEntity_10016ca0 g_CLinkEntity_10016ca0;
// END FUNCTION

// FUNCTION: 0x10016d60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10016db0();
extern RecvTable g_102e02a0;
ClientClassReg g_102e5e94("CItemGDrugsMorphineBottle", (void *)sub_10016db0, 0, &g_102e02a0);
// END FUNCTION

// FUNCTION: 0x10016e10 size=0xa
#include "RecvTable.h"
RecvTable g_102e02a0;
// END FUNCTION

// FUNCTION: 0x10016e50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGDrugsMorphineBottle { struct ignored; }
template <> int ClientClassInit<DT_ItemGDrugsMorphineBottle::ignored>(DT_ItemGDrugsMorphineBottle::ignored *);
int g_102e029c = ClientClassInit((DT_ItemGDrugsMorphineBottle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10016f10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10016f40();
class CLinkEntity_10016f20
{
public:
	CLinkEntity_10016f20()
	{
		sub_100cde00()->vfunc0("item_g_drugs_perscription_bottle", "C_ItemGDrugsPerscriptionBottle", 2424, (void *(*)(void))sub_10016f40);
	}
};
CLinkEntity_10016f20 g_CLinkEntity_10016f20;
// END FUNCTION

// FUNCTION: 0x10016fe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10017030();
extern RecvTable g_102e7c90;
ClientClassReg g_102e16e4("CItemGDrugsPerscriptionBottle", (void *)sub_10017030, 0, &g_102e7c90);
// END FUNCTION

// FUNCTION: 0x10017090 size=0xa
#include "RecvTable.h"
RecvTable g_102e7c90;
// END FUNCTION

// FUNCTION: 0x100170d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGDrugsPerscriptionBottle { struct ignored; }
template <> int ClientClassInit<DT_ItemGDrugsPerscriptionBottle::ignored>(DT_ItemGDrugsPerscriptionBottle::ignored *);
int g_102e7c8c = ClientClassInit((DT_ItemGDrugsPerscriptionBottle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10017190 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100171c0();
class CLinkEntity_100171a0
{
public:
	CLinkEntity_100171a0()
	{
		sub_100cde00()->vfunc0("item_g_drugs_pill_bottle", "C_ItemGDrugsPillBottle", 2424, (void *(*)(void))sub_100171c0);
	}
};
CLinkEntity_100171a0 g_CLinkEntity_100171a0;
// END FUNCTION

// FUNCTION: 0x10017260 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100172b0();
extern RecvTable g_102e44d4;
ClientClassReg g_102dfed4("CItemGDrugsPillBottle", (void *)sub_100172b0, 0, &g_102e44d4);
// END FUNCTION

// FUNCTION: 0x10017310 size=0xa
#include "RecvTable.h"
RecvTable g_102e44d4;
// END FUNCTION

// FUNCTION: 0x10017350 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGDrugsPillBottle { struct ignored; }
template <> int ClientClassInit<DT_ItemGDrugsPillBottle::ignored>(DT_ItemGDrugsPillBottle::ignored *);
int g_102e44d0 = ClientClassInit((DT_ItemGDrugsPillBottle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10017410 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10017440();
class CLinkEntity_10017420
{
public:
	CLinkEntity_10017420()
	{
		sub_100cde00()->vfunc0("item_g_drugs_drug_box", "C_ItemGDrugsDrugBox", 2424, (void *(*)(void))sub_10017440);
	}
};
CLinkEntity_10017420 g_CLinkEntity_10017420;
// END FUNCTION

// FUNCTION: 0x100174e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10017530();
extern RecvTable g_102e7b20;
ClientClassReg g_102e5be8("CItemGDrugsDrugBox", (void *)sub_10017530, 0, &g_102e7b20);
// END FUNCTION

// FUNCTION: 0x10017590 size=0xa
#include "RecvTable.h"
RecvTable g_102e7b20;
// END FUNCTION

// FUNCTION: 0x100175d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGDrugsDrugBox { struct ignored; }
template <> int ClientClassInit<DT_ItemGDrugsDrugBox::ignored>(DT_ItemGDrugsDrugBox::ignored *);
int g_102e7b1c = ClientClassInit((DT_ItemGDrugsDrugBox::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10017690 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100176c0();
class CLinkEntity_100176a0
{
public:
	CLinkEntity_100176a0()
	{
		sub_100cde00()->vfunc0("item_g_astrolite", "C_ItemGAstrolite", 2424, (void *(*)(void))sub_100176c0);
	}
};
CLinkEntity_100176a0 g_CLinkEntity_100176a0;
// END FUNCTION

// FUNCTION: 0x10017760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100177b0();
extern RecvTable g_102e6d60;
ClientClassReg g_102e053c("CItemGAstrolite", (void *)sub_100177b0, 0, &g_102e6d60);
// END FUNCTION

// FUNCTION: 0x10017810 size=0xa
#include "RecvTable.h"
RecvTable g_102e6d60;
// END FUNCTION

// FUNCTION: 0x10017850 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGAstrolite { struct ignored; }
template <> int ClientClassInit<DT_ItemGAstrolite::ignored>(DT_ItemGAstrolite::ignored *);
int g_102e6d5c = ClientClassInit((DT_ItemGAstrolite::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10017910 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10017940();
class CLinkEntity_10017920
{
public:
	CLinkEntity_10017920()
	{
		sub_100cde00()->vfunc0("item_g_cash_box", "C_ItemGCashBox", 2424, (void *(*)(void))sub_10017940);
	}
};
CLinkEntity_10017920 g_CLinkEntity_10017920;
// END FUNCTION

// FUNCTION: 0x100179e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10017a30();
extern RecvTable g_102e1174;
ClientClassReg g_102e2d3c("CItemGCashBox", (void *)sub_10017a30, 0, &g_102e1174);
// END FUNCTION

// FUNCTION: 0x10017a90 size=0xa
#include "RecvTable.h"
RecvTable g_102e1174;
// END FUNCTION

// FUNCTION: 0x10017ad0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGCashBox { struct ignored; }
template <> int ClientClassInit<DT_ItemGCashBox::ignored>(DT_ItemGCashBox::ignored *);
int g_102e1170 = ClientClassInit((DT_ItemGCashBox::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10017b90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10017bc0();
class CLinkEntity_10017ba0
{
public:
	CLinkEntity_10017ba0()
	{
		sub_100cde00()->vfunc0("item_g_car_stereo", "C_ItemGCarStereo", 2424, (void *(*)(void))sub_10017bc0);
	}
};
CLinkEntity_10017ba0 g_CLinkEntity_10017ba0;
// END FUNCTION

// FUNCTION: 0x10017c60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10017cb0();
extern RecvTable g_102e3b54;
ClientClassReg g_102e67c4("CItemGCarStereo", (void *)sub_10017cb0, 0, &g_102e3b54);
// END FUNCTION

// FUNCTION: 0x10017d10 size=0xa
#include "RecvTable.h"
RecvTable g_102e3b54;
// END FUNCTION

// FUNCTION: 0x10017d50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGCarStereo { struct ignored; }
template <> int ClientClassInit<DT_ItemGCarStereo::ignored>(DT_ItemGCarStereo::ignored *);
int g_102e3b50 = ClientClassInit((DT_ItemGCarStereo::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10017e10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10017e40();
class CLinkEntity_10017e20
{
public:
	CLinkEntity_10017e20()
	{
		sub_100cde00()->vfunc0("item_g_ghost_pendant", "C_ItemGGhostPendant", 2424, (void *(*)(void))sub_10017e40);
	}
};
CLinkEntity_10017e20 g_CLinkEntity_10017e20;
// END FUNCTION

// FUNCTION: 0x10017ee0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10017f30();
extern RecvTable g_102e55b0;
ClientClassReg g_102e62a8("CItemGGhostPendant", (void *)sub_10017f30, 0, &g_102e55b0);
// END FUNCTION

// FUNCTION: 0x10017f90 size=0xa
#include "RecvTable.h"
RecvTable g_102e55b0;
// END FUNCTION

// FUNCTION: 0x10017fd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGhostPendant { struct ignored; }
template <> int ClientClassInit<DT_ItemGGhostPendant::ignored>(DT_ItemGGhostPendant::ignored *);
int g_102e55ac = ClientClassInit((DT_ItemGGhostPendant::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10018090 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100180c0();
class CLinkEntity_100180a0
{
public:
	CLinkEntity_100180a0()
	{
		sub_100cde00()->vfunc0("item_g_ring03", "C_ItemGRing03", 2424, (void *(*)(void))sub_100180c0);
	}
};
CLinkEntity_100180a0 g_CLinkEntity_100180a0;
// END FUNCTION

// FUNCTION: 0x10018160 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100181b0();
extern RecvTable g_102e6eb4;
ClientClassReg g_102e0c88("CItemGRing03", (void *)sub_100181b0, 0, &g_102e6eb4);
// END FUNCTION

// FUNCTION: 0x10018210 size=0xa
#include "RecvTable.h"
RecvTable g_102e6eb4;
// END FUNCTION

// FUNCTION: 0x10018250 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGRing03 { struct ignored; }
template <> int ClientClassInit<DT_ItemGRing03::ignored>(DT_ItemGRing03::ignored *);
int g_102e6eb0 = ClientClassInit((DT_ItemGRing03::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10018310 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10018340();
class CLinkEntity_10018320
{
public:
	CLinkEntity_10018320()
	{
		sub_100cde00()->vfunc0("item_g_ring_gold", "C_ItemGRingGold", 2424, (void *(*)(void))sub_10018340);
	}
};
CLinkEntity_10018320 g_CLinkEntity_10018320;
// END FUNCTION

// FUNCTION: 0x100183e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10018430();
extern RecvTable g_102e6e9c;
ClientClassReg g_102e6290("CItemGRingGold", (void *)sub_10018430, 0, &g_102e6e9c);
// END FUNCTION

// FUNCTION: 0x10018490 size=0xa
#include "RecvTable.h"
RecvTable g_102e6e9c;
// END FUNCTION

// FUNCTION: 0x100184d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGRingGold { struct ignored; }
template <> int ClientClassInit<DT_ItemGRingGold::ignored>(DT_ItemGRingGold::ignored *);
int g_102e6e98 = ClientClassInit((DT_ItemGRingGold::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10018590 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100185c0();
class CLinkEntity_100185a0
{
public:
	CLinkEntity_100185a0()
	{
		sub_100cde00()->vfunc0("item_g_ring_silver", "C_ItemGRingSilver", 2424, (void *(*)(void))sub_100185c0);
	}
};
CLinkEntity_100185a0 g_CLinkEntity_100185a0;
// END FUNCTION

// FUNCTION: 0x10018660 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100186b0();
extern RecvTable g_102e0e68;
ClientClassReg g_102e4a68("CItemGRingSilver", (void *)sub_100186b0, 0, &g_102e0e68);
// END FUNCTION

// FUNCTION: 0x10018710 size=0xa
#include "RecvTable.h"
RecvTable g_102e0e68;
// END FUNCTION

// FUNCTION: 0x10018750 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGRingSilver { struct ignored; }
template <> int ClientClassInit<DT_ItemGRingSilver::ignored>(DT_ItemGRingSilver::ignored *);
int g_102e0e64 = ClientClassInit((DT_ItemGRingSilver::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10018810 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10018840();
class CLinkEntity_10018820
{
public:
	CLinkEntity_10018820()
	{
		sub_100cde00()->vfunc0("item_g_watch_normal", "C_ItemGWatchNormal", 2424, (void *(*)(void))sub_10018840);
	}
};
CLinkEntity_10018820 g_CLinkEntity_10018820;
// END FUNCTION

// FUNCTION: 0x100188e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10018930();
extern RecvTable g_102e3138;
ClientClassReg g_102e1320("CItemGWatchNormal", (void *)sub_10018930, 0, &g_102e3138);
// END FUNCTION

// FUNCTION: 0x10018990 size=0xa
#include "RecvTable.h"
RecvTable g_102e3138;
// END FUNCTION

// FUNCTION: 0x100189d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWatchNormal { struct ignored; }
template <> int ClientClassInit<DT_ItemGWatchNormal::ignored>(DT_ItemGWatchNormal::ignored *);
int g_102e3134 = ClientClassInit((DT_ItemGWatchNormal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10018a90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10018ac0();
class CLinkEntity_10018aa0
{
public:
	CLinkEntity_10018aa0()
	{
		sub_100cde00()->vfunc0("item_g_watch_fancy", "C_ItemGWatchFancy", 2424, (void *(*)(void))sub_10018ac0);
	}
};
CLinkEntity_10018aa0 g_CLinkEntity_10018aa0;
// END FUNCTION

// FUNCTION: 0x10018b60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10018bb0();
extern RecvTable g_102e12f4;
ClientClassReg g_102e157c("CItemGWatchFancy", (void *)sub_10018bb0, 0, &g_102e12f4);
// END FUNCTION

// FUNCTION: 0x10018c10 size=0xa
#include "RecvTable.h"
RecvTable g_102e12f4;
// END FUNCTION

// FUNCTION: 0x10018c50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWatchFancy { struct ignored; }
template <> int ClientClassInit<DT_ItemGWatchFancy::ignored>(DT_ItemGWatchFancy::ignored *);
int g_102e12f0 = ClientClassInit((DT_ItemGWatchFancy::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10018d10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10018d40();
class CLinkEntity_10018d20
{
public:
	CLinkEntity_10018d20()
	{
		sub_100cde00()->vfunc0("item_g_lilly_photo", "C_ItemGLillyPhoto", 2424, (void *(*)(void))sub_10018d40);
	}
};
CLinkEntity_10018d20 g_CLinkEntity_10018d20;
// END FUNCTION

// FUNCTION: 0x10018de0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10018e30();
extern RecvTable g_102e425c;
ClientClassReg g_102e1b4c("CItemGLillyPhoto", (void *)sub_10018e30, 0, &g_102e425c);
// END FUNCTION

// FUNCTION: 0x10018e90 size=0xa
#include "RecvTable.h"
RecvTable g_102e425c;
// END FUNCTION

// FUNCTION: 0x10018ed0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGLillyPhoto { struct ignored; }
template <> int ClientClassInit<DT_ItemGLillyPhoto::ignored>(DT_ItemGLillyPhoto::ignored *);
int g_102e4258 = ClientClassInit((DT_ItemGLillyPhoto::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10018f90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10018fc0();
class CLinkEntity_10018fa0
{
public:
	CLinkEntity_10018fa0()
	{
		sub_100cde00()->vfunc0("item_g_lilly_diary", "C_ItemGLillyDiary", 2424, (void *(*)(void))sub_10018fc0);
	}
};
CLinkEntity_10018fa0 g_CLinkEntity_10018fa0;
// END FUNCTION

// FUNCTION: 0x10019060 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100190b0();
extern RecvTable g_102e1440;
ClientClassReg g_102e4108("CItemGLillyDiary", (void *)sub_100190b0, 0, &g_102e1440);
// END FUNCTION

// FUNCTION: 0x10019110 size=0xa
#include "RecvTable.h"
RecvTable g_102e1440;
// END FUNCTION

// FUNCTION: 0x10019150 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGLillyDiary { struct ignored; }
template <> int ClientClassInit<DT_ItemGLillyDiary::ignored>(DT_ItemGLillyDiary::ignored *);
int g_102e143c = ClientClassInit((DT_ItemGLillyDiary::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10019210 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10019240();
class CLinkEntity_10019220
{
public:
	CLinkEntity_10019220()
	{
		sub_100cde00()->vfunc0("item_g_lilly_purse", "C_ItemGLillyPurse", 2424, (void *(*)(void))sub_10019240);
	}
};
CLinkEntity_10019220 g_CLinkEntity_10019220;
// END FUNCTION

// FUNCTION: 0x100192e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10019330();
extern RecvTable g_102e7588;
ClientClassReg g_102e2170("CItemGLillyPurse", (void *)sub_10019330, 0, &g_102e7588);
// END FUNCTION

// FUNCTION: 0x10019390 size=0xa
#include "RecvTable.h"
RecvTable g_102e7588;
// END FUNCTION

// FUNCTION: 0x100193d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGLillyPurse { struct ignored; }
template <> int ClientClassInit<DT_ItemGLillyPurse::ignored>(DT_ItemGLillyPurse::ignored *);
int g_102e7584 = ClientClassInit((DT_ItemGLillyPurse::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10019490 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100194c0();
class CLinkEntity_100194a0
{
public:
	CLinkEntity_100194a0()
	{
		sub_100cde00()->vfunc0("item_g_bailbond_receipt", "C_ItemGBailbondReceipt", 2424, (void *(*)(void))sub_100194c0);
	}
};
CLinkEntity_100194a0 g_CLinkEntity_100194a0;
// END FUNCTION

// FUNCTION: 0x10019560 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100195b0();
extern RecvTable g_102e4244;
ClientClassReg g_102e1308("CItemGBailbondReceipt", (void *)sub_100195b0, 0, &g_102e4244);
// END FUNCTION

// FUNCTION: 0x10019610 size=0xa
#include "RecvTable.h"
RecvTable g_102e4244;
// END FUNCTION

// FUNCTION: 0x10019650 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGBailbondReceipt { struct ignored; }
template <> int ClientClassInit<DT_ItemGBailbondReceipt::ignored>(DT_ItemGBailbondReceipt::ignored *);
int g_102e4240 = ClientClassInit((DT_ItemGBailbondReceipt::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10019710 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10019740();
class CLinkEntity_10019720
{
public:
	CLinkEntity_10019720()
	{
		sub_100cde00()->vfunc0("item_g_driver_license_gimble", "C_ItemGDriversLicenseGimble", 2424, (void *(*)(void))sub_10019740);
	}
};
CLinkEntity_10019720 g_CLinkEntity_10019720;
// END FUNCTION

// FUNCTION: 0x100197e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10019830();
extern RecvTable g_102e3378;
ClientClassReg g_102e0114("CItemGDriversLicenseGimble", (void *)sub_10019830, 0, &g_102e3378);
// END FUNCTION

// FUNCTION: 0x10019890 size=0xa
#include "RecvTable.h"
RecvTable g_102e3378;
// END FUNCTION

// FUNCTION: 0x100198d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGDriversLicenseGimble { struct ignored; }
template <> int ClientClassInit<DT_ItemGDriversLicenseGimble::ignored>(DT_ItemGDriversLicenseGimble::ignored *);
int g_102e3374 = ClientClassInit((DT_ItemGDriversLicenseGimble::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10019990 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100199c0();
class CLinkEntity_100199a0
{
public:
	CLinkEntity_100199a0()
	{
		sub_100cde00()->vfunc0("item_g_werewolf_bloodpack", "C_ItemGWerewolfBlood", 2424, (void *(*)(void))sub_100199c0);
	}
};
CLinkEntity_100199a0 g_CLinkEntity_100199a0;
// END FUNCTION

// FUNCTION: 0x10019a60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10019ab0();
extern RecvTable g_102e4a84;
ClientClassReg g_102e3b1c("CItemGWerewolfBlood", (void *)sub_10019ab0, 0, &g_102e4a84);
// END FUNCTION

// FUNCTION: 0x10019b10 size=0xa
#include "RecvTable.h"
RecvTable g_102e4a84;
// END FUNCTION

// FUNCTION: 0x10019b50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWerewolfBlood { struct ignored; }
template <> int ClientClassInit<DT_ItemGWerewolfBlood::ignored>(DT_ItemGWerewolfBlood::ignored *);
int g_102e4a80 = ClientClassInit((DT_ItemGWerewolfBlood::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10019c10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10019c40();
class CLinkEntity_10019c20
{
public:
	CLinkEntity_10019c20()
	{
		sub_100cde00()->vfunc0("item_g_jumbles_flyer", "C_ItemGJumblesFlyer", 2424, (void *(*)(void))sub_10019c40);
	}
};
CLinkEntity_10019c20 g_CLinkEntity_10019c20;
// END FUNCTION

// FUNCTION: 0x10019ce0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10019d30();
extern RecvTable g_102e0afc;
ClientClassReg g_102e3ad0("CItemGJumblesFlyer", (void *)sub_10019d30, 0, &g_102e0afc);
// END FUNCTION

// FUNCTION: 0x10019d90 size=0xa
#include "RecvTable.h"
RecvTable g_102e0afc;
// END FUNCTION

// FUNCTION: 0x10019dd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGJumblesFlyer { struct ignored; }
template <> int ClientClassInit<DT_ItemGJumblesFlyer::ignored>(DT_ItemGJumblesFlyer::ignored *);
int g_102e0af8 = ClientClassInit((DT_ItemGJumblesFlyer::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10019e90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10019ec0();
class CLinkEntity_10019ea0
{
public:
	CLinkEntity_10019ea0()
	{
		sub_100cde00()->vfunc0("item_g_larry_briefcase", "C_ItemGLarryBriefcase", 2424, (void *(*)(void))sub_10019ec0);
	}
};
CLinkEntity_10019ea0 g_CLinkEntity_10019ea0;
// END FUNCTION

// FUNCTION: 0x10019f60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10019fb0();
extern RecvTable g_102e5920;
ClientClassReg g_102e7268("CItemGLarryBriefcase", (void *)sub_10019fb0, 0, &g_102e5920);
// END FUNCTION

// FUNCTION: 0x1001a010 size=0xa
#include "RecvTable.h"
RecvTable g_102e5920;
// END FUNCTION

// FUNCTION: 0x1001a050 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGLarryBriefcase { struct ignored; }
template <> int ClientClassInit<DT_ItemGLarryBriefcase::ignored>(DT_ItemGLarryBriefcase::ignored *);
int g_102e591c = ClientClassInit((DT_ItemGLarryBriefcase::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001a110 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001a140();
class CLinkEntity_1001a120
{
public:
	CLinkEntity_1001a120()
	{
		sub_100cde00()->vfunc0("item_g_HorrorTape_1", "C_ItemGHorrorTape_1", 2424, (void *(*)(void))sub_1001a140);
	}
};
CLinkEntity_1001a120 g_CLinkEntity_1001a120;
// END FUNCTION

// FUNCTION: 0x1001a1e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001a230();
extern RecvTable g_102e140c;
ClientClassReg g_102e4a30("CItemGHorrorTape_1", (void *)sub_1001a230, 0, &g_102e140c);
// END FUNCTION

// FUNCTION: 0x1001a290 size=0xa
#include "RecvTable.h"
RecvTable g_102e140c;
// END FUNCTION

// FUNCTION: 0x1001a2d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGHorrorTape_1 { struct ignored; }
template <> int ClientClassInit<DT_ItemGHorrorTape_1::ignored>(DT_ItemGHorrorTape_1::ignored *);
int g_102e1408 = ClientClassInit((DT_ItemGHorrorTape_1::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001a390 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001a3c0();
class CLinkEntity_1001a3a0
{
public:
	CLinkEntity_1001a3a0()
	{
		sub_100cde00()->vfunc0("item_g_HorrorTape_2", "C_ItemGHorrorTape_2", 2424, (void *(*)(void))sub_1001a3c0);
	}
};
CLinkEntity_1001a3a0 g_CLinkEntity_1001a3a0;
// END FUNCTION

// FUNCTION: 0x1001a460 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001a4b0();
extern RecvTable g_102e13d4;
ClientClassReg g_102dfe14("CItemGHorrorTape_2", (void *)sub_1001a4b0, 0, &g_102e13d4);
// END FUNCTION

// FUNCTION: 0x1001a510 size=0xa
#include "RecvTable.h"
RecvTable g_102e13d4;
// END FUNCTION

// FUNCTION: 0x1001a550 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGHorrorTape_2 { struct ignored; }
template <> int ClientClassInit<DT_ItemGHorrorTape_2::ignored>(DT_ItemGHorrorTape_2::ignored *);
int g_102e13d0 = ClientClassInit((DT_ItemGHorrorTape_2::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001a610 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001a640();
class CLinkEntity_1001a620
{
public:
	CLinkEntity_1001a620()
	{
		sub_100cde00()->vfunc0("item_g_oh_diary", "C_ItemGOHDiary", 2424, (void *(*)(void))sub_1001a640);
	}
};
CLinkEntity_1001a620 g_CLinkEntity_1001a620;
// END FUNCTION

// FUNCTION: 0x1001a6e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001a730();
extern RecvTable g_102e1568;
ClientClassReg g_102e3da0("CItemGOHDiary", (void *)sub_1001a730, 0, &g_102e1568);
// END FUNCTION

// FUNCTION: 0x1001a790 size=0xa
#include "RecvTable.h"
RecvTable g_102e1568;
// END FUNCTION

// FUNCTION: 0x1001a7d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGOHDiary { struct ignored; }
template <> int ClientClassInit<DT_ItemGOHDiary::ignored>(DT_ItemGOHDiary::ignored *);
int g_102e1564 = ClientClassInit((DT_ItemGOHDiary::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001a890 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001a8c0();
class CLinkEntity_1001a8a0
{
public:
	CLinkEntity_1001a8a0()
	{
		sub_100cde00()->vfunc0("item_g_bach_journal", "C_ItemGBachJournal", 2424, (void *(*)(void))sub_1001a8c0);
	}
};
CLinkEntity_1001a8a0 g_CLinkEntity_1001a8a0;
// END FUNCTION

// FUNCTION: 0x1001a960 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001a9b0();
extern RecvTable g_102dffc8;
ClientClassReg g_102e4c60("CItemGBachJournal", (void *)sub_1001a9b0, 0, &g_102dffc8);
// END FUNCTION

// FUNCTION: 0x1001aa10 size=0xa
#include "RecvTable.h"
RecvTable g_102dffc8;
// END FUNCTION

// FUNCTION: 0x1001aa50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGBachJournal { struct ignored; }
template <> int ClientClassInit<DT_ItemGBachJournal::ignored>(DT_ItemGBachJournal::ignored *);
int g_102dffc4 = ClientClassInit((DT_ItemGBachJournal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001ab10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001ab40();
class CLinkEntity_1001ab20
{
public:
	CLinkEntity_1001ab20()
	{
		sub_100cde00()->vfunc0("item_g_vampyr_apocrypha", "C_ItemGVampyrApocrypha", 2424, (void *(*)(void))sub_1001ab40);
	}
};
CLinkEntity_1001ab20 g_CLinkEntity_1001ab20;
// END FUNCTION

// FUNCTION: 0x1001abe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001ac30();
extern RecvTable g_102e2244;
ClientClassReg g_102e2620("CItemGVampyrApocrypha", (void *)sub_1001ac30, 0, &g_102e2244);
// END FUNCTION

// FUNCTION: 0x1001ac90 size=0xa
#include "RecvTable.h"
RecvTable g_102e2244;
// END FUNCTION

// FUNCTION: 0x1001acd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGVampyrApocrypha { struct ignored; }
template <> int ClientClassInit<DT_ItemGVampyrApocrypha::ignored>(DT_ItemGVampyrApocrypha::ignored *);
int g_102e2240 = ClientClassInit((DT_ItemGVampyrApocrypha::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001ad90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001adc0();
class CLinkEntity_1001ada0
{
public:
	CLinkEntity_1001ada0()
	{
		sub_100cde00()->vfunc0("item_g_pisha_fetish", "C_ItemGPishaFetish", 2424, (void *(*)(void))sub_1001adc0);
	}
};
CLinkEntity_1001ada0 g_CLinkEntity_1001ada0;
// END FUNCTION

// FUNCTION: 0x1001ae60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001aeb0();
extern RecvTable g_102e3344;
ClientClassReg g_102e4a18("CItemGPishaFetish", (void *)sub_1001aeb0, 0, &g_102e3344);
// END FUNCTION

// FUNCTION: 0x1001af10 size=0xa
#include "RecvTable.h"
RecvTable g_102e3344;
// END FUNCTION

// FUNCTION: 0x1001af50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGPishaFetish { struct ignored; }
template <> int ClientClassInit<DT_ItemGPishaFetish::ignored>(DT_ItemGPishaFetish::ignored *);
int g_102e3340 = ClientClassInit((DT_ItemGPishaFetish::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001b010 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001b040();
class CLinkEntity_1001b020
{
public:
	CLinkEntity_1001b020()
	{
		sub_100cde00()->vfunc0("item_g_edane_print_report", "C_ItemGEDanePrintReport", 2424, (void *(*)(void))sub_1001b040);
	}
};
CLinkEntity_1001b020 g_CLinkEntity_1001b020;
// END FUNCTION

// FUNCTION: 0x1001b0e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001b130();
extern RecvTable g_102e1020;
ClientClassReg g_102e6118("CItemGEDanePrintReport", (void *)sub_1001b130, 0, &g_102e1020);
// END FUNCTION

// FUNCTION: 0x1001b190 size=0xa
#include "RecvTable.h"
RecvTable g_102e1020;
// END FUNCTION

// FUNCTION: 0x1001b1d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGEDanePrintReport { struct ignored; }
template <> int ClientClassInit<DT_ItemGEDanePrintReport::ignored>(DT_ItemGEDanePrintReport::ignored *);
int g_102e101c = ClientClassInit((DT_ItemGEDanePrintReport::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001b290 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001b2c0();
class CLinkEntity_1001b2a0
{
public:
	CLinkEntity_1001b2a0()
	{
		sub_100cde00()->vfunc0("item_g_edane_report", "C_ItemGEDaneReport", 2424, (void *(*)(void))sub_1001b2c0);
	}
};
CLinkEntity_1001b2a0 g_CLinkEntity_1001b2a0;
// END FUNCTION

// FUNCTION: 0x1001b360 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001b3b0();
extern RecvTable g_102e4e64;
ClientClassReg g_102e4814("CItemGEDaneReport", (void *)sub_1001b3b0, 0, &g_102e4e64);
// END FUNCTION

// FUNCTION: 0x1001b410 size=0xa
#include "RecvTable.h"
RecvTable g_102e4e64;
// END FUNCTION

// FUNCTION: 0x1001b450 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGEDaneReport { struct ignored; }
template <> int ClientClassInit<DT_ItemGEDaneReport::ignored>(DT_ItemGEDaneReport::ignored *);
int g_102e4e60 = ClientClassInit((DT_ItemGEDaneReport::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001b510 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001b540();
class CLinkEntity_1001b520
{
public:
	CLinkEntity_1001b520()
	{
		sub_100cde00()->vfunc0("item_g_giovanni_invitation_victor", "C_ItemGGiovanniInvitationVictor", 2424, (void *(*)(void))sub_1001b540);
	}
};
CLinkEntity_1001b520 g_CLinkEntity_1001b520;
// END FUNCTION

// FUNCTION: 0x1001b5e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001b630();
extern RecvTable g_102e08c4;
ClientClassReg g_102e2554("CItemGGiovanniInvitationVictor", (void *)sub_1001b630, 0, &g_102e08c4);
// END FUNCTION

// FUNCTION: 0x1001b690 size=0xa
#include "RecvTable.h"
RecvTable g_102e08c4;
// END FUNCTION

// FUNCTION: 0x1001b6d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGiovanniInvitationVictor { struct ignored; }
template <> int ClientClassInit<DT_ItemGGiovanniInvitationVictor::ignored>(DT_ItemGGiovanniInvitationVictor::ignored *);
int g_102e08c0 = ClientClassInit((DT_ItemGGiovanniInvitationVictor::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001b790 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001b7c0();
class CLinkEntity_1001b7a0
{
public:
	CLinkEntity_1001b7a0()
	{
		sub_100cde00()->vfunc0("item_g_giovanni_invitation_maria", "C_ItemGGiovanniInvitationMaria", 2424, (void *(*)(void))sub_1001b7c0);
	}
};
CLinkEntity_1001b7a0 g_CLinkEntity_1001b7a0;
// END FUNCTION

// FUNCTION: 0x1001b860 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001b8b0();
extern RecvTable g_102e4b00;
ClientClassReg g_102e24a0("CItemGGiovanniInvitationMaria", (void *)sub_1001b8b0, 0, &g_102e4b00);
// END FUNCTION

// FUNCTION: 0x1001b910 size=0xa
#include "RecvTable.h"
RecvTable g_102e4b00;
// END FUNCTION

// FUNCTION: 0x1001b950 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGiovanniInvitationMaria { struct ignored; }
template <> int ClientClassInit<DT_ItemGGiovanniInvitationMaria::ignored>(DT_ItemGGiovanniInvitationMaria::ignored *);
int g_102e4afc = ClientClassInit((DT_ItemGGiovanniInvitationMaria::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001ba10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001ba40();
class CLinkEntity_1001ba20
{
public:
	CLinkEntity_1001ba20()
	{
		sub_100cde00()->vfunc0("item_g_guy_magazine", "C_ItemGGuyMagazine", 2424, (void *(*)(void))sub_1001ba40);
	}
};
CLinkEntity_1001ba20 g_CLinkEntity_1001ba20;
// END FUNCTION

// FUNCTION: 0x1001bae0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001bb30();
extern RecvTable g_102e5298;
ClientClassReg g_102e55fc("CItemGGuyMagazine", (void *)sub_1001bb30, 0, &g_102e5298);
// END FUNCTION

// FUNCTION: 0x1001bb90 size=0xa
#include "RecvTable.h"
RecvTable g_102e5298;
// END FUNCTION

// FUNCTION: 0x1001bbd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGuyMagazine { struct ignored; }
template <> int ClientClassInit<DT_ItemGGuyMagazine::ignored>(DT_ItemGGuyMagazine::ignored *);
int g_102e5294 = ClientClassInit((DT_ItemGGuyMagazine::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001bc90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001bcc0();
class CLinkEntity_1001bca0
{
public:
	CLinkEntity_1001bca0()
	{
		sub_100cde00()->vfunc0("item_g_brotherhood_flyer", "C_ItemGBrotherhoodFlyer", 2424, (void *(*)(void))sub_1001bcc0);
	}
};
CLinkEntity_1001bca0 g_CLinkEntity_1001bca0;
// END FUNCTION

// FUNCTION: 0x1001bd60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001bdb0();
extern RecvTable g_102e520c;
ClientClassReg g_102e66c8("CItemGBrotherhoodFlyer", (void *)sub_1001bdb0, 0, &g_102e520c);
// END FUNCTION

// FUNCTION: 0x1001be10 size=0xa
#include "RecvTable.h"
RecvTable g_102e520c;
// END FUNCTION

// FUNCTION: 0x1001be50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGBrotherhoodFlyer { struct ignored; }
template <> int ClientClassInit<DT_ItemGBrotherhoodFlyer::ignored>(DT_ItemGBrotherhoodFlyer::ignored *);
int g_102e5208 = ClientClassInit((DT_ItemGBrotherhoodFlyer::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001bf10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001bf40();
class CLinkEntity_1001bf20
{
public:
	CLinkEntity_1001bf20()
	{
		sub_100cde00()->vfunc0("item_g_milligans_businesscard", "C_ItemGMilligansBuisnesscard", 2424, (void *(*)(void))sub_1001bf40);
	}
};
CLinkEntity_1001bf20 g_CLinkEntity_1001bf20;
// END FUNCTION

// FUNCTION: 0x1001bfe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001c030();
extern RecvTable g_102e2d28;
ClientClassReg g_102e4e7c("CItemGMilligansBuisnesscard", (void *)sub_1001c030, 0, &g_102e2d28);
// END FUNCTION

// FUNCTION: 0x1001c090 size=0xa
#include "RecvTable.h"
RecvTable g_102e2d28;
// END FUNCTION

// FUNCTION: 0x1001c0d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGMilligansBuisnesscard { struct ignored; }
template <> int ClientClassInit<DT_ItemGMilligansBuisnesscard::ignored>(DT_ItemGMilligansBuisnesscard::ignored *);
int g_102e2d24 = ClientClassInit((DT_ItemGMilligansBuisnesscard::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001c190 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001c1c0();
class CLinkEntity_1001c1a0
{
public:
	CLinkEntity_1001c1a0()
	{
		sub_100cde00()->vfunc0("item_g_pisha_book", "C_ItemGPishaBook", 2424, (void *(*)(void))sub_1001c1c0);
	}
};
CLinkEntity_1001c1a0 g_CLinkEntity_1001c1a0;
// END FUNCTION

// FUNCTION: 0x1001c260 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001c2b0();
extern RecvTable g_102e634c;
ClientClassReg g_102e699c("CItemGPishaBook", (void *)sub_1001c2b0, 0, &g_102e634c);
// END FUNCTION

// FUNCTION: 0x1001c310 size=0xa
#include "RecvTable.h"
RecvTable g_102e634c;
// END FUNCTION

// FUNCTION: 0x1001c350 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGPishaBook { struct ignored; }
template <> int ClientClassInit<DT_ItemGPishaBook::ignored>(DT_ItemGPishaBook::ignored *);
int g_102e6348 = ClientClassInit((DT_ItemGPishaBook::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001c410 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001c440();
class CLinkEntity_1001c420
{
public:
	CLinkEntity_1001c420()
	{
		sub_100cde00()->vfunc0("item_g_badlucktalisman", "C_ItemGBadluckTalisman", 2424, (void *(*)(void))sub_1001c440);
	}
};
CLinkEntity_1001c420 g_CLinkEntity_1001c420;
// END FUNCTION

// FUNCTION: 0x1001c4e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001c530();
extern RecvTable g_102e7628;
ClientClassReg g_102e19cc("CItemGBadluckTalisman", (void *)sub_1001c530, 0, &g_102e7628);
// END FUNCTION

// FUNCTION: 0x1001c590 size=0xa
#include "RecvTable.h"
RecvTable g_102e7628;
// END FUNCTION

// FUNCTION: 0x1001c5d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGBadluckTalisman { struct ignored; }
template <> int ClientClassInit<DT_ItemGBadluckTalisman::ignored>(DT_ItemGBadluckTalisman::ignored *);
int g_102e7624 = ClientClassInit((DT_ItemGBadluckTalisman::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001c690 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001c6c0();
class CLinkEntity_1001c6a0
{
public:
	CLinkEntity_1001c6a0()
	{
		sub_100cde00()->vfunc0("item_g_warrens4_passkey", "C_ItemGWarrens4Passkey", 2424, (void *(*)(void))sub_1001c6c0);
	}
};
CLinkEntity_1001c6a0 g_CLinkEntity_1001c6a0;
// END FUNCTION

// FUNCTION: 0x1001c760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001c7b0();
extern RecvTable g_102e5f58;
ClientClassReg g_102e3fd0("CItemGWarrens4Passkey", (void *)sub_1001c7b0, 0, &g_102e5f58);
// END FUNCTION

// FUNCTION: 0x1001c810 size=0xa
#include "RecvTable.h"
RecvTable g_102e5f58;
// END FUNCTION

// FUNCTION: 0x1001c850 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWarrens4Passkey { struct ignored; }
template <> int ClientClassInit<DT_ItemGWarrens4Passkey::ignored>(DT_ItemGWarrens4Passkey::ignored *);
int g_102e5f54 = ClientClassInit((DT_ItemGWarrens4Passkey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001c910 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001c940();
class CLinkEntity_1001c920
{
public:
	CLinkEntity_1001c920()
	{
		sub_100cde00()->vfunc0("item_g_wireless_camera_1", "C_ItemGWirelessCamera1", 2424, (void *(*)(void))sub_1001c940);
	}
};
CLinkEntity_1001c920 g_CLinkEntity_1001c920;
// END FUNCTION

// FUNCTION: 0x1001c9e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001ca30();
extern RecvTable g_102e3c70;
ClientClassReg g_102e464c("CItemGWirelessCamera1", (void *)sub_1001ca30, 0, &g_102e3c70);
// END FUNCTION

// FUNCTION: 0x1001ca90 size=0xa
#include "RecvTable.h"
RecvTable g_102e3c70;
// END FUNCTION

// FUNCTION: 0x1001cad0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWirelessCamera1 { struct ignored; }
template <> int ClientClassInit<DT_ItemGWirelessCamera1::ignored>(DT_ItemGWirelessCamera1::ignored *);
int g_102e3c6c = ClientClassInit((DT_ItemGWirelessCamera1::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001cb90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001cbc0();
class CLinkEntity_1001cba0
{
public:
	CLinkEntity_1001cba0()
	{
		sub_100cde00()->vfunc0("item_g_wireless_camera_2", "C_ItemGWirelessCamera2", 2424, (void *(*)(void))sub_1001cbc0);
	}
};
CLinkEntity_1001cba0 g_CLinkEntity_1001cba0;
// END FUNCTION

// FUNCTION: 0x1001cc60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001ccb0();
extern RecvTable g_102e3c10;
ClientClassReg g_102e0350("CItemGWirelessCamera2", (void *)sub_1001ccb0, 0, &g_102e3c10);
// END FUNCTION

// FUNCTION: 0x1001cd10 size=0xa
#include "RecvTable.h"
RecvTable g_102e3c10;
// END FUNCTION

// FUNCTION: 0x1001cd50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWirelessCamera2 { struct ignored; }
template <> int ClientClassInit<DT_ItemGWirelessCamera2::ignored>(DT_ItemGWirelessCamera2::ignored *);
int g_102e3c0c = ClientClassInit((DT_ItemGWirelessCamera2::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001ce10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001ce40();
class CLinkEntity_1001ce20
{
public:
	CLinkEntity_1001ce20()
	{
		sub_100cde00()->vfunc0("item_g_wireless_camera_3", "C_ItemGWirelessCamera3", 2424, (void *(*)(void))sub_1001ce40);
	}
};
CLinkEntity_1001ce20 g_CLinkEntity_1001ce20;
// END FUNCTION

// FUNCTION: 0x1001cee0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001cf30();
extern RecvTable g_102e3c40;
ClientClassReg g_102e7b04("CItemGWirelessCamera3", (void *)sub_1001cf30, 0, &g_102e3c40);
// END FUNCTION

// FUNCTION: 0x1001cf90 size=0xa
#include "RecvTable.h"
RecvTable g_102e3c40;
// END FUNCTION

// FUNCTION: 0x1001cfd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWirelessCamera3 { struct ignored; }
template <> int ClientClassInit<DT_ItemGWirelessCamera3::ignored>(DT_ItemGWirelessCamera3::ignored *);
int g_102e3c3c = ClientClassInit((DT_ItemGWirelessCamera3::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001d090 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001d0c0();
class CLinkEntity_1001d0a0
{
public:
	CLinkEntity_1001d0a0()
	{
		sub_100cde00()->vfunc0("item_g_wireless_camera_4", "C_ItemGWirelessCamera4", 2424, (void *(*)(void))sub_1001d0c0);
	}
};
CLinkEntity_1001d0a0 g_CLinkEntity_1001d0a0;
// END FUNCTION

// FUNCTION: 0x1001d160 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001d1b0();
extern RecvTable g_102e3bf8;
ClientClassReg g_102e6360("CItemGWirelessCamera4", (void *)sub_1001d1b0, 0, &g_102e3bf8);
// END FUNCTION

// FUNCTION: 0x1001d210 size=0xa
#include "RecvTable.h"
RecvTable g_102e3bf8;
// END FUNCTION

// FUNCTION: 0x1001d250 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWirelessCamera4 { struct ignored; }
template <> int ClientClassInit<DT_ItemGWirelessCamera4::ignored>(DT_ItemGWirelessCamera4::ignored *);
int g_102e3bf4 = ClientClassInit((DT_ItemGWirelessCamera4::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001d310 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001d340();
class CLinkEntity_1001d320
{
public:
	CLinkEntity_1001d320()
	{
		sub_100cde00()->vfunc0("item_g_eyes", "C_ItemGEyes", 2424, (void *(*)(void))sub_1001d340);
	}
};
CLinkEntity_1001d320 g_CLinkEntity_1001d320;
// END FUNCTION

// FUNCTION: 0x1001d3e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001d430();
extern RecvTable g_102e1d30;
ClientClassReg g_102e2310("CItemGEyes", (void *)sub_1001d430, 0, &g_102e1d30);
// END FUNCTION

// FUNCTION: 0x1001d490 size=0xa
#include "RecvTable.h"
RecvTable g_102e1d30;
// END FUNCTION

// FUNCTION: 0x1001d4d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGEyes { struct ignored; }
template <> int ClientClassInit<DT_ItemGEyes::ignored>(DT_ItemGEyes::ignored *);
int g_102e1d2c = ClientClassInit((DT_ItemGEyes::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001d590 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001d5c0();
class CLinkEntity_1001d5a0
{
public:
	CLinkEntity_1001d5a0()
	{
		sub_100cde00()->vfunc0("item_g_hatters_screenplay", "C_ItemGHattersScreenplay", 2424, (void *(*)(void))sub_1001d5c0);
	}
};
CLinkEntity_1001d5a0 g_CLinkEntity_1001d5a0;
// END FUNCTION

// FUNCTION: 0x1001d660 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001d6b0();
extern RecvTable g_102e4c94;
ClientClassReg g_102e1b30("CItemGHattersScreenplay", (void *)sub_1001d6b0, 0, &g_102e4c94);
// END FUNCTION

// FUNCTION: 0x1001d710 size=0xa
#include "RecvTable.h"
RecvTable g_102e4c94;
// END FUNCTION

// FUNCTION: 0x1001d750 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGHattersScreenplay { struct ignored; }
template <> int ClientClassInit<DT_ItemGHattersScreenplay::ignored>(DT_ItemGHattersScreenplay::ignored *);
int g_102e4c90 = ClientClassInit((DT_ItemGHattersScreenplay::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001d810 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001d840();
class CLinkEntity_1001d820
{
public:
	CLinkEntity_1001d820()
	{
		sub_100cde00()->vfunc0("item_g_stake", "C_ItemGStake", 2424, (void *(*)(void))sub_1001d840);
	}
};
CLinkEntity_1001d820 g_CLinkEntity_1001d820;
// END FUNCTION

// FUNCTION: 0x1001d8e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001d930();
extern RecvTable g_102e7554;
ClientClassReg g_102e01cc("CItemGStake", (void *)sub_1001d930, 0, &g_102e7554);
// END FUNCTION

// FUNCTION: 0x1001d990 size=0xa
#include "RecvTable.h"
RecvTable g_102e7554;
// END FUNCTION

// FUNCTION: 0x1001d9d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGStake { struct ignored; }
template <> int ClientClassInit<DT_ItemGStake::ignored>(DT_ItemGStake::ignored *);
int g_102e7550 = ClientClassInit((DT_ItemGStake::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001da90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001dac0();
class CLinkEntity_1001daa0
{
public:
	CLinkEntity_1001daa0()
	{
		sub_100cde00()->vfunc0("item_g_warr_clipboard", "C_ItemGWarrClipboard", 2424, (void *(*)(void))sub_1001dac0);
	}
};
CLinkEntity_1001daa0 g_CLinkEntity_1001daa0;
// END FUNCTION

// FUNCTION: 0x1001db60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001dbb0();
extern RecvTable g_102e1bd4;
ClientClassReg g_102e253c("CItemGWarrClipboard", (void *)sub_1001dbb0, 0, &g_102e1bd4);
// END FUNCTION

// FUNCTION: 0x1001dc10 size=0xa
#include "RecvTable.h"
RecvTable g_102e1bd4;
// END FUNCTION

// FUNCTION: 0x1001dc50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWarrClipboard { struct ignored; }
template <> int ClientClassInit<DT_ItemGWarrClipboard::ignored>(DT_ItemGWarrClipboard::ignored *);
int g_102e1bd0 = ClientClassInit((DT_ItemGWarrClipboard::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001dd10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001dd40();
class CLinkEntity_1001dd20
{
public:
	CLinkEntity_1001dd20()
	{
		sub_100cde00()->vfunc0("item_g_warr_ledger_1", "C_ItemGWarrLedger1", 2424, (void *(*)(void))sub_1001dd40);
	}
};
CLinkEntity_1001dd20 g_CLinkEntity_1001dd20;
// END FUNCTION

// FUNCTION: 0x1001dde0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001de30();
extern RecvTable g_102e0fd4;
ClientClassReg g_102e60c8("CItemGWarrLedger1", (void *)sub_1001de30, 0, &g_102e0fd4);
// END FUNCTION

// FUNCTION: 0x1001de90 size=0xa
#include "RecvTable.h"
RecvTable g_102e0fd4;
// END FUNCTION

// FUNCTION: 0x1001ded0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWarrLedger1 { struct ignored; }
template <> int ClientClassInit<DT_ItemGWarrLedger1::ignored>(DT_ItemGWarrLedger1::ignored *);
int g_102e0fd0 = ClientClassInit((DT_ItemGWarrLedger1::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001df90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001dfc0();
class CLinkEntity_1001dfa0
{
public:
	CLinkEntity_1001dfa0()
	{
		sub_100cde00()->vfunc0("item_g_warr_ledger_2", "C_ItemGWarrLedger2", 2424, (void *(*)(void))sub_1001dfc0);
	}
};
CLinkEntity_1001dfa0 g_CLinkEntity_1001dfa0;
// END FUNCTION

// FUNCTION: 0x1001e060 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001e0b0();
extern RecvTable g_102e1008;
ClientClassReg g_102e3f00("CItemGWarrLedger2", (void *)sub_1001e0b0, 0, &g_102e1008);
// END FUNCTION

// FUNCTION: 0x1001e110 size=0xa
#include "RecvTable.h"
RecvTable g_102e1008;
// END FUNCTION

// FUNCTION: 0x1001e150 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGWarrLedger2 { struct ignored; }
template <> int ClientClassInit<DT_ItemGWarrLedger2::ignored>(DT_ItemGWarrLedger2::ignored *);
int g_102e1004 = ClientClassInit((DT_ItemGWarrLedger2::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001e210 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001e240();
class CLinkEntity_1001e220
{
public:
	CLinkEntity_1001e220()
	{
		sub_100cde00()->vfunc0("item_g_mercurio_journal", "C_ItemGMercurioJournal", 2424, (void *(*)(void))sub_1001e240);
	}
};
CLinkEntity_1001e220 g_CLinkEntity_1001e220;
// END FUNCTION

// FUNCTION: 0x1001e2e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001e330();
extern RecvTable g_102e335c;
ClientClassReg g_102e25d8("CItemGMercurioJournal", (void *)sub_1001e330, 0, &g_102e335c);
// END FUNCTION

// FUNCTION: 0x1001e390 size=0xa
#include "RecvTable.h"
RecvTable g_102e335c;
// END FUNCTION

// FUNCTION: 0x1001e3d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGMercurioJournal { struct ignored; }
template <> int ClientClassInit<DT_ItemGMercurioJournal::ignored>(DT_ItemGMercurioJournal::ignored *);
int g_102e3358 = ClientClassInit((DT_ItemGMercurioJournal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001e490 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001e4c0();
class CLinkEntity_1001e4a0
{
public:
	CLinkEntity_1001e4a0()
	{
		sub_100cde00()->vfunc0("item_g_hannahs_appt_book", "C_ItemGHannahsApptBook", 2424, (void *(*)(void))sub_1001e4c0);
	}
};
CLinkEntity_1001e4a0 g_CLinkEntity_1001e4a0;
// END FUNCTION

// FUNCTION: 0x1001e560 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001e5b0();
extern RecvTable g_102e04dc;
ClientClassReg g_102e16b0("CItemGHannahsApptBook", (void *)sub_1001e5b0, 0, &g_102e04dc);
// END FUNCTION

// FUNCTION: 0x1001e610 size=0xa
#include "RecvTable.h"
RecvTable g_102e04dc;
// END FUNCTION

// FUNCTION: 0x1001e650 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGHannahsApptBook { struct ignored; }
template <> int ClientClassInit<DT_ItemGHannahsApptBook::ignored>(DT_ItemGHannahsApptBook::ignored *);
int g_102e04d8 = ClientClassInit((DT_ItemGHannahsApptBook::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001e710 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001e740();
class CLinkEntity_1001e720
{
public:
	CLinkEntity_1001e720()
	{
		sub_100cde00()->vfunc0("item_g_junkyard_businesscard", "C_ItemGJunkyardBusinesscard", 2424, (void *(*)(void))sub_1001e740);
	}
};
CLinkEntity_1001e720 g_CLinkEntity_1001e720;
// END FUNCTION

// FUNCTION: 0x1001e7e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001e830();
extern RecvTable g_102e0cd8;
ClientClassReg g_102e0e9c("CItemGJunkyardBusinesscard", (void *)sub_1001e830, 0, &g_102e0cd8);
// END FUNCTION

// FUNCTION: 0x1001e890 size=0xa
#include "RecvTable.h"
RecvTable g_102e0cd8;
// END FUNCTION

// FUNCTION: 0x1001e8d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGJunkyardBusinesscard { struct ignored; }
template <> int ClientClassInit<DT_ItemGJunkyardBusinesscard::ignored>(DT_ItemGJunkyardBusinesscard::ignored *);
int g_102e0cd4 = ClientClassInit((DT_ItemGJunkyardBusinesscard::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001e990 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001e9c0();
class CLinkEntity_1001e9a0
{
public:
	CLinkEntity_1001e9a0()
	{
		sub_100cde00()->vfunc0("item_g_idol_cat", "C_ItemGIdolCat", 2424, (void *(*)(void))sub_1001e9c0);
	}
};
CLinkEntity_1001e9a0 g_CLinkEntity_1001e9a0;
// END FUNCTION

// FUNCTION: 0x1001ea60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001eab0();
extern RecvTable g_102e7504;
ClientClassReg g_102dff8c("CItemGIdolCat", (void *)sub_1001eab0, 0, &g_102e7504);
// END FUNCTION

// FUNCTION: 0x1001eb10 size=0xa
#include "RecvTable.h"
RecvTable g_102e7504;
// END FUNCTION

// FUNCTION: 0x1001eb50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGIdolCat { struct ignored; }
template <> int ClientClassInit<DT_ItemGIdolCat::ignored>(DT_ItemGIdolCat::ignored *);
int g_102e7500 = ClientClassInit((DT_ItemGIdolCat::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001ec10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001ec40();
class CLinkEntity_1001ec20
{
public:
	CLinkEntity_1001ec20()
	{
		sub_100cde00()->vfunc0("item_g_idol_crane", "C_ItemGIdolCrane", 2424, (void *(*)(void))sub_1001ec40);
	}
};
CLinkEntity_1001ec20 g_CLinkEntity_1001ec20;
// END FUNCTION

// FUNCTION: 0x1001ece0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001ed30();
extern RecvTable g_102e6d7c;
ClientClassReg g_102dff74("CItemGIdolCrane", (void *)sub_1001ed30, 0, &g_102e6d7c);
// END FUNCTION

// FUNCTION: 0x1001ed90 size=0xa
#include "RecvTable.h"
RecvTable g_102e6d7c;
// END FUNCTION

// FUNCTION: 0x1001edd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGIdolCrane { struct ignored; }
template <> int ClientClassInit<DT_ItemGIdolCrane::ignored>(DT_ItemGIdolCrane::ignored *);
int g_102e6d78 = ClientClassInit((DT_ItemGIdolCrane::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001ee90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001eec0();
class CLinkEntity_1001eea0
{
public:
	CLinkEntity_1001eea0()
	{
		sub_100cde00()->vfunc0("item_g_idol_dragon", "C_ItemGIdolDragon", 2424, (void *(*)(void))sub_1001eec0);
	}
};
CLinkEntity_1001eea0 g_CLinkEntity_1001eea0;
// END FUNCTION

// FUNCTION: 0x1001ef60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001efb0();
extern RecvTable g_102e1e90;
ClientClassReg g_102e4978("CItemGIdolDragon", (void *)sub_1001efb0, 0, &g_102e1e90);
// END FUNCTION

// FUNCTION: 0x1001f010 size=0xa
#include "RecvTable.h"
RecvTable g_102e1e90;
// END FUNCTION

// FUNCTION: 0x1001f050 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGIdolDragon { struct ignored; }
template <> int ClientClassInit<DT_ItemGIdolDragon::ignored>(DT_ItemGIdolDragon::ignored *);
int g_102e1e8c = ClientClassInit((DT_ItemGIdolDragon::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001f110 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001f140();
class CLinkEntity_1001f120
{
public:
	CLinkEntity_1001f120()
	{
		sub_100cde00()->vfunc0("item_g_idol_elephant", "C_ItemGIdolElephant", 2424, (void *(*)(void))sub_1001f140);
	}
};
CLinkEntity_1001f120 g_CLinkEntity_1001f120;
// END FUNCTION

// FUNCTION: 0x1001f1e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001f230();
extern RecvTable g_102e1428;
ClientClassReg g_102e0bb0("CItemGIdolElephant", (void *)sub_1001f230, 0, &g_102e1428);
// END FUNCTION

// FUNCTION: 0x1001f290 size=0xa
#include "RecvTable.h"
RecvTable g_102e1428;
// END FUNCTION

// FUNCTION: 0x1001f2d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGIdolElephant { struct ignored; }
template <> int ClientClassInit<DT_ItemGIdolElephant::ignored>(DT_ItemGIdolElephant::ignored *);
int g_102e1424 = ClientClassInit((DT_ItemGIdolElephant::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001f390 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001f3c0();
class CLinkEntity_1001f3a0
{
public:
	CLinkEntity_1001f3a0()
	{
		sub_100cde00()->vfunc0("item_g_garys_cd", "C_ItemGGarysCD", 2424, (void *(*)(void))sub_1001f3c0);
	}
};
CLinkEntity_1001f3a0 g_CLinkEntity_1001f3a0;
// END FUNCTION

// FUNCTION: 0x1001f460 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001f4b0();
extern RecvTable g_102e4778;
ClientClassReg g_102e3324("CItemGGarysCD", (void *)sub_1001f4b0, 0, &g_102e4778);
// END FUNCTION

// FUNCTION: 0x1001f510 size=0xa
#include "RecvTable.h"
RecvTable g_102e4778;
// END FUNCTION

// FUNCTION: 0x1001f550 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGarysCD { struct ignored; }
template <> int ClientClassInit<DT_ItemGGarysCD::ignored>(DT_ItemGGarysCD::ignored *);
int g_102e4774 = ClientClassInit((DT_ItemGGarysCD::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001f610 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001f640();
class CLinkEntity_1001f620
{
public:
	CLinkEntity_1001f620()
	{
		sub_100cde00()->vfunc0("item_g_garys_film", "C_ItemGGarysFilm", 2424, (void *(*)(void))sub_1001f640);
	}
};
CLinkEntity_1001f620 g_CLinkEntity_1001f620;
// END FUNCTION

// FUNCTION: 0x1001f6e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001f730();
extern RecvTable g_102e437c;
ClientClassReg g_102e5c88("CItemGGarysFilm", (void *)sub_1001f730, 0, &g_102e437c);
// END FUNCTION

// FUNCTION: 0x1001f790 size=0xa
#include "RecvTable.h"
RecvTable g_102e437c;
// END FUNCTION

// FUNCTION: 0x1001f7d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGarysFilm { struct ignored; }
template <> int ClientClassInit<DT_ItemGGarysFilm::ignored>(DT_ItemGGarysFilm::ignored *);
int g_102e4378 = ClientClassInit((DT_ItemGGarysFilm::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001f890 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001f8c0();
class CLinkEntity_1001f8a0
{
public:
	CLinkEntity_1001f8a0()
	{
		sub_100cde00()->vfunc0("item_g_garys_photo", "C_ItemGGarysPhoto", 2424, (void *(*)(void))sub_1001f8c0);
	}
};
CLinkEntity_1001f8a0 g_CLinkEntity_1001f8a0;
// END FUNCTION

// FUNCTION: 0x1001f960 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001f9b0();
extern RecvTable g_102e5a08;
ClientClassReg g_102e2eb4("CItemGGarysPhoto", (void *)sub_1001f9b0, 0, &g_102e5a08);
// END FUNCTION

// FUNCTION: 0x1001fa10 size=0xa
#include "RecvTable.h"
RecvTable g_102e5a08;
// END FUNCTION

// FUNCTION: 0x1001fa50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGarysPhoto { struct ignored; }
template <> int ClientClassInit<DT_ItemGGarysPhoto::ignored>(DT_ItemGGarysPhoto::ignored *);
int g_102e5a04 = ClientClassInit((DT_ItemGGarysPhoto::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001fb10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001fb40();
class CLinkEntity_1001fb20
{
public:
	CLinkEntity_1001fb20()
	{
		sub_100cde00()->vfunc0("item_g_garys_tape", "C_ItemGGarysTape", 2424, (void *(*)(void))sub_1001fb40);
	}
};
CLinkEntity_1001fb20 g_CLinkEntity_1001fb20;
// END FUNCTION

// FUNCTION: 0x1001fbe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001fc30();
extern RecvTable g_102e69d4;
ClientClassReg g_102e5154("CItemGGarysTape", (void *)sub_1001fc30, 0, &g_102e69d4);
// END FUNCTION

// FUNCTION: 0x1001fc90 size=0xa
#include "RecvTable.h"
RecvTable g_102e69d4;
// END FUNCTION

// FUNCTION: 0x1001fcd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGarysTape { struct ignored; }
template <> int ClientClassInit<DT_ItemGGarysTape::ignored>(DT_ItemGGarysTape::ignored *);
int g_102e69d0 = ClientClassInit((DT_ItemGGarysTape::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1001fd90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1001fdc0();
class CLinkEntity_1001fda0
{
public:
	CLinkEntity_1001fda0()
	{
		sub_100cde00()->vfunc0("item_g_bertrams_cd", "C_ItemGBertramsCD", 2424, (void *(*)(void))sub_1001fdc0);
	}
};
CLinkEntity_1001fda0 g_CLinkEntity_1001fda0;
// END FUNCTION

// FUNCTION: 0x1001fe60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1001feb0();
extern RecvTable g_102e4020;
ClientClassReg g_102e5594("CItemGBertramsCD", (void *)sub_1001feb0, 0, &g_102e4020);
// END FUNCTION

// FUNCTION: 0x1001ff10 size=0xa
#include "RecvTable.h"
RecvTable g_102e4020;
// END FUNCTION

// FUNCTION: 0x1001ff50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGBertramsCD { struct ignored; }
template <> int ClientClassInit<DT_ItemGBertramsCD::ignored>(DT_ItemGBertramsCD::ignored *);
int g_102e401c = ClientClassInit((DT_ItemGBertramsCD::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10020010 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10020040();
class CLinkEntity_10020020
{
public:
	CLinkEntity_10020020()
	{
		sub_100cde00()->vfunc0("item_g_ring_serial_killer_1", "C_ItemGRingSerialKiller1", 2424, (void *(*)(void))sub_10020040);
	}
};
CLinkEntity_10020020 g_CLinkEntity_10020020;
// END FUNCTION

// FUNCTION: 0x100200e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10020130();
extern RecvTable g_102e6774;
ClientClassReg g_102dfeec("CItemGRingSerialKiller1", (void *)sub_10020130, 0, &g_102e6774);
// END FUNCTION

// FUNCTION: 0x10020190 size=0xa
#include "RecvTable.h"
RecvTable g_102e6774;
// END FUNCTION

// FUNCTION: 0x100201d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGRingSerialKiller1 { struct ignored; }
template <> int ClientClassInit<DT_ItemGRingSerialKiller1::ignored>(DT_ItemGRingSerialKiller1::ignored *);
int g_102e6770 = ClientClassInit((DT_ItemGRingSerialKiller1::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10020290 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100202c0();
class CLinkEntity_100202a0
{
public:
	CLinkEntity_100202a0()
	{
		sub_100cde00()->vfunc0("item_g_ring_serial_killer_2", "C_ItemGRingSerialKiller2", 2424, (void *(*)(void))sub_100202c0);
	}
};
CLinkEntity_100202a0 g_CLinkEntity_100202a0;
// END FUNCTION

// FUNCTION: 0x10020360 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100203b0();
extern RecvTable g_102e67a4;
ClientClassReg g_102e6378("CItemGRingSerialKiller2", (void *)sub_100203b0, 0, &g_102e67a4);
// END FUNCTION

// FUNCTION: 0x10020410 size=0xa
#include "RecvTable.h"
RecvTable g_102e67a4;
// END FUNCTION

// FUNCTION: 0x10020450 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGRingSerialKiller2 { struct ignored; }
template <> int ClientClassInit<DT_ItemGRingSerialKiller2::ignored>(DT_ItemGRingSerialKiller2::ignored *);
int g_102e67a0 = ClientClassInit((DT_ItemGRingSerialKiller2::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10020510 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10020540();
class CLinkEntity_10020520
{
public:
	CLinkEntity_10020520()
	{
		sub_100cde00()->vfunc0("item_g_gargoyle_book", "C_ItemGGargoyleBook", 2424, (void *(*)(void))sub_10020540);
	}
};
CLinkEntity_10020520 g_CLinkEntity_10020520;
// END FUNCTION

// FUNCTION: 0x100205e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10020630();
extern RecvTable g_102e0440;
ClientClassReg g_102e5e7c("CItemGGargoyleBook", (void *)sub_10020630, 0, &g_102e0440);
// END FUNCTION

// FUNCTION: 0x10020690 size=0xa
#include "RecvTable.h"
RecvTable g_102e0440;
// END FUNCTION

// FUNCTION: 0x100206d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGGargoyleBook { struct ignored; }
template <> int ClientClassInit<DT_ItemGGargoyleBook::ignored>(DT_ItemGGargoyleBook::ignored *);
int g_102e043c = ClientClassInit((DT_ItemGGargoyleBook::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10020790 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100207c0();
class CLinkEntity_100207a0
{
public:
	CLinkEntity_100207a0()
	{
		sub_100cde00()->vfunc0("item_g_vv_photo", "C_ItemGVVPhoto", 2424, (void *(*)(void))sub_100207c0);
	}
};
CLinkEntity_100207a0 g_CLinkEntity_100207a0;
// END FUNCTION

// FUNCTION: 0x10020860 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100208b0();
extern RecvTable g_102e3b08;
ClientClassReg g_102e3410("CItemGVVPhoto", (void *)sub_100208b0, 0, &g_102e3b08);
// END FUNCTION

// FUNCTION: 0x10020910 size=0xa
#include "RecvTable.h"
RecvTable g_102e3b08;
// END FUNCTION

// FUNCTION: 0x10020950 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGVVPhoto { struct ignored; }
template <> int ClientClassInit<DT_ItemGVVPhoto::ignored>(DT_ItemGVVPhoto::ignored *);
int g_102e3b04 = ClientClassInit((DT_ItemGVVPhoto::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10020a10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10020a40();
class CLinkEntity_10020a20
{
public:
	CLinkEntity_10020a20()
	{
		sub_100cde00()->vfunc0("item_g_sewerbook_1", "C_ItemGSewerBook1", 2424, (void *(*)(void))sub_10020a40);
	}
};
CLinkEntity_10020a20 g_CLinkEntity_10020a20;
// END FUNCTION

// FUNCTION: 0x10020ae0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10020b30();
extern RecvTable g_102e5bd0;
ClientClassReg g_102e45e4("CItemGSewerBook1", (void *)sub_10020b30, 0, &g_102e5bd0);
// END FUNCTION

// FUNCTION: 0x10020b90 size=0xa
#include "RecvTable.h"
RecvTable g_102e5bd0;
// END FUNCTION

// FUNCTION: 0x10020bd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGSewerBook1 { struct ignored; }
template <> int ClientClassInit<DT_ItemGSewerBook1::ignored>(DT_ItemGSewerBook1::ignored *);
int g_102e5bcc = ClientClassInit((DT_ItemGSewerBook1::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10020c90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10020cc0();
class CLinkEntity_10020ca0
{
public:
	CLinkEntity_10020ca0()
	{
		sub_100cde00()->vfunc0("item_k_gallery_noir_key", "C_ItemKGalleryNoirKey", 2424, (void *(*)(void))sub_10020cc0);
	}
};
CLinkEntity_10020ca0 g_CLinkEntity_10020ca0;
// END FUNCTION

// FUNCTION: 0x10020d60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10020db0();
extern RecvTable g_102e5618;
ClientClassReg g_102e241c("CItemKGalleryNoirKey", (void *)sub_10020db0, 0, &g_102e5618);
// END FUNCTION

// FUNCTION: 0x10020e10 size=0xa
#include "RecvTable.h"
RecvTable g_102e5618;
// END FUNCTION

// FUNCTION: 0x10020e50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKGalleryNoirKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKGalleryNoirKey::ignored>(DT_ItemKGalleryNoirKey::ignored *);
int g_102e5614 = ClientClassInit((DT_ItemKGalleryNoirKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10020f10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10020f40();
class CLinkEntity_10020f20
{
public:
	CLinkEntity_10020f20()
	{
		sub_100cde00()->vfunc0("item_k_lilly_key", "C_ItemKLillyKey", 2424, (void *(*)(void))sub_10020f40);
	}
};
CLinkEntity_10020f20 g_CLinkEntity_10020f20;
// END FUNCTION

// FUNCTION: 0x10020fe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10021030();
extern RecvTable g_102e68ec;
ClientClassReg g_102e4a98("CItemKLillyKey", (void *)sub_10021030, 0, &g_102e68ec);
// END FUNCTION

// FUNCTION: 0x10021090 size=0xa
#include "RecvTable.h"
RecvTable g_102e68ec;
// END FUNCTION

// FUNCTION: 0x100210d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKLillyKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKLillyKey::ignored>(DT_ItemKLillyKey::ignored *);
int g_102e68e8 = ClientClassInit((DT_ItemKLillyKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10021190 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100211c0();
class CLinkEntity_100211a0
{
public:
	CLinkEntity_100211a0()
	{
		sub_100cde00()->vfunc0("item_k_murietta_key", "C_ItemKMuriettaKey", 2424, (void *(*)(void))sub_100211c0);
	}
};
CLinkEntity_100211a0 g_CLinkEntity_100211a0;
// END FUNCTION

// FUNCTION: 0x10021260 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100212b0();
extern RecvTable g_102e0030;
ClientClassReg g_102e52dc("CItemKMuriettaKey", (void *)sub_100212b0, 0, &g_102e0030);
// END FUNCTION

// FUNCTION: 0x10021310 size=0xa
#include "RecvTable.h"
RecvTable g_102e0030;
// END FUNCTION

// FUNCTION: 0x10021350 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKMuriettaKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKMuriettaKey::ignored>(DT_ItemKMuriettaKey::ignored *);
int g_102e002c = ClientClassInit((DT_ItemKMuriettaKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10021410 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10021440();
class CLinkEntity_10021420
{
public:
	CLinkEntity_10021420()
	{
		sub_100cde00()->vfunc0("item_k_oceanhouse_sewer_key", "C_ItemKOceanHouseSewerKey", 2424, (void *(*)(void))sub_10021440);
	}
};
CLinkEntity_10021420 g_CLinkEntity_10021420;
// END FUNCTION

// FUNCTION: 0x100214e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10021530();
extern RecvTable g_102e751c;
ClientClassReg g_102e56e4("CItemKOceanHouseSewerKey", (void *)sub_10021530, 0, &g_102e751c);
// END FUNCTION

// FUNCTION: 0x10021590 size=0xa
#include "RecvTable.h"
RecvTable g_102e751c;
// END FUNCTION

// FUNCTION: 0x100215d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKOceanHouseSewerKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKOceanHouseSewerKey::ignored>(DT_ItemKOceanHouseSewerKey::ignored *);
int g_102e7518 = ClientClassInit((DT_ItemKOceanHouseSewerKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10021690 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100216c0();
class CLinkEntity_100216a0
{
public:
	CLinkEntity_100216a0()
	{
		sub_100cde00()->vfunc0("item_k_oceanhouse_basement_key", "C_ItemKOceanHouseBasementKey", 2424, (void *(*)(void))sub_100216c0);
	}
};
CLinkEntity_100216a0 g_CLinkEntity_100216a0;
// END FUNCTION

// FUNCTION: 0x10021760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100217b0();
extern RecvTable g_102e59c0;
ClientClassReg g_102e3aec("CItemKOceanHouseBasementKey", (void *)sub_100217b0, 0, &g_102e59c0);
// END FUNCTION

// FUNCTION: 0x10021810 size=0xa
#include "RecvTable.h"
RecvTable g_102e59c0;
// END FUNCTION

// FUNCTION: 0x10021850 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKOceanHouseBasementKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKOceanHouseBasementKey::ignored>(DT_ItemKOceanHouseBasementKey::ignored *);
int g_102e59bc = ClientClassInit((DT_ItemKOceanHouseBasementKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10021910 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10021940();
class CLinkEntity_10021920
{
public:
	CLinkEntity_10021920()
	{
		sub_100cde00()->vfunc0("item_k_oceanhouse_upstairs_key", "C_ItemKOceanHouseUpstairsKey", 2424, (void *(*)(void))sub_10021940);
	}
};
CLinkEntity_10021920 g_CLinkEntity_10021920;
// END FUNCTION

// FUNCTION: 0x100219e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10021a30();
extern RecvTable g_102e08ac;
ClientClassReg g_102e1a30("CItemKOceanHouseUpstairsKey", (void *)sub_10021a30, 0, &g_102e08ac);
// END FUNCTION

// FUNCTION: 0x10021a90 size=0xa
#include "RecvTable.h"
RecvTable g_102e08ac;
// END FUNCTION

// FUNCTION: 0x10021ad0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKOceanHouseUpstairsKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKOceanHouseUpstairsKey::ignored>(DT_ItemKOceanHouseUpstairsKey::ignored *);
int g_102e08a8 = ClientClassInit((DT_ItemKOceanHouseUpstairsKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10021b90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10021bc0();
class CLinkEntity_10021ba0
{
public:
	CLinkEntity_10021ba0()
	{
		sub_100cde00()->vfunc0("item_k_clinic_maintenance_key", "C_ItemKClinicMaintenanceKey", 2424, (void *(*)(void))sub_10021bc0);
	}
};
CLinkEntity_10021ba0 g_CLinkEntity_10021ba0;
// END FUNCTION

// FUNCTION: 0x10021c60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10021cb0();
extern RecvTable g_102e31f0;
ClientClassReg g_102e1fb4("CItemKClinicMaintenanceKey", (void *)sub_10021cb0, 0, &g_102e31f0);
// END FUNCTION

// FUNCTION: 0x10021d10 size=0xa
#include "RecvTable.h"
RecvTable g_102e31f0;
// END FUNCTION

// FUNCTION: 0x10021d50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKClinicMaintenanceKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKClinicMaintenanceKey::ignored>(DT_ItemKClinicMaintenanceKey::ignored *);
int g_102e31ec = ClientClassInit((DT_ItemKClinicMaintenanceKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10021e10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10021e40();
class CLinkEntity_10021e20
{
public:
	CLinkEntity_10021e20()
	{
		sub_100cde00()->vfunc0("item_k_clinic_stairs_key", "C_ItemKClinicStairsKey", 2424, (void *(*)(void))sub_10021e40);
	}
};
CLinkEntity_10021e20 g_CLinkEntity_10021e20;
// END FUNCTION

// FUNCTION: 0x10021ee0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10021f30();
extern RecvTable g_102e518c;
ClientClassReg g_102e6bec("CItemKClinicStairsKey", (void *)sub_10021f30, 0, &g_102e518c);
// END FUNCTION

// FUNCTION: 0x10021f90 size=0xa
#include "RecvTable.h"
RecvTable g_102e518c;
// END FUNCTION

// FUNCTION: 0x10021fd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKClinicStairsKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKClinicStairsKey::ignored>(DT_ItemKClinicStairsKey::ignored *);
int g_102e5188 = ClientClassInit((DT_ItemKClinicStairsKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10022090 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100220c0();
class CLinkEntity_100220a0
{
public:
	CLinkEntity_100220a0()
	{
		sub_100cde00()->vfunc0("item_k_clinic_cs_key", "C_ItemKClinicCSKey", 2424, (void *(*)(void))sub_100220c0);
	}
};
CLinkEntity_100220a0 g_CLinkEntity_100220a0;
// END FUNCTION

// FUNCTION: 0x10022160 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100221b0();
extern RecvTable g_102e0e84;
ClientClassReg g_102e008c("CItemKClinicCSKey", (void *)sub_100221b0, 0, &g_102e0e84);
// END FUNCTION

// FUNCTION: 0x10022210 size=0xa
#include "RecvTable.h"
RecvTable g_102e0e84;
// END FUNCTION

// FUNCTION: 0x10022250 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKClinicCSKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKClinicCSKey::ignored>(DT_ItemKClinicCSKey::ignored *);
int g_102e0e80 = ClientClassInit((DT_ItemKClinicCSKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10022310 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10022340();
class CLinkEntity_10022320
{
public:
	CLinkEntity_10022320()
	{
		sub_100cde00()->vfunc0("item_k_malcolm_office_key", "C_ItemKMalcomOfficeKey", 2424, (void *(*)(void))sub_10022340);
	}
};
CLinkEntity_10022320 g_CLinkEntity_10022320;
// END FUNCTION

// FUNCTION: 0x100223e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10022430();
extern RecvTable g_102dfea0;
ClientClassReg g_102e7868("CItemKMalcomOfficeKey", (void *)sub_10022430, 0, &g_102dfea0);
// END FUNCTION

// FUNCTION: 0x10022490 size=0xa
#include "RecvTable.h"
RecvTable g_102dfea0;
// END FUNCTION

// FUNCTION: 0x100224d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKMalcomOfficeKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKMalcomOfficeKey::ignored>(DT_ItemKMalcomOfficeKey::ignored *);
int g_102dfe9c = ClientClassInit((DT_ItemKMalcomOfficeKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10022590 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100225c0();
class CLinkEntity_100225a0
{
public:
	CLinkEntity_100225a0()
	{
		sub_100cde00()->vfunc0("item_k_gimble_key", "C_ItemKGimbleKey", 2424, (void *(*)(void))sub_100225c0);
	}
};
CLinkEntity_100225a0 g_CLinkEntity_100225a0;
// END FUNCTION

// FUNCTION: 0x10022660 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100226b0();
extern RecvTable g_102e0784;
ClientClassReg g_102e4fb8("CItemKGimbleKey", (void *)sub_100226b0, 0, &g_102e0784);
// END FUNCTION

// FUNCTION: 0x10022710 size=0xa
#include "RecvTable.h"
RecvTable g_102e0784;
// END FUNCTION

// FUNCTION: 0x10022750 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKGimbleKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKGimbleKey::ignored>(DT_ItemKGimbleKey::ignored *);
int g_102e0780 = ClientClassInit((DT_ItemKGimbleKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10022810 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10022840();
class CLinkEntity_10022820
{
public:
	CLinkEntity_10022820()
	{
		sub_100cde00()->vfunc0("item_k_lucky_star_murder_key", "C_ItemKLuckyStarMurderKey", 2424, (void *(*)(void))sub_10022840);
	}
};
CLinkEntity_10022820 g_CLinkEntity_10022820;
// END FUNCTION

// FUNCTION: 0x100228e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10022930();
extern RecvTable g_102e3f34;
ClientClassReg g_102e3f18("CItemKLuckyStarMurderKey", (void *)sub_10022930, 0, &g_102e3f34);
// END FUNCTION

// FUNCTION: 0x10022990 size=0xa
#include "RecvTable.h"
RecvTable g_102e3f34;
// END FUNCTION

// FUNCTION: 0x100229d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKLuckyStarMurderKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKLuckyStarMurderKey::ignored>(DT_ItemKLuckyStarMurderKey::ignored *);
int g_102e3f30 = ClientClassInit((DT_ItemKLuckyStarMurderKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10022a90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10022ac0();
class CLinkEntity_10022aa0
{
public:
	CLinkEntity_10022aa0()
	{
		sub_100cde00()->vfunc0("item_k_leopold_int_key", "C_ItemKLeopoldIntKey", 2424, (void *(*)(void))sub_10022ac0);
	}
};
CLinkEntity_10022aa0 g_CLinkEntity_10022aa0;
// END FUNCTION

// FUNCTION: 0x10022b60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10022bb0();
extern RecvTable g_102e5d14;
ClientClassReg g_102e1158("CItemKLeopoldIntKey", (void *)sub_10022bb0, 0, &g_102e5d14);
// END FUNCTION

// FUNCTION: 0x10022c10 size=0xa
#include "RecvTable.h"
RecvTable g_102e5d14;
// END FUNCTION

// FUNCTION: 0x10022c50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKLeopoldIntKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKLeopoldIntKey::ignored>(DT_ItemKLeopoldIntKey::ignored *);
int g_102e5d10 = ClientClassInit((DT_ItemKLeopoldIntKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10022d10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10022d40();
class CLinkEntity_10022d20
{
public:
	CLinkEntity_10022d20()
	{
		sub_100cde00()->vfunc0("item_k_museum_basement_key", "C_ItemKMuseumBasementKey", 2424, (void *(*)(void))sub_10022d40);
	}
};
CLinkEntity_10022d20 g_CLinkEntity_10022d20;
// END FUNCTION

// FUNCTION: 0x10022de0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10022e30();
extern RecvTable g_102e067c;
ClientClassReg g_102e1e58("CItemKMuseumBasementKey", (void *)sub_10022e30, 0, &g_102e067c);
// END FUNCTION

// FUNCTION: 0x10022e90 size=0xa
#include "RecvTable.h"
RecvTable g_102e067c;
// END FUNCTION

// FUNCTION: 0x10022ed0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKMuseumBasementKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKMuseumBasementKey::ignored>(DT_ItemKMuseumBasementKey::ignored *);
int g_102e0678 = ClientClassInit((DT_ItemKMuseumBasementKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10022f90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10022fc0();
class CLinkEntity_10022fa0
{
public:
	CLinkEntity_10022fa0()
	{
		sub_100cde00()->vfunc0("item_k_museum_storeroom_key", "C_ItemKMuseumStoreroomKey", 2424, (void *(*)(void))sub_10022fc0);
	}
};
CLinkEntity_10022fa0 g_CLinkEntity_10022fa0;
// END FUNCTION

// FUNCTION: 0x10023060 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100230b0();
extern RecvTable g_102e71a4;
ClientClassReg g_102e36f4("CItemKMuseumStoreroomKey", (void *)sub_100230b0, 0, &g_102e71a4);
// END FUNCTION

// FUNCTION: 0x10023110 size=0xa
#include "RecvTable.h"
RecvTable g_102e71a4;
// END FUNCTION

// FUNCTION: 0x10023150 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKMuseumStoreroomKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKMuseumStoreroomKey::ignored>(DT_ItemKMuseumStoreroomKey::ignored *);
int g_102e71a0 = ClientClassInit((DT_ItemKMuseumStoreroomKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10023210 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10023240();
class CLinkEntity_10023220
{
public:
	CLinkEntity_10023220()
	{
		sub_100cde00()->vfunc0("item_k_museum_storage_key", "C_ItemKMuseumStorageKey", 2424, (void *(*)(void))sub_10023240);
	}
};
CLinkEntity_10023220 g_CLinkEntity_10023220;
// END FUNCTION

// FUNCTION: 0x100232e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10023330();
extern RecvTable g_102e55c8;
ClientClassReg g_102e62c0("CItemKMuseumStorageKey", (void *)sub_10023330, 0, &g_102e55c8);
// END FUNCTION

// FUNCTION: 0x10023390 size=0xa
#include "RecvTable.h"
RecvTable g_102e55c8;
// END FUNCTION

// FUNCTION: 0x100233d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKMuseumStorageKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKMuseumStorageKey::ignored>(DT_ItemKMuseumStorageKey::ignored *);
int g_102e55c4 = ClientClassInit((DT_ItemKMuseumStorageKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10023490 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100234c0();
class CLinkEntity_100234a0
{
public:
	CLinkEntity_100234a0()
	{
		sub_100cde00()->vfunc0("item_k_netcafe_office_key", "C_ItemKNetcafeOfficeKey", 2424, (void *(*)(void))sub_100234c0);
	}
};
CLinkEntity_100234a0 g_CLinkEntity_100234a0;
// END FUNCTION

// FUNCTION: 0x10023560 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100235b0();
extern RecvTable g_102e3534;
ClientClassReg g_102e59ec("CItemKNetcafeOfficeKey", (void *)sub_100235b0, 0, &g_102e3534);
// END FUNCTION

// FUNCTION: 0x10023610 size=0xa
#include "RecvTable.h"
RecvTable g_102e3534;
// END FUNCTION

// FUNCTION: 0x10023650 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKNetcafeOfficeKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKNetcafeOfficeKey::ignored>(DT_ItemKNetcafeOfficeKey::ignored *);
int g_102e3530 = ClientClassInit((DT_ItemKNetcafeOfficeKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10023710 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10023740();
class CLinkEntity_10023720
{
public:
	CLinkEntity_10023720()
	{
		sub_100cde00()->vfunc0("item_k_edane_key", "C_ItemKEDaneKey", 2424, (void *(*)(void))sub_10023740);
	}
};
CLinkEntity_10023720 g_CLinkEntity_10023720;
// END FUNCTION

// FUNCTION: 0x100237e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10023830();
extern RecvTable g_102e7120;
ClientClassReg g_102e25f0("CItemKEDaneKey", (void *)sub_10023830, 0, &g_102e7120);
// END FUNCTION

// FUNCTION: 0x10023890 size=0xa
#include "RecvTable.h"
RecvTable g_102e7120;
// END FUNCTION

// FUNCTION: 0x100238d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKEDaneKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKEDaneKey::ignored>(DT_ItemKEDaneKey::ignored *);
int g_102e711c = ClientClassInit((DT_ItemKEDaneKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10023990 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100239c0();
class CLinkEntity_100239a0
{
public:
	CLinkEntity_100239a0()
	{
		sub_100cde00()->vfunc0("item_k_empire_mafia_key", "C_ItemKEmpireMafiaKey", 2424, (void *(*)(void))sub_100239c0);
	}
};
CLinkEntity_100239a0 g_CLinkEntity_100239a0;
// END FUNCTION

// FUNCTION: 0x10023a60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10023ab0();
extern RecvTable g_102e760c;
ClientClassReg g_102e34b0("CItemKEmpireMafiaKey", (void *)sub_10023ab0, 0, &g_102e760c);
// END FUNCTION

// FUNCTION: 0x10023b10 size=0xa
#include "RecvTable.h"
RecvTable g_102e760c;
// END FUNCTION

// FUNCTION: 0x10023b50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKEmpireMafiaKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKEmpireMafiaKey::ignored>(DT_ItemKEmpireMafiaKey::ignored *);
int g_102e7608 = ClientClassInit((DT_ItemKEmpireMafiaKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10023c10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10023c40();
class CLinkEntity_10023c20
{
public:
	CLinkEntity_10023c20()
	{
		sub_100cde00()->vfunc0("item_k_empire_jezebel_key", "C_ItemKEmpireJezebelKey", 2424, (void *(*)(void))sub_10023c40);
	}
};
CLinkEntity_10023c20 g_CLinkEntity_10023c20;
// END FUNCTION

// FUNCTION: 0x10023ce0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10023d30();
extern RecvTable g_102e6100;
ClientClassReg g_102e01b4("CItemKEmpireJezebelKey", (void *)sub_10023d30, 0, &g_102e6100);
// END FUNCTION

// FUNCTION: 0x10023d90 size=0xa
#include "RecvTable.h"
RecvTable g_102e6100;
// END FUNCTION

// FUNCTION: 0x10023dd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKEmpireJezebelKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKEmpireJezebelKey::ignored>(DT_ItemKEmpireJezebelKey::ignored *);
int g_102e60fc = ClientClassInit((DT_ItemKEmpireJezebelKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10023e90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10023ec0();
class CLinkEntity_10023ea0
{
public:
	CLinkEntity_10023ea0()
	{
		sub_100cde00()->vfunc0("item_k_carson_apartment_key", "C_ItemKCarsonApartmentKey", 2424, (void *(*)(void))sub_10023ec0);
	}
};
CLinkEntity_10023ea0 g_CLinkEntity_10023ea0;
// END FUNCTION

// FUNCTION: 0x10023f60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10023fb0();
extern RecvTable g_102e0cbc;
ClientClassReg g_102e71bc("CItemKCarsonApartmentKey", (void *)sub_10023fb0, 0, &g_102e0cbc);
// END FUNCTION

// FUNCTION: 0x10024010 size=0xa
#include "RecvTable.h"
RecvTable g_102e0cbc;
// END FUNCTION

// FUNCTION: 0x10024050 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKCarsonApartmentKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKCarsonApartmentKey::ignored>(DT_ItemKCarsonApartmentKey::ignored *);
int g_102e0cb8 = ClientClassInit((DT_ItemKCarsonApartmentKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10024110 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10024140();
class CLinkEntity_10024120
{
public:
	CLinkEntity_10024120()
	{
		sub_100cde00()->vfunc0("item_k_tatoo_parlor_key", "C_ItemKTatooParlorKey", 2424, (void *(*)(void))sub_10024140);
	}
};
CLinkEntity_10024120 g_CLinkEntity_10024120;
// END FUNCTION

// FUNCTION: 0x100241e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10024230();
extern RecvTable g_102e2fc4;
ClientClassReg g_102e5ec8("CItemKTatooParlorKey", (void *)sub_10024230, 0, &g_102e2fc4);
// END FUNCTION

// FUNCTION: 0x10024290 size=0xa
#include "RecvTable.h"
RecvTable g_102e2fc4;
// END FUNCTION

// FUNCTION: 0x100242d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKTatooParlorKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKTatooParlorKey::ignored>(DT_ItemKTatooParlorKey::ignored *);
int g_102e2fc0 = ClientClassInit((DT_ItemKTatooParlorKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10024390 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100243c0();
class CLinkEntity_100243a0
{
public:
	CLinkEntity_100243a0()
	{
		sub_100cde00()->vfunc0("item_k_malkavian_refrigerator_key", "C_ItemKMalkavianRefrigeratorKey", 2424, (void *(*)(void))sub_100243c0);
	}
};
CLinkEntity_100243a0 g_CLinkEntity_100243a0;
// END FUNCTION

// FUNCTION: 0x10024460 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100244b0();
extern RecvTable g_102e0130;
ClientClassReg g_102e1cf8("CItemKMalkavianRefrigeratorKey", (void *)sub_100244b0, 0, &g_102e0130);
// END FUNCTION

// FUNCTION: 0x10024510 size=0xa
#include "RecvTable.h"
RecvTable g_102e0130;
// END FUNCTION

// FUNCTION: 0x10024550 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKMalkavianRefrigeratorKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKMalkavianRefrigeratorKey::ignored>(DT_ItemKMalkavianRefrigeratorKey::ignored *);
int g_102e012c = ClientClassInit((DT_ItemKMalkavianRefrigeratorKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10024610 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10024640();
class CLinkEntity_10024620
{
public:
	CLinkEntity_10024620()
	{
		sub_100cde00()->vfunc0("item_k_tutorial_chopshop_stairs_key", "C_ItemKTutorialChopshopStairsKey", 2424, (void *(*)(void))sub_10024640);
	}
};
CLinkEntity_10024620 g_CLinkEntity_10024620;
// END FUNCTION

// FUNCTION: 0x100246e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10024730();
extern RecvTable g_102e475c;
ClientClassReg g_102dffac("CItemKTutorialChopshopStairsKey", (void *)sub_10024730, 0, &g_102e475c);
// END FUNCTION

// FUNCTION: 0x10024790 size=0xa
#include "RecvTable.h"
RecvTable g_102e475c;
// END FUNCTION

// FUNCTION: 0x100247d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKTutorialChopshopStairsKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKTutorialChopshopStairsKey::ignored>(DT_ItemKTutorialChopshopStairsKey::ignored *);
int g_102e4758 = ClientClassInit((DT_ItemKTutorialChopshopStairsKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10024890 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100248c0();
class CLinkEntity_100248a0
{
public:
	CLinkEntity_100248a0()
	{
		sub_100cde00()->vfunc0("item_k_tawni_apartment_key", "C_ItemKTawniApartmentKey", 2424, (void *(*)(void))sub_100248c0);
	}
};
CLinkEntity_100248a0 g_CLinkEntity_100248a0;
// END FUNCTION

// FUNCTION: 0x10024960 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100249b0();
extern RecvTable g_102e52c8;
ClientClassReg g_102e21a0("CItemKTawniApartmentKey", (void *)sub_100249b0, 0, &g_102e52c8);
// END FUNCTION

// FUNCTION: 0x10024a10 size=0xa
#include "RecvTable.h"
RecvTable g_102e52c8;
// END FUNCTION

// FUNCTION: 0x10024a50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKTawniApartmentKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKTawniApartmentKey::ignored>(DT_ItemKTawniApartmentKey::ignored *);
int g_102e52c4 = ClientClassInit((DT_ItemKTawniApartmentKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10024b10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10024b40();
class CLinkEntity_10024b20
{
public:
	CLinkEntity_10024b20()
	{
		sub_100cde00()->vfunc0("item_k_shrekhub_one_key", "C_ItemKShrekHubOneKey", 2424, (void *(*)(void))sub_10024b40);
	}
};
CLinkEntity_10024b20 g_CLinkEntity_10024b20;
// END FUNCTION

// FUNCTION: 0x10024be0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10024c30();
extern RecvTable g_102e4f88;
ClientClassReg g_102e4668("CItemKShrekHubOneKey", (void *)sub_10024c30, 0, &g_102e4f88);
// END FUNCTION

// FUNCTION: 0x10024c90 size=0xa
#include "RecvTable.h"
RecvTable g_102e4f88;
// END FUNCTION

// FUNCTION: 0x10024cd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKShrekHubOneKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKShrekHubOneKey::ignored>(DT_ItemKShrekHubOneKey::ignored *);
int g_102e4f84 = ClientClassInit((DT_ItemKShrekHubOneKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10024d90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10024dc0();
class CLinkEntity_10024da0
{
public:
	CLinkEntity_10024da0()
	{
		sub_100cde00()->vfunc0("item_k_shrekhub_three_key", "C_ItemKShrekHubThreeKey", 2424, (void *(*)(void))sub_10024dc0);
	}
};
CLinkEntity_10024da0 g_CLinkEntity_10024da0;
// END FUNCTION

// FUNCTION: 0x10024e60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10024eb0();
extern RecvTable g_102e52b0;
ClientClassReg g_102e0fb8("CItemKShrekHubThreeKey", (void *)sub_10024eb0, 0, &g_102e52b0);
// END FUNCTION

// FUNCTION: 0x10024f10 size=0xa
#include "RecvTable.h"
RecvTable g_102e52b0;
// END FUNCTION

// FUNCTION: 0x10024f50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKShrekHubThreeKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKShrekHubThreeKey::ignored>(DT_ItemKShrekHubThreeKey::ignored *);
int g_102e52ac = ClientClassInit((DT_ItemKShrekHubThreeKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10025010 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10025040();
class CLinkEntity_10025020
{
public:
	CLinkEntity_10025020()
	{
		sub_100cde00()->vfunc0("item_k_shrekhub_four_key", "C_ItemKShrekHubFourKey", 2424, (void *(*)(void))sub_10025040);
	}
};
CLinkEntity_10025020 g_CLinkEntity_10025020;
// END FUNCTION

// FUNCTION: 0x100250e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10025130();
extern RecvTable g_102e3c28;
ClientClassReg g_102e0bcc("CItemKShrekHubFourKey", (void *)sub_10025130, 0, &g_102e3c28);
// END FUNCTION

// FUNCTION: 0x10025190 size=0xa
#include "RecvTable.h"
RecvTable g_102e3c28;
// END FUNCTION

// FUNCTION: 0x100251d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKShrekHubFourKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKShrekHubFourKey::ignored>(DT_ItemKShrekHubFourKey::ignored *);
int g_102e3c24 = ClientClassInit((DT_ItemKShrekHubFourKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10025290 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100252c0();
class CLinkEntity_100252a0
{
public:
	CLinkEntity_100252a0()
	{
		sub_100cde00()->vfunc0("item_k_kiki_key", "C_ItemKKikiKey", 2424, (void *(*)(void))sub_100252c0);
	}
};
CLinkEntity_100252a0 g_CLinkEntity_100252a0;
// END FUNCTION

// FUNCTION: 0x10025360 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100253b0();
extern RecvTable g_102e54a0;
ClientClassReg g_102e039c("CItemKKikiKey", (void *)sub_100253b0, 0, &g_102e54a0);
// END FUNCTION

// FUNCTION: 0x10025410 size=0xa
#include "RecvTable.h"
RecvTable g_102e54a0;
// END FUNCTION

// FUNCTION: 0x10025450 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKKikiKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKKikiKey::ignored>(DT_ItemKKikiKey::ignored *);
int g_102e549c = ClientClassInit((DT_ItemKKikiKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10025510 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10025540();
class CLinkEntity_10025520
{
public:
	CLinkEntity_10025520()
	{
		sub_100cde00()->vfunc0("item_k_sarcophagus_key", "C_ItemKSarcophagusKey", 2424, (void *(*)(void))sub_10025540);
	}
};
CLinkEntity_10025520 g_CLinkEntity_10025520;
// END FUNCTION

// FUNCTION: 0x100255e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10025630();
extern RecvTable g_102e3ca0;
ClientClassReg g_102e0554("CItemKSarcophagusKey", (void *)sub_10025630, 0, &g_102e3ca0);
// END FUNCTION

// FUNCTION: 0x10025690 size=0xa
#include "RecvTable.h"
RecvTable g_102e3ca0;
// END FUNCTION

// FUNCTION: 0x100256d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKSarcophagusKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKSarcophagusKey::ignored>(DT_ItemKSarcophagusKey::ignored *);
int g_102e3c9c = ClientClassInit((DT_ItemKSarcophagusKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10025790 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100257c0();
class CLinkEntity_100257a0
{
public:
	CLinkEntity_100257a0()
	{
		sub_100cde00()->vfunc0("item_k_oh_front_key", "C_ItemKOHFrontKey", 2424, (void *(*)(void))sub_100257c0);
	}
};
CLinkEntity_100257a0 g_CLinkEntity_100257a0;
// END FUNCTION

// FUNCTION: 0x10025860 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100258b0();
extern RecvTable g_102e6e1c;
ClientClassReg g_102e29d0("CItemKOHFrontKey", (void *)sub_100258b0, 0, &g_102e6e1c);
// END FUNCTION

// FUNCTION: 0x10025910 size=0xa
#include "RecvTable.h"
RecvTable g_102e6e1c;
// END FUNCTION

// FUNCTION: 0x10025950 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKOHFrontKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKOHFrontKey::ignored>(DT_ItemKOHFrontKey::ignored *);
int g_102e6e18 = ClientClassInit((DT_ItemKOHFrontKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10025a10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10025a40();
class CLinkEntity_10025a20
{
public:
	CLinkEntity_10025a20()
	{
		sub_100cde00()->vfunc0("item_k_fu_office_key", "C_ItemKFUOfficeKey", 2424, (void *(*)(void))sub_10025a40);
	}
};
CLinkEntity_10025a20 g_CLinkEntity_10025a20;
// END FUNCTION

// FUNCTION: 0x10025ae0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10025b30();
extern RecvTable g_102e4ae8;
ClientClassReg g_102e3c54("CItemKFUOfficeKey", (void *)sub_10025b30, 0, &g_102e4ae8);
// END FUNCTION

// FUNCTION: 0x10025b90 size=0xa
#include "RecvTable.h"
RecvTable g_102e4ae8;
// END FUNCTION

// FUNCTION: 0x10025bd0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKFUOfficeKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKFUOfficeKey::ignored>(DT_ItemKFUOfficeKey::ignored *);
int g_102e4ae4 = ClientClassInit((DT_ItemKFUOfficeKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10025c90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10025cc0();
class CLinkEntity_10025ca0
{
public:
	CLinkEntity_10025ca0()
	{
		sub_100cde00()->vfunc0("item_k_chinese_theatre_key", "C_ItemKChineseTheatreKey", 2424, (void *(*)(void))sub_10025cc0);
	}
};
CLinkEntity_10025ca0 g_CLinkEntity_10025ca0;
// END FUNCTION

// FUNCTION: 0x10025d60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10025db0();
extern RecvTable g_102e27b0;
ClientClassReg g_102e1c58("CItemKChineseTheatreKey", (void *)sub_10025db0, 0, &g_102e27b0);
// END FUNCTION

// FUNCTION: 0x10025e10 size=0xa
#include "RecvTable.h"
RecvTable g_102e27b0;
// END FUNCTION

// FUNCTION: 0x10025e50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKChineseTheatreKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKChineseTheatreKey::ignored>(DT_ItemKChineseTheatreKey::ignored *);
int g_102e27ac = ClientClassInit((DT_ItemKChineseTheatreKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10025f10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10025f40();
class CLinkEntity_10025f20
{
public:
	CLinkEntity_10025f20()
	{
		sub_100cde00()->vfunc0("item_k_hitman_lu_key", "C_ItemKHitmanLuKey", 2424, (void *(*)(void))sub_10025f40);
	}
};
CLinkEntity_10025f20 g_CLinkEntity_10025f20;
// END FUNCTION

// FUNCTION: 0x10025fe0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10026030();
extern RecvTable g_102e36e0;
ClientClassReg g_102e2d54("CItemKHitmanLuKey", (void *)sub_10026030, 0, &g_102e36e0);
// END FUNCTION

// FUNCTION: 0x10026090 size=0xa
#include "RecvTable.h"
RecvTable g_102e36e0;
// END FUNCTION

// FUNCTION: 0x100260d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKHitmanLuKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKHitmanLuKey::ignored>(DT_ItemKHitmanLuKey::ignored *);
int g_102e36dc = ClientClassInit((DT_ItemKHitmanLuKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10026190 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100261c0();
class CLinkEntity_100261a0
{
public:
	CLinkEntity_100261a0()
	{
		sub_100cde00()->vfunc0("item_k_hitman_ji_key", "C_ItemKHitmanJiKey", 2424, (void *(*)(void))sub_100261c0);
	}
};
CLinkEntity_100261a0 g_CLinkEntity_100261a0;
// END FUNCTION

// FUNCTION: 0x10026260 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100262b0();
extern RecvTable g_102e3fb8;
ClientClassReg g_102e1e3c("CItemKHitmanJiKey", (void *)sub_100262b0, 0, &g_102e3fb8);
// END FUNCTION

// FUNCTION: 0x10026310 size=0xa
#include "RecvTable.h"
RecvTable g_102e3fb8;
// END FUNCTION

// FUNCTION: 0x10026350 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKHitmanJiKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKHitmanJiKey::ignored>(DT_ItemKHitmanJiKey::ignored *);
int g_102e3fb4 = ClientClassInit((DT_ItemKHitmanJiKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10026410 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10026440();
class CLinkEntity_10026420
{
public:
	CLinkEntity_10026420()
	{
		sub_100cde00()->vfunc0("item_k_hannahs_safe_key", "C_ItemKHannahsSafeKey", 2424, (void *(*)(void))sub_10026440);
	}
};
CLinkEntity_10026420 g_CLinkEntity_10026420;
// END FUNCTION

// FUNCTION: 0x100264e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10026530();
extern RecvTable g_102e1b88;
ClientClassReg g_102e79dc("CItemKHannahsSafeKey", (void *)sub_10026530, 0, &g_102e1b88);
// END FUNCTION

// FUNCTION: 0x10026590 size=0xa
#include "RecvTable.h"
RecvTable g_102e1b88;
// END FUNCTION

// FUNCTION: 0x100265d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKHannahsSafeKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKHannahsSafeKey::ignored>(DT_ItemKHannahsSafeKey::ignored *);
int g_102e1b84 = ClientClassInit((DT_ItemKHannahsSafeKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10026690 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100266c0();
class CLinkEntity_100266a0
{
public:
	CLinkEntity_100266a0()
	{
		sub_100cde00()->vfunc0("item_k_skyline_haven_key", "C_ItemKSkylineHavenKey", 2424, (void *(*)(void))sub_100266c0);
	}
};
CLinkEntity_100266a0 g_CLinkEntity_100266a0;
// END FUNCTION

// FUNCTION: 0x10026760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100267b0();
extern RecvTable g_102e0ca4;
ClientClassReg g_102e7534("CItemKSkylineHavenKey", (void *)sub_100267b0, 0, &g_102e0ca4);
// END FUNCTION

// FUNCTION: 0x10026810 size=0xa
#include "RecvTable.h"
RecvTable g_102e0ca4;
// END FUNCTION

// FUNCTION: 0x10026850 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKSkylineHavenKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKSkylineHavenKey::ignored>(DT_ItemKSkylineHavenKey::ignored *);
int g_102e0ca0 = ClientClassInit((DT_ItemKSkylineHavenKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10026910 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10026940();
class CLinkEntity_10026920
{
public:
	CLinkEntity_10026920()
	{
		sub_100cde00()->vfunc0("item_k_museum_office_key", "C_ItemKMuseumOfficeKey", 2424, (void *(*)(void))sub_10026940);
	}
};
CLinkEntity_10026920 g_CLinkEntity_10026920;
// END FUNCTION

// FUNCTION: 0x100269e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10026a30();
extern RecvTable g_102e1ba4;
ClientClassReg g_102e766c("CItemKMuseumOfficeKey", (void *)sub_10026a30, 0, &g_102e1ba4);
// END FUNCTION

// FUNCTION: 0x10026a90 size=0xa
#include "RecvTable.h"
RecvTable g_102e1ba4;
// END FUNCTION

// FUNCTION: 0x10026ad0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKMuseumOfficeKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKMuseumOfficeKey::ignored>(DT_ItemKMuseumOfficeKey::ignored *);
int g_102e1ba0 = ClientClassInit((DT_ItemKMuseumOfficeKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10026b90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10026bc0();
class CLinkEntity_10026ba0
{
public:
	CLinkEntity_10026ba0()
	{
		sub_100cde00()->vfunc0("item_k_ash_cell_key", "C_ItemKAshCellKey", 2424, (void *(*)(void))sub_10026bc0);
	}
};
CLinkEntity_10026ba0 g_CLinkEntity_10026ba0;
// END FUNCTION

// FUNCTION: 0x10026c60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10026cb0();
extern RecvTable g_102e29bc;
ClientClassReg g_102e11a4("CItemKAshCellKey", (void *)sub_10026cb0, 0, &g_102e29bc);
// END FUNCTION

// FUNCTION: 0x10026d10 size=0xa
#include "RecvTable.h"
RecvTable g_102e29bc;
// END FUNCTION

// FUNCTION: 0x10026d50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKAshCellKey { struct ignored; }
template <> int ClientClassInit<DT_ItemKAshCellKey::ignored>(DT_ItemKAshCellKey::ignored *);
int g_102e29b8 = ClientClassInit((DT_ItemKAshCellKey::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10026e10 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10026e40();
class CLinkEntity_10026e20
{
public:
	CLinkEntity_10026e20()
	{
		sub_100cde00()->vfunc0("item_w_torch", "C_WeaponMelee_Torch", 2440, (void *(*)(void))sub_10026e40);
	}
};
CLinkEntity_10026e20 g_CLinkEntity_10026e20;
// END FUNCTION

// FUNCTION: 0x10026e90 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10026ee0();
extern RecvTable g_102e2054;
ClientClassReg g_102e580c("CWeaponMelee_Torch", (void *)sub_10026ee0, 0, &g_102e2054);
// END FUNCTION

// FUNCTION: 0x10026f20 size=0xa
#include "RecvTable.h"
RecvTable g_102e2054;
// END FUNCTION

// FUNCTION: 0x10026f60 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponMelee_Torch { struct ignored; }
template <> int ClientClassInit<DT_WeaponMelee_Torch::ignored>(DT_WeaponMelee_Torch::ignored *);
int g_102e2050 = ClientClassInit((DT_WeaponMelee_Torch::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100270c0 size=0xa
#include "ConVar.h"
ConVar g_102e32e0("torchlight_minradius", "190", 0);
// END FUNCTION

// FUNCTION: 0x10027110 size=0xa
#include "ConVar.h"
ConVar g_102e0ed0("torchlight_maxradius", "240", 0);
// END FUNCTION

// FUNCTION: 0x10027160 size=0xa
#include "ConVar.h"
ConVar g_102e26c8("torchlight_enable", "0", 0);
// END FUNCTION

// FUNCTION: 0x100271b0 size=0xa
#include "ConVar.h"
ConVar g_102e71d8("torchlight_fast", "17", 0);
// END FUNCTION

// FUNCTION: 0x10027200 size=0xa
#include "ConVar.h"
ConVar g_102e7220("torchlight_slow", "7", 0);
// END FUNCTION

// FUNCTION: 0x10027250 size=0xa
#include "ConVar.h"
ConVar g_102e0048("torchlight_exponent", "1", 0);
// END FUNCTION

// FUNCTION: 0x10027540 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10027570();
class CLinkEntity_10027550
{
public:
	CLinkEntity_10027550()
	{
		sub_100cde00()->vfunc0("item_w_flamethrower", "C_WeaponRanged_FlameThrower", 5744, (void *(*)(void))sub_10027570);
	}
};
CLinkEntity_10027550 g_CLinkEntity_10027550;
// END FUNCTION

// FUNCTION: 0x100275c0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10027610();
extern RecvTable g_102ea138;
ClientClassReg g_102ea150("CWeaponRanged_FlameThrower", (void *)sub_10027610, 0, &g_102ea138);
// END FUNCTION

// FUNCTION: 0x10027650 size=0xa
#include "RecvTable.h"
RecvTable g_102ea138;
// END FUNCTION

// FUNCTION: 0x10027690 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponRanged_FlameThrower { struct ignored; }
template <> int ClientClassInit<DT_WeaponRanged_FlameThrower::ignored>(DT_WeaponRanged_FlameThrower::ignored *);
int g_102ea134 = ClientClassInit((DT_WeaponRanged_FlameThrower::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10028290 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100282c0();
class CLinkEntity_100282a0
{
public:
	CLinkEntity_100282a0()
	{
		sub_100cde00()->vfunc0("weapon_physcannon", "C_WeaponGravityGun", 2480, (void *(*)(void))sub_100282c0);
	}
};
CLinkEntity_100282a0 g_CLinkEntity_100282a0;
// END FUNCTION

// FUNCTION: 0x100283e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10028430();
extern RecvTable g_102ea254;
ClientClassReg g_102ea238("CWeaponPhysCannon", (void *)sub_10028430, 0, &g_102ea254);
// END FUNCTION

// FUNCTION: 0x100284a0 size=0xa
#include "RecvTable.h"
RecvTable g_102ea254;
// END FUNCTION

// FUNCTION: 0x100284e0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_WeaponPhysCannon { struct ignored; }
template <> int ClientClassInit<DT_WeaponPhysCannon::ignored>(DT_WeaponPhysCannon::ignored *);
int g_102ea250 = ClientClassInit((DT_WeaponPhysCannon::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100299b0 size=0xa
#include "ConVar.h"
ConVar g_102ea548("ft_link_velocity", "800", 8192, "The initial velocity of a flamethrower link");
// END FUNCTION

// FUNCTION: 0x10029a00 size=0xa
#include "ConVar.h"
ConVar g_102ea4b8("ft_link_drag", ".1", 8192, "The drag applied to a flamethrower link. The velocity is curved by this much each second. ");
// END FUNCTION

// FUNCTION: 0x10029a50 size=0xa
#include "ConVar.h"
ConVar g_102ea470("ft_link_gravity", "-100", 8192, "The amouunt of drop applied to a link, in inches per second.");
// END FUNCTION

// FUNCTION: 0x10029aa0 size=0xa
#include "ConVar.h"
ConVar g_102ea500("ft_link_lifetime", "1", 8192, "How long a link in the chain lives");
// END FUNCTION

// FUNCTION: 0x10029af0 size=0xa
#include "ConVar.h"
ConVar g_102ea590("ft_draw_chain", "0", 8192, "Set to 1 to draw the client chain, 2 to draw the server, 3 for both, 0 for none.");
// END FUNCTION

// FUNCTION: 0x10029b40 size=0xa
#include "ConVar.h"
ConVar g_102ea428("ft_spawn_particles", "1", 8192, "Set to 0 to stop spawning fire particles");
// END FUNCTION

// FUNCTION: 0x1002a130 size=0xa
#include "CGameMovement.h"
CGameMovement g_102ea5e8;
// END FUNCTION

// FUNCTION: 0x1002a170 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1002a1a0(void);
InterfaceReg g_102ea5d8(sub_1002a1a0, "GameMovement001");
// END FUNCTION

// FUNCTION: 0x1002a250 size=0x5
inline int pcd_initial_102ea8ac() { return 0xffffffff; }
int g_102ea8ac = pcd_initial_102ea8ac();
// END FUNCTION

// FUNCTION: 0x1002a270 size=0xa
struct C10120e00 { void * sub_10120e00(); };
struct C10120e60 { void sub_10120e60(); };
struct G_102ea97c	// constructed by 0x10120e00, destroyed by 0x10120e60
{
	G_102ea97c() { ((C10120e00 *)this)->sub_10120e00(); }
	~G_102ea97c() { ((C10120e60 *)this)->sub_10120e60(); }
};
G_102ea97c g_102ea97c;
// END FUNCTION

// FUNCTION: 0x1002a2b0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1002a2e0(void);
InterfaceReg g_102ea898(sub_1002a2e0, "VClientPrediction001");
// END FUNCTION

// FUNCTION: 0x1002a440 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1002a490();
extern RecvTable g_102eab98;
ClientClassReg g_102eab34("CBatSwarm", (void *)sub_1002a490, 0, &g_102eab98);
// END FUNCTION

// FUNCTION: 0x1002a4d0 size=0xa
#include "RecvTable.h"
RecvTable g_102eab98;
// END FUNCTION

// FUNCTION: 0x1002a510 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BatSwarm { struct ignored; }
template <> int ClientClassInit<DT_BatSwarm::ignored>(DT_BatSwarm::ignored *);
int g_102eab94 = ClientClassInit((DT_BatSwarm::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1002c030 size=0xa
#include "ConCommand.h"
void sub_1002c020(void);
ConCommand g_102eacd0("ai_node_graph_built", sub_1002c020, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x1002c1d0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1002c220();
extern RecvTable g_102ead40;
ClientClassReg g_102ead54("CBaseTempEntity", (void *)sub_1002c220, 0, &g_102ead40);
// END FUNCTION

// FUNCTION: 0x1002d3e0 size=0xa
#include "ConCommand.h"
void sub_1002d2b0(void);
ConCommand g_102ead74("CreateHairball", sub_1002d2b0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x1002f660 size=0xa
#include "RecvTable.h"
RecvTable g_102eaeb0;
// END FUNCTION

// FUNCTION: 0x1002f6a0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_SmokeStackLightInfo { struct ignored; }
template <> int ClientClassInit<DT_SmokeStackLightInfo::ignored>(DT_SmokeStackLightInfo::ignored *);
int g_102eaeac = ClientClassInit((DT_SmokeStackLightInfo::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1002f7b0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1002f800();
extern RecvTable g_102eae94;
ClientClassReg g_102eae78("CSmokeStack", (void *)sub_1002f800, 0, &g_102eae94);
// END FUNCTION

// FUNCTION: 0x10030c60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10030cb0();
extern RecvTable g_102eb550;
ClientClassReg g_102eb568("CSteamJet", (void *)sub_10030cb0, 0, &g_102eb550);
// END FUNCTION

// FUNCTION: 0x100322c0 size=0xa
#include "C_TEMetalSparks.h"
C_TEMetalSparks g_102eb580;
// END FUNCTION

// FUNCTION: 0x10032300 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10032350();
extern RecvTable g_102eb614;
ClientClassReg g_102eb5e0("CTEMetalSparks", 0, (void *)sub_10032350, &g_102eb614);
// END FUNCTION

// FUNCTION: 0x10032500 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10032550();
extern RecvTable g_102eb62c;
ClientClassReg g_102eb5f8("CTEArmorRicochet", 0, (void *)sub_10032550, &g_102eb62c);
// END FUNCTION

// FUNCTION: 0x10032560 size=0xa
#include "RecvTable.h"
RecvTable g_102eb62c;
// END FUNCTION

// FUNCTION: 0x100325a0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEArmorRicochet { struct ignored; }
template <> int ClientClassInit<DT_TEArmorRicochet::ignored>(DT_TEArmorRicochet::ignored *);
int g_102eb628 = ClientClassInit((DT_TEArmorRicochet::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10032730 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10032780();
extern RecvTable g_102eba70;
ClientClassReg g_102eb748("CTEBaseBeam", (void *)sub_10032780, 0, &g_102eba70);
// END FUNCTION

// FUNCTION: 0x100327c0 size=0xa
#include "RecvTable.h"
RecvTable g_102eba70;
// END FUNCTION

// FUNCTION: 0x10032800 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseBeam { struct ignored; }
template <> int ClientClassInit<DT_BaseBeam::ignored>(DT_BaseBeam::ignored *);
int g_102eba6c = ClientClassInit((DT_BaseBeam::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10032bb0 size=0xa
#include "C_TEBeamEntPoint.h"
C_TEBeamEntPoint g_102ebbf8;
// END FUNCTION

// FUNCTION: 0x10032bf0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10032c40();
extern RecvTable g_102eba8c;
ClientClassReg g_102ebbdc("CTEBeamEntPoint", 0, (void *)sub_10032c40, &g_102eba8c);
// END FUNCTION

// FUNCTION: 0x10032c50 size=0xa
#include "RecvTable.h"
RecvTable g_102eba8c;
// END FUNCTION

// FUNCTION: 0x10032c90 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBeamEntPoint { struct ignored; }
template <> int ClientClassInit<DT_TEBeamEntPoint::ignored>(DT_TEBeamEntPoint::ignored *);
int g_102eba88 = ClientClassInit((DT_TEBeamEntPoint::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10032f50 size=0xa
struct C10032da0 { void * sub_10032da0(); };
struct C10032df0 { void sub_10032df0(); };
struct G_102ebc80	// constructed by 0x10032da0, destroyed by 0x10032df0
{
	G_102ebc80() { ((C10032da0 *)this)->sub_10032da0(); }
	~G_102ebc80() { ((C10032df0 *)this)->sub_10032df0(); }
};
G_102ebc80 g_102ebc80;
// END FUNCTION

// FUNCTION: 0x10032f90 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10032fe0();
extern RecvTable g_102ebcd4;
ClientClassReg g_102ebc64("CTEBeamEnts", 0, (void *)sub_10032fe0, &g_102ebcd4);
// END FUNCTION

// FUNCTION: 0x10032ff0 size=0xa
#include "RecvTable.h"
RecvTable g_102ebcd4;
// END FUNCTION

// FUNCTION: 0x10033030 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBeamEnts { struct ignored; }
template <> int ClientClassInit<DT_TEBeamEnts::ignored>(DT_TEBeamEnts::ignored *);
int g_102ebcd0 = ClientClassInit((DT_TEBeamEnts::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100332c0 size=0xa
struct C10033110 { void * sub_10033110(); };
struct C10033160 { void sub_10033160(); };
struct G_102ebea8	// constructed by 0x10033110, destroyed by 0x10033160
{
	G_102ebea8() { ((C10033110 *)this)->sub_10033110(); }
	~G_102ebea8() { ((C10033160 *)this)->sub_10033160(); }
};
G_102ebea8 g_102ebea8;
// END FUNCTION

// FUNCTION: 0x10033300 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10033350();
extern RecvTable g_102ebefc;
ClientClassReg g_102ebdbc("CTEBeamLaser", 0, (void *)sub_10033350, &g_102ebefc);
// END FUNCTION

// FUNCTION: 0x10033360 size=0xa
#include "RecvTable.h"
RecvTable g_102ebefc;
// END FUNCTION

// FUNCTION: 0x100333a0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBeamLaser { struct ignored; }
template <> int ClientClassInit<DT_TEBeamLaser::ignored>(DT_TEBeamLaser::ignored *);
int g_102ebef8 = ClientClassInit((DT_TEBeamLaser::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10033630 size=0xa
#include "C_TEBeamPoints.h"
C_TEBeamPoints g_102ebf10;
// END FUNCTION

// FUNCTION: 0x10033670 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100336c0();
extern RecvTable g_102ebf74;
ClientClassReg g_102ec060("CTEBeamPoints", 0, (void *)sub_100336c0, &g_102ebf74);
// END FUNCTION

// FUNCTION: 0x100336d0 size=0xa
#include "RecvTable.h"
RecvTable g_102ebf74;
// END FUNCTION

// FUNCTION: 0x10033710 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBeamPoints { struct ignored; }
template <> int ClientClassInit<DT_TEBeamPoints::ignored>(DT_TEBeamPoints::ignored *);
int g_102ebf70 = ClientClassInit((DT_TEBeamPoints::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100339a0 size=0xa
struct C100337f0 { void * sub_100337f0(); };
struct C10033840 { void sub_10033840(); };
struct G_102ec168	// constructed by 0x100337f0, destroyed by 0x10033840
{
	G_102ec168() { ((C100337f0 *)this)->sub_100337f0(); }
	~G_102ec168() { ((C10033840 *)this)->sub_10033840(); }
};
G_102ec168 g_102ec168;
// END FUNCTION

// FUNCTION: 0x100339e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10033a30();
extern RecvTable g_102ec1bc;
ClientClassReg g_102ec078("CTEBeamRing", 0, (void *)sub_10033a30, &g_102ec1bc);
// END FUNCTION

// FUNCTION: 0x10033a40 size=0xa
#include "RecvTable.h"
RecvTable g_102ec1bc;
// END FUNCTION

// FUNCTION: 0x10033a80 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBeamRing { struct ignored; }
template <> int ClientClassInit<DT_TEBeamRing::ignored>(DT_TEBeamRing::ignored *);
int g_102ec1b8 = ClientClassInit((DT_TEBeamRing::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10033d10 size=0xa
#include "C_TEBeamRingPoint.h"
C_TEBeamRingPoint g_102ec308;
// END FUNCTION

// FUNCTION: 0x10033d50 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10033da0();
extern RecvTable g_102ec2d8;
ClientClassReg g_102ec2ec("CTEBeamRingPoint", 0, (void *)sub_10033da0, &g_102ec2d8);
// END FUNCTION

// FUNCTION: 0x10033db0 size=0xa
#include "RecvTable.h"
RecvTable g_102ec2d8;
// END FUNCTION

// FUNCTION: 0x10033df0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBeamRingPoint { struct ignored; }
template <> int ClientClassInit<DT_TEBeamRingPoint::ignored>(DT_TEBeamRingPoint::ignored *);
int g_102ec2d4 = ClientClassInit((DT_TEBeamRingPoint::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10033fe0 size=0xa
#include "C_TEBeamSpline.h"
C_TEBeamSpline g_102ec388;
// END FUNCTION

// FUNCTION: 0x10034020 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10034070();
extern RecvTable g_102ec460;
ClientClassReg g_102ec36c("CTEBeamSpline", 0, (void *)sub_10034070, &g_102ec460);
// END FUNCTION

// FUNCTION: 0x10034080 size=0xa
#include "RecvTable.h"
RecvTable g_102ec460;
// END FUNCTION

// FUNCTION: 0x100340c0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBeamSpline { struct ignored; }
template <> int ClientClassInit<DT_TEBeamSpline::ignored>(DT_TEBeamSpline::ignored *);
int g_102ec45c = ClientClassInit((DT_TEBeamSpline::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100343e0 size=0xa
#include "C_TEBloodSprite.h"
C_TEBloodSprite g_102ec580;
// END FUNCTION

// FUNCTION: 0x10034420 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10034470();
extern RecvTable g_102ec54c;
ClientClassReg g_102ec560("CTEBloodSprite", 0, (void *)sub_10034470, &g_102ec54c);
// END FUNCTION

// FUNCTION: 0x10034480 size=0xa
#include "RecvTable.h"
RecvTable g_102ec54c;
// END FUNCTION

// FUNCTION: 0x100344c0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBloodSprite { struct ignored; }
template <> int ClientClassInit<DT_TEBloodSprite::ignored>(DT_TEBloodSprite::ignored *);
int g_102ec548 = ClientClassInit((DT_TEBloodSprite::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10034c40 size=0xa
#include "C_TEBloodStream.h"
C_TEBloodStream g_102ec9f0;
// END FUNCTION

// FUNCTION: 0x10034c80 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10034cd0();
extern RecvTable g_102eca34;
ClientClassReg g_102ec9d8("CTEBloodStream", 0, (void *)sub_10034cd0, &g_102eca34);
// END FUNCTION

// FUNCTION: 0x10034ce0 size=0xa
#include "RecvTable.h"
RecvTable g_102eca34;
// END FUNCTION

// FUNCTION: 0x10034d20 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBloodStream { struct ignored; }
template <> int ClientClassInit<DT_TEBloodStream::ignored>(DT_TEBloodStream::ignored *);
int g_102eca30 = ClientClassInit((DT_TEBloodStream::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10034fd0 size=0xa
#include "C_TEBreakModel.h"
C_TEBreakModel g_102ecc68;
// END FUNCTION

// FUNCTION: 0x10035010 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10035060();
extern RecvTable g_102eccb8;
ClientClassReg g_102ecc50("CTEBreakModel", 0, (void *)sub_10035060, &g_102eccb8);
// END FUNCTION

// FUNCTION: 0x10035070 size=0xa
#include "RecvTable.h"
RecvTable g_102eccb8;
// END FUNCTION

// FUNCTION: 0x100350b0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBreakModel { struct ignored; }
template <> int ClientClassInit<DT_TEBreakModel::ignored>(DT_TEBreakModel::ignored *);
int g_102eccb4 = ClientClassInit((DT_TEBreakModel::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10035430 size=0xa
#include "C_TEBSPDecal.h"
C_TEBSPDecal g_102eccd0;
// END FUNCTION

// FUNCTION: 0x10035470 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100354c0();
extern RecvTable g_102ece20;
ClientClassReg g_102eccfc("CTEBSPDecal", 0, (void *)sub_100354c0, &g_102ece20);
// END FUNCTION

// FUNCTION: 0x100354d0 size=0xa
#include "RecvTable.h"
RecvTable g_102ece20;
// END FUNCTION

// FUNCTION: 0x10035510 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBSPDecal { struct ignored; }
template <> int ClientClassInit<DT_TEBSPDecal::ignored>(DT_TEBSPDecal::ignored *);
int g_102ece1c = ClientClassInit((DT_TEBSPDecal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10035720 size=0xa
#include "C_TEBubbles.h"
C_TEBubbles g_102ece50;
// END FUNCTION

// FUNCTION: 0x10035760 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100357b0();
extern RecvTable g_102ed034;
ClientClassReg g_102ece38("CTEBubbles", 0, (void *)sub_100357b0, &g_102ed034);
// END FUNCTION

// FUNCTION: 0x100357c0 size=0xa
#include "RecvTable.h"
RecvTable g_102ed034;
// END FUNCTION

// FUNCTION: 0x10035800 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBubbles { struct ignored; }
template <> int ClientClassInit<DT_TEBubbles::ignored>(DT_TEBubbles::ignored *);
int g_102ed030 = ClientClassInit((DT_TEBubbles::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10035a60 size=0xa
#include "C_TEBubbleTrail.h"
C_TEBubbleTrail g_102ed048;
// END FUNCTION

// FUNCTION: 0x10035aa0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10035af0();
extern RecvTable g_102ed084;
ClientClassReg g_102ed238("CTEBubbleTrail", 0, (void *)sub_10035af0, &g_102ed084);
// END FUNCTION

// FUNCTION: 0x10035b00 size=0xa
#include "RecvTable.h"
RecvTable g_102ed084;
// END FUNCTION

// FUNCTION: 0x10035b40 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEBubbleTrail { struct ignored; }
template <> int ClientClassInit<DT_TEBubbleTrail::ignored>(DT_TEBubbleTrail::ignored *);
int g_102ed080 = ClientClassInit((DT_TEBubbleTrail::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10035ea0 size=0xa
#include "C_TEDecal.h"
C_TEDecal g_102ed258;
// END FUNCTION

// FUNCTION: 0x10035ee0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10035f30();
extern RecvTable g_102ed454;
ClientClassReg g_102ed298("CTEDecal", 0, (void *)sub_10035f30, &g_102ed454);
// END FUNCTION

// FUNCTION: 0x10035f40 size=0xa
#include "RecvTable.h"
RecvTable g_102ed454;
// END FUNCTION

// FUNCTION: 0x10035f80 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEDecal { struct ignored; }
template <> int ClientClassInit<DT_TEDecal::ignored>(DT_TEDecal::ignored *);
int g_102ed450 = ClientClassInit((DT_TEDecal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100362a0 size=0xa
#include "C_TEDynamicLight.h"
C_TEDynamicLight g_102ed468;
// END FUNCTION

// FUNCTION: 0x100362e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10036330();
extern RecvTable g_102ed6c4;
ClientClassReg g_102ed4a0("CTEDynamicLight", 0, (void *)sub_10036330, &g_102ed6c4);
// END FUNCTION

// FUNCTION: 0x10036340 size=0xa
#include "RecvTable.h"
RecvTable g_102ed6c4;
// END FUNCTION

// FUNCTION: 0x10036380 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEDynamicLight { struct ignored; }
template <> int ClientClassInit<DT_TEDynamicLight::ignored>(DT_TEDynamicLight::ignored *);
int g_102ed6c0 = ClientClassInit((DT_TEDynamicLight::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10036600 size=0xa
#include "C_TEEnergySplash.h"
C_TEEnergySplash g_102ed7d0;
// END FUNCTION

// FUNCTION: 0x10036640 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10036690();
extern RecvTable g_102ed6e4;
ClientClassReg g_102ed800("CTEEnergySplash", 0, (void *)sub_10036690, &g_102ed6e4);
// END FUNCTION

// FUNCTION: 0x100366a0 size=0xa
#include "RecvTable.h"
RecvTable g_102ed6e4;
// END FUNCTION

// FUNCTION: 0x100366e0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEEnergySplash { struct ignored; }
template <> int ClientClassInit<DT_TEEnergySplash::ignored>(DT_TEEnergySplash::ignored *);
int g_102ed6e0 = ClientClassInit((DT_TEEnergySplash::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10036d50 size=0xa
#include "C_TEExplosion.h"
C_TEExplosion g_102ed818;
// END FUNCTION

// FUNCTION: 0x10036d90 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10036de0();
extern RecvTable g_102eda74;
ClientClassReg g_102eda88("CTEExplosion", 0, (void *)sub_10036de0, &g_102eda74);
// END FUNCTION

// FUNCTION: 0x10036df0 size=0xa
#include "RecvTable.h"
RecvTable g_102eda74;
// END FUNCTION

// FUNCTION: 0x10036e30 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEExplosion { struct ignored; }
template <> int ClientClassInit<DT_TEExplosion::ignored>(DT_TEExplosion::ignored *);
int g_102eda70 = ClientClassInit((DT_TEExplosion::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10037110 size=0xa
struct C10037010 { void * sub_10037010(); };
struct C10037060 { void sub_10037060(); };
struct G_102edbbc	// constructed by 0x10037010, destroyed by 0x10037060
{
	G_102edbbc() { ((C10037010 *)this)->sub_10037010(); }
	~G_102edbbc() { ((C10037060 *)this)->sub_10037060(); }
};
G_102edbbc g_102edbbc;
// END FUNCTION

// FUNCTION: 0x10037150 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100371a0();
extern RecvTable g_102edbdc;
ClientClassReg g_102edba4("CTEFizz", 0, (void *)sub_100371a0, &g_102edbdc);
// END FUNCTION

// FUNCTION: 0x100371b0 size=0xa
#include "RecvTable.h"
RecvTable g_102edbdc;
// END FUNCTION

// FUNCTION: 0x100371f0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEFizz { struct ignored; }
template <> int ClientClassInit<DT_TEFizz::ignored>(DT_TEFizz::ignored *);
int g_102edbd8 = ClientClassInit((DT_TEFizz::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10037620 size=0xa
#include "C_TEFogRipple.h"
C_TEFogRipple g_102edbf8;
// END FUNCTION

// FUNCTION: 0x10037660 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100376b0();
extern RecvTable g_102edd14;
ClientClassReg g_102edc24("CTEFogRipple", 0, (void *)sub_100376b0, &g_102edd14);
// END FUNCTION

// FUNCTION: 0x100376c0 size=0xa
#include "RecvTable.h"
RecvTable g_102edd14;
// END FUNCTION

// FUNCTION: 0x10037700 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEFogRipple { struct ignored; }
template <> int ClientClassInit<DT_TEFogRipple::ignored>(DT_TEFogRipple::ignored *);
int g_102edd10 = ClientClassInit((DT_TEFogRipple::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10037860 size=0xa
#include "C_TEFootprintDecal.h"
C_TEFootprintDecal g_102edeb8;
// END FUNCTION

// FUNCTION: 0x100378a0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100378f0();
extern RecvTable g_102edf00;
ClientClassReg g_102ede9c("CTEFootprintDecal", 0, (void *)sub_100378f0, &g_102edf00);
// END FUNCTION

// FUNCTION: 0x10038240 size=0xa
#include "C_TEShatterSurface.h"
C_TEShatterSurface g_102edf20;
// END FUNCTION

// FUNCTION: 0x10038280 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100382d0();
extern RecvTable g_102edf80;
ClientClassReg g_102edf98("CTEShatterSurface", 0, (void *)sub_100382d0, &g_102edf80);
// END FUNCTION

// FUNCTION: 0x100382e0 size=0xa
#include "RecvTable.h"
RecvTable g_102edf80;
// END FUNCTION

// FUNCTION: 0x10038320 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEShatterSurface { struct ignored; }
template <> int ClientClassInit<DT_TEShatterSurface::ignored>(DT_TEShatterSurface::ignored *);
int g_102edf7c = ClientClassInit((DT_TEShatterSurface::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10038790 size=0xa
#include "C_TEGlowSprite.h"
C_TEGlowSprite g_102ee2f0;
// END FUNCTION

// FUNCTION: 0x100387d0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10038820();
extern RecvTable g_102ee320;
ClientClassReg g_102ee4a4("CTEGlowSprite", 0, (void *)sub_10038820, &g_102ee320);
// END FUNCTION

// FUNCTION: 0x10038830 size=0xa
#include "RecvTable.h"
RecvTable g_102ee320;
// END FUNCTION

// FUNCTION: 0x10038870 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEGlowSprite { struct ignored; }
template <> int ClientClassInit<DT_TEGlowSprite::ignored>(DT_TEGlowSprite::ignored *);
int g_102ee31c = ClientClassInit((DT_TEGlowSprite::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10039710 size=0xa
#include "C_TEGunshotDecal.h"
C_TEGunshotDecal g_102ee518;
// END FUNCTION

// FUNCTION: 0x10039750 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100397a0();
extern RecvTable g_102ee60c;
ClientClassReg g_102ee620("CTEGunshotDecal", 0, (void *)sub_100397a0, &g_102ee60c);
// END FUNCTION

// FUNCTION: 0x100397b0 size=0xa
#include "RecvTable.h"
RecvTable g_102ee60c;
// END FUNCTION

// FUNCTION: 0x100397f0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEGunshotDecal { struct ignored; }
template <> int ClientClassInit<DT_TEGunshotDecal::ignored>(DT_TEGunshotDecal::ignored *);
int g_102ee608 = ClientClassInit((DT_TEGunshotDecal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10039c50 size=0xa
struct C10039a50 { void * sub_10039a50(); };
struct C10039a90 { void sub_10039a90(); };
struct G_102ee4c0	// constructed by 0x10039a50, destroyed by 0x10039a90
{
	G_102ee4c0() { ((C10039a50 *)this)->sub_10039a50(); }
	~G_102ee4c0() { ((C10039a90 *)this)->sub_10039a90(); }
};
G_102ee4c0 g_102ee4c0;
// END FUNCTION

// FUNCTION: 0x10039c90 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10039ce0();
extern RecvTable g_102ee588;
ClientClassReg g_102ee56c("CTEExplosiveGunshotDecal", 0, (void *)sub_10039ce0, &g_102ee588);
// END FUNCTION

// FUNCTION: 0x10039cf0 size=0xa
#include "RecvTable.h"
RecvTable g_102ee588;
// END FUNCTION

// FUNCTION: 0x10039d30 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEExplosiveGunshotDecal { struct ignored; }
template <> int ClientClassInit<DT_TEExplosiveGunshotDecal::ignored>(DT_TEExplosiveGunshotDecal::ignored *);
int g_102ee584 = ClientClassInit((DT_TEExplosiveGunshotDecal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10039f80 size=0xa
#include "C_TEImpact.h"
C_TEImpact g_102ee91c;
// END FUNCTION

// FUNCTION: 0x10039fc0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003a010();
extern RecvTable g_102eeaa4;
ClientClassReg g_102ee94c("CTEImpact", 0, (void *)sub_1003a010, &g_102eeaa4);
// END FUNCTION

// FUNCTION: 0x1003a020 size=0xa
#include "RecvTable.h"
RecvTable g_102eeaa4;
// END FUNCTION

// FUNCTION: 0x1003a060 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEImpact { struct ignored; }
template <> int ClientClassInit<DT_TEImpact::ignored>(DT_TEImpact::ignored *);
int g_102eeaa0 = ClientClassInit((DT_TEImpact::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003a220 size=0xa
struct C1003a170 { void * sub_1003a170(); };
struct C1003a1b0 { void sub_1003a1b0(); };
struct G_102eeab8	// constructed by 0x1003a170, destroyed by 0x1003a1b0
{
	G_102eeab8() { ((C1003a170 *)this)->sub_1003a170(); }
	~G_102eeab8() { ((C1003a1b0 *)this)->sub_1003a1b0(); }
};
G_102eeab8 g_102eeab8;
// END FUNCTION

// FUNCTION: 0x1003a260 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003a2b0();
extern RecvTable g_102eeb5c;
ClientClassReg g_102eead8("CTEInspectionFX", 0, (void *)sub_1003a2b0, &g_102eeb5c);
// END FUNCTION

// FUNCTION: 0x1003a2c0 size=0xa
#include "RecvTable.h"
RecvTable g_102eeb5c;
// END FUNCTION

// FUNCTION: 0x1003a300 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEInspectionFX { struct ignored; }
template <> int ClientClassInit<DT_TEInspectionFX::ignored>(DT_TEInspectionFX::ignored *);
int g_102eeb58 = ClientClassInit((DT_TEInspectionFX::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003a480 size=0xa
struct C1003a3b0 { void * sub_1003a3b0(); };
struct C1003a3f0 { void sub_1003a3f0(); };
struct G_102eeb70	// constructed by 0x1003a3b0, destroyed by 0x1003a3f0
{
	G_102eeb70() { ((C1003a3b0 *)this)->sub_1003a3b0(); }
	~G_102eeb70() { ((C1003a3f0 *)this)->sub_1003a3f0(); }
};
G_102eeb70 g_102eeb70;
// END FUNCTION

// FUNCTION: 0x1003a4c0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003a510();
extern RecvTable g_102eeb88;
ClientClassReg g_102eeba0("CTEKillPlayerAttachments", 0, (void *)sub_1003a510, &g_102eeb88);
// END FUNCTION

// FUNCTION: 0x1003a520 size=0xa
#include "RecvTable.h"
RecvTable g_102eeb88;
// END FUNCTION

// FUNCTION: 0x1003a560 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEKillPlayerAttachments { struct ignored; }
template <> int ClientClassInit<DT_TEKillPlayerAttachments::ignored>(DT_TEKillPlayerAttachments::ignored *);
int g_102eeb84 = ClientClassInit((DT_TEKillPlayerAttachments::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003a6b0 size=0xa
#include "ConVar.h"
ConVar g_102eec58("cl_ejectbrass", "1", 0);
// END FUNCTION

// FUNCTION: 0x1003a700 size=0xa
#include "CTempEnts.h"
CTempEnts g_102eeca0;
// END FUNCTION

// FUNCTION: 0x1003db40 size=0xa
#include "C_TEMuzzleFlash.h"
C_TEMuzzleFlash g_103eae6c;
// END FUNCTION

// FUNCTION: 0x1003db80 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003dbd0();
extern RecvTable g_103eaea0;
ClientClassReg g_103eae50("CTEMuzzleFlash", 0, (void *)sub_1003dbd0, &g_103eaea0);
// END FUNCTION

// FUNCTION: 0x1003dbe0 size=0xa
#include "RecvTable.h"
RecvTable g_103eaea0;
// END FUNCTION

// FUNCTION: 0x1003dc20 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEMuzzleFlash { struct ignored; }
template <> int ClientClassInit<DT_TEMuzzleFlash::ignored>(DT_TEMuzzleFlash::ignored *);
int g_103eae9c = ClientClassInit((DT_TEMuzzleFlash::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003dd70 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003ddc0();
extern RecvTable g_103eaf70;
ClientClassReg g_103eaf54("CTEParticleSystem", (void *)sub_1003ddc0, 0, &g_103eaf70);
// END FUNCTION

// FUNCTION: 0x1003e870 size=0xa
#include "C_TEPlayerDecal.h"
C_TEPlayerDecal g_103eaf88;
// END FUNCTION

// FUNCTION: 0x1003e8b0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003e900();
extern RecvTable g_103eafb8;
ClientClassReg g_103eb108("CTEPlayerDecal", 0, (void *)sub_1003e900, &g_103eafb8);
// END FUNCTION

// FUNCTION: 0x1003e910 size=0xa
#include "RecvTable.h"
RecvTable g_103eafb8;
// END FUNCTION

// FUNCTION: 0x1003e950 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEPlayerDecal { struct ignored; }
template <> int ClientClassInit<DT_TEPlayerDecal::ignored>(DT_TEPlayerDecal::ignored *);
int g_103eafb4 = ClientClassInit((DT_TEPlayerDecal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003ec20 size=0xa
#include "C_TEShowLine.h"
C_TEShowLine g_103eb1ec;
// END FUNCTION

// FUNCTION: 0x1003ec60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003ecb0();
extern RecvTable g_103eb13c;
ClientClassReg g_103eb120("CTEShowLine", 0, (void *)sub_1003ecb0, &g_103eb13c);
// END FUNCTION

// FUNCTION: 0x1003ecc0 size=0xa
#include "RecvTable.h"
RecvTable g_103eb13c;
// END FUNCTION

// FUNCTION: 0x1003ed00 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEShowLine { struct ignored; }
template <> int ClientClassInit<DT_TEShowLine::ignored>(DT_TEShowLine::ignored *);
int g_103eb138 = ClientClassInit((DT_TEShowLine::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003ef10 size=0xa
#include "C_TESmoke.h"
C_TESmoke g_103eb378;
// END FUNCTION

// FUNCTION: 0x1003ef50 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003efa0();
extern RecvTable g_103eb3a4;
ClientClassReg g_103eb360("CTESmoke", 0, (void *)sub_1003efa0, &g_103eb3a4);
// END FUNCTION

// FUNCTION: 0x1003efb0 size=0xa
#include "RecvTable.h"
RecvTable g_103eb3a4;
// END FUNCTION

// FUNCTION: 0x1003eff0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TESmoke { struct ignored; }
template <> int ClientClassInit<DT_TESmoke::ignored>(DT_TESmoke::ignored *);
int g_103eb3a0 = ClientClassInit((DT_TESmoke::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003f1f0 size=0xa
struct C1003f100 { void * sub_1003f100(); };
struct C1003f140 { void sub_1003f140(); };
struct G_103eb3b8	// constructed by 0x1003f100, destroyed by 0x1003f140
{
	G_103eb3b8() { ((C1003f100 *)this)->sub_1003f100(); }
	~G_103eb3b8() { ((C1003f140 *)this)->sub_1003f140(); }
};
G_103eb3b8 g_103eb3b8;
// END FUNCTION

// FUNCTION: 0x1003f230 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003f280();
extern RecvTable g_103eb50c;
ClientClassReg g_103eb3e8("CTESparks", 0, (void *)sub_1003f280, &g_103eb50c);
// END FUNCTION

// FUNCTION: 0x1003f290 size=0xa
#include "RecvTable.h"
RecvTable g_103eb50c;
// END FUNCTION

// FUNCTION: 0x1003f2d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TESparks { struct ignored; }
template <> int ClientClassInit<DT_TESparks::ignored>(DT_TESparks::ignored *);
int g_103eb508 = ClientClassInit((DT_TESparks::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003f5b0 size=0xa
#include "C_TESprite.h"
C_TESprite g_103eb520;
// END FUNCTION

// FUNCTION: 0x1003f5f0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003f640();
extern RecvTable g_103eb738;
ClientClassReg g_103eb74c("CTESprite", 0, (void *)sub_1003f640, &g_103eb738);
// END FUNCTION

// FUNCTION: 0x1003f650 size=0xa
#include "RecvTable.h"
RecvTable g_103eb738;
// END FUNCTION

// FUNCTION: 0x1003f690 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TESprite { struct ignored; }
template <> int ClientClassInit<DT_TESprite::ignored>(DT_TESprite::ignored *);
int g_103eb734 = ClientClassInit((DT_TESprite::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003f940 size=0xa
#include "C_TESpriteSpray.h"
C_TESpriteSpray g_103eb938;
// END FUNCTION

// FUNCTION: 0x1003f980 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003f9d0();
extern RecvTable g_103eb924;
ClientClassReg g_103eb768("CTESpriteSpray", 0, (void *)sub_1003f9d0, &g_103eb924);
// END FUNCTION

// FUNCTION: 0x1003f9e0 size=0xa
#include "RecvTable.h"
RecvTable g_103eb924;
// END FUNCTION

// FUNCTION: 0x1003fa20 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TESpriteSpray { struct ignored; }
template <> int ClientClassInit<DT_TESpriteSpray::ignored>(DT_TESpriteSpray::ignored *);
int g_103eb920 = ClientClassInit((DT_TESpriteSpray::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003fd10 size=0xa
#include "C_TETextMessage.h"
C_TETextMessage g_103eb978;
// END FUNCTION

// FUNCTION: 0x1003fd50 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1003fda0();
extern RecvTable g_103eba4c;
ClientClassReg g_103eba60("CTETextMessage", 0, (void *)sub_1003fda0, &g_103eba4c);
// END FUNCTION

// FUNCTION: 0x10040160 size=0xa
#include "C_TETParticle.h"
C_TETParticle g_103ec0d8;
// END FUNCTION

// FUNCTION: 0x100401a0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100401f0();
extern RecvTable g_103ec0c4;
ClientClassReg g_103ec240("CTETParticle", 0, (void *)sub_100401f0, &g_103ec0c4);
// END FUNCTION

// FUNCTION: 0x10040200 size=0xa
#include "RecvTable.h"
RecvTable g_103ec0c4;
// END FUNCTION

// FUNCTION: 0x10040240 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TETParticle { struct ignored; }
template <> int ClientClassInit<DT_TETParticle::ignored>(DT_TETParticle::ignored *);
int g_103ec0c0 = ClientClassInit((DT_TETParticle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10040440 size=0xa
struct C10040340 { void * sub_10040340(); };
struct C1002c390 { void sub_1002c390(); };
struct G_103ec258	// constructed by 0x10040340, destroyed by 0x1002c390
{
	G_103ec258() { ((C10040340 *)this)->sub_10040340(); }
	~G_103ec258() { ((C1002c390 *)this)->sub_1002c390(); }
};
G_103ec258 g_103ec258;
// END FUNCTION

// FUNCTION: 0x10040480 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100404d0();
extern RecvTable g_103ec27c;
ClientClassReg g_103ec290("CTETParticleAttached", 0, (void *)sub_100404d0, &g_103ec27c);
// END FUNCTION

// FUNCTION: 0x100404e0 size=0xa
#include "RecvTable.h"
RecvTable g_103ec27c;
// END FUNCTION

// FUNCTION: 0x10040520 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TETParticleAttached { struct ignored; }
template <> int ClientClassInit<DT_TETParticleAttached::ignored>(DT_TETParticleAttached::ignored *);
int g_103ec278 = ClientClassInit((DT_TETParticleAttached::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10040730 size=0xa
struct C10040630 { void * sub_10040630(); };
struct C1002c390 { void sub_1002c390(); };
struct G_103ebe58	// constructed by 0x10040630, destroyed by 0x1002c390
{
	G_103ebe58() { ((C10040630 *)this)->sub_10040630(); }
	~G_103ebe58() { ((C1002c390 *)this)->sub_1002c390(); }
};
G_103ebe58 g_103ebe58;
// END FUNCTION

// FUNCTION: 0x10040770 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100407c0();
extern RecvTable g_103ec2b0;
ClientClassReg g_103ec2c4("CTETParticleHUD", 0, (void *)sub_100407c0, &g_103ec2b0);
// END FUNCTION

// FUNCTION: 0x100407d0 size=0xa
#include "RecvTable.h"
RecvTable g_103ec2b0;
// END FUNCTION

// FUNCTION: 0x10040810 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TETParticleHUD { struct ignored; }
template <> int ClientClassInit<DT_TETParticleHUD::ignored>(DT_TETParticleHUD::ignored *);
int g_103ec2ac = ClientClassInit((DT_TETParticleHUD::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10040b20 size=0xa
#include "C_TETracer.h"
C_TETracer g_103ec418;
// END FUNCTION

// FUNCTION: 0x10040b60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10040bb0();
extern RecvTable g_103ec3e8;
ClientClassReg g_103ec400("CTETracer", 0, (void *)sub_10040bb0, &g_103ec3e8);
// END FUNCTION

// FUNCTION: 0x10040bc0 size=0xa
#include "RecvTable.h"
RecvTable g_103ec3e8;
// END FUNCTION

// FUNCTION: 0x10040c00 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TETracer { struct ignored; }
template <> int ClientClassInit<DT_TETracer::ignored>(DT_TETracer::ignored *);
int g_103ec3e4 = ClientClassInit((DT_TETracer::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10040ea0 size=0xa
#include "C_TEUserTracer.h"
C_TEUserTracer g_103ec448;
// END FUNCTION

// FUNCTION: 0x10040ee0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10040f30();
extern RecvTable g_103ec484;
ClientClassReg g_103ec604("CTEUserTracer", 0, (void *)sub_10040f30, &g_103ec484);
// END FUNCTION

// FUNCTION: 0x10040f40 size=0xa
#include "RecvTable.h"
RecvTable g_103ec484;
// END FUNCTION

// FUNCTION: 0x10040f80 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEUserTracer { struct ignored; }
template <> int ClientClassInit<DT_TEUserTracer::ignored>(DT_TEUserTracer::ignored *);
int g_103ec480 = ClientClassInit((DT_TEUserTracer::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10041280 size=0xa
#include "C_TEWorldDecal.h"
C_TEWorldDecal g_103ec728;
// END FUNCTION

// FUNCTION: 0x100412c0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10041310();
extern RecvTable g_103ec640;
ClientClassReg g_103ec624("CTEWorldDecal", 0, (void *)sub_10041310, &g_103ec640);
// END FUNCTION

// FUNCTION: 0x10041320 size=0xa
#include "RecvTable.h"
RecvTable g_103ec640;
// END FUNCTION

// FUNCTION: 0x10041360 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEWorldDecal { struct ignored; }
template <> int ClientClassInit<DT_TEWorldDecal::ignored>(DT_TEWorldDecal::ignored *);
int g_103ec63c = ClientClassInit((DT_TEWorldDecal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10041470 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100414c0();
extern RecvTable g_103ec9b0;
ClientClassReg g_103ec754("CTestTraceline", (void *)sub_100414c0, 0, &g_103ec9b0);
// END FUNCTION

// FUNCTION: 0x100446e0 size=0xa
#include "ConVar.h"
ConVar g_103ecd10("muzzleflash_light", "1", 128);
// END FUNCTION

// FUNCTION: 0x1004a960 size=0x5
struct E_1004a960	// an empty inline constructor
{
	E_1004a960() {}
};
E_1004a960 g_init_1004a960;
// END FUNCTION

// FUNCTION: 0x1004b180 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1004b1b0(void);
InterfaceReg g_103ecd88(sub_1004b1b0, "Thermal_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1004b1d0 size=0xa
#include "ConVar.h"
ConVar g_103edd98("r_visualizetraces", "0", 8192);
// END FUNCTION

// FUNCTION: 0x1004deb0 size=0xa
#include "ConVar.h"
ConVar g_103eddf8("credits_scrollrate", "30", 0);
// END FUNCTION

// FUNCTION: 0x10051b70 size=0xa
#include "ConVar.h"
ConVar g_103ee098("nosradar_min_strike_dist", "80", 0);
// END FUNCTION

// FUNCTION: 0x10051bc0 size=0xa
#include "ConVar.h"
ConVar g_103edf78("nosradar_max_strike_dist", "190", 0);
// END FUNCTION

// FUNCTION: 0x10051c10 size=0xa
#include "ConVar.h"
ConVar g_103edfc0("nosradar_flash_speed", "8", 0);
// END FUNCTION

// FUNCTION: 0x10052310 size=0xa
#include "ConVar.h"
ConVar g_103edee8("ic_arr_x", "950", 0);
// END FUNCTION

// FUNCTION: 0x10052360 size=0xa
#include "ConVar.h"
ConVar g_103edea0("ic_arr_y", "20", 0);
// END FUNCTION

// FUNCTION: 0x100523b0 size=0xa
#include "ConVar.h"
ConVar g_103ee050("ic_bg_x", "886", 0);
// END FUNCTION

// FUNCTION: 0x10052400 size=0xa
#include "ConVar.h"
ConVar g_103ee008("ic_bg_y", "20", 0);
// END FUNCTION

// FUNCTION: 0x10052450 size=0xa
#include "ConVar.h"
ConVar g_103edf30("ic_yaw", "0", 0);
// END FUNCTION

// FUNCTION: 0x10053030 size=0xa
#include "ConVar.h"
ConVar g_103ee0f0("v_hidedlg", "0", 1);
// END FUNCTION

// FUNCTION: 0x10058040 size=0xa
struct C100586d0 { void * sub_100586d0(); };
struct C10058700 { void sub_10058700(); };
struct G_103eec94	// constructed by 0x100586d0, destroyed by 0x10058700
{
	G_103eec94() { ((C100586d0 *)this)->sub_100586d0(); }
	~G_103eec94() { ((C10058700 *)this)->sub_10058700(); }
};
G_103eec94 g_103eec94;
// END FUNCTION

// FUNCTION: 0x100583b0 size=0xa
#include "ConCommand.h"
void sub_10058310(void);
ConCommand g_103eeb54("slot1", sub_10058310, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10058400 size=0xa
#include "ConCommand.h"
void sub_10058320(void);
ConCommand g_103eeb7c("slot2", sub_10058320, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10058450 size=0xa
#include "ConCommand.h"
void sub_10058330(void);
ConCommand g_103eeba4("slot3", sub_10058330, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100584a0 size=0xa
#include "ConCommand.h"
void sub_10058340(void);
ConCommand g_103eebcc("slot4", sub_10058340, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100584f0 size=0xa
#include "ConCommand.h"
void sub_10058350(void);
ConCommand g_103eebf4("slot5", sub_10058350, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10058540 size=0xa
#include "ConCommand.h"
void sub_10058360(void);
ConCommand g_103eec1c("slot6", sub_10058360, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10058590 size=0xa
#include "ConCommand.h"
void sub_10058370(void);
ConCommand g_103eec44("slot7", sub_10058370, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100585e0 size=0xa
#include "ConCommand.h"
void sub_10058380(void);
ConCommand g_103eec6c("slot8", sub_10058380, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10058630 size=0xa
#include "ConCommand.h"
void sub_10058390(void);
ConCommand g_103eeae4("vdiscipline", sub_10058390, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10058680 size=0xa
#include "ConCommand.h"
void sub_100583a0(void);
ConCommand g_103eea78("vhotkey", sub_100583a0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10058710 size=0xa
#include "ConVar.h"
ConVar g_103eeb10("cl_hud_bloodbar", "", 0);
// END FUNCTION

// FUNCTION: 0x10058760 size=0xa
#include "ConVar.h"
ConVar g_103eeaa0("cl_hud_health", "", 0);
// END FUNCTION

// FUNCTION: 0x1005d880 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1005d8d0();
extern RecvTable g_103eecbc;
ClientClassReg g_103eeca0("CHudTimer", (void *)sub_1005d8d0, 0, &g_103eecbc);
// END FUNCTION

// FUNCTION: 0x1005d950 size=0xa
#include "RecvTable.h"
RecvTable g_103eecbc;
// END FUNCTION

// FUNCTION: 0x1005d990 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_HudTimer { struct ignored; }
template <> int ClientClassInit<DT_HudTimer::ignored>(DT_HudTimer::ignored *);
int g_103eecb8 = ClientClassInit((DT_HudTimer::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1005f5f0 size=0x5
struct E_1005f5f0	// an empty inline constructor
{
	E_1005f5f0() {}
};
E_1005f5f0 g_init_1005f5f0;
// END FUNCTION

// FUNCTION: 0x10063730 size=0x5
inline int pcd_initial_103eef34() { return 0xffffffff; }
int g_103eef34 = pcd_initial_103eef34();
// END FUNCTION

// FUNCTION: 0x100646b0 size=0xa
#include "ConVar.h"
ConVar g_103eefa8("crosshair_rot", "0.0f", 0);
// END FUNCTION

// FUNCTION: 0x100654d0 size=0xa
#include "ConVar.h"
ConVar g_103eeff0("mm_verbose", "0", 0);
// END FUNCTION

// FUNCTION: 0x10065520 size=0x5
#include "CVMainMenuInterface.h"
CVMainMenuInterface g_103ef088;
// END FUNCTION

// FUNCTION: 0x10065630 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10065660(void);
InterfaceReg g_103ef038(sub_10065660, "MainMenu001");
// END FUNCTION

// FUNCTION: 0x10065670 size=0xa
#include "ConCommand.h"
void sub_100656a0(void);
ConCommand g_103ef08c("mm_resetparticles", sub_100656a0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100656d0 size=0x5
struct N_103ef034	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_103ef034() { m_0 = 0x0; m_1 = 0x0; m_2 = 0x0; m_3 = 0x0; }
};
N_103ef034 g_103ef034;
// END FUNCTION

// FUNCTION: 0x10067b30 size=0xa
#include "utlvector.h"
CUtlVector<int> g_104770f8;
// END FUNCTION

// FUNCTION: 0x10067bd0 size=0xa
struct C101392a0 { void * sub_101392a0(); };
struct C10139260 { void sub_10139260(); };
struct G_103ef0c8	// constructed by 0x101392a0, destroyed by 0x10139260
{
	G_103ef0c8() { ((C101392a0 *)this)->sub_101392a0(); }
	~G_103ef0c8() { ((C10139260 *)this)->sub_10139260(); }
};
G_103ef0c8 g_103ef0c8;
// END FUNCTION

// FUNCTION: 0x10067c10 size=0xa
#include "utlvector.h"
CUtlVector<int> g_10477154;
// END FUNCTION

// FUNCTION: 0x10067cb0 size=0xa
#include "ConVar.h"
ConVar g_10477110("debug_dump_activity_list", "0", 8448, "Set this to true to get a full list of activities and sequences when you fail to find one.");
// END FUNCTION

// FUNCTION: 0x10067d50 size=0xa
#include "ConCommand.h"
void sub_10067d00(void);
ConCommand g_104770d0("activitydump", sub_10067d00, "Forces ActivityList Dump", 8448, 0);
// END FUNCTION

// FUNCTION: 0x10078ed0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10078f00(void);
InterfaceReg g_1047716c(sub_10078f00, "Alpha_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100792f0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10079320(void);
InterfaceReg g_10477178(sub_10079320, "AnimatedEntityTexture_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100793a0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100793d0(void);
InterfaceReg g_10477184(sub_100793d0, "AnimatedTexture_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1007a510 size=0xa
#include "ConVar.h"
ConVar g_10477190("debug_dump_anim_seq_list", "0", 8448, "Set this to true to allow a dump of animation seqences on errors.");
// END FUNCTION

// FUNCTION: 0x1007a950 size=0xa
#include "ConVar.h"
ConVar g_104772f0("vdebug_weapon_anims", "0", 8192, "Set this to true to get extra info.");
// END FUNCTION

// FUNCTION: 0x1007a9a0 size=0xa
#include "ConVar.h"
ConVar g_104772a8("debug_infinite_ammo", "0", 8192, "Set this to 1 to give player infinite ammo.  Set to 2 to never need to reload.");
// END FUNCTION

// FUNCTION: 0x1007ce20 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1007ce70();
extern RecvTable g_104863f8;
ClientClassReg g_1047733c("CBaseCombatWeapon", (void *)sub_1007ce70, 0, &g_104863f8);
// END FUNCTION

// FUNCTION: 0x1007ceb0 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1007cee0();
class CLinkEntity_1007cec0
{
public:
	CLinkEntity_1007cec0()
	{
		sub_100cde00()->vfunc0("combatweapon", "C_BaseCombatWeapon", 2424, (void *(*)(void))sub_1007cee0);
	}
};
CLinkEntity_1007cec0 g_CLinkEntity_1007cec0;
// END FUNCTION

// FUNCTION: 0x1007e240 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1007e290();
extern RecvTable g_104865bc;
ClientClassReg g_104865a0("CBaseGrenade", (void *)sub_1007e290, 0, &g_104865bc);
// END FUNCTION

// FUNCTION: 0x1007e2d0 size=0xa
#include "RecvTable.h"
RecvTable g_104865bc;
// END FUNCTION

// FUNCTION: 0x1007e310 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseGrenade { struct ignored; }
template <> int ClientClassInit<DT_BaseGrenade::ignored>(DT_BaseGrenade::ignored *);
int g_104865b8 = ClientClassInit((DT_BaseGrenade::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1007e480 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1007e4b0();
class CLinkEntity_1007e490
{
public:
	CLinkEntity_1007e490()
	{
		sub_100cde00()->vfunc0("grenade", "CBaseGrenade", 4344, (void *(*)(void))sub_1007e4b0);
	}
};
CLinkEntity_1007e490 g_CLinkEntity_1007e490;
// END FUNCTION

// FUNCTION: 0x1007f310 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1007f360();
extern RecvTable g_104867b4;
ClientClassReg g_104867c8("CBaseParticleEntity", (void *)sub_1007f360, 0, &g_104867b4);
// END FUNCTION

// FUNCTION: 0x1007f3a0 size=0xa
#include "RecvTable.h"
RecvTable g_104867b4;
// END FUNCTION

// FUNCTION: 0x1007f3e0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseParticleEntity { struct ignored; }
template <> int ClientClassInit<DT_BaseParticleEntity::ignored>(DT_BaseParticleEntity::ignored *);
int g_104867b0 = ClientClassInit((DT_BaseParticleEntity::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1007f8f0 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1007f920();
class CLinkEntity_1007f900
{
public:
	CLinkEntity_1007f900()
	{
		sub_100cde00()->vfunc0("viewmodel", "CBaseViewModel", 2040, (void *(*)(void))sub_1007f920);
	}
};
CLinkEntity_1007f900 g_CLinkEntity_1007f900;
// END FUNCTION

// FUNCTION: 0x1007f970 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1007f9c0();
extern RecvTable g_10486a60;
ClientClassReg g_10486a78("CBaseViewModel", (void *)sub_1007f9c0, 0, &g_10486a60);
// END FUNCTION

// FUNCTION: 0x1007fc90 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_1007fcc0();
class CLinkEntity_1007fca0
{
public:
	CLinkEntity_1007fca0()
	{
		sub_100cde00()->vfunc0("beam", "CBeam", 1208, (void *(*)(void))sub_1007fcc0);
	}
};
CLinkEntity_1007fca0 g_CLinkEntity_1007fca0;
// END FUNCTION

// FUNCTION: 0x1007fd10 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1007fd60();
extern RecvTable g_104870a4;
ClientClassReg g_10487084("CBeam", (void *)sub_1007fd60, 0, &g_104870a4);
// END FUNCTION

// FUNCTION: 0x10081370 size=0xa
#include "ConVar.h"
ConVar g_104870e0("r_DrawBeams", "1", 0);
// END FUNCTION

// FUNCTION: 0x1008b4f0 size=0x5
struct E_1008b4f0	// an empty inline constructor
{
	E_1008b4f0() {}
};
E_1008b4f0 g_init_1008b4f0;
// END FUNCTION

// FUNCTION: 0x1008b510 size=0x5
struct E_1008b510	// an empty inline constructor
{
	E_1008b510() {}
};
E_1008b510 g_init_1008b510;
// END FUNCTION

// FUNCTION: 0x1008e7f0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1008e840();
extern RecvTable g_10498e88;
ClientClassReg g_10498e9c("CAI_BaseNPCTroika", (void *)sub_1008e840, 0, &g_10498e88);
// END FUNCTION

// FUNCTION: 0x1008e880 size=0xa
#include "RecvTable.h"
RecvTable g_10498e88;
// END FUNCTION

// FUNCTION: 0x1008e8c0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_AI_BaseNPCTroika { struct ignored; }
template <> int ClientClassInit<DT_AI_BaseNPCTroika::ignored>(DT_AI_BaseNPCTroika::ignored *);
int g_10498e84 = ClientClassInit((DT_AI_BaseNPCTroika::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1008ec30 size=0xa
#include "ConVar.h"
ConVar g_1049bee0("r_drawmrmmodels", "1", 0);
// END FUNCTION

// FUNCTION: 0x1008ec80 size=0xa
#include "ConVar.h"
ConVar g_1049bf28("cl_SetupAllBones", "0", 0);
// END FUNCTION

// FUNCTION: 0x1008ecd0 size=0xa
#include "RecvTable.h"
RecvTable g_1049bfb8;
// END FUNCTION

// FUNCTION: 0x1008ed10 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ServerAnimationData { struct ignored; }
template <> int ClientClassInit<DT_ServerAnimationData::ignored>(DT_ServerAnimationData::ignored *);
int g_1049bfb4 = ClientClassInit((DT_ServerAnimationData::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1008edf0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1008ee40();
extern RecvTable g_10498f90;
ClientClassReg g_10498fa4("CBaseAnimating", (void *)sub_1008ee40, 0, &g_10498f90);
// END FUNCTION

// FUNCTION: 0x10092380 size=0x5
struct N_1049c48c	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	N_1049c48c() { m_0 = 0x0; m_1 = 0x0; }
};
N_1049c48c g_1049c48c;
// END FUNCTION

// FUNCTION: 0x10097390 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100973e0();
extern RecvTable g_1049cd70;
ClientClassReg g_1049c4fc("CBaseAnimatingOverlay", (void *)sub_100973e0, 0, &g_1049cd70);
// END FUNCTION

// FUNCTION: 0x10098200 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10098250();
extern RecvTable g_1049d358;
ClientClassReg g_1049d79c("CBaseCombatCharacter", (void *)sub_10098250, 0, &g_1049d358);
// END FUNCTION

// FUNCTION: 0x10098290 size=0xa
#include "RecvTable.h"
RecvTable g_1049d890;
// END FUNCTION

// FUNCTION: 0x100982d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BCCLocalPlayerExclusive { struct ignored; }
template <> int ClientClassInit<DT_BCCLocalPlayerExclusive::ignored>(DT_BCCLocalPlayerExclusive::ignored *);
int g_1049d88c = ClientClassInit((DT_BCCLocalPlayerExclusive::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100983b0 size=0xa
#include "RecvTable.h"
RecvTable g_1049d358;
// END FUNCTION

// FUNCTION: 0x100983f0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseCombatCharacter { struct ignored; }
template <> int ClientClassInit<DT_BaseCombatCharacter::ignored>(DT_BaseCombatCharacter::ignored *);
int g_1049d354 = ClientClassInit((DT_BaseCombatCharacter::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100987b0 size=0xa
#include "ConVar.h"
ConVar g_1049d5a8("npc_motiontrailscale", "4.0", 0);
// END FUNCTION

// FUNCTION: 0x1009a320 size=0xa
#include "ConVar.h"
ConVar g_1049d7b8("damage_floaters_dist_min", "64", 0, "Distance from camera to be considered the minimum for basis of scaling floater values.");
// END FUNCTION

// FUNCTION: 0x1009a370 size=0xa
#include "ConVar.h"
ConVar g_1049d758("damage_floaters_dist_max", "800", 0, "Distance from camera to be considered the maximum for basis of scaling floater values.");
// END FUNCTION

// FUNCTION: 0x1009a3c0 size=0xa
#include "ConVar.h"
ConVar g_1049d5f0("damage_floaters_duration_min", "0.7", 0, "Duration of floaters when at the minimum distance value.");
// END FUNCTION

// FUNCTION: 0x1009a410 size=0xa
#include "ConVar.h"
ConVar g_1049d638("damage_floaters_duration_max", "1.0", 0, "Duration of floaters when at the maximum distance value.");
// END FUNCTION

// FUNCTION: 0x1009a460 size=0xa
#include "ConVar.h"
ConVar g_1049d370("damage_floaters_speed_min", "50", 0, "Upward speed of floaters when at the minimum distance value.");
// END FUNCTION

// FUNCTION: 0x1009a4b0 size=0xa
#include "ConVar.h"
ConVar g_1049d3b8("damage_floaters_speed_max", "100", 0, "Upward speed of floaters when at the maximum distance value.");
// END FUNCTION

// FUNCTION: 0x1009a500 size=0xa
#include "ConVar.h"
ConVar g_1049d518("damage_floaters_scale_min", "0.3", 0, "Scaled size of floater art when at the minimum distance value.");
// END FUNCTION

// FUNCTION: 0x1009a550 size=0xa
#include "ConVar.h"
ConVar g_1049d560("damage_floaters_scale_max", "0.9", 0, "Scaled size of floater art when at the maximum distance value.");
// END FUNCTION

// FUNCTION: 0x1009a5a0 size=0xa
#include "ConVar.h"
ConVar g_1049d800("damage_floaters_spacing_min", "5", 0, "Spacing between floater art when at the minimum distance value.");
// END FUNCTION

// FUNCTION: 0x1009a5f0 size=0xa
#include "ConVar.h"
ConVar g_1049d8a8("damage_floaters_spacing_max", "8", 0, "Spacing between floater art when at the maximum distance value.");
// END FUNCTION

// FUNCTION: 0x1009a640 size=0xa
#include "ConVar.h"
ConVar g_1049d680("damage_floaters_color_max_r", "255", 0, "Red Color Component (0-255) of damage floaters when at full health.");
// END FUNCTION

// FUNCTION: 0x1009a690 size=0xa
#include "ConVar.h"
ConVar g_1049d710("damage_floaters_color_max_g", "200", 0, "Green Color Component (0-255) of damage floaters when at full health.");
// END FUNCTION

// FUNCTION: 0x1009a6e0 size=0xa
#include "ConVar.h"
ConVar g_1049d6c8("damage_floaters_color_max_b", "0", 0, "Blue Color Component (0-255) of damage floaters when at full health.");
// END FUNCTION

// FUNCTION: 0x1009a730 size=0xa
#include "ConVar.h"
ConVar g_1049d310("damage_floaters_color_min_r", "255", 0, "Red Color Component (0-255) of damage floaters when at zero health.");
// END FUNCTION

// FUNCTION: 0x1009a780 size=0xa
#include "ConVar.h"
ConVar g_1049d2c8("damage_floaters_color_min_g", "0", 0, "Green Color Component (0-255) of damage floaters when at zero health.");
// END FUNCTION

// FUNCTION: 0x1009a7d0 size=0xa
#include "ConVar.h"
ConVar g_1049d848("damage_floaters_color_min_b", "0", 0, "Blue Color Component (0-255) of damage floaters when at zero health.");
// END FUNCTION

// FUNCTION: 0x1009a820 size=0xa
#include "ConVar.h"
ConVar g_1049d4d0("damage_floaters_color_max_threshhold", "90", 0, "Value (0-100) at which above this percent health we always display the full health color.");
// END FUNCTION

// FUNCTION: 0x1009b030 size=0xa
#include "utlvector.h"
CUtlVector<int> g_1049d978;
// END FUNCTION

// FUNCTION: 0x1009b0d0 size=0xa
#include "utlvector.h"
CUtlVector<int> g_1049d8f8;
// END FUNCTION

// FUNCTION: 0x1009b170 size=0xa
#include "utlvector.h"
CUtlVector<int> g_1049d964;
// END FUNCTION

// FUNCTION: 0x1009cf70 size=0x5
#include "Vector.h"
Vector g_1049da94[3] = { Vector(0.8164966f, 0.0f, 0.57735026f), Vector(-0.40824834f, 0.70710677f, 0.57735026f), Vector(-0.40824822f, -0.7071068f, 0.57735026f) };
// END FUNCTION

// FUNCTION: 0x1009cfe0 size=0xa
#include "ConVar.h"
ConVar g_1049e1a8("cl_interpolate", "1.0", 0, "Interpolate entities on the client.");
// END FUNCTION

// FUNCTION: 0x1009d410 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_1009d460();
extern RecvTable g_1049dabc;
ClientClassReg g_1049d9d8("CBaseEntity", (void *)sub_1009d460, 0, &g_1049dabc);
// END FUNCTION

// FUNCTION: 0x100a3720 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100a3770();
extern RecvTable g_1049e3a4;
ClientClassReg g_1049e388("CBaseNetworkable", (void *)sub_100a3770, 0, &g_1049e3a4);
// END FUNCTION

// FUNCTION: 0x100a3b60 size=0xa
#include "ConVar.h"
ConVar g_104a0b88("zoom_sensitivity_ratio", "1.0", 0, "Additional mouse sensitivity scale factor applied when FOV is zoomed in.");
// END FUNCTION

// FUNCTION: 0x100a3bb0 size=0xa
#include "ConVar.h"
ConVar g_1049e880("hud_fastswitch", "1", 128);
// END FUNCTION

// FUNCTION: 0x100a3c00 size=0xa
#include "ConVar.h"
ConVar g_104a0ca0("test_player_dsp", "-1", 0);
// END FUNCTION

// FUNCTION: 0x100a3c50 size=0xa
#include "ConVar.h"
ConVar g_1049fe08("test_room_dsp", "-1", 0);
// END FUNCTION

// FUNCTION: 0x100a3ca0 size=0xa
#include "RecvTable.h"
RecvTable g_104a0c18;
// END FUNCTION

// FUNCTION: 0x100a3ce0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_PlayerState { struct ignored; }
template <> int ClientClassInit<DT_PlayerState::ignored>(DT_PlayerState::ignored *);
int g_104a0c14 = ClientClassInit((DT_PlayerState::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100a3da0 size=0xa
#include "RecvTable.h"
RecvTable g_104a0d34;
// END FUNCTION

// FUNCTION: 0x100a3de0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Local { struct ignored; }
template <> int ClientClassInit<DT_Local::ignored>(DT_Local::ignored *);
int g_104a0d30 = ClientClassInit((DT_Local::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100a4810 size=0xa
#include "RecvTable.h"
RecvTable g_1049e4fc;
// END FUNCTION

// FUNCTION: 0x100a4850 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_LocalPlayerExclusive { struct ignored; }
template <> int ClientClassInit<DT_LocalPlayerExclusive::ignored>(DT_LocalPlayerExclusive::ignored *);
int g_1049e4f8 = ClientClassInit((DT_LocalPlayerExclusive::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100a4a20 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100a4a70();
extern RecvTable g_1049fd54;
ClientClassReg g_1049fdac("CBasePlayer", (void *)sub_100a4a70, 0, &g_1049fd54);
// END FUNCTION

// FUNCTION: 0x100a5230 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100a5260();
class CLinkEntity_100a5240
{
public:
	CLinkEntity_100a5240()
	{
		sub_100cde00()->vfunc0("player", "C_BasePlayer", 6928, (void *(*)(void))sub_100a5260);
	}
};
CLinkEntity_100a5240 g_CLinkEntity_100a5240;
// END FUNCTION

// FUNCTION: 0x100aadf0 size=0xa
#include "utlvector.h"
struct SM_104a0d64
{
	static CUtlVector<int> g_104a0d64;
};
CUtlVector<int> SM_104a0d64::g_104a0d64;
// END FUNCTION

// FUNCTION: 0x100ac790 size=0xa
#include "ConVar.h"
ConVar g_104a0f30("money", "1", 0);
// END FUNCTION

// FUNCTION: 0x100ac7e0 size=0xa
#include "ConVar.h"
ConVar g_104a0dc8("bc_fade", "0.2", 0);
// END FUNCTION

// FUNCTION: 0x100ac830 size=0xa
#include "ConVar.h"
ConVar g_104a0e58("bc_ground", "1", 0);
// END FUNCTION

// FUNCTION: 0x100ad740 size=0x5
struct C100ad710 { void * sub_100ad710(); };
struct G_104a0fd0	// constructed by 0x100ad710
{
	G_104a0fd0() { ((C100ad710 *)this)->sub_100ad710(); }
};
G_104a0fd0 g_104a0fd0;
// END FUNCTION

// FUNCTION: 0x100add60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100addb0();
extern RecvTable g_104a12e4;
ClientClassReg g_104a1508("CDynamicLight", (void *)sub_100addb0, 0, &g_104a12e4);
// END FUNCTION

// FUNCTION: 0x100ae5e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100ae630();
extern RecvTable g_104a1798;
ClientClassReg g_104a1520("CEnvParticle", (void *)sub_100ae630, 0, &g_104a1798);
// END FUNCTION

// FUNCTION: 0x100ae670 size=0xa
#include "RecvTable.h"
RecvTable g_104a1798;
// END FUNCTION

// FUNCTION: 0x100ae6b0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_EnvParticle { struct ignored; }
template <> int ClientClassInit<DT_EnvParticle::ignored>(DT_EnvParticle::ignored *);
int g_104a1794 = ClientClassInit((DT_EnvParticle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100b2a50 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100b2aa0();
extern RecvTable g_104a153c;
ClientClassReg g_104a1c00("CThaumaturgyParticle", (void *)sub_100b2aa0, 0, &g_104a153c);
// END FUNCTION

// FUNCTION: 0x100b2b20 size=0xa
#include "RecvTable.h"
RecvTable g_104a153c;
// END FUNCTION

// FUNCTION: 0x100b2b60 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ThaumaturgyParticle { struct ignored; }
template <> int ClientClassInit<DT_ThaumaturgyParticle::ignored>(DT_ThaumaturgyParticle::ignored *);
int g_104a1538 = ClientClassInit((DT_ThaumaturgyParticle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100b3060 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100b30b0();
extern RecvTable g_104a1bec;
ClientClassReg g_104a1c1c("CFuncParticle", (void *)sub_100b30b0, 0, &g_104a1bec);
// END FUNCTION

// FUNCTION: 0x100b3130 size=0xa
#include "RecvTable.h"
RecvTable g_104a1bec;
// END FUNCTION

// FUNCTION: 0x100b3170 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_FuncParticle { struct ignored; }
template <> int ClientClassInit<DT_FuncParticle::ignored>(DT_FuncParticle::ignored *);
int g_104a1be8 = ClientClassInit((DT_FuncParticle::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100b3680 size=0xa
#include "ConCommand.h"
void sub_100b36b0(void);
ConCommand g_104a1bc0("particle", sub_100b36b0, "Displays a particle system.  particle <name|number> [distance]", 0, 0);
// END FUNCTION

// FUNCTION: 0x100b38b0 size=0xa
#include "ConCommand.h"
void sub_100b38e0(void);
ConCommand g_104a1724("decal", sub_100b38e0, "Displays a decal.  decal <name|number> [distance]", 0, 0);
// END FUNCTION

// FUNCTION: 0x100b4580 size=0xa
#include "ConVar.h"
ConVar g_104a1750("cl_show_client_particles", "0", 0);
// END FUNCTION

// FUNCTION: 0x100b50b0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100b5100();
extern RecvTable g_104a1f1c;
ClientClassReg g_104a2178("CFireSmoke", (void *)sub_100b5100, 0, &g_104a1f1c);
// END FUNCTION

// FUNCTION: 0x100b6400 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100b6450();
extern RecvTable g_104a1f34;
ClientClassReg g_104a1f4c("CEntityFlame", (void *)sub_100b6450, 0, &g_104a1f34);
// END FUNCTION

// FUNCTION: 0x100b69f0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100b6a40();
extern RecvTable g_104a22e8;
ClientClassReg g_104a2190("CFuncAreaPortalWindow", (void *)sub_100b6a40, 0, &g_104a22e8);
// END FUNCTION

// FUNCTION: 0x100b6ac0 size=0xa
#include "RecvTable.h"
RecvTable g_104a22e8;
// END FUNCTION

// FUNCTION: 0x100b6b00 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_FuncAreaPortalWindow { struct ignored; }
template <> int ClientClassInit<DT_FuncAreaPortalWindow::ignored>(DT_FuncAreaPortalWindow::ignored *);
int g_104a22e4 = ClientClassInit((DT_FuncAreaPortalWindow::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100b6ea0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100b6ef0();
extern RecvTable g_104a2304;
ClientClassReg g_104a2318("CBreakableSurface", (void *)sub_100b6ef0, 0, &g_104a2304);
// END FUNCTION

// FUNCTION: 0x100b9ca0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100b9cd0(void);
InterfaceReg g_104a2540(sub_100b9cd0, "BreakableSurface_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100ba0f0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100ba140();
extern RecvTable g_104a2554;
ClientClassReg g_104a26d4("CFunc_Dust", (void *)sub_100ba140, 0, &g_104a2554);
// END FUNCTION

// FUNCTION: 0x100bb180 size=0xa
struct C100bb360 { void * sub_100bb360(); };
struct C100bb3b0 { void sub_100bb3b0(); };
struct G_104a266c	// constructed by 0x100bb360, destroyed by 0x100bb3b0
{
	G_104a266c() { ((C100bb360 *)this)->sub_100bb360(); }
	~G_104a266c() { ((C100bb3b0 *)this)->sub_100bb3b0(); }
};
G_104a266c g_104a266c;
// END FUNCTION

// FUNCTION: 0x100bb1c0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bb210();
extern RecvTable g_104a26c0;
ClientClassReg g_104a26a0("CTEDust", 0, (void *)sub_100bb210, &g_104a26c0);
// END FUNCTION

// FUNCTION: 0x100bb430 size=0xa
#include "ConVar.h"
ConVar g_104a2a30("lod_TransitionDist", "400", 0);
// END FUNCTION

// FUNCTION: 0x100bb480 size=0xa
#include "ConVar.h"
ConVar g_104a2b18("lod_Enable", "1", 0);
// END FUNCTION

// FUNCTION: 0x100bb500 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bb550();
extern RecvTable g_104a2b7c;
ClientClassReg g_104a2b5c("CFunc_LOD", (void *)sub_100bb550, 0, &g_104a2b7c);
// END FUNCTION

// FUNCTION: 0x100bb9b0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bba00();
extern RecvTable g_104a2c50;
ClientClassReg g_104a2c34("CFuncMonitor", (void *)sub_100bba00, 0, &g_104a2c50);
// END FUNCTION

// FUNCTION: 0x100bba80 size=0xa
#include "RecvTable.h"
RecvTable g_104a2c50;
// END FUNCTION

// FUNCTION: 0x100bbac0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_FuncMonitor { struct ignored; }
template <> int ClientClassInit<DT_FuncMonitor::ignored>(DT_FuncMonitor::ignored *);
int g_104a2c4c = ClientClassInit((DT_FuncMonitor::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100bbe50 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bbea0();
extern RecvTable g_104a2df4;
ClientClassReg g_104a2dd4("CHudCounter", (void *)sub_100bbea0, 0, &g_104a2df4);
// END FUNCTION

// FUNCTION: 0x100bbee0 size=0xa
#include "RecvTable.h"
RecvTable g_104a2df4;
// END FUNCTION

// FUNCTION: 0x100bbf20 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_HudCounter { struct ignored; }
template <> int ClientClassInit<DT_HudCounter::ignored>(DT_HudCounter::ignored *);
int g_104a2df0 = ClientClassInit((DT_HudCounter::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100bc340 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bc390();
extern RecvTable g_104a2e0c;
ClientClassReg g_104a302c("CHudEntity", (void *)sub_100bc390, 0, &g_104a2e0c);
// END FUNCTION

// FUNCTION: 0x100bc450 size=0xa
#include "RecvTable.h"
RecvTable g_104a2e0c;
// END FUNCTION

// FUNCTION: 0x100bc490 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_HudEntity { struct ignored; }
template <> int ClientClassInit<DT_HudEntity::ignored>(DT_HudEntity::ignored *);
int g_104a2e08 = ClientClassInit((DT_HudEntity::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100bc700 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bc750();
extern RecvTable g_104a304c;
ClientClassReg g_104a3064("CLightGlow", (void *)sub_100bc750, 0, &g_104a304c);
// END FUNCTION

// FUNCTION: 0x100bca60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bcab0();
extern RecvTable g_104a3208;
ClientClassReg g_104a31ec("CPhysBox", (void *)sub_100bcab0, 0, &g_104a3208);
// END FUNCTION

// FUNCTION: 0x100bcca0 size=0xa
#include "RecvTable.h"
RecvTable g_104a3398;
// END FUNCTION

// FUNCTION: 0x100bcce0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_PlayerLocalPredictedData { struct ignored; }
template <> int ClientClassInit<DT_PlayerLocalPredictedData::ignored>(DT_PlayerLocalPredictedData::ignored *);
int g_104a3394 = ClientClassInit((DT_PlayerLocalPredictedData::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100bce60 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bceb0();
extern RecvTable g_104a33b4;
ClientClassReg g_104a38dc("CPlayerResource", (void *)sub_100bceb0, 0, &g_104a33b4);
// END FUNCTION

// FUNCTION: 0x100bd730 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bd780();
extern RecvTable g_104a398c;
ClientClassReg g_104a3a08("CDynamicProp", (void *)sub_100bd780, 0, &g_104a398c);
// END FUNCTION

// FUNCTION: 0x100bd960 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100bd9b0();
extern RecvTable g_104a3a24;
ClientClassReg g_104a3904("COrnamentProp", (void *)sub_100bd9b0, 0, &g_104a3a24);
// END FUNCTION

// FUNCTION: 0x100bd9f0 size=0xa
#include "RecvTable.h"
RecvTable g_104a3a24;
// END FUNCTION

// FUNCTION: 0x100bda30 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_OrnamentProp { struct ignored; }
template <> int ClientClassInit<DT_OrnamentProp::ignored>(DT_OrnamentProp::ignored *);
int g_104a3a20 = ClientClassInit((DT_OrnamentProp::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100be2e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100be330();
extern RecvTable g_104a3d40;
ClientClassReg g_104a3d24("CRopeKeyframe", (void *)sub_100be330, 0, &g_104a3d40);
// END FUNCTION

// FUNCTION: 0x100be820 size=0x5
struct N_104a3aa0	// numbers set by an inline constructor
{
	int m_0;
	int m_4;
	N_104a3aa0() { m_0 = 0x0; m_4 = 0x0; }
};
N_104a3aa0 g_104a3aa0;
// END FUNCTION

// FUNCTION: 0x100be840 size=0x5
struct N_104a3c90	// numbers set by an inline constructor
{
	int m_0;
	int m_4;
	N_104a3c90() { m_0 = 0x0; m_4 = 0x0; }
};
N_104a3c90 g_104a3c90;
// END FUNCTION

// FUNCTION: 0x100be860 size=0x5
struct N_104a3b38	// numbers set by an inline constructor
{
	int m_0;
	int m_4;
	N_104a3b38() { m_0 = 0x0; m_4 = 0x0; }
};
N_104a3b38 g_104a3b38;
// END FUNCTION

// FUNCTION: 0x100be880 size=0x5
struct E_100be880	// an empty inline constructor
{
	E_100be880() {}
};
E_100be880 g_init_100be880;
// END FUNCTION

// FUNCTION: 0x100c0970 size=0xa
#include "ConVar.h"
ConVar g_104a4210("soundscape_fadetime", "3.0", 0, "Time to crossfade sound effects between soundscapes");
// END FUNCTION

// FUNCTION: 0x100c1fc0 size=0xa
#include "ConVar.h"
ConVar g_104a4330("r_traceglow", "0", 0);
// END FUNCTION

// FUNCTION: 0x100c2010 size=0xa
#include "ConVar.h"
ConVar g_104a43c0("r_occlusionglow", "1", 0);
// END FUNCTION

// FUNCTION: 0x100c2060 size=0xa
#include "ConVar.h"
ConVar g_104a42e8("r_drawsprites", "1", 0);
// END FUNCTION

// FUNCTION: 0x100c20b0 size=0xa
#include "ConVar.h"
ConVar g_104a42a0("r_traceglowfast", "1", 0);
// END FUNCTION

// FUNCTION: 0x100c2100 size=0xa
#include "ConVar.h"
ConVar g_104a4408("r_traceglowbackoff", "16", 0);
// END FUNCTION

// FUNCTION: 0x100c2150 size=0xa
#include "ConVar.h"
ConVar g_104a4378("r_glowfadein", "0.2", 0);
// END FUNCTION

// FUNCTION: 0x100c21a0 size=0xa
#include "ConVar.h"
ConVar g_104a4258("r_glowfadeout", "0.1", 0);
// END FUNCTION

// FUNCTION: 0x100c21f0 size=0x5
#include "CLocalPlayerTraceFilter.h"
CLocalPlayerTraceFilter g_104a444c;
// END FUNCTION

// FUNCTION: 0x100c3690 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100c36e0();
extern RecvTable g_104a4940;
ClientClassReg g_104a48dc("CBaseFlex", (void *)sub_100c36e0, 0, &g_104a4940);
// END FUNCTION

// FUNCTION: 0x100c4cb0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100c4d00();
extern RecvTable g_104a4f04;
ClientClassReg g_104a4d78("CSun", (void *)sub_100c4d00, 0, &g_104a4f04);
// END FUNCTION

// FUNCTION: 0x100c65d0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100c6620();
extern RecvTable g_104a4fa0;
ClientClassReg g_104a4fb4("CVampireProjectile_MingXiaoSpit", (void *)sub_100c6620, 0, &g_104a4fa0);
// END FUNCTION

// FUNCTION: 0x100c66a0 size=0xa
#include "RecvTable.h"
RecvTable g_104a4fa0;
// END FUNCTION

// FUNCTION: 0x100c66e0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_VampireProjectile_MingXiaoSpit { struct ignored; }
template <> int ClientClassInit<DT_VampireProjectile_MingXiaoSpit::ignored>(DT_VampireProjectile_MingXiaoSpit::ignored *);
int g_104a4f9c = ClientClassInit((DT_VampireProjectile_MingXiaoSpit::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100c6790 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_100c67c0();
class CLinkEntity_100c67a0
{
public:
	CLinkEntity_100c67a0()
	{
		sub_100cde00()->vfunc0("vampireprojectile_mingxiaospit", "C_VampireProjectile_MingXiaoSpit", 2048, (void *(*)(void))sub_100c67c0);
	}
};
CLinkEntity_100c67a0 g_CLinkEntity_100c67a0;
// END FUNCTION

// FUNCTION: 0x100c6810 size=0x5
int sub_101206d0(void);
extern char g_102b6e60[];
struct C10120690 { void * sub_10120690(int (*)(void), void *); };
struct G_104a4fcc	// constructed by 0x10120690
{
	G_104a4fcc() { ((C10120690 *)this)->sub_10120690(sub_101206d0, (void *)g_102b6e60); }
};
G_104a4fcc g_104a4fcc;
// END FUNCTION

// FUNCTION: 0x100c68c0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100c6910();
extern RecvTable g_104a5258;
ClientClassReg g_104a4fe0("CBaseTerminal", (void *)sub_100c6910, 0, &g_104a5258);
// END FUNCTION

// FUNCTION: 0x100c6950 size=0xa
#include "RecvTable.h"
RecvTable g_104a5258;
// END FUNCTION

// FUNCTION: 0x100c6990 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseTerminal { struct ignored; }
template <> int ClientClassInit<DT_BaseTerminal::ignored>(DT_BaseTerminal::ignored *);
int g_104a5254 = ClientClassInit((DT_BaseTerminal::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100c76d0 size=0xa
#include "ConVar.h"
ConVar g_104a5210("flood_terminal", "0", 0);
// END FUNCTION

// FUNCTION: 0x100c8780 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100c87b0(void);
InterfaceReg g_104a4ffc(sub_100c87b0, "TextConsole_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100c8e40 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100c8e90();
extern RecvTable g_104a5424;
ClientClassReg g_104a5438("CVGuiScreen", (void *)sub_100c8e90, 0, &g_104a5424);
// END FUNCTION

// FUNCTION: 0x100ca240 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_100ca290();
extern RecvTable g_104a545c;
ClientClassReg g_104a56b4("CWorld", (void *)sub_100ca290, 0, &g_104a545c);
// END FUNCTION

// FUNCTION: 0x100cb2d0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100cb300(void);
InterfaceReg g_104a5700(sub_100cb300, "Camo_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100cb430 size=0xa
#include "ConVar.h"
ConVar g_104a5758("showparticlecounts", "0", 0, "Display number of particles drawn per frame");
// END FUNCTION

// FUNCTION: 0x100cb480 size=0x5
#include "CDLL_ConVarAccessor.h"
CDLL_ConVarAccessor g_104a57a0;
// END FUNCTION

// FUNCTION: 0x100cb530 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100cb560(void);
InterfaceReg g_104a5710(sub_100cb560, "VClient008");
// END FUNCTION

// FUNCTION: 0x100cfcd0 size=0xa
struct C100cfd10 { void * sub_100cfd10(); };
struct C100cfdc0 { void sub_100cfdc0(); };
struct G_104a6d28	// constructed by 0x100cfd10, destroyed by 0x100cfdc0
{
	G_104a6d28() { ((C100cfd10 *)this)->sub_100cfd10(); }
	~G_104a6d28() { ((C100cfdc0 *)this)->sub_100cfdc0(); }
};
G_104a6d28 g_104a6d28;
// END FUNCTION

// FUNCTION: 0x100d0940 size=0xa
#include "CClientEntityList.h"
CClientEntityList g_104a6da8;
// END FUNCTION

// FUNCTION: 0x100d0980 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100d09b0(void);
InterfaceReg g_104a6d98(sub_100d09b0, "VClientEntityList002");
// END FUNCTION

// FUNCTION: 0x100d12b0 size=0xa
#include "ConVar.h"
ConVar g_104cef00("cl_drawleaf", "-1", 0);
// END FUNCTION

// FUNCTION: 0x100d1300 size=0xa
#include "ConVar.h"
ConVar g_104cef48("r_PortalTestEnts", "1", 0, "Clip entities against portal frustums.");
// END FUNCTION

// FUNCTION: 0x100d13a0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100d13d0(void);
InterfaceReg g_104ceef0(sub_100d13d0, "ClientLeafSystem001");
// END FUNCTION

// FUNCTION: 0x100d5210 size=0xa
#include "ConVar.h"
ConVar g_104cf060("r_shadows", "1", 0);
// END FUNCTION

// FUNCTION: 0x100d8500 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100d8530(void);
InterfaceReg g_104cf0cc(sub_100d8530, "ShadowModel_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100d91a0 size=0xa
struct C100d91e0 { void * sub_100d91e0(); };
struct C100d9210 { void sub_100d9210(); };
struct G_104cf1c0	// constructed by 0x100d91e0, destroyed by 0x100d9210
{
	G_104cf1c0() { ((C100d91e0 *)this)->sub_100d91e0(); }
	~G_104cf1c0() { ((C100d9210 *)this)->sub_100d9210(); }
};
G_104cf1c0 g_104cf1c0;
// END FUNCTION

// FUNCTION: 0x100dfd60 size=0xa
#include "ConVar.h"
ConVar g_104cf3e0("mat_fullbright", "0", 0);
// END FUNCTION

// FUNCTION: 0x100dfdb0 size=0xa
#include "CDetailObjectSystem.h"
CDetailObjectSystem g_104cf470;
// END FUNCTION

// FUNCTION: 0x100e19e0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100e1a10(void);
InterfaceReg g_104cf518(sub_100e1a10, "Dummy_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100e1a30 size=0xa
struct C100e1ab0 { void * sub_100e1ab0(); };
struct C100e1b00 { void sub_100e1b00(); };
struct G_104cf524	// constructed by 0x100e1ab0, destroyed by 0x100e1b00
{
	G_104cf524() { ((C100e1ab0 *)this)->sub_100e1ab0(); }
	~G_104cf524() { ((C100e1b00 *)this)->sub_100e1b00(); }
};
G_104cf524 g_104cf524;
// END FUNCTION

// FUNCTION: 0x100e1a70 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100e1aa0(void);
InterfaceReg g_104cf538(sub_100e1aa0, "IEffects001");
// END FUNCTION

// FUNCTION: 0x100e29e0 size=0x5
#include "Vector.h"
Vector g_104cf544(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x100e6c40 size=0xa
#include "ConVar.h"
ConVar g_104cf7c8("footstep_pc_vol", "0.5", 8576, "PC Step sound volume");
// END FUNCTION

// FUNCTION: 0x100e6c90 size=0xa
#include "ConVar.h"
ConVar g_104cfc00("force_unstick", "0", 8192);
// END FUNCTION

// FUNCTION: 0x100ebc90 size=0x5
struct E_100ebc90	// an empty inline constructor
{
	E_100ebc90() {}
};
E_100ebc90 g_init_100ebc90;
// END FUNCTION

// FUNCTION: 0x100eea00 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100eea30(void);
InterfaceReg g_104cfd68(sub_100eea30, "GlobalWetness_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100eec20 size=0xa
#include "ConVar.h"
ConVar g_104cfd78("cl_ShowSunVectors", "0", 0);
// END FUNCTION

// FUNCTION: 0x100f0060 size=0x5
int sub_100f0080(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_104cfde8	// constructed by 0x100f2720
{
	G_104cfde8() { ((C100f2720 *)this)->sub_100f2720(sub_100f0080); }
};
G_104cfde8 g_104cfde8;
// END FUNCTION

// FUNCTION: 0x100f0470 size=0xa
#include "ConVar.h"
ConVar g_104cfdf0("cl_hudenable", "1", 0, "Enable/disable the HUD drawing for profiling.");
// END FUNCTION

// FUNCTION: 0x100f04c0 size=0xa
#include "ConVar.h"
ConVar g_104cfeb8("hidehud", "0", 0);
// END FUNCTION

// FUNCTION: 0x100f05d0 size=0xa
struct C100f06b0 { void * sub_100f06b0(); };
struct C100f0930 { void sub_100f0930(); };
struct G_104cfe38	// constructed by 0x100f06b0, destroyed by 0x100f0930
{
	G_104cfe38() { ((C100f06b0 *)this)->sub_100f06b0(); }
	~G_104cfe38() { ((C100f0930 *)this)->sub_100f0930(); }
};
G_104cfe38 g_104cfe38;
// END FUNCTION

// FUNCTION: 0x100f1350 size=0xa
#include "ConVar.h"
ConVar g_104cff00("hud_saytext_time", "12", 0);
// END FUNCTION

// FUNCTION: 0x100f18a0 size=0x5
int sub_100f18c0(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_104d0f48	// constructed by 0x100f2720
{
	G_104d0f48() { ((C100f2720 *)this)->sub_100f2720(sub_100f18c0); }
};
G_104d0f48 g_104d0f48;
// END FUNCTION

// FUNCTION: 0x100f2810 size=0xa
#include "ConVar.h"
void sub_100f2850(ConVar *, const char *);
ConVar g_104d0f70("_fov", "0", 0, "Automates fov command to server.", sub_100f2850);
// END FUNCTION

// FUNCTION: 0x100f35f0 size=0xa
#include "ConVar.h"
ConVar g_104d0fb8("crosshair", "1", 128);
// END FUNCTION

// FUNCTION: 0x100f3e40 size=0xa
struct C100f3640 { void * sub_100f3640(); };
struct C100f3680 { void sub_100f3680(); };
struct G_104d0ffc	// constructed by 0x100f3640, destroyed by 0x100f3680
{
	G_104d0ffc() { ((C100f3640 *)this)->sub_100f3640(); }
	~G_104d0ffc() { ((C100f3680 *)this)->sub_100f3680(); }
};
G_104d0ffc g_104d0ffc;
// END FUNCTION

// FUNCTION: 0x100fae20 size=0xa
#include "ConVar.h"
ConVar g_104d2700("cam_command", "0", 0);
// END FUNCTION

// FUNCTION: 0x100fae70 size=0xa
#include "ConVar.h"
ConVar g_104d17f8("cam_snapto", "0", 0);
// END FUNCTION

// FUNCTION: 0x100faec0 size=0xa
#include "ConVar.h"
ConVar g_104d1d08("cam_idealyaw", "0", 0);
// END FUNCTION

// FUNCTION: 0x100faf10 size=0xa
#include "ConVar.h"
ConVar g_104d2690("cam_idealpitch", "0", 0);
// END FUNCTION

// FUNCTION: 0x100faf60 size=0xa
#include "ConVar.h"
ConVar g_104d2058("cam_idealdist", "85", 0);
// END FUNCTION

// FUNCTION: 0x100fafb0 size=0xa
#include "ConVar.h"
ConVar g_104d1b00("cam_targetangle", "15", 0);
// END FUNCTION

// FUNCTION: 0x100fb000 size=0xa
#include "ConVar.h"
ConVar g_104d2590("cam_yaw", "0", 0);
// END FUNCTION

// FUNCTION: 0x100fb050 size=0xa
#include "ConVar.h"
ConVar g_104d2398("c_maxpitch", "90", 128);
// END FUNCTION

// FUNCTION: 0x100fb0a0 size=0xa
#include "ConVar.h"
ConVar g_104d1fc8("c_minpitch", "0", 128);
// END FUNCTION

// FUNCTION: 0x100fb0f0 size=0xa
#include "ConVar.h"
ConVar g_104d21c0("c_maxyaw", "135", 128);
// END FUNCTION

// FUNCTION: 0x100fb140 size=0xa
#include "ConVar.h"
ConVar g_104d16d8("c_minyaw", "-135", 128);
// END FUNCTION

// FUNCTION: 0x100fb190 size=0xa
#include "ConVar.h"
ConVar g_104d1dc0("c_maxdistance", "200", 128);
// END FUNCTION

// FUNCTION: 0x100fb1e0 size=0xa
#include "ConVar.h"
ConVar g_104d27c8("c_mindistance", "30", 128);
// END FUNCTION

// FUNCTION: 0x100fb230 size=0xa
#include "ConVar.h"
ConVar g_104d2130("c_orthowidth", "100", 128);
// END FUNCTION

// FUNCTION: 0x100fb280 size=0xa
#include "ConVar.h"
ConVar g_104d24f0("c_orthoheight", "100", 128);
// END FUNCTION

// FUNCTION: 0x100fb2d0 size=0xa
#include "ConVar.h"
ConVar g_104d1ee8("cam_fadestart", "32", 0);
// END FUNCTION

// FUNCTION: 0x100fb320 size=0xa
#include "ConVar.h"
ConVar g_104d22c0("cam_fadeend", "18", 0);
// END FUNCTION

// FUNCTION: 0x100fb370 size=0xa
#include "ConVar.h"
ConVar g_104d2350("camfeed_yaw", "50", 0);
// END FUNCTION

// FUNCTION: 0x100fb3c0 size=0xa
#include "ConVar.h"
ConVar g_104d2308("camfeed_yaw_end", "2.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb410 size=0xa
#include "ConVar.h"
ConVar g_104d1990("camfeed_pitch", "80.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb460 size=0xa
#include "ConVar.h"
ConVar g_104d1c28("camfeed_pitch_max", "60.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb4b0 size=0xa
#include "ConVar.h"
ConVar g_104d1bb8("camfeed_pitch_min", "0.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb500 size=0xa
#include "ConVar.h"
ConVar g_104d2428("camfeed_pitch_pow1", "2.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb550 size=0xa
#include "ConVar.h"
ConVar g_104d23e0("camfeed_pitch_pow2", "-0.35", 0);
// END FUNCTION

// FUNCTION: 0x100fb5a0 size=0xa
#include "ConVar.h"
ConVar g_104d1b48("camfeed_roll", "0.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb5f0 size=0xa
#include "ConVar.h"
ConVar g_104d1f30("camfeed_forward_base", "-50.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb640 size=0xa
#include "ConVar.h"
ConVar g_104d2010("camfeed_forward_pow", "0.5", 0);
// END FUNCTION

// FUNCTION: 0x100fb690 size=0xa
#include "ConVar.h"
ConVar g_104d24a0("camdead_forward_base", "-50.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb6e0 size=0xa
#include "ConVar.h"
ConVar g_104d1720("camdead_forward_pow", "1.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb730 size=0xa
#include "ConVar.h"
ConVar g_104d1c70("camseduct_speedmult", "1.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb780 size=0xa
#include "ConVar.h"
ConVar g_104d1ab8("camseduct_yaw", "-58", 0);
// END FUNCTION

// FUNCTION: 0x100fb7d0 size=0xa
#include "ConVar.h"
ConVar g_104d1868("camseduct_yaw_pow", "1.2", 0);
// END FUNCTION

// FUNCTION: 0x100fb820 size=0xa
#include "ConVar.h"
ConVar g_104d1d50("camseduct_yaw_pow_end", "1.2", 0);
// END FUNCTION

// FUNCTION: 0x100fb870 size=0xa
#include "ConVar.h"
ConVar g_104d2178("camseduct_roll", "0.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb8c0 size=0xa
#include "ConVar.h"
ConVar g_104d2250("camseduct_pitch", "10.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb910 size=0xa
#include "ConVar.h"
ConVar g_104d1900("camseduct_pitch_max1", "8.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb960 size=0xa
#include "ConVar.h"
ConVar g_104d1948("camseduct_pitch_max2", "0.0", 0);
// END FUNCTION

// FUNCTION: 0x100fb9b0 size=0xa
#include "ConVar.h"
ConVar g_104d2648("camseduct_pitch_max", "60.0", 0);
// END FUNCTION

// FUNCTION: 0x100fba00 size=0xa
#include "ConVar.h"
ConVar g_104d2600("camseduct_pitch_min", "0.0", 0);
// END FUNCTION

// FUNCTION: 0x100fba50 size=0xa
#include "ConVar.h"
ConVar g_104d1768("camseduct_forward_base", "-40.0", 0);
// END FUNCTION

// FUNCTION: 0x100fbaa0 size=0xa
#include "ConVar.h"
ConVar g_104d1cb8("camseduct_forward_pow", "0.5", 0);
// END FUNCTION

// FUNCTION: 0x100fbaf0 size=0xa
#include "ConVar.h"
ConVar g_104d1a00("camseduct_forward_powm1", "-7.0", 0);
// END FUNCTION

// FUNCTION: 0x100fbb40 size=0xa
#include "ConVar.h"
ConVar g_104d1a70("camseduct_forward_powm2", "1.0", 0);
// END FUNCTION

// FUNCTION: 0x100fbb90 size=0xa
#include "ConVar.h"
ConVar g_104d1e08("cdamp_on", "1", 0);
// END FUNCTION

// FUNCTION: 0x100fbbe0 size=0xa
#include "ConVar.h"
ConVar g_104d2750("cdamp_hookesconstant", "4.0", 0);
// END FUNCTION

// FUNCTION: 0x100fbc30 size=0xa
#include "ConVar.h"
ConVar g_104d1ea0("cdamp_hookesconstantwall", "15.0", 0);
// END FUNCTION

// FUNCTION: 0x100fbc80 size=0xa
#include "ConVar.h"
ConVar g_104d20e8("cdamp_springlength", "0.1", 0);
// END FUNCTION

// FUNCTION: 0x100fbcd0 size=0xa
#include "ConVar.h"
ConVar g_104d20a0("cdamp_maxdist", "50.0", 0);
// END FUNCTION

// FUNCTION: 0x100fbd20 size=0xa
#include "ConVar.h"
ConVar g_104d2208("cam_trace_radius", "9.0", 0);
// END FUNCTION

// FUNCTION: 0x100fbf10 size=0x5
#define PCD_INITIALIZERS
#include "CCamTraceFilter.h"
static CCamTraceFilter g_104d2644;
// END FUNCTION

// FUNCTION: 0x100fbfb0 size=0xa
#include "ConVar.h"
ConVar g_104d17b0("cam_collide", "1", 0);
// END FUNCTION

// FUNCTION: 0x100ffd20 size=0xa
#include "ConCommand.h"
void sub_100ff700(void);
ConCommand g_104d2294("+campitchup", sub_100ff700, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100ffd70 size=0xa
#include "ConCommand.h"
void sub_100ff710(void);
ConCommand g_104d27a0("-campitchup", sub_100ff710, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100ffdc0 size=0xa
#include "ConCommand.h"
void sub_100ff720(void);
ConCommand g_104d1d94("+campitchdown", sub_100ff720, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100ffe10 size=0xa
#include "ConCommand.h"
void sub_100ff730(void);
ConCommand g_104d1e74("-campitchdown", sub_100ff730, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100ffe60 size=0xa
#include "ConCommand.h"
void sub_100ff740(void);
ConCommand g_104d2834("+camyawleft", sub_100ff740, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100ffeb0 size=0xa
#include "ConCommand.h"
void sub_100ff750(void);
ConCommand g_104d1f9c("-camyawleft", sub_100ff750, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100fff00 size=0xa
#include "ConCommand.h"
void sub_100ff760(void);
ConCommand g_104d1c00("+camyawright", sub_100ff760, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100fff50 size=0xa
#include "ConCommand.h"
void sub_100ff770(void);
ConCommand g_104d1f74("-camyawright", sub_100ff770, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100fffa0 size=0xa
#include "ConCommand.h"
void sub_100ff780(void);
ConCommand g_104d18ac("+camin", sub_100ff780, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100ffff0 size=0xa
#include "ConCommand.h"
void sub_100ff790(void);
ConCommand g_104d18d4("-camin", sub_100ff790, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100040 size=0xa
#include "ConCommand.h"
void sub_100ff7a0(void);
ConCommand g_104d280c("+camout", sub_100ff7a0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100090 size=0xa
#include "ConCommand.h"
void sub_100ff7b0(void);
ConCommand g_104d1a44("-camout", sub_100ff7b0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101000e0 size=0xa
#include "ConCommand.h"
void sub_100fbd70(void);
ConCommand g_104d2540("thirdperson", sub_100fbd70, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100130 size=0xa
#include "ConCommand.h"
void sub_100fbd80(void);
ConCommand g_104d2568("firstperson", sub_100fbd80, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100180 size=0xa
#include "ConCommand.h"
void sub_100fbd90(void);
ConCommand g_104d183c("togglecamera", sub_100fbd90, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101001d0 size=0xa
#include "ConCommand.h"
void sub_100fbda0(void);
ConCommand g_104d1e4c("camortho", sub_100fbda0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100220 size=0xa
#include "ConCommand.h"
void sub_100fbdb0(void);
ConCommand g_104d26d4("+cammousemove", sub_100fbdb0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100270 size=0xa
#include "ConCommand.h"
void sub_100fbdc0(void);
ConCommand g_104d246c("-cammousemove", sub_100fbdc0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101002c0 size=0xa
#include "ConCommand.h"
void sub_100fbdd0(void);
ConCommand g_104d1b8c("+camdistance", sub_100fbdd0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100310 size=0xa
#include "ConCommand.h"
void sub_100fbde0(void);
ConCommand g_104d25d4("-camdistance", sub_100fbde0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100360 size=0xa
#include "ConCommand.h"
void sub_100fbdf0(void);
ConCommand g_104d19d4("snapto", sub_100fbdf0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10100450 size=0xa
#include "ConVar.h"
ConVar g_104d2860("joyname", "joystick", 0);
// END FUNCTION

// FUNCTION: 0x101004a0 size=0xa
#include "ConVar.h"
ConVar g_104d2bc0("joyadvanced", "0", 0);
// END FUNCTION

// FUNCTION: 0x101004f0 size=0xa
#include "ConVar.h"
ConVar g_104d2a10("joyadvaxisx", "0", 0);
// END FUNCTION

// FUNCTION: 0x10100540 size=0xa
#include "ConVar.h"
ConVar g_104d29c8("joyadvaxisy", "0", 0);
// END FUNCTION

// FUNCTION: 0x10100590 size=0xa
#include "ConVar.h"
ConVar g_104d2980("joyadvaxisz", "0", 0);
// END FUNCTION

// FUNCTION: 0x101005e0 size=0xa
#include "ConVar.h"
ConVar g_104d28a8("joyadvaxisr", "0", 0);
// END FUNCTION

// FUNCTION: 0x10100630 size=0xa
#include "ConVar.h"
ConVar g_104d2938("joyadvaxisu", "0", 0);
// END FUNCTION

// FUNCTION: 0x10100680 size=0xa
#include "ConVar.h"
ConVar g_104d28f0("joyadvaxisv", "0", 0);
// END FUNCTION

// FUNCTION: 0x101006d0 size=0xa
#include "ConVar.h"
ConVar g_104d2b78("joyforwardthreshold", "0.15", 0);
// END FUNCTION

// FUNCTION: 0x10100720 size=0xa
#include "ConVar.h"
ConVar g_104d2c98("joysidethreshold", "0.15", 0);
// END FUNCTION

// FUNCTION: 0x10100770 size=0xa
#include "ConVar.h"
ConVar g_104d2d10("joypitchthreshold", "0.15", 0);
// END FUNCTION

// FUNCTION: 0x101007c0 size=0xa
#include "ConVar.h"
ConVar g_104d2c50("joyyawthreshold", "0.15", 0);
// END FUNCTION

// FUNCTION: 0x10100810 size=0xa
#include "ConVar.h"
ConVar g_104d2c08("joyforwardsensitivity", "-1", 0);
// END FUNCTION

// FUNCTION: 0x10100860 size=0xa
#include "ConVar.h"
ConVar g_104d2ae8("joysidesensitivity", "-1", 0);
// END FUNCTION

// FUNCTION: 0x101008b0 size=0xa
#include "ConVar.h"
ConVar g_104d2d58("joypitchsensitivity", "1", 0);
// END FUNCTION

// FUNCTION: 0x10100900 size=0xa
#include "ConVar.h"
ConVar g_104d2b30("joyyawsensitivity", "-1", 0);
// END FUNCTION

// FUNCTION: 0x10100950 size=0xa
#include "ConVar.h"
ConVar g_104d2aa0("joywwhack1", "0", 0);
// END FUNCTION

// FUNCTION: 0x101009a0 size=0xa
#include "ConVar.h"
ConVar g_104d2a58("joywwhack2", "0", 0);
// END FUNCTION

// FUNCTION: 0x101016c0 size=0xa
#include "ConVar.h"
ConVar g_104d3d98("cl_anglespeedkey", "0.67", 0);
// END FUNCTION

// FUNCTION: 0x10101710 size=0xa
#include "ConVar.h"
ConVar g_104d3268("cl_yawspeed", "210", 0);
// END FUNCTION

// FUNCTION: 0x10101760 size=0xa
#include "ConVar.h"
ConVar g_104d3d50("cl_pitchspeed", "225", 0);
// END FUNCTION

// FUNCTION: 0x101017b0 size=0xa
#include "ConVar.h"
ConVar g_104d3040("cl_pitchdown", "89", 0);
// END FUNCTION

// FUNCTION: 0x10101800 size=0xa
#include "ConVar.h"
ConVar g_104d3518("cl_pitchup", "89", 0);
// END FUNCTION

// FUNCTION: 0x10101850 size=0xa
#include "ConVar.h"
ConVar g_104d39b0("cl_sidespeed", "400", 0);
// END FUNCTION

// FUNCTION: 0x101018a0 size=0xa
#include "ConVar.h"
ConVar g_104d3cb8("cl_upspeed", "320", 128);
// END FUNCTION

// FUNCTION: 0x101018f0 size=0xa
#include "ConVar.h"
ConVar g_104d3088("cl_forwardspeed", "400", 128);
// END FUNCTION

// FUNCTION: 0x10101940 size=0xa
#include "ConVar.h"
ConVar g_104d3c18("cl_backspeed", "400", 128);
// END FUNCTION

// FUNCTION: 0x10101990 size=0xa
#include "ConVar.h"
ConVar g_104d31f0("lookspring", "0", 128);
// END FUNCTION

// FUNCTION: 0x101019e0 size=0xa
#include "ConVar.h"
ConVar g_104d33e0("lookstrafe", "0", 128);
// END FUNCTION

// FUNCTION: 0x10101a30 size=0xa
#include "ConVar.h"
ConVar g_104d2e58("joystick", "0", 128);
// END FUNCTION

// FUNCTION: 0x10101a80 size=0xa
#include "ConVar.h"
ConVar g_104d35c8("cl_forceviewcenter", "0", 0);
// END FUNCTION

// FUNCTION: 0x10101ad0 size=0xa
#include "ConVar.h"
ConVar g_104d34a0("cl_lagcomp_errorcheck", "0", 0, "Player index of other player to check for position errors.");
// END FUNCTION

// FUNCTION: 0x10103020 size=0xa
#include "ConVar.h"
ConVar g_104d2fb0("cl_meleecircle", "0", 0);
// END FUNCTION

// FUNCTION: 0x10103070 size=0xa
#include "ConVar.h"
ConVar g_104d2ff8("cl_meleefaceattack", "1", 0);
// END FUNCTION

// FUNCTION: 0x101047c0 size=0xa
#include "ConCommand.h"
void sub_10101f20(void);
ConCommand g_104d3a6c("+commandermousemove", sub_10101f20, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104810 size=0xa
#include "ConCommand.h"
void sub_10101f30(void);
ConCommand g_104d365c("-commandermousemove", sub_10101f30, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104860 size=0xa
#include "ConCommand.h"
void sub_10101fb0(void);
ConCommand g_104d3634("+moveup", sub_10101fb0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101048b0 size=0xa
#include "ConCommand.h"
void sub_10101fc0(void);
ConCommand g_104d32d4("-moveup", sub_10101fc0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104900 size=0xa
#include "ConCommand.h"
void sub_10101fd0(void);
ConCommand g_104d3684("+movedown", sub_10101fd0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104950 size=0xa
#include "ConCommand.h"
void sub_10101fe0(void);
ConCommand g_104d3178("-movedown", sub_10101fe0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101049a0 size=0xa
#include "ConCommand.h"
void sub_10101ff0(void);
ConCommand g_104d3240("+left", sub_10101ff0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101049f0 size=0xa
#include "ConCommand.h"
void sub_10102000(void);
ConCommand g_104d3788("-left", sub_10102000, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104a40 size=0xa
#include "ConCommand.h"
void sub_10102010(void);
ConCommand g_104d3374("+right", sub_10102010, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104a90 size=0xa
#include "ConCommand.h"
void sub_10102020(void);
ConCommand g_104d3828("-right", sub_10102020, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104ae0 size=0xa
#include "ConCommand.h"
void sub_10102030(void);
ConCommand g_104d3144("+forward", sub_10102030, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104b30 size=0xa
#include "ConCommand.h"
void sub_10102040(void);
ConCommand g_104d34e4("-forward", sub_10102040, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104b80 size=0xa
#include "ConCommand.h"
void sub_10102050(void);
ConCommand g_104d36ec("+back", sub_10102050, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104bd0 size=0xa
#include "ConCommand.h"
void sub_10102060(void);
ConCommand g_104d3ac8("-back", sub_10102060, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104c20 size=0xa
#include "ConCommand.h"
void sub_10102070(void);
ConCommand g_104d2e14("+lookup", sub_10102070, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104c70 size=0xa
#include "ConCommand.h"
void sub_10102080(void);
ConCommand g_104d3b24("-lookup", sub_10102080, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104cc0 size=0xa
#include "ConCommand.h"
void sub_10102090(void);
ConCommand g_104d3424("+lookdown", sub_10102090, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104d10 size=0xa
#include "ConCommand.h"
void sub_101020a0(void);
ConCommand g_104d3cfc("-lookdown", sub_101020a0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104d60 size=0xa
#include "ConCommand.h"
void sub_10102110(void);
ConCommand g_104d339c("+strafe", sub_10102110, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104db0 size=0xa
#include "ConCommand.h"
void sub_10102120(void);
ConCommand g_104d3bc4("-strafe", sub_10102120, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104e00 size=0xa
#include "ConCommand.h"
void sub_101020b0(void);
ConCommand g_104d3a44("+moveleft", sub_101020b0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104e50 size=0xa
#include "ConCommand.h"
void sub_101020c0(void);
ConCommand g_104d3c90("-moveleft", sub_101020c0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104ea0 size=0xa
#include "ConCommand.h"
void sub_101020d0(void);
ConCommand g_104d3d24("+moveright", sub_101020d0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104ef0 size=0xa
#include "ConCommand.h"
void sub_101020e0(void);
ConCommand g_104d334c("-moveright", sub_101020e0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104f40 size=0xa
#include "ConCommand.h"
void sub_101020f0(void);
ConCommand g_104d2f7c("+speed", sub_101020f0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104f90 size=0xa
#include "ConCommand.h"
void sub_10102100(void);
ConCommand g_104d311c("-speed", sub_10102100, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10104fe0 size=0xa
#include "ConCommand.h"
void sub_10102270(void);
ConCommand g_104d37b0("+attack", sub_10102270, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105030 size=0xa
#include "ConCommand.h"
void sub_101022a0(void);
ConCommand g_104d32ac("-attack", sub_101022a0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105080 size=0xa
#include "ConCommand.h"
void sub_10102130(void);
ConCommand g_104d355c("+attack2", sub_10102130, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101050d0 size=0xa
#include "ConCommand.h"
void sub_10102140(void);
ConCommand g_104d2eec("-attack2", sub_10102140, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105120 size=0xa
#include "ConCommand.h"
void sub_10102150(void);
ConCommand g_104d2dac("+use", sub_10102150, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105170 size=0xa
#include "ConCommand.h"
void sub_10102160(void);
ConCommand g_104d31a0("-use", sub_10102160, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101051c0 size=0xa
#include "ConCommand.h"
void sub_10102200(void);
ConCommand g_104d3878("+jump", sub_10102200, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105210 size=0xa
#include "ConCommand.h"
void sub_101021f0(void);
ConCommand g_104d3948("-jump", sub_101021f0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105260 size=0xa
#include "ConCommand.h"
void sub_101022d0(void);
ConCommand g_104d38c4("impulse", sub_101022d0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101052b0 size=0xa
#include "ConCommand.h"
void sub_10101f60(void);
ConCommand g_104d3afc("+klook", sub_10101f60, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105300 size=0xa
#include "ConCommand.h"
void sub_10101f70(void);
ConCommand g_104d2dec("-klook", sub_10101f70, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105350 size=0xa
#include "ConCommand.h"
void sub_10101fa0(void);
ConCommand g_104d32fc("+mlook", sub_10101fa0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101053a0 size=0xa
#include "ConCommand.h"
void sub_101024a0(void);
ConCommand g_104d3760("-mlook", sub_101024a0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101053f0 size=0xa
#include "ConCommand.h"
void sub_10101f80(void);
ConCommand g_104d3850("+jlook", sub_10101f80, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105440 size=0xa
#include "ConCommand.h"
void sub_10101f90(void);
ConCommand g_104d39f4("-jlook", sub_10101f90, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105490 size=0xa
#include "ConCommand.h"
void sub_10102170(void);
ConCommand g_104d30f4("+duck", sub_10102170, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101054e0 size=0xa
#include "ConCommand.h"
void sub_10102180(void);
ConCommand g_104d31c8("-duck", sub_10102180, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105530 size=0xa
#include "ConCommand.h"
void sub_10102190(void);
ConCommand g_104d3800("+reload", sub_10102190, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105580 size=0xa
#include "ConCommand.h"
void sub_101021a0(void);
ConCommand g_104d3324("-reload", sub_101021a0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101055d0 size=0xa
#include "ConCommand.h"
void sub_101021b0(void);
ConCommand g_104d3bec("+alt1", sub_101021b0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105620 size=0xa
#include "ConCommand.h"
void sub_101021c0(void);
ConCommand g_104d3c68("-alt1", sub_101021c0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105670 size=0xa
#include "ConCommand.h"
void sub_10102460(void);
ConCommand g_104d360c("+showvprof", sub_10102460, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101056c0 size=0xa
#include "ConCommand.h"
void sub_10102480(void);
ConCommand g_104d3a94("-showvprof", sub_10102480, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105710 size=0xa
#include "ConCommand.h"
void sub_101021d0(void);
ConCommand g_104d2f14("+graph", sub_101021d0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105760 size=0xa
#include "ConCommand.h"
void sub_101021e0(void);
ConCommand g_104d2e9c("-graph", sub_101021e0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101057b0 size=0xa
#include "ConCommand.h"
void sub_10101f40(void);
ConCommand g_104d37d8("+break", sub_10101f40, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105800 size=0xa
#include "ConCommand.h"
void sub_10101f50(void);
ConCommand g_104d3b4c("-break", sub_10101f50, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105850 size=0xa
#include "ConCommand.h"
void sub_10101b20(void);
ConCommand g_104d3b9c("force_centerview", sub_10101b20, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101058a0 size=0xa
#include "ConCommand.h"
void sub_10101b70(void);
ConCommand g_104d3e10("joyadvancedupdate", sub_10101b70, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101058f0 size=0xa
#include "ConCommand.h"
void sub_101022f0(void);
ConCommand g_104d3474("+chareditor", sub_101022f0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105940 size=0xa
#include "ConCommand.h"
void sub_10102320(void);
ConCommand g_104d397c("-chareditor", sub_10102320, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105990 size=0xa
#include "ConCommand.h"
void sub_10102350(void);
ConCommand g_104d3914("togglechareditor", sub_10102350, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101059e0 size=0xa
#include "ConCommand.h"
void sub_10102370(void);
ConCommand g_104d30cc("+questlog", sub_10102370, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105a30 size=0xa
#include "ConCommand.h"
void sub_101023a0(void);
ConCommand g_104d344c("-questlog", sub_101023a0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105a80 size=0xa
#include "ConCommand.h"
void sub_10102230(void);
ConCommand g_104d3b74("+feed", sub_10102230, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105ad0 size=0xa
#include "ConCommand.h"
void sub_10102240(void);
ConCommand g_104d2ec4("-feed", sub_10102240, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105b20 size=0xa
#include "ConCommand.h"
void sub_10054cb0(void);
ConCommand g_104d36ac("dlgscrldn", sub_10054cb0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105b70 size=0xa
#include "ConCommand.h"
void sub_10054c50(void);
ConCommand g_104d38ec("dlgscrlup", sub_10054c50, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105bc0 size=0xa
#include "ConCommand.h"
void sub_10054b60(void);
ConCommand g_104d3a1c("dlghist", sub_10054b60, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105c10 size=0xa
#include "ConCommand.h"
void sub_101023d0(void);
ConCommand g_104d359c("holster", sub_101023d0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105c60 size=0xa
#include "ConCommand.h"
void sub_101023f0(void);
ConCommand g_104d3ddc("dropitem", sub_101023f0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105cb0 size=0xa
#include "ConCommand.h"
void sub_101024e0(void);
ConCommand g_104d2f48("+wpn_secondaryatk", sub_101024e0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10105d00 size=0xa
#include "ConCommand.h"
void sub_101024f0(void);
ConCommand g_104d3720("-wpn_secondaryatk", sub_101024f0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10106050 size=0xa
#include "ConVar.h"
ConVar g_104d3e58("m_pitch", "0.022", 128, "Mouse pitch factor.");
// END FUNCTION

// FUNCTION: 0x101060a0 size=0xa
#include "ConVar.h"
ConVar g_104d3ea0("m_filter", "0", 128, "Mouse filtering (set this to 1 to average the mouse over 2 frames).");
// END FUNCTION

// FUNCTION: 0x101060f0 size=0xa
#include "ConVar.h"
ConVar g_104d3fc0("sensitivity", "3", 128, "Mouse sensitivity.", true, 0.1f, true, 100.0f);
// END FUNCTION

// FUNCTION: 0x10106150 size=0xa
#include "ConVar.h"
ConVar g_104d3ee8("m_side", "0.8", 128, "Mouse side factor.");
// END FUNCTION

// FUNCTION: 0x101061a0 size=0xa
#include "ConVar.h"
ConVar g_104d3f30("m_yaw", "0.022", 128, "Mouse yaw factor.");
// END FUNCTION

// FUNCTION: 0x101061f0 size=0xa
#include "ConVar.h"
ConVar g_104d3f78("m_forward", "1", 128, "Mouse forward factor.");
// END FUNCTION

// FUNCTION: 0x10106780 size=0xa
#include "ConVar.h"
ConVar g_104d4008("cl_mouseenable", "1", 0);
// END FUNCTION

// FUNCTION: 0x101071e0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10107210(void);
InterfaceReg g_104d4054(sub_10107210, "lampbeam_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x10107390 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_101073c0(void);
InterfaceReg g_104d4060(sub_101073c0, "lamphalo_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x10107410 size=0x5
#include "Vector.h"
Vector g_104d4970(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x10107440 size=0x5
#include "Vector.h"
Vector g_104d5190(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x10107470 size=0x5
#include "Vector.h"
Vector g_104d4d80(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x101074a0 size=0x5
#include "Vector.h"
Vector g_104db5a0(3.4028235e+38f, 3.4028235e+38f, 3.4028235e+38f);
// END FUNCTION

// FUNCTION: 0x1010ddc0 size=0xa
#include "ConVar.h"
ConVar g_104df6b8("measure_resort", "1.0", 0, "How often to re-sort profiling sections\n");
// END FUNCTION

// FUNCTION: 0x1010de10 size=0xa
#include "ConVar.h"
ConVar g_104df670("game_speeds", "0", 0);
// END FUNCTION

// FUNCTION: 0x1010e470 size=0x5
int sub_1010e490(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_104df714	// constructed by 0x100f2720
{
	G_104df714() { ((C100f2720 *)this)->sub_100f2720(sub_1010e490); }
};
G_104df714 g_104df714;
// END FUNCTION

// FUNCTION: 0x1010f0d0 size=0xa
#include "ConVar.h"
ConVar g_104df740("cl_solid_players", "1", 0, "When predicting movements, determines whether the local player collides on the client with other player objects");
// END FUNCTION

// FUNCTION: 0x1010f120 size=0xa
struct C1010f160 { void * sub_1010f160(); };
struct C1010f1c0 { void sub_1010f1c0(); };
struct G_104df720	// constructed by 0x1010f160, destroyed by 0x1010f1c0
{
	G_104df720() { ((C1010f160 *)this)->sub_1010f160(); }
	~G_104df720() { ((C1010f1c0 *)this)->sub_1010f1c0(); }
};
G_104df720 g_104df720;
// END FUNCTION

// FUNCTION: 0x1010f930 size=0xa
#include "ConVar.h"
ConVar g_104dfce0("sv_gravity", "800", 8448, "World gravity.");
// END FUNCTION

// FUNCTION: 0x1010f980 size=0xa
#include "ConVar.h"
ConVar g_104dfb78("sv_stopspeed", "16", 8448, "Minimum stopping speed when on ground.");
// END FUNCTION

// FUNCTION: 0x1010f9d0 size=0xa
#include "ConVar.h"
ConVar g_104dfdb8("sv_noclipaccelerate", "15", 8576);
// END FUNCTION

// FUNCTION: 0x1010fa20 size=0xa
#include "ConVar.h"
ConVar g_104df8a8("sv_noclipspeed", "2000", 8576);
// END FUNCTION

// FUNCTION: 0x1010fa70 size=0xa
#include "ConVar.h"
ConVar g_104dfa58("sv_maxspeed", "2048", 8448);
// END FUNCTION

// FUNCTION: 0x1010fac0 size=0xa
#include "ConVar.h"
ConVar g_104dfc98("sv_accelerate", "10", 8448);
// END FUNCTION

// FUNCTION: 0x1010fb10 size=0xa
#include "ConVar.h"
ConVar g_104dfc08("sv_deccelerate", "5", 8448);
// END FUNCTION

// FUNCTION: 0x1010fb60 size=0xa
#include "ConVar.h"
ConVar g_104dfd70("sv_airaccelerate", "10", 8448);
// END FUNCTION

// FUNCTION: 0x1010fbb0 size=0xa
#include "ConVar.h"
ConVar g_104dfc50("sv_wateraccelerate", "10", 8448);
// END FUNCTION

// FUNCTION: 0x1010fc00 size=0xa
#include "ConVar.h"
ConVar g_104dfae8("sv_waterfriction", "1", 8448);
// END FUNCTION

// FUNCTION: 0x1010fc50 size=0xa
#include "ConVar.h"
ConVar g_104dfe00("sv_edgefriction", "2", 8448);
// END FUNCTION

// FUNCTION: 0x1010fca0 size=0xa
#include "ConVar.h"
ConVar g_104df788("sv_wateramp", "0", 8448);
// END FUNCTION

// FUNCTION: 0x1010fcf0 size=0xa
#include "ConVar.h"
ConVar g_104dfaa0("sv_footsteps", "1", 8448, "Play footstep sound for players");
// END FUNCTION

// FUNCTION: 0x1010fd40 size=0xa
#include "ConVar.h"
ConVar g_104df860("sv_rollspeed", "200", 8448);
// END FUNCTION

// FUNCTION: 0x1010fd90 size=0xa
#include "ConVar.h"
ConVar g_104dfd28("sv_rollangle", "2", 8448);
// END FUNCTION

// FUNCTION: 0x1010fde0 size=0xa
#include "ConVar.h"
ConVar g_104df9c8("sv_friction", "4", 8448, "World friction.");
// END FUNCTION

// FUNCTION: 0x1010fe30 size=0xa
#include "ConVar.h"
ConVar g_104df980("sv_bounce", "1", 8448, "Bounce multiplier for when physically simulated objects collide with other objects.");
// END FUNCTION

// FUNCTION: 0x1010fe80 size=0xa
#include "ConVar.h"
ConVar g_104df8f0("sv_maxvelocity", "3500", 8192, "Maximum speed any ballistically moving object is allowed to attain per axis.");
// END FUNCTION

// FUNCTION: 0x1010fed0 size=0xa
#include "ConVar.h"
ConVar g_104df818("sv_stepsize", "18", 8448);
// END FUNCTION

// FUNCTION: 0x1010ff20 size=0xa
#include "ConVar.h"
ConVar g_104df7d0("sv_skyname", "sky_urb01", 8320, "Current name of the skybox texture");
// END FUNCTION

// FUNCTION: 0x1010ff70 size=0xa
#include "ConVar.h"
ConVar g_104dfb30("sv_backspeed", "0.6", 8320, "How much to slow down backwards motion");
// END FUNCTION

// FUNCTION: 0x1010ffc0 size=0xa
#include "ConVar.h"
ConVar g_104dfa10("sv_jump_boost", "25.0", 8320, "How many extra inches to add to the player's origin on the first frame of the jump");
// END FUNCTION

// FUNCTION: 0x10110010 size=0xa
#include "ConVar.h"
ConVar g_104dfbc0("sv_jump_maxspeed", "350.0", 8320, "Maximum attainable speed while jumping.");
// END FUNCTION

// FUNCTION: 0x10110060 size=0xa
#include "ConVar.h"
ConVar g_104df938("sv_jump_boost_immediate", "0", 8320, "");
// END FUNCTION

// FUNCTION: 0x10114640 size=0x5
struct C10087a30 { void * sub_10087a30(); };
struct G_104dff38	// constructed by 0x10087a30
{
	G_104dff38() { ((C10087a30 *)this)->sub_10087a30(); }
};
G_104dff38 g_104dff38;
// END FUNCTION

// FUNCTION: 0x10115c40 size=0x5
struct N_104e09b8	// numbers set by an inline constructor
{
	int m_0;
	int m_4;
	N_104e09b8() { m_0 = 0x0; m_4 = 0x0; }
};
N_104e09b8 g_104e09b8;
// END FUNCTION

// FUNCTION: 0x10115c60 size=0xa
#include "ConVar.h"
ConVar g_104e0920("r_DrawParticles", "1", 0, "Enable/disable particle rendering");
// END FUNCTION

// FUNCTION: 0x10115cb0 size=0xa
#include "ConVar.h"
ConVar g_104e0968("particle_simulateoverflow", "0", 0, "Used for stress-testing particle systems. Randomly denies creation of particles.");
// END FUNCTION

// FUNCTION: 0x10115d00 size=0xa
#include "CParticleMgr.h"
CParticleMgr g_104e0768;
// END FUNCTION

// FUNCTION: 0x10118b40 size=0xa
#include "ConVar.h"
ConVar g_104e0a90("cl_phys_timescale", "1", 0, "Sets the scale of time for client-side physics (ragdolls)");
// END FUNCTION

// FUNCTION: 0x10118de0 size=0xa
#include "ConVar.h"
ConVar g_104e0a30("cl_ragdoll_collide", "0", 0);
// END FUNCTION

// FUNCTION: 0x1011adc0 size=0xa
struct C1010e290 { void * sub_1010e290(unsigned int, unsigned int, unsigned int); };
struct C1010e2d0 { void sub_1010e2d0(); };
struct G_104e0b74	// constructed by 0x1010e290, destroyed by 0x1010e2d0
{
	G_104e0b74() { ((C1010e290 *)this)->sub_1010e290(20, 512, 0); }
	~G_104e0b74() { ((C1010e2d0 *)this)->sub_1010e2d0(); }
};
G_104e0b74 g_104e0b74;
// END FUNCTION

// FUNCTION: 0x1011c120 size=0x5
struct E_1011c120	// an empty inline constructor
{
	E_1011c120() {}
};
E_1011c120 g_init_1011c120;
// END FUNCTION

// FUNCTION: 0x1011fed0 size=0x5
#include "CSolidSetDefaults.h"
CSolidSetDefaults g_104e0c30;
// END FUNCTION

// FUNCTION: 0x1011fef0 size=0xa
#include "ConVar.h"
ConVar g_104e0c40("phys_rolling_drag", "1", 8192);
// END FUNCTION

// FUNCTION: 0x10120510 size=0x5
#include "CPhysicsGameTrace.h"
CPhysicsGameTrace g_104e0c38;
// END FUNCTION

// FUNCTION: 0x10120a90 size=0xa
#include "ConVar.h"
ConVar g_104e1708("cl_predict", "1", 0, "Perform client side prediction.");
// END FUNCTION

// FUNCTION: 0x10120ae0 size=0xa
#include "ConVar.h"
ConVar g_104e14a8("cl_predictweapons", "1", 0, "Perform client side prediction of weapon effects.");
// END FUNCTION

// FUNCTION: 0x10120b30 size=0xa
#include "ConVar.h"
ConVar g_104e1798("cl_lagcompensation", "0", 0, "Perform server side lag compensation of weapon firing events.");
// END FUNCTION

// FUNCTION: 0x10120b80 size=0xa
#include "ConVar.h"
ConVar g_104e1668("cl_showerror", "0", 0, "Show prediction errors, 2 for above plus detailed field deltas.");
// END FUNCTION

// FUNCTION: 0x10120bd0 size=0xa
#include "ConVar.h"
ConVar g_104e1538("cl_smooth", "1", 0, "Smooth view/eye origin after prediction errors");
// END FUNCTION

// FUNCTION: 0x10120c20 size=0xa
#include "ConVar.h"
ConVar g_104e1620("cl_smoothtime", "0.1", 0, "Smooth client's view after prediction error over this many seconds");
// END FUNCTION

// FUNCTION: 0x10120c70 size=0xa
#include "ConVar.h"
ConVar g_104e1580("cl_idealpitchscale", "0.8", 128);
// END FUNCTION

// FUNCTION: 0x10120cc0 size=0xa
#include "ConVar.h"
ConVar g_104e15c8("cl_predictionlist", "0", 0, "Show which entities are predicting\n");
// END FUNCTION

// FUNCTION: 0x10120d10 size=0xa
#include "ConVar.h"
ConVar g_104e16b0("cl_pdump", "-1", 0, "Dump info about this entity to screen.");
// END FUNCTION

// FUNCTION: 0x10120d60 size=0xa
#include "ConVar.h"
ConVar g_104e1750("cl_pclass", "", 0, "Dump entity by prediction classname.");
// END FUNCTION

// FUNCTION: 0x10120db0 size=0xa
#include "ConVar.h"
ConVar g_104e14f0("cl_pred_optimize", "2", 0, "Optimize for not copying data if didn't receive a network update (1), and also for not repredicting if there were no errors (2).");
// END FUNCTION

// FUNCTION: 0x10125e80 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10125ed0();
extern RecvTable g_104e1b88;
ClientClassReg g_104e1998("CRagdollProp", (void *)sub_10125ed0, 0, &g_104e1b88);
// END FUNCTION

// FUNCTION: 0x101260e0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10126130();
extern RecvTable g_104e196c;
ClientClassReg g_104e1980("CRagdollPropAttached", (void *)sub_10126130, 0, &g_104e196c);
// END FUNCTION

// FUNCTION: 0x10126610 size=0xa
#include "RecvTable.h"
RecvTable g_104e196c;
// END FUNCTION

// FUNCTION: 0x10126650 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Ragdoll_Attached { struct ignored; }
template <> int ClientClassInit<DT_Ragdoll_Attached::ignored>(DT_Ragdoll_Attached::ignored *);
int g_104e1968 = ClientClassInit((DT_Ragdoll_Attached::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10126ab0 size=0xa
#include "ConVar.h"
ConVar g_104e1ba0("debug_total_mass_divisor", "4", 8192);
// END FUNCTION

// FUNCTION: 0x10127540 size=0xa
#include "utlvector.h"
CUtlVector<int> g_104e1be4;
// END FUNCTION

// FUNCTION: 0x10128d10 size=0x5
#include "Vector.h"
Vector g_105e5440[3] = { Vector(0.8164966f, 0.0f, 0.57735026f), Vector(-0.40824834f, 0.70710677f, 0.57735026f), Vector(-0.40824822f, -0.7071068f, 0.57735026f) };
// END FUNCTION

// FUNCTION: 0x1012b920 size=0x5
int sub_1012b940(void);
int g_105e54bc = ((int (*)(int))sub_1012b940)(0);
// END FUNCTION

// FUNCTION: 0x1012c930 size=0xa
#include "ConVar.h"
ConVar g_105e54d0("sv_soundemitter_trace", "0", 8192, "Show all EmitSound calls including their symbolic name and the actual .wav file they resolved to\n");
// END FUNCTION

// FUNCTION: 0x1012cbf0 size=0xa
#include "ConCommand.h"
void sub_1012cc40(void);
ConCommand g_105e5514("cl_soundemitter_flush", sub_1012cc40, "Flushes the sounds.txt system (client only)", 0, 0);
// END FUNCTION

// FUNCTION: 0x10133520 size=0x5
int sub_10133540(void);
int g_105e5aa8 = ((int (*)(int))sub_10133540)(0);
// END FUNCTION

// FUNCTION: 0x10133660 size=0x5
int * sub_10133680(void);
int * g_105e5ae4 = ((int * (*)(int))sub_10133680)(0);
// END FUNCTION

// FUNCTION: 0x10133760 size=0x5
int sub_10133780(void);
int g_105e5adc = ((int (*)(int))sub_10133780)(0);
// END FUNCTION

// FUNCTION: 0x101354a0 size=0x5
struct N_105e5af0	// numbers set by an inline constructor
{
	float m_0;
	float m_4;
	float m_8;
	float m_c;
	float m_10;
	float m_14;
	float m_18;
	float m_1c;
	float m_20;
	float m_24;
	float m_28;
	float m_2c;
	float m_30;
	float m_34;
	float m_38;
	float m_3c;
	N_105e5af0() { m_0 = -0.5f; m_4 = 1.5f; m_8 = -1.5f; m_c = 0.5f; m_10 = 1.0f; m_14 = -2.5f; m_18 = 2.0f; m_1c = -0.5f; m_20 = -0.5f; m_24 = 0.0f; m_28 = 0.5f; m_2c = 0.0f; m_30 = 0.0f; m_34 = 1.0f; m_38 = 0.0f; m_3c = 0.0f; }
};
N_105e5af0 g_105e5af0;
// END FUNCTION

// FUNCTION: 0x10135ce0 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10135d10();
class CLinkEntity_10135cf0
{
public:
	CLinkEntity_10135cf0()
	{
		sub_100cde00()->vfunc0("env_sprite", "CSprite", 1136, (void *(*)(void))sub_10135d10);
	}
};
CLinkEntity_10135cf0 g_CLinkEntity_10135cf0;
// END FUNCTION

// FUNCTION: 0x10135db0 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10135e00();
extern RecvTable g_105e5d5c;
ClientClassReg g_105e5b30("CSprite", (void *)sub_10135e00, 0, &g_105e5d5c);
// END FUNCTION

// FUNCTION: 0x10135e70 size=0xa
#include "RecvTable.h"
RecvTable g_105e5d5c;
// END FUNCTION

// FUNCTION: 0x10135eb0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Sprite { struct ignored; }
template <> int ClientClassInit<DT_Sprite::ignored>(DT_Sprite::ignored *);
int g_105e5d58 = ClientClassInit((DT_Sprite::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10139c90 size=0x5
int sub_10139cb0(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_105e6998	// constructed by 0x100f2720
{
	G_105e6998() { ((C100f2720 *)this)->sub_100f2720(sub_10139cb0); }
};
G_105e6998 g_105e6998;
// END FUNCTION

// FUNCTION: 0x1013a3a0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1013a3d0(void);
InterfaceReg g_105e6ea0(sub_1013a3d0, "TextureScroll_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1013d160 size=0x5
struct N_105e74d0	// numbers set by an inline constructor
{
	int m_0;
	int m_4;
	N_105e74d0() { m_0 = 0x0; m_4 = 0x0; }
};
N_105e74d0 g_105e74d0;
// END FUNCTION

// FUNCTION: 0x1013e200 size=0xa
struct C1013f8a0 { void * sub_1013f8a0(); };
struct C1013f8b0 { void sub_1013f8b0(); };
struct G_105e74fc	// constructed by 0x1013f8a0, destroyed by 0x1013f8b0
{
	G_105e74fc() { ((C1013f8a0 *)this)->sub_1013f8a0(); }
	~G_105e74fc() { ((C1013f8b0 *)this)->sub_1013f8b0(); }
};
G_105e74fc g_105e74fc;
// END FUNCTION

// FUNCTION: 0x10140100 size=0xa
struct C101408f0 { void * sub_101408f0(); };
struct C10140900 { void sub_10140900(); };
struct G_105e74e8	// constructed by 0x101408f0, destroyed by 0x10140900
{
	G_105e74e8() { ((C101408f0 *)this)->sub_101408f0(); }
	~G_105e74e8() { ((C10140900 *)this)->sub_10140900(); }
};
G_105e74e8 g_105e74e8;
// END FUNCTION

// FUNCTION: 0x10141070 size=0xa
struct C10141380 { void * sub_10141380(); };
struct C101413a0 { void sub_101413a0(); };
struct G_105e7780	// constructed by 0x10141380, destroyed by 0x101413a0
{
	G_105e7780() { ((C10141380 *)this)->sub_10141380(); }
	~G_105e7780() { ((C101413a0 *)this)->sub_101413a0(); }
};
G_105e7780 g_105e7780;
// END FUNCTION

// FUNCTION: 0x101410b0 size=0xa
struct C10143a70 { void * sub_10143a70(); };
struct C10143a90 { void sub_10143a90(); };
struct G_105e7754	// constructed by 0x10143a70, destroyed by 0x10143a90
{
	G_105e7754() { ((C10143a70 *)this)->sub_10143a70(); }
	~G_105e7754() { ((C10143a90 *)this)->sub_10143a90(); }
};
G_105e7754 g_105e7754;
// END FUNCTION

// FUNCTION: 0x101410f0 size=0xa
struct C10144740 { void * sub_10144740(); };
struct C10144770 { void sub_10144770(); };
struct G_105e7794	// constructed by 0x10144740, destroyed by 0x10144770
{
	G_105e7794() { ((C10144740 *)this)->sub_10144740(); }
	~G_105e7794() { ((C10144770 *)this)->sub_10144770(); }
};
G_105e7794 g_105e7794;
// END FUNCTION

// FUNCTION: 0x10141130 size=0xa
struct C101427d0 { void * sub_101427d0(); };
struct C101427f0 { void sub_101427f0(); };
struct G_105e77d0	// constructed by 0x101427d0, destroyed by 0x101427f0
{
	G_105e77d0() { ((C101427d0 *)this)->sub_101427d0(); }
	~G_105e77d0() { ((C101427f0 *)this)->sub_101427f0(); }
};
G_105e77d0 g_105e77d0;
// END FUNCTION

// FUNCTION: 0x10144cd0 size=0xa
struct C10144d40 { void * sub_10144d40(); };
struct C10144d50 { void sub_10144d50(); };
struct G_105e7910	// constructed by 0x10144d40, destroyed by 0x10144d50
{
	G_105e7910() { ((C10144d40 *)this)->sub_10144d40(); }
	~G_105e7910() { ((C10144d50 *)this)->sub_10144d50(); }
};
G_105e7910 g_105e7910;
// END FUNCTION

// FUNCTION: 0x10145440 size=0xa
struct C10145d60 { void * sub_10145d60(); };
struct C10145d80 { void sub_10145d80(); };
struct G_105e792c	// constructed by 0x10145d60, destroyed by 0x10145d80
{
	G_105e792c() { ((C10145d60 *)this)->sub_10145d60(); }
	~G_105e792c() { ((C10145d80 *)this)->sub_10145d80(); }
};
G_105e792c g_105e792c;
// END FUNCTION

// FUNCTION: 0x10145480 size=0x5
int sub_101454a0(void);
int g_105e7928 = ((int (*)(int))sub_101454a0)(0);
// END FUNCTION

// FUNCTION: 0x101462a0 size=0xa
struct C10149860 { void * sub_10149860(); };
struct C10149880 { void sub_10149880(); };
struct G_105e80d0	// constructed by 0x10149860, destroyed by 0x10149880
{
	G_105e80d0() { ((C10149860 *)this)->sub_10149860(); }
	~G_105e80d0() { ((C10149880 *)this)->sub_10149880(); }
};
G_105e80d0 g_105e80d0;
// END FUNCTION

// FUNCTION: 0x10146310 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10146360();
extern RecvTable g_105e80b8;
ClientClassReg g_105e809c("CDisciplineProjectile", (void *)sub_10146360, 0, &g_105e80b8);
// END FUNCTION

// FUNCTION: 0x101463a0 size=0xa
#include "RecvTable.h"
RecvTable g_105e80b8;
// END FUNCTION

// FUNCTION: 0x101463e0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_DisciplineProjectile { struct ignored; }
template <> int ClientClassInit<DT_DisciplineProjectile::ignored>(DT_DisciplineProjectile::ignored *);
int g_105e80b4 = ClientClassInit((DT_DisciplineProjectile::ignored *)0);
// END FUNCTION

// FUNCTION: 0x101464a0 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_101464d0();
class CLinkEntity_101464b0
{
public:
	CLinkEntity_101464b0()
	{
		sub_100cde00()->vfunc0("disciplineprojectile", "C_DisciplineProjectile", 2056, (void *(*)(void))sub_101464d0);
	}
};
CLinkEntity_101464b0 g_CLinkEntity_101464b0;
// END FUNCTION

// FUNCTION: 0x101464f0 size=0x5
int sub_101206d0(void);
extern char g_102c7d48[];
struct C10120690 { void * sub_10120690(int (*)(void), void *); };
struct G_105e7b28	// constructed by 0x10120690
{
	G_105e7b28() { ((C10120690 *)this)->sub_10120690(sub_101206d0, (void *)g_102c7d48); }
};
G_105e7b28 g_105e7b28;
// END FUNCTION

// FUNCTION: 0x1014de40 size=0xa
struct C1014e070 { void * sub_1014e070(); };
struct C1014e080 { void sub_1014e080(); };
struct G_105e8544	// constructed by 0x1014e070, destroyed by 0x1014e080
{
	G_105e8544() { ((C1014e070 *)this)->sub_1014e070(); }
	~G_105e8544() { ((C1014e080 *)this)->sub_1014e080(); }
};
G_105e8544 g_105e8544;
// END FUNCTION

// FUNCTION: 0x101515c0 size=0xa
struct C10151820 { void * sub_10151820(); };
struct C10151840 { void sub_10151840(); };
struct G_105e8668	// constructed by 0x10151820, destroyed by 0x10151840
{
	G_105e8668() { ((C10151820 *)this)->sub_10151820(); }
	~G_105e8668() { ((C10151840 *)this)->sub_10151840(); }
};
G_105e8668 g_105e8668;
// END FUNCTION

// FUNCTION: 0x10151d30 size=0x5
#include "ClientClassReg.h"
#include "RecvTable.h"
void sub_10151d80();
extern RecvTable g_105e8704;
ClientClassReg g_105e8894("CVampireProjectile", (void *)sub_10151d80, 0, &g_105e8704);
// END FUNCTION

// FUNCTION: 0x10151dc0 size=0xa
#include "RecvTable.h"
RecvTable g_105e8704;
// END FUNCTION

// FUNCTION: 0x10151e00 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_VampireProjectile { struct ignored; }
template <> int ClientClassInit<DT_VampireProjectile::ignored>(DT_VampireProjectile::ignored *);
int g_105e8700 = ClientClassInit((DT_VampireProjectile::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10151f40 size=0x5
#include "CClassMap.h"
CClassMap *sub_100cde00();
void sub_10151f70();
class CLinkEntity_10151f50
{
public:
	CLinkEntity_10151f50()
	{
		sub_100cde00()->vfunc0("vampireprojectile", "C_VampireProjectile", 2048, (void *(*)(void))sub_10151f70);
	}
};
CLinkEntity_10151f50 g_CLinkEntity_10151f50;
// END FUNCTION

// FUNCTION: 0x10151f90 size=0x5
int sub_101206d0(void);
extern char g_102ca2b0[];
struct C10120690 { void * sub_10120690(int (*)(void), void *); };
struct G_105e8884	// constructed by 0x10120690
{
	G_105e8884() { ((C10120690 *)this)->sub_10120690(sub_101206d0, (void *)g_102ca2b0); }
};
G_105e8884 g_105e8884;
// END FUNCTION

// FUNCTION: 0x10152970 size=0xa
struct C10152e00 { void * sub_10152e00(); };
struct C10152e20 { void sub_10152e20(); };
struct G_105e8a58	// constructed by 0x10152e00, destroyed by 0x10152e20
{
	G_105e8a58() { ((C10152e00 *)this)->sub_10152e00(); }
	~G_105e8a58() { ((C10152e20 *)this)->sub_10152e20(); }
};
G_105e8a58 g_105e8a58;
// END FUNCTION

// FUNCTION: 0x10154920 size=0xa
struct C10155b40 { void * sub_10155b40(); };
struct C10155b60 { void sub_10155b60(); };
struct G_105eb498	// constructed by 0x10155b40, destroyed by 0x10155b60
{
	G_105eb498() { ((C10155b40 *)this)->sub_10155b40(); }
	~G_105eb498() { ((C10155b60 *)this)->sub_10155b60(); }
};
G_105eb498 g_105eb498;
// END FUNCTION

// FUNCTION: 0x10154960 size=0xa
struct C10155b40 { void * sub_10155b40(); };
struct C10155b60 { void sub_10155b60(); };
struct G_105eb444	// constructed by 0x10155b40, destroyed by 0x10155b60
{
	G_105eb444() { ((C10155b40 *)this)->sub_10155b40(); }
	~G_105eb444() { ((C10155b60 *)this)->sub_10155b60(); }
};
G_105eb444 g_105eb444;
// END FUNCTION

// FUNCTION: 0x101549a0 size=0xa
struct C10155b40 { void * sub_10155b40(); };
struct C10155b60 { void sub_10155b60(); };
struct G_105f8a74	// constructed by 0x10155b40, destroyed by 0x10155b60
{
	G_105f8a74() { ((C10155b40 *)this)->sub_10155b40(); }
	~G_105f8a74() { ((C10155b60 *)this)->sub_10155b60(); }
};
G_105f8a74 g_105f8a74;
// END FUNCTION

// FUNCTION: 0x101549e0 size=0xa
struct C10155b40 { void * sub_10155b40(); };
struct C10155b60 { void sub_10155b60(); };
struct G_105eb470	// constructed by 0x10155b40, destroyed by 0x10155b60
{
	G_105eb470() { ((C10155b40 *)this)->sub_10155b40(); }
	~G_105eb470() { ((C10155b60 *)this)->sub_10155b60(); }
};
G_105eb470 g_105eb470;
// END FUNCTION

// FUNCTION: 0x10154a20 size=0xa
struct C10155b40 { void * sub_10155b40(); };
struct C10155b60 { void sub_10155b60(); };
struct G_105f8a9c	// constructed by 0x10155b40, destroyed by 0x10155b60
{
	G_105f8a9c() { ((C10155b40 *)this)->sub_10155b40(); }
	~G_105f8a9c() { ((C10155b60 *)this)->sub_10155b60(); }
};
G_105f8a9c g_105f8a9c;
// END FUNCTION

// FUNCTION: 0x10154a60 size=0xa
struct C101560e0 { void * sub_101560e0(); };
struct C101560f0 { void sub_101560f0(); };
struct G_105eb5c8	// constructed by 0x101560e0, destroyed by 0x101560f0
{
	G_105eb5c8() { ((C101560e0 *)this)->sub_101560e0(); }
	~G_105eb5c8() { ((C101560f0 *)this)->sub_101560f0(); }
};
G_105eb5c8 g_105eb5c8;
// END FUNCTION

// FUNCTION: 0x10154aa0 size=0xa
struct C101563d0 { void * sub_101563d0(); };
struct C101563e0 { void sub_101563e0(); };
struct G_105eb46c	// constructed by 0x101563d0, destroyed by 0x101563e0
{
	G_105eb46c() { ((C101563d0 *)this)->sub_101563d0(); }
	~G_105eb46c() { ((C101563e0 *)this)->sub_101563e0(); }
};
G_105eb46c g_105eb46c;
// END FUNCTION

// FUNCTION: 0x101566c0 size=0xa
struct C10157360 { void * sub_10157360(); };
struct C10157380 { void sub_10157380(); };
struct G_105f8b98	// constructed by 0x10157360, destroyed by 0x10157380
{
	G_105f8b98() { ((C10157360 *)this)->sub_10157360(); }
	~G_105f8b98() { ((C10157380 *)this)->sub_10157380(); }
};
G_105f8b98 g_105f8b98;
// END FUNCTION

// FUNCTION: 0x101585b0 size=0xa
struct C1015c2f0 { void * sub_1015c2f0(const char *, int, int); };
struct C1015c3a0 { void sub_1015c3a0(); };
struct G_105f9220	// constructed by 0x1015c2f0, destroyed by 0x1015c3a0
{
	G_105f9220() { ((C1015c2f0 *)this)->sub_1015c2f0("Attributes", 0, 35); }
	~G_105f9220() { ((C1015c3a0 *)this)->sub_1015c3a0(); }
};
G_105f9220 g_105f9220;
// END FUNCTION

// FUNCTION: 0x10158600 size=0xa
struct C1015c2f0 { void * sub_1015c2f0(const char *, int, int); };
struct C1015c3a0 { void sub_1015c3a0(); };
struct G_105f90b8	// constructed by 0x1015c2f0, destroyed by 0x1015c3a0
{
	G_105f90b8() { ((C1015c2f0 *)this)->sub_1015c2f0("Abilities", 1, 13); }
	~G_105f90b8() { ((C1015c3a0 *)this)->sub_1015c3a0(); }
};
G_105f90b8 g_105f90b8;
// END FUNCTION

// FUNCTION: 0x10158650 size=0xa
struct C1015c2f0 { void * sub_1015c2f0(const char *, int, int); };
struct C1015c3a0 { void sub_1015c3a0(); };
struct G_105f8c60	// constructed by 0x1015c2f0, destroyed by 0x1015c3a0
{
	G_105f8c60() { ((C1015c2f0 *)this)->sub_1015c2f0("Disciplines", 2, 17); }
	~G_105f8c60() { ((C1015c3a0 *)this)->sub_1015c3a0(); }
};
G_105f8c60 g_105f8c60;
// END FUNCTION

// FUNCTION: 0x101586a0 size=0xa
struct C1015c2f0 { void * sub_1015c2f0(const char *, int, int); };
struct C1015c3a0 { void sub_1015c3a0(); };
struct G_105f91c8	// constructed by 0x1015c2f0, destroyed by 0x1015c3a0
{
	G_105f91c8() { ((C1015c2f0 *)this)->sub_1015c2f0("ActiveDisciplines", 3, 17); }
	~G_105f91c8() { ((C1015c3a0 *)this)->sub_1015c3a0(); }
};
G_105f91c8 g_105f91c8;
// END FUNCTION

// FUNCTION: 0x1015bc70 size=0xa
#include "ConVar.h"
ConVar g_105f9280("vdiscipline_use_new", "1", 8448);
// END FUNCTION

// FUNCTION: 0x1015bd60 size=0xa
#include "ConVar.h"
ConVar g_105f9348("vdiscipline_allow_renewables", "0", 8576);
// END FUNCTION

// FUNCTION: 0x1015ec60 size=0xa
struct C1015ee80 { void * sub_1015ee80(); };
struct C1015ee90 { void sub_1015ee90(); };
struct G_105f93c0	// constructed by 0x1015ee80, destroyed by 0x1015ee90
{
	G_105f93c0() { ((C1015ee80 *)this)->sub_1015ee80(); }
	~G_105f93c0() { ((C1015ee90 *)this)->sub_1015ee90(); }
};
G_105f93c0 g_105f93c0;
// END FUNCTION

// FUNCTION: 0x1015fc00 size=0xa
struct C10137d40 { void * sub_10137d40(); };
struct C10137d90 { void sub_10137d90(); };
struct G_105f93f0	// constructed by 0x10137d40, destroyed by 0x10137d90
{
	G_105f93f0() { ((C10137d40 *)this)->sub_10137d40(); }
	~G_105f93f0() { ((C10137d90 *)this)->sub_10137d90(); }
};
G_105f93f0 g_105f93f0;
// END FUNCTION

// FUNCTION: 0x1015fef0 size=0xa
struct C10160330 { void * sub_10160330(); };
struct C10160340 { void sub_10160340(); };
struct G_105f985c	// constructed by 0x10160330, destroyed by 0x10160340
{
	G_105f985c() { ((C10160330 *)this)->sub_10160330(); }
	~G_105f985c() { ((C10160340 *)this)->sub_10160340(); }
};
G_105f985c g_105f985c;
// END FUNCTION

// FUNCTION: 0x10162270 size=0x5
#include "VStdAllocator.h"
VStdAllocator g_105f998c;
// END FUNCTION

// FUNCTION: 0x101622c0 size=0xa
#include "ConVar.h"
ConVar g_105f9990("default_fov", "75", 0);
// END FUNCTION

// FUNCTION: 0x10162450 size=0xa
struct C10162310 { void * sub_10162310(); };
struct C10162340 { void sub_10162340(); };
struct G_105f99d4	// constructed by 0x10162310, destroyed by 0x10162340
{
	G_105f99d4() { ((C10162310 *)this)->sub_10162310(); }
	~G_105f99d4() { ((C10162340 *)this)->sub_10162340(); }
};
G_105f99d4 g_105f99d4;
// END FUNCTION

// FUNCTION: 0x10162490 size=0xa
struct C101624d0 { void * sub_101624d0(); };
struct C10162560 { void sub_10162560(); };
struct G_105f99e0	// constructed by 0x101624d0, destroyed by 0x10162560
{
	G_105f99e0() { ((C101624d0 *)this)->sub_101624d0(); }
	~G_105f99e0() { ((C10162560 *)this)->sub_10162560(); }
};
G_105f99e0 g_105f99e0;
// END FUNCTION

// FUNCTION: 0x10163220 size=0xa
struct C10163260 { void * sub_10163260(); };
struct C10163290 { void sub_10163290(); };
struct G_105faa18	// constructed by 0x10163260, destroyed by 0x10163290
{
	G_105faa18() { ((C10163260 *)this)->sub_10163260(); }
	~G_105faa18() { ((C10163290 *)this)->sub_10163290(); }
};
G_105faa18 g_105faa18;
// END FUNCTION

// FUNCTION: 0x10164ab0 size=0xa
#include "ConVar.h"
ConVar g_105faac8("scr_printspeed", "8", 0);
// END FUNCTION

// FUNCTION: 0x10164b00 size=0xa
#include "ConVar.h"
ConVar g_105faa80("scr_centertime", "2", 0);
// END FUNCTION

// FUNCTION: 0x10165110 size=0x5
struct C10164ff0 { void * sub_10164ff0(); };
struct G_105faa78	// constructed by 0x10164ff0
{
	G_105faa78() { ((C10164ff0 *)this)->sub_10164ff0(); }
};
G_105faa78 g_105faa78;
// END FUNCTION

// FUNCTION: 0x10165130 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10165160(void);
InterfaceReg g_105fab0c(sub_10165160, "VCENTERPRINT001");
// END FUNCTION

// FUNCTION: 0x10165e40 size=0xa
#include "ConVar.h"
ConVar g_105fab38("cl_showfps", "0", 0, "Draw fps meter at top of screen");
// END FUNCTION

// FUNCTION: 0x10165e90 size=0xa
#include "ConVar.h"
ConVar g_105fab88("cl_showpos", "0", 0, "Draw current position at top of screen");
// END FUNCTION

// FUNCTION: 0x10167ba0 size=0xa
#include "ConCommand.h"
void sub_10167b10(void);
ConCommand g_105facd4("vloadtips", sub_10167b10, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10167bf0 size=0xa
#include "ConVar.h"
ConVar g_105fad10("timemode", "4", 0, "Show timings in:\n    0 = cycles\n    1 = microseconds\n    2 = milliseconds\n    3 = seconds\n    4 = %% frametime", true, 0.0f, true, 4.0f);
// END FUNCTION

// FUNCTION: 0x10167c50 size=0xa
#include "ConVar.h"
ConVar g_105fad58("host_speeds", "0", 0);
// END FUNCTION

// FUNCTION: 0x101688d0 size=0xa
#include "ConVar.h"
ConVar g_105fae40("net_graph", "0", 0, "Draw the network usage graph");
// END FUNCTION

// FUNCTION: 0x10168920 size=0xa
#include "ConVar.h"
ConVar g_105fadf8("net_graphwidth", "192", 128);
// END FUNCTION

// FUNCTION: 0x10168970 size=0xa
#include "ConVar.h"
ConVar g_105fadb0("net_scale", "5", 128);
// END FUNCTION

// FUNCTION: 0x101689c0 size=0xa
#include "ConVar.h"
ConVar g_105fae88("net_graphpos", "1", 128);
// END FUNCTION

// FUNCTION: 0x10168a10 size=0xa
#include "ConVar.h"
ConVar g_105faf20("net_graphsolid", "1", 128);
// END FUNCTION

// FUNCTION: 0x10168a60 size=0xa
#include "ConVar.h"
ConVar g_105faed0("net_graphheight", "64", 0);
// END FUNCTION

// FUNCTION: 0x1016ac60 size=0x5
int sub_1016ac80(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_105fb02c	// constructed by 0x100f2720
{
	G_105fb02c() { ((C100f2720 *)this)->sub_100f2720(sub_1016ac80); }
};
G_105fb02c g_105fb02c;
// END FUNCTION

// FUNCTION: 0x1016acf0 size=0x5
struct N_105fafd4	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fafd4() { m_0 = 0xff; m_1 = 0xff; m_2 = 0xff; m_3 = 0xff; }
};
N_105fafd4 g_105fafd4;
// END FUNCTION

// FUNCTION: 0x1016ad20 size=0x5
struct N_105fafd0	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fafd0() { m_0 = 0xff; m_1 = 0xc8; m_2 = 0xc8; m_3 = 0xff; }
};
N_105fafd0 g_105fafd0;
// END FUNCTION

// FUNCTION: 0x1016ad50 size=0x5
struct N_105faf9c	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105faf9c() { m_0 = 0xff; m_1 = 0x0; m_2 = 0x0; m_3 = 0xff; }
};
N_105faf9c g_105faf9c;
// END FUNCTION

// FUNCTION: 0x1016ad80 size=0x5
struct N_105faf98	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105faf98() { m_3 = 0xff; m_0 = 0x80; m_1 = 0x80; m_2 = 0x80; }
};
N_105faf98 g_105faf98;
// END FUNCTION

// FUNCTION: 0x1016adb0 size=0x5
struct N_105faf6c	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105faf6c() { m_3 = 0x40; m_0 = 0x0; m_1 = 0x0; m_2 = 0x0; }
};
N_105faf6c g_105faf6c;
// END FUNCTION

// FUNCTION: 0x1016ade0 size=0x5
struct N_105fafc8	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fafc8() { m_3 = 0x80; m_0 = 0x0; m_1 = 0x0; m_2 = 0x0; }
};
N_105fafc8 g_105fafc8;
// END FUNCTION

// FUNCTION: 0x101701b0 size=0xa
#include "ConCommand.h"
void sub_10170180(void);
ConCommand g_105faf70("showbarter", sub_10170180, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10170230 size=0xa
#include "ConCommand.h"
void sub_10170200(void);
ConCommand g_105fafd8("showloot", sub_10170200, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10170310 size=0xa
#include "ConCommand.h"
void sub_10170280(void);
ConCommand g_105fafa0("showinventory", sub_10170280, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10170390 size=0xa
#include "ConCommand.h"
void sub_10170360(void);
ConCommand g_105fb004("hidebarter", sub_10170360, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10170ca0 size=0x5
int sub_10170cc0(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_105fb0f0	// constructed by 0x100f2720
{
	G_105fb0f0() { ((C100f2720 *)this)->sub_100f2720(sub_10170cc0); }
};
G_105fb0f0 g_105fb0f0;
// END FUNCTION

// FUNCTION: 0x10172c00 size=0xa
#include "ConCommand.h"
void sub_10172bc0(void);
ConCommand g_105fb124("clanchangedone", sub_10172bc0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10173660 size=0xa
#include "ConCommand.h"
void sub_10173640(void);
ConCommand g_105fb094("createplayer", sub_10173640, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101736b0 size=0xa
#include "ConCommand.h"
void sub_10173600(void);
ConCommand g_105fb0c8("chooseteam", sub_10173600, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10173700 size=0xa
#include "ConCommand.h"
void sub_10173620(void);
ConCommand g_105fb040("questlog", sub_10173620, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10173770 size=0xa
#include "ConCommand.h"
void sub_10173750(void);
ConCommand g_105fb06c("hideteam", sub_10173750, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10174710 size=0xa
#include "ConCommand.h"
void sub_101746f0(void);
ConCommand g_105fb0f8("chareditor", sub_101746f0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10174770 size=0x5
int sub_10174790(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_105fb178	// constructed by 0x100f2720
{
	G_105fb178() { ((C100f2720 *)this)->sub_100f2720(sub_10174790); }
};
G_105fb178 g_105fb178;
// END FUNCTION

// FUNCTION: 0x10174de0 size=0xa
#include "ConCommand.h"
void sub_10174dc0(void);
ConCommand g_105fb180("showcharwizard", sub_10174dc0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10174e50 size=0xa
#include "ConCommand.h"
void sub_10174e30(void);
ConCommand g_105fb1a8("hidecharwizard", sub_10174e30, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10175eb0 size=0xa
#include "ConCommand.h"
void sub_10175e80(void);
ConCommand g_105fb150("vdebug_charwizard", sub_10175e80, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10176060 size=0xa
#include "ConCommand.h"
void sub_10175ff0(void);
ConCommand g_105fb1d0("vchargen_key", sub_10175ff0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101760e0 size=0xa
#include "ConVar.h"
ConVar g_105fb328("cl_v_image_quality", "0", 128);
// END FUNCTION

// FUNCTION: 0x10176130 size=0xa
#include "ConVar.h"
ConVar g_105fb250("cl_v_lighting", "0", 128);
// END FUNCTION

// FUNCTION: 0x10176180 size=0xa
#include "ConVar.h"
ConVar g_105fb3b8("cl_v_bump_mapping", "1", 128);
// END FUNCTION

// FUNCTION: 0x101761d0 size=0xa
#include "ConVar.h"
ConVar g_105fb400("cl_v_geometric_detail", "5", 128);
// END FUNCTION

// FUNCTION: 0x10176220 size=0xa
#include "ConVar.h"
ConVar g_105fb208("cl_v_shadows", "3", 128);
// END FUNCTION

// FUNCTION: 0x10176270 size=0xa
#include "ConVar.h"
ConVar g_105fb298("cl_v_combat_effects", "1", 128);
// END FUNCTION

// FUNCTION: 0x101762c0 size=0xa
#include "ConVar.h"
ConVar g_105fb370("cl_v_shadow_count", "2", 128);
// END FUNCTION

// FUNCTION: 0x10176310 size=0xa
#include "ConVar.h"
ConVar g_105fb2e0("vchar_edit_histories", "0", 128);
// END FUNCTION

// FUNCTION: 0x1017f2f0 size=0xa
#include "ConVar.h"
ConVar g_105fb6a0("vchar_skip_intro", "0", 128);
// END FUNCTION

// FUNCTION: 0x10182500 size=0x5
struct N_105fb704	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fb704() { m_2 = 0x0; m_0 = 0xff; m_1 = 0xff; m_3 = 0xff; }
};
N_105fb704 g_105fb704;
// END FUNCTION

// FUNCTION: 0x10182530 size=0x5
struct N_105fb700	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fb700() { m_0 = 0xff; m_1 = 0xff; m_2 = 0xff; m_3 = 0xff; }
};
N_105fb700 g_105fb700;
// END FUNCTION

// FUNCTION: 0x10182560 size=0x5
int sub_10182580(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_105fb758	// constructed by 0x100f2720
{
	G_105fb758() { ((C100f2720 *)this)->sub_100f2720(sub_10182580); }
};
G_105fb758 g_105fb758;
// END FUNCTION

// FUNCTION: 0x101843d0 size=0xa
#include "ConCommand.h"
void sub_10184360(void);
ConCommand g_105fb730("showhotkeys", sub_10184360, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10184450 size=0xa
#include "ConCommand.h"
void sub_10184420(void);
ConCommand g_105fb708("hidehotkeys", sub_10184420, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10184580 size=0x5
struct N_105fb768	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fb768() { m_2 = 0x0; m_0 = 0xff; m_1 = 0xff; m_3 = 0xff; }
};
N_105fb768 g_105fb768;
// END FUNCTION

// FUNCTION: 0x101845b0 size=0x5
struct N_105fb764	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fb764() { m_0 = 0xff; m_1 = 0xff; m_2 = 0xff; m_3 = 0xff; }
};
N_105fb764 g_105fb764;
// END FUNCTION

// FUNCTION: 0x101845e0 size=0x5
struct N_105fb7d4	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fb7d4() { m_0 = 0x0; m_1 = 0xff; m_2 = 0x0; m_3 = 0xff; }
};
N_105fb7d4 g_105fb7d4;
// END FUNCTION

// FUNCTION: 0x10184610 size=0x5
struct N_105fb7d8	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fb7d8() { m_1 = 0x0; m_0 = 0xff; m_2 = 0xff; m_3 = 0xff; }
};
N_105fb7d8 g_105fb7d8;
// END FUNCTION

// FUNCTION: 0x10184640 size=0x5
int sub_10184660(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_105fb7a0	// constructed by 0x100f2720
{
	G_105fb7a0() { ((C100f2720 *)this)->sub_100f2720(sub_10184660); }
};
G_105fb7a0 g_105fb7a0;
// END FUNCTION

// FUNCTION: 0x10186bf0 size=0xa
#include "ConCommand.h"
void sub_10186bd0(void);
ConCommand g_105fb778("showiteminfo", sub_10186bd0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10186c60 size=0xa
#include "ConCommand.h"
void sub_10186c40(void);
ConCommand g_105fb7ac("hideiteminfo", sub_10186c40, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10186eb0 size=0x5
struct N_105fb7f0	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fb7f0() { m_2 = 0x0; m_0 = 0xff; m_1 = 0xff; m_3 = 0xff; }
};
N_105fb7f0 g_105fb7f0;
// END FUNCTION

// FUNCTION: 0x10186ee0 size=0x5
struct N_105fb7ec	// numbers set by an inline constructor
{
	unsigned char m_0;
	unsigned char m_1;
	unsigned char m_2;
	unsigned char m_3;
	N_105fb7ec() { m_0 = 0xff; m_1 = 0xff; m_2 = 0xff; m_3 = 0xff; }
};
N_105fb7ec g_105fb7ec;
// END FUNCTION

// FUNCTION: 0x10186f10 size=0x5
int sub_10186f30(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_105fb844	// constructed by 0x100f2720
{
	G_105fb844() { ((C100f2720 *)this)->sub_100f2720(sub_10186f30); }
};
G_105fb844 g_105fb844;
// END FUNCTION

// FUNCTION: 0x10187e60 size=0xa
#include "ConCommand.h"
void sub_10187da0(void);
ConCommand g_105fb81c("showmapscreen", sub_10187da0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10187eb0 size=0xa
#include "ConCommand.h"
void sub_10187e00(void);
ConCommand g_105fb7f4("showsewermapscreen", sub_10187e00, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10187f20 size=0xa
#include "ConCommand.h"
void sub_10187f00(void);
ConCommand g_105fb84c("hidemapscreen", sub_10187f00, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10189a80 size=0x5
#include "Vector.h"
Vector g_105fb90c[3] = { Vector(0.8164966f, 0.0f, 0.57735026f), Vector(-0.40824834f, 0.70710677f, 0.57735026f), Vector(-0.40824822f, -0.7071068f, 0.57735026f) };
// END FUNCTION

// FUNCTION: 0x10189e90 size=0xa
#include "ConVar.h"
ConVar g_105fbb28("vgui_eyetarget_x", "-1000", 0);
// END FUNCTION

// FUNCTION: 0x10189ee0 size=0xa
#include "ConVar.h"
ConVar g_105fba98("vgui_eyetarget_y", "0", 0);
// END FUNCTION

// FUNCTION: 0x10189f30 size=0xa
#include "ConVar.h"
ConVar g_105fbae0("vgui_eyetarget_z", "64", 0);
// END FUNCTION

// FUNCTION: 0x1018b380 size=0xa
#include "ConVar.h"
ConVar g_105fb880("modelpanel_fov", "35", 0, "Use this to set the field of view for the 'orthogonal' view for a model in vgui.", true, 20.0f, true, 120.0f);
// END FUNCTION

// FUNCTION: 0x1018b3e0 size=0xa
#include "ConVar.h"
ConVar g_105fb8c8("modelpanel_scalar", "1.2", 0, "Use this to adjust the width of the screen for the model.  Increase if there is clipping.  Shrink if model looks too small.");
// END FUNCTION

// FUNCTION: 0x1018b430 size=0xa
#include "ConVar.h"
ConVar g_105fb9c0("modelpanel_light_x", "60", 0, "Blah");
// END FUNCTION

// FUNCTION: 0x1018b480 size=0xa
#include "ConVar.h"
ConVar g_105fba08("modelpanel_light_y", "30", 0, "Blah");
// END FUNCTION

// FUNCTION: 0x1018b4d0 size=0xa
#include "ConVar.h"
ConVar g_105fba50("modelpanel_light_z", "60", 0, "Blah");
// END FUNCTION

// FUNCTION: 0x1018b520 size=0xa
#include "ConVar.h"
ConVar g_105fb930("modelpanel_light_ang1", "1", 0, "Blah");
// END FUNCTION

// FUNCTION: 0x1018b570 size=0xa
#include "ConVar.h"
ConVar g_105fb978("modelpanel_light_ang2", "1", 0, "Blah");
// END FUNCTION

// FUNCTION: 0x1018c720 size=0xa
#include "ConVar.h"
ConVar g_105fbb70("v_hidevgui", "0", 256);
// END FUNCTION

// FUNCTION: 0x1018cda0 size=0xa
#include "ConCommand.h"
void sub_1018cdd0(void);
ConCommand g_105fbbb4("vconsole_notify", sub_1018cdd0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x1018d110 size=0x5
int sub_1018d130(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_105fbccc	// constructed by 0x100f2720
{
	G_105fbccc() { ((C100f2720 *)this)->sub_100f2720(sub_1018d130); }
};
G_105fbccc g_105fbccc;
// END FUNCTION

// FUNCTION: 0x1018d1a0 size=0xa
#include "ConCommand.h"
void sub_1018d1f0(void);
ConCommand g_105fbc54("vprof", sub_1018d1f0, "Toggle VProf profiler", 0, 0);
// END FUNCTION

// FUNCTION: 0x1018d360 size=0xa
#include "ConCommand.h"
void sub_1018d3b0(void);
ConCommand g_105fbd00("vprof_on", sub_1018d3b0, "Turn on VProf profiler", 0, 0);
// END FUNCTION

// FUNCTION: 0x1018d460 size=0xa
#include "ConCommand.h"
void sub_1018d4b0(void);
ConCommand g_105fbcd4("vprof_off", sub_1018d4b0, "Turn off VProf profiler", 0, 0);
// END FUNCTION

// FUNCTION: 0x1018d5a0 size=0xa
#include "ConCommand.h"
void sub_1018d5f0(void);
ConCommand g_105fbc2c("vprof_reset", sub_1018d5f0, "Reset the stats in VProf profiler", 0, 0);
// END FUNCTION

// FUNCTION: 0x1018d620 size=0xa
#include "ConCommand.h"
void sub_1018d670(void);
ConCommand g_105fbca4("vprof_reset_peaks", sub_1018d670, "Reset just the peak time in VProf profiler", 0, 0);
// END FUNCTION

// FUNCTION: 0x1018d6a0 size=0xa
#include "ConCommand.h"
void sub_1018d6f0(void);
ConCommand g_105fbc7c("vprof_generate_report", sub_1018d6f0, "Reset just the peak time in VProf profiler", 0, 0);
// END FUNCTION

// FUNCTION: 0x1018e370 size=0xa
#include "ConVar.h"
ConVar g_105fc880("r_viewcubemap", "0", 0);
// END FUNCTION

// FUNCTION: 0x1018e3c0 size=0xa
#include "ConVar.h"
ConVar g_105fc8c8("r_viewcubemapsize", "96", 128);
// END FUNCTION

// FUNCTION: 0x1018e410 size=0xa
#include "ConVar.h"
ConVar g_105fbd30("cl_leveloverview", "0", 0);
// END FUNCTION

// FUNCTION: 0x1018e460 size=0x5
struct E_1018e460	// an empty inline constructor
{
	E_1018e460() {}
};
E_1018e460 g_init_1018e460;
// END FUNCTION

// FUNCTION: 0x1018e480 size=0x5
struct E_1018e480	// an empty inline constructor
{
	E_1018e480() {}
};
E_1018e480 g_init_1018e480;
// END FUNCTION

// FUNCTION: 0x1018e4a0 size=0x5
#include "Vector.h"
Vector g_105fc4d4(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x1018e4d0 size=0x5
#include "Vector.h"
Vector g_105fc7a4(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x1018e500 size=0x5
#include "Vector.h"
Vector g_105fc464(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x1018e530 size=0x5
#include "Vector.h"
Vector g_105fbe04(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x1018e560 size=0x5
#include "Vector.h"
Vector g_105fc470(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x1018e590 size=0x5
#include "Vector.h"
Vector g_105fc5a0(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x1018e5c0 size=0x5
struct N_105fc3d8	// numbers set by an inline constructor
{
	float m_0;
	float m_4;
	float m_8;
	char pad0[224];
	float m_ec;
	float m_f0;
	float m_f4;
	char pad1[196];
	float m_1bc;
	float m_1c0;
	float m_1c4;
	N_105fc3d8() { m_0 = 0.0f; m_4 = 0.0f; m_8 = 0.0f; m_1bc = 0.0f; m_1c0 = 0.0f; m_1c4 = 0.0f; m_ec = 0.0f; m_f0 = 0.0f; m_f4 = 0.0f; }
};
N_105fc3d8 g_105fc3d8;
// END FUNCTION

// FUNCTION: 0x1018e630 size=0x5
struct E_1018e630	// an empty inline constructor
{
	E_1018e630() {}
};
E_1018e630 g_init_1018e630;
// END FUNCTION

// FUNCTION: 0x1018ebc0 size=0xa
#include "ConVar.h"
ConVar g_105fc9a0("scr_ofsx", "0", 0, "Offset the render origin along the x axis");
// END FUNCTION

// FUNCTION: 0x1018ec10 size=0xa
#include "ConVar.h"
ConVar g_105fca30("scr_ofsy", "0", 0, "Offset the render origin along the y axis");
// END FUNCTION

// FUNCTION: 0x1018ec60 size=0xa
#include "ConVar.h"
ConVar g_105fc9e8("scr_ofsz", "0", 0, "Offset the render origin along the z axis");
// END FUNCTION

// FUNCTION: 0x1018ecb0 size=0xa
#include "ConVar.h"
ConVar g_105fc5b0("cl_rollspeed", "200", 0);
// END FUNCTION

// FUNCTION: 0x1018ed00 size=0xa
#include "ConVar.h"
ConVar g_105fc550("cl_rollangle", "2", 0);
// END FUNCTION

// FUNCTION: 0x1018ed50 size=0xa
#include "ConVar.h"
ConVar g_105fc508("cl_bobcycle", "0.8", 0);
// END FUNCTION

// FUNCTION: 0x1018eda0 size=0xa
#include "ConVar.h"
ConVar g_105fc958("cl_bob", "0.01", 0);
// END FUNCTION

// FUNCTION: 0x1018edf0 size=0xa
#include "ConVar.h"
ConVar g_105fca80("cl_bobup", "0.5", 0);
// END FUNCTION

// FUNCTION: 0x1018ee40 size=0xa
#include "ConVar.h"
ConVar g_105fc688("cl_waterdist", "4", 0);
// END FUNCTION

// FUNCTION: 0x1018ee90 size=0xa
#include "ConVar.h"
ConVar g_105fbe58("v_kicktime", "0.5", 0);
// END FUNCTION

// FUNCTION: 0x1018eee0 size=0xa
#include "ConVar.h"
ConVar g_105fc7b0("v_kickroll", "0.6", 0);
// END FUNCTION

// FUNCTION: 0x1018ef30 size=0xa
#include "ConVar.h"
ConVar g_105fc6d0("v_kickpitch", "0.6", 0);
// END FUNCTION

// FUNCTION: 0x1018ef80 size=0xa
#include "ConVar.h"
ConVar g_105fc5f8("v_iyaw_cycle", "2", 0);
// END FUNCTION

// FUNCTION: 0x1018efd0 size=0xa
#include "ConVar.h"
ConVar g_105fc7f8("v_iroll_cycle", "0.5", 0);
// END FUNCTION

// FUNCTION: 0x1018f020 size=0xa
#include "ConVar.h"
ConVar g_105fbdc0("v_ipitch_cycle", "1", 0);
// END FUNCTION

// FUNCTION: 0x1018f070 size=0xa
#include "ConVar.h"
ConVar g_105fbd78("v_iyaw_level", "0.3", 0);
// END FUNCTION

// FUNCTION: 0x1018f0c0 size=0xa
#include "ConVar.h"
ConVar g_105fbea0("v_iroll_level", "0.1", 0);
// END FUNCTION

// FUNCTION: 0x1018f110 size=0xa
#include "ConVar.h"
ConVar g_105fc640("v_ipitch_level", "0.3", 0);
// END FUNCTION

// FUNCTION: 0x1018f160 size=0xa
#include "ConVar.h"
ConVar g_105fc3e8("v_centermove", "0.15", 0);
// END FUNCTION

// FUNCTION: 0x1018f1b0 size=0xa
#include "ConVar.h"
ConVar g_105fc760("v_centerspeed", "500", 0);
// END FUNCTION

// FUNCTION: 0x1018f200 size=0xa
#include "ConVar.h"
ConVar g_105fbe10("v_split", "0", 0, "Split the view into to panes ( 1 == vert, -1 == vert with inverted lower, other == nxn split )");
// END FUNCTION

// FUNCTION: 0x1018f250 size=0xa
#include "ConVar.h"
ConVar g_105fc910("v_rearview", "0", 0, "Rearview mirror mode");
// END FUNCTION

// FUNCTION: 0x1018f2a0 size=0xa
#include "ConVar.h"
ConVar g_105fc718("viewmodel_fov", "54", 0);
// END FUNCTION

// FUNCTION: 0x1018f2f0 size=0xa
#include "ConVar.h"
ConVar g_105fbef0("gl_clear", "0", 0);
// END FUNCTION

// FUNCTION: 0x1018f5d0 size=0xa
#include "ConCommand.h"
void sub_1018f600(void);
ConCommand g_105fc4e0("centerview", sub_1018f600, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x10192cc0 size=0xa
#include "CViewRenderBeams.h"
CViewRenderBeams g_105fcae0;
// END FUNCTION

// FUNCTION: 0x10196200 size=0xa
#include "ConVar.h"
ConVar g_10618708("v_dark", "0", 0, "Start level with black to normal screen fade");
// END FUNCTION

// FUNCTION: 0x10197a90 size=0x5
#include "Vector.h"
Vector g_10618f7c(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x10197ac0 size=0x5
#include "Vector.h"
Vector g_10619134(0.0f, 0.0f, 0.0f);
// END FUNCTION

// FUNCTION: 0x10197af0 size=0x5
struct N_10619694	// numbers set by an inline constructor
{
	float m_0;
	float m_4;
	float m_8;
	char pad0[64];
	float m_4c;
	float m_50;
	float m_54;
	char pad1[360];
	float m_1c0;
	float m_1c4;
	float m_1c8;
	N_10619694() { m_1c0 = 0.0f; m_1c4 = 0.0f; m_1c8 = 0.0f; m_4c = 0.0f; m_50 = 0.0f; m_54 = 0.0f; m_0 = 0.0f; m_4 = 0.0f; m_8 = 0.0f; }
};
N_10619694 g_10619694;
// END FUNCTION

// FUNCTION: 0x10197b60 size=0x5
struct E_10197b60	// an empty inline constructor
{
	E_10197b60() {}
};
E_10197b60 g_init_10197b60;
// END FUNCTION

// FUNCTION: 0x10197b80 size=0xa
#include "ConVar.h"
ConVar g_10618a70("cl_copyframebuffertotexture", "1", 0);
// END FUNCTION

// FUNCTION: 0x10197bd0 size=0xa
#include "ConVar.h"
ConVar g_10618878("cl_alwayscopyframebuffertotexture", "1", 0);
// END FUNCTION

// FUNCTION: 0x10197c20 size=0xa
#include "ConVar.h"
ConVar g_10618d40("r_watercullheight", "25", 0);
// END FUNCTION

// FUNCTION: 0x10197c70 size=0xa
#include "ConVar.h"
ConVar g_106194e8("r_watercullenable", "0", 0);
// END FUNCTION

// FUNCTION: 0x10197cc0 size=0xa
#include "ConVar.h"
ConVar g_10618b90("cl_drawmaterial", "", 0, "Draw a particular material over the frame");
// END FUNCTION

// FUNCTION: 0x10197d10 size=0xa
#include "ConVar.h"
ConVar g_10619458("r_drawtranslucentworld", "1", 0);
// END FUNCTION

// FUNCTION: 0x10197d60 size=0xa
#include "ConVar.h"
ConVar g_10619218("r_drawviewmodel", "1", 0);
// END FUNCTION

// FUNCTION: 0x10197db0 size=0xa
#include "ConVar.h"
ConVar g_10618b48("r_3dsky", "1", 0, "Enable the rendering of 3d sky boxes");
// END FUNCTION

// FUNCTION: 0x10197e00 size=0xa
#include "ConVar.h"
ConVar g_10618cb0("cl_drawhud", "1", 0, "Enable the rendering of the hud");
// END FUNCTION

// FUNCTION: 0x10197e50 size=0xa
#include "ConVar.h"
ConVar g_106196f0("cl_overlayframebuffer", "0", 0);
// END FUNCTION

// FUNCTION: 0x10197ea0 size=0xa
#include "ConVar.h"
ConVar g_10619380("cl_drawshadowtexture", "0", 0);
// END FUNCTION

// FUNCTION: 0x10197ef0 size=0xa
#include "ConVar.h"
ConVar g_10618d88("mat_showwatertextures", "0", 0);
// END FUNCTION

// FUNCTION: 0x10197f40 size=0xa
#include "ConVar.h"
ConVar g_10619650("r_drawopaqueworld", "1", 0);
// END FUNCTION

// FUNCTION: 0x10197f90 size=0xa
#include "ConVar.h"
ConVar g_10619338("r_drawtranslucentrenderables", "1", 0);
// END FUNCTION

// FUNCTION: 0x10197fe0 size=0xa
#include "ConVar.h"
ConVar g_10618950("r_drawopaquerenderables", "1", 0);
// END FUNCTION

// FUNCTION: 0x10198030 size=0xa
#include "ConVar.h"
ConVar g_106192a8("mat_drawwater", "1", 0);
// END FUNCTION

// FUNCTION: 0x10198080 size=0xa
#include "ConVar.h"
ConVar g_106198a8("r_DoCovertTransitions", "1", 4096);
// END FUNCTION

// FUNCTION: 0x101980d0 size=0xa
#include "ConVar.h"
ConVar g_10618c20("r_TransitionSensitivity", "6", 0, "Controls when LODs are changed. Lower numbers cause more overt LOD transitions.");
// END FUNCTION

// FUNCTION: 0x10198120 size=0xa
#include "ConVar.h"
ConVar g_106192f0("mat_wireframe", "0", 0);
// END FUNCTION

// FUNCTION: 0x10198170 size=0xa
#include "ConVar.h"
ConVar g_10618830("r_noisefps", "22", 0);
// END FUNCTION

// FUNCTION: 0x101981c0 size=0xa
#include "ConVar.h"
ConVar g_10619188("r_noisescale", "0.6", 0);
// END FUNCTION

// FUNCTION: 0x10198210 size=0xa
#include "ConVar.h"
ConVar g_10619260("r_noisealpha", "19", 0);
// END FUNCTION

// FUNCTION: 0x101984d0 size=0xa
#include "ConVar.h"
ConVar g_10618998("r_screendelaymax", "0.5f", 0);
// END FUNCTION

// FUNCTION: 0x1019ee80 size=0xa
#include "ConVar.h"
ConVar g_10619738("cl_overlay_celerity_intensity_scale", "0.3", 0);
// END FUNCTION

// FUNCTION: 0x1019eed0 size=0xa
#include "ConVar.h"
ConVar g_10619608("cl_overlay_celerity_expand_scale", "0.5", 0);
// END FUNCTION

// FUNCTION: 0x1019f0a0 size=0xa
#include "ConVar.h"
ConVar g_10618f88("cl_overlay_noise_lightblur", "0.005", 0);
// END FUNCTION

// FUNCTION: 0x1019f0f0 size=0xa
#include "ConVar.h"
ConVar g_106190a8("cl_overlay_noise_lightblend", "0.0", 0);
// END FUNCTION

// FUNCTION: 0x1019f340 size=0xa
#include "ConVar.h"
ConVar g_106191d0("cl_overlay_redvision_intensity", "1.0", 0);
// END FUNCTION

// FUNCTION: 0x1019f390 size=0xa
#include "ConVar.h"
ConVar g_10618b00("cl_overlay_redvision_blur_radius", "0.005", 0);
// END FUNCTION

// FUNCTION: 0x1019f3e0 size=0xa
#include "ConVar.h"
ConVar g_10618ef0("cl_overlay_redvision_expand", "0.0", 0);
// END FUNCTION

// FUNCTION: 0x1019f430 size=0xa
#include "ConVar.h"
ConVar g_10618dd0("cl_overlay_redvision_dx6", "85", 0);
// END FUNCTION

// FUNCTION: 0x1019fe00 size=0xa
#include "ConVar.h"
ConVar g_10618cf8("cl_overlay_obfuscate_scale", "0.6", 0);
// END FUNCTION

// FUNCTION: 0x1019fe50 size=0xa
#include "ConVar.h"
ConVar g_10619780("cl_overlay_obfuscate_blur", "0.002", 0);
// END FUNCTION

// FUNCTION: 0x101a0000 size=0xa
#include "ConVar.h"
ConVar g_10618f38("cl_overlay_bloodshield_scale", "0.6", 0);
// END FUNCTION

// FUNCTION: 0x101a0050 size=0xa
#include "ConVar.h"
ConVar g_10619810("cl_overlay_bloodshield_blur", "0.002", 0);
// END FUNCTION

// FUNCTION: 0x101a0260 size=0xa
#include "ConVar.h"
ConVar g_10618e60("cl_cinebar_fuzz", "0.1", 0);
// END FUNCTION

// FUNCTION: 0x101a02b0 size=0xa
#include "ConVar.h"
ConVar g_106195c0("cl_cinebar_time", "0.5", 0);
// END FUNCTION

// FUNCTION: 0x101a0300 size=0xa
#include "ConVar.h"
ConVar g_10618a28("cl_cinebar_power", "3", 0);
// END FUNCTION

// FUNCTION: 0x101a0350 size=0xa
#include "ConVar.h"
ConVar g_10618ea8("cl_force_cinebar", "-1", 0);
// END FUNCTION

// FUNCTION: 0x101a7460 size=0xa
#include "ConVar.h"
ConVar g_10678d48("hud_drawhistory_time", "5", 0);
// END FUNCTION

// FUNCTION: 0x101a74b0 size=0x5
int sub_101a74d0(void);
struct C100f2720 { void * sub_100f2720(int (*)(void)); };
struct G_10678d90	// constructed by 0x100f2720
{
	G_10678d90() { ((C100f2720 *)this)->sub_100f2720(sub_101a74d0); }
};
G_10678d90 g_10678d90;
// END FUNCTION

// FUNCTION: 0x101a7550 size=0xa
#include "ConCommand.h"
void sub_101a74f0(void);
ConCommand g_10678d1c("cancelselect", sub_101a74f0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101a75a0 size=0xa
#include "ConCommand.h"
void sub_101a7510(void);
ConCommand g_10678da0("invnext", sub_101a7510, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101a75f0 size=0xa
#include "ConCommand.h"
void sub_101a7530(void);
ConCommand g_10678cc8("invprev", sub_101a7530, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101a8b50 size=0xa
#include "ConCommand.h"
void sub_101a8b30(void);
ConCommand g_10678ca0("toggleinven", sub_101a8b30, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101a8bd0 size=0xa
#include "ConCommand.h"
void sub_101a8bb0(void);
ConCommand g_10678cf4("toggleuiside", sub_101a8bb0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x101a8c20 size=0xa
struct C101a8c60 { void * sub_101a8c60(); };
struct C101a8c70 { void sub_101a8c70(); };
struct G_10678dd4	// constructed by 0x101a8c60, destroyed by 0x101a8c70
{
	G_10678dd4() { ((C101a8c60 *)this)->sub_101a8c60(); }
	~G_10678dd4() { ((C101a8c70 *)this)->sub_101a8c70(); }
};
G_10678dd4 g_10678dd4;
// END FUNCTION
