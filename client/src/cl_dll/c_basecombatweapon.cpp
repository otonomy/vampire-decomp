// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 234 blocks
#include "client.h"

// FUNCTION: 0x10003000 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc143()
{
}
// END FUNCTION

// FUNCTION: 0x10003010 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc144()
{
}
// END FUNCTION

// FUNCTION: 0x10003020 size=0x7
#include "C_BaseCombatWeapon.h"
namespace lifted {
extern float g_101e4408;
}
float C_BaseCombatWeapon::vfunc151()
{
    return lifted::g_101e4408;
}
// END FUNCTION

// FUNCTION: 0x10003030 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc154()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003040 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc155()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10003050 size=0x5
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc156(int a0)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003060 size=0x2d
#include "CBaseEntityList.h"
#include "C_BaseCombatWeapon.h"
#include "CBaseEntityList.h"
void *C_BaseCombatWeapon::sub_10003060()
{
	unsigned int h = *(unsigned int *)((char *)this + 0x8f8);
	if (h != 0xffffffff) {
		CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[h & 0x1fff];
		if (e->m_SerialNumber == (int)(h >> 13))
			return e->m_pEntity;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10003090 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc158()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100030a0 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc159()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100030b0 size=0x4
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc161()
{
    return -1;
}
// END FUNCTION

// FUNCTION: 0x100030c0 size=0x6
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc162()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100030d0 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc164(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100030e0 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc168()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100030f0 size=0x7
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc169()
{
    return *(int *)((char *)this + 0x950);
}
// END FUNCTION

// FUNCTION: 0x10003100 size=0xd
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc170(int a0)
{
    *(int *)((char *)this + 0x950) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x10003110 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc186()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10003120 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc187()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10003130 size=0x3
#include "C_BaseCombatWeapon.h"
void * C_BaseCombatWeapon::vfunc190()
{
    return this;
}
// END FUNCTION

// FUNCTION: 0x10003140 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc208()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003150 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc209()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003160 size=0x9
#include "C_BaseCombatWeapon.h"
namespace lifted {
extern float g_101e34f0;
}
float C_BaseCombatWeapon::vfunc210(int a0, int a1)
{
    return lifted::g_101e34f0;
}
// END FUNCTION

// FUNCTION: 0x10003170 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc243()
{
}
// END FUNCTION

// FUNCTION: 0x10003180 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc244(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x10003190 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc245(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x100031a0 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc247()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100031b0 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc248(int a0, int a1, int a2)
{
}
// END FUNCTION

// FUNCTION: 0x100031c0 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc249(bool a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
}
// END FUNCTION

// FUNCTION: 0x100031d0 size=0x47
#include "C_ItemPhysicsHand.h"
extern unsigned int g_104cfe50;
// TARGET: ?vfunc246@C_ItemPhysicsHand@@UAEHHHH@Z
int C_ItemPhysicsHand::vfunc246(int a, int b, int c)
{
	if (g_104cfe50 & 1) {
		switch (b) {
		case 0xef:
			g_104cfe50 |= 0x100000;
			return 0;
		case 0xf0:
			g_104cfe50 |= 0x80000;
			return 0;
		}
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10003220 size=0xd
#include "C_ItemPhysicsHand.h"
namespace lifted {
int sub_1005fa40(int);
}
bool C_ItemPhysicsHand::vfunc188()
{
    lifted::sub_1005fa40(1);
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10003230 size=0x1e
#include "C_ItemPhysicsHand.h"

// VC6 writes C_ItemPhysicsHand's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_ItemPhysicsHand *pcd_emit_10003230() { return new C_ItemPhysicsHand; }

// TARGET: ??_GC_ItemPhysicsHand@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10003250 size=0x6
#include "C_ItemPhysicsHand.h"
namespace lifted {
extern char g_102713e4;
}
int C_ItemPhysicsHand::vfunc16()
{
    return (int)&lifted::g_102713e4;
}
// END FUNCTION

// FUNCTION: 0x10003260 size=0x3
#include "C_ItemPhysicsHand.h"
int C_ItemPhysicsHand::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003270 size=0x6
namespace lifted {
extern char g_102de8c0;
}
int sub_10003270()
{
    return (int)&lifted::g_102de8c0;
}
// END FUNCTION

// FUNCTION: 0x100032d0 size=0x5a
#include "C_ItemPhysicsHand.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_ItemPhysicsHand; its ClientClass's initializer stores its address
IClientNetworkable *_C_ItemPhysicsHand_CreateObject(int entnum, int serialNum)
{
	C_ItemPhysicsHand *pRet = new C_ItemPhysicsHand;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10003330 size=0xa
#include "RecvTable.h"
RecvTable g_102de8e0;
// END FUNCTION

// FUNCTION: 0x10003370 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemPhysicsHand { struct ignored; }
template <> int ClientClassInit<DT_ItemPhysicsHand::ignored>(DT_ItemPhysicsHand::ignored *);
int g_102de8dc = ClientClassInit((DT_ItemPhysicsHand::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10003390 size=0xca
#include "RecvTable.h"
extern RecvTable g_102de8e0;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102abca0;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_ItemPhysicsHand { struct ignored; }
template <> int ClientClassInit<DT_ItemPhysicsHand::ignored>(DT_ItemPhysicsHand::ignored *)
{
	char *pRecvTableName = "DT_ItemPhysicsHand";
	RecvTable &RecvTable = g_102de8e0;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102abca0, DataTableRecvProxy_StaticDataTable),
		RecvPropVector("m_worldPosition", 2428, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("m_active", 2424, 1, 0, 0),
		RecvPropInt("m_bObjIsAttached", 2425, 1, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10003470 size=0x5d
#include "Vector.h"

struct WeaponView
{
	char m_pad0000[0x970];
	unsigned char m_b970;
	unsigned char m_b971;
	char m_pad0972[2];
	Vector m_v974;
	void sub_1009b2c0(int);
	void sub_10003470(int arg);
};
void sub_1005fa60(Vector v);
void sub_1005fa50(char b);

// TARGET: WeaponView::sub_10003470
void WeaponView::sub_10003470(int arg)
{
	sub_1009b2c0(arg);
	if (m_b970 && m_b971)
	{
		sub_1005fa60(m_v974);
		sub_1005fa50(1);
	}
	else
	{
		sub_1005fa50(0);
	}
}
// END FUNCTION

// FUNCTION: 0x100034d0 size=0x25
#include "C_ItemPhysicsHand.h"
void sub_1005fa40(int);
// TARGET: ?vfunc189@C_ItemPhysicsHand@@UAE_NH@Z
bool C_ItemPhysicsHand::vfunc189(int a) { int r = C_BaseCombatWeapon::vfunc189(a); sub_1005fa40(0); return r ? true : false; }
// END FUNCTION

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

// FUNCTION: 0x10003540 size=0x1b
namespace lifted {
struct C10003710 { int sub_10003710(); };
int sub_100a1eb0(int);
}
int sub_10003540()
{
    int t0 = lifted::sub_100a1eb0(0x990);
    if (t0 != 0) {
        return ((lifted::C10003710 *)t0)->sub_10003710();
    }
    return 0;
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

// FUNCTION: 0x10003580 size=0x6
namespace lifted {
extern char g_102deaec;
}
int sub_10003580()
{
    return (int)&lifted::g_102deaec;
}
// END FUNCTION

// FUNCTION: 0x100035e0 size=0x39
#include "C_ItemGKeyring.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_ItemGKeyring; its ClientClass's initializer stores its address
IClientNetworkable *_C_ItemGKeyring_CreateObject(int entnum, int serialNum)
{
	C_ItemGKeyring *pRet = new C_ItemGKeyring;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10003620 size=0xa
#include "RecvTable.h"
RecvTable g_102deabc;
// END FUNCTION

// FUNCTION: 0x10003660 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGKeyring { struct ignored; }
template <> int ClientClassInit<DT_ItemGKeyring::ignored>(DT_ItemGKeyring::ignored *);
int g_102deab8 = ClientClassInit((DT_ItemGKeyring::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10003680 size=0x72
#include "RecvTable.h"
extern RecvTable g_102deabc;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102abca0;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
template <typename T> int ClientClassInit(T *);
namespace DT_ItemGKeyring { struct ignored; }
template <> int ClientClassInit<DT_ItemGKeyring::ignored>(DT_ItemGKeyring::ignored *)
{
	char *pRecvTableName = "DT_ItemGKeyring";
	RecvTable &RecvTable = g_102deabc;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102abca0, DataTableRecvProxy_StaticDataTable),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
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

// FUNCTION: 0x100037f0 size=0x125
extern "C" __declspec(dllimport) char *Q_strncpy(char *, const char *, int);
extern "C" void *memmove(void *, const void *, unsigned int);
void sub_10114660(int, int);
int sub_10114690();
char *sub_101146e0();

struct Elem192 { char a[0x60]; char b[0x60]; };

struct CUtlMemory192
{
	Elem192 *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	void sub_10003c10(int);
};

struct EvVec : CUtlMemory192
{
	int m_size;
	Elem192 *m_pElements;
};

struct EvSelf { char pad[0x970]; EvVec m_Events; };

void __fastcall sub_100037f0(EvSelf *self, int edx, int a, int b)
{
	sub_10114660(b, a);
	int ev = sub_10114690();
	if ((char)ev == 0x7a) {
		Elem192 e;
		Q_strncpy(e.a, sub_101146e0(), 0x60);
		Q_strncpy(e.b, sub_101146e0(), 0x60);
		EvVec &v = self->m_Events;
		int elem = v.m_size;
		if (v.m_size + 1 > v.m_allocationCount)
			v.sub_10003c10(v.m_size + 1 - v.m_allocationCount);
		v.m_size += 1;
		v.m_pElements = v.m_pMemory;
		int numToMove = v.m_size - elem - 1;
		if (numToMove > 0)
			memmove(&v.m_pMemory[elem + 1], &v.m_pMemory[elem], numToMove * sizeof(Elem192));
		Elem192 *p = &v.m_pMemory[elem];
		if (p)
			*p = e;
	} else if ((char)ev == 0x7b) {
		EvVec &v = self->m_Events;
		int idx = sub_10114690();
		int n = v.m_size - idx - 1;
		if (n > 0)
			memmove(&v.m_pMemory[idx], &v.m_pMemory[idx + 1], n * sizeof(Elem192));
		--v.m_size;
	}
}
// END FUNCTION

// FUNCTION: 0x10003920 size=0x6
#include "C_ItemKeyGeneric.h"
namespace lifted {
extern char g_1027160c;
}
int C_ItemKeyGeneric::vfunc17()
{
    return (int)&lifted::g_1027160c;
}
// END FUNCTION

// FUNCTION: 0x10003960 size=0x1b
namespace lifted {
struct C10003b50 { int sub_10003b50(); };
int sub_100a1eb0(int);
}
int sub_10003960()
{
    int t0 = lifted::sub_100a1eb0(0x9c0);
    if (t0 != 0) {
        return ((lifted::C10003b50 *)t0)->sub_10003b50();
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10003980 size=0x6
#include "C_ItemKeyGeneric.h"
namespace lifted {
extern char g_10271628;
}
int C_ItemKeyGeneric::vfunc16()
{
    return (int)&lifted::g_10271628;
}
// END FUNCTION

// FUNCTION: 0x10003990 size=0x3
#include "C_ItemKeyGeneric.h"
int C_ItemKeyGeneric::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100039a0 size=0x6
namespace lifted {
extern char g_102dead0;
}
int sub_100039a0()
{
    return (int)&lifted::g_102dead0;
}
// END FUNCTION

// FUNCTION: 0x10003a00 size=0x39
#include "C_ItemKeyGeneric.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_ItemKeyGeneric; its ClientClass's initializer stores its address
IClientNetworkable *_C_ItemKeyGeneric_CreateObject(int entnum, int serialNum)
{
	C_ItemKeyGeneric *pRet = new C_ItemKeyGeneric;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10003a40 size=0xa
#include "RecvTable.h"
RecvTable g_102dea38;
// END FUNCTION

// FUNCTION: 0x10003a80 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKeyGeneric { struct ignored; }
template <> int ClientClassInit<DT_ItemKeyGeneric::ignored>(DT_ItemKeyGeneric::ignored *);
int g_102dea34 = ClientClassInit((DT_ItemKeyGeneric::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10003aa0 size=0x92
#include "RecvTable.h"
extern RecvTable g_102dea38;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102abca0;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropString(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_StringToString(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_ItemKeyGeneric { struct ignored; }
template <> int ClientClassInit<DT_ItemKeyGeneric::ignored>(DT_ItemKeyGeneric::ignored *)
{
	char *pRecvTableName = "DT_ItemKeyGeneric";
	RecvTable &RecvTable = g_102dea38;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102abca0, DataTableRecvProxy_StaticDataTable),
		RecvPropString("m_szKeyClass", 2424, 64, 0, RecvProxy_StringToString),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10003b50 size=0x43
namespace lifted {
extern char g_101e48dc;
extern char g_101e48f0;
extern char g_101e492c;
extern char g_101e4964;
extern char g_101e49bc;
int sub_1007a9f0();
}
struct CUnknown10003b50 { void * sub_10003b50(); };
void * CUnknown10003b50::sub_10003b50()
{
    lifted::sub_1007a9f0();
    *(int *)this = (int)&lifted::g_101e49bc;
    *(char *)((char *)this + 0x979) = 0;
    *(char *)((char *)this + 0x9b8) = 0;
    *(int *)((char *)this + 4) = (int)&lifted::g_101e4964;
    *(int *)((char *)this + 8) = (int)&lifted::g_101e492c;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_101e48f0;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_101e48dc;
    *(char *)((char *)this + 0x978) = 0x21;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10003ba0 size=0x1e
#include "C_ItemKeyGeneric.h"

// VC6 writes C_ItemKeyGeneric's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_ItemKeyGeneric *pcd_emit_10003ba0(const C_ItemKeyGeneric &other) { return new C_ItemKeyGeneric(other); }

// TARGET: ??_GC_ItemKeyGeneric@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10003bc0 size=0x7
#include "C_ItemKeyGeneric.h"
char * C_ItemKeyGeneric::vfunc114()
{
    return (char *)this + 0x978;
}
// END FUNCTION

// FUNCTION: 0x10003bd0 size=0x34
#include "C_BaseCombatWeapon.h"
struct WNV {
  char pad[0x970];
  unsigned char m_b970;
  char pad2[0x9b0 - 0x971];
  bool m_b9b0;
  void sub_10003bd0(int a);
};
// TARGET: WNV::sub_10003bd0
void WNV::sub_10003bd0(int a)
{
  ((C_BaseCombatWeapon *)((char *)this - 8))->C_BaseCombatWeapon::OnDataChanged(a);
  if (m_b970 != 0x21 && !m_b9b0) {
    m_b9b0 = true;
    ((C_BaseCombatWeapon *)((char *)this - 8))->vfunc21();
  }
}
// END FUNCTION

// FUNCTION: 0x10003c10 size=0x6a
extern "C" __declspec(dllimport) void *__cdecl Plat_Realloc(void *, int);
extern "C" __declspec(dllimport) void *__cdecl Plat_Alloc(int);

struct CUtlMemory192 {
	void *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	void sub_10003c10(int num);
};

void CUtlMemory192::sub_10003c10(int num)
{
	if (m_nGrowSize == -1)
		return;
	int requested = m_nAllocationCount + num;
	if (m_nAllocationCount < requested) {
		int n = m_nAllocationCount;
		do {
			if (n) {
				if (m_nGrowSize)
					n = n + m_nGrowSize;
				else
					n = n + n;
			} else
				n = 1;
		} while (n < requested);
		m_nAllocationCount = n;
	}
	if (m_pMemory)
		m_pMemory = Plat_Realloc(m_pMemory, m_nAllocationCount * 0xc0);
	else
		m_pMemory = Plat_Alloc(m_nAllocationCount * 0xc0);
}
// END FUNCTION

// FUNCTION: 0x10003c80 size=0x8
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc246(int a0, int a1, int a2)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007a9f0 size=0x127
#include "C_BaseCombatWeapon.h"
short sub_101a47a0();
#define F(T, o) (*(T *)((char *)this + (o)))
// TARGET: ??0C_BaseCombatWeapon@@QAE@XZ
C_BaseCombatWeapon::C_BaseCombatWeapon() : m_f93c(65.0f), m_f940(65.0f)
{
	F(float, 0x944) = 1024.0f;
	F(float, 0x948) = 1024.0f;
	F(char, 0x8d0) = 0;
	F(int, 0x8a8) = 0;
	F(int, 0x8ac) = 0;
	F(int, 0x8b0) = 2;
	F(char, 0x94c) = 0;
	F(char, 0x91e) = 0;
	F(char, 0x91d) = 0;
	F(char, 0x91c) = 0;
	F(int, 0x914) = 0;
	F(int, 0x960) = 0;
	F(int, 0x964) = 0;
	F(int, 0x934) = 0;
	F(int, 0x96c) = -1;
	F(int, 0x968) = -1;
	F(int, 0x970) = 0;
	F(void *, 0x3ec) = this;
	F(char, 0x8d3) = 0;
	m_h910 = CBaseHandle();
	F(int, 0x950) = 0;
	F(int, 0x8b8) = 0;
	F(char, 0x8d2) = 0;
	F(short, 0x95e) = sub_101a47a0();
	F(int, 0x958) = -1;
	F(int, 0x954) = 1;
	F(char, 0x95c) = 0;
}
// END FUNCTION

// FUNCTION: 0x1007ab20 size=0x1e
#include "C_BaseCombatWeapon.h"

// VC6 writes C_BaseCombatWeapon's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseCombatWeapon *pcd_emit_1007ab20(const C_BaseCombatWeapon &other) { return new C_BaseCombatWeapon(other); }

// TARGET: ??_GC_BaseCombatWeapon@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1007ab40 size=0x159
#include "C_BaseCombatWeapon.h"
#include "CUtlVector4.h"
#include "CVDmg_t.h"
struct HV_1007ab40 {
	int *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	int m_size;
	int *m_pElements;
	void sub_1007db30(int elem, int num);
	int Find(unsigned int *h)
	{
		for (int i = 0; i < m_size; i++) {
			CBaseHandle *pe = (CBaseHandle *)&m_pMemory[i];
			void *pSrc = g_pEntityList->sub_1007aca0(h);
			if (pe->Get() == pSrc)
				return i;
		}
		return -1;
	}
	void Remove(int elem)
	{
		sub_1007db30(elem, 1);
		m_size--;
	}
};
extern HV_1007ab40 g_1049d8f8;
extern HV_1007ab40 g_1049d978;
C_BaseCombatWeapon::~C_BaseCombatWeapon()
{
	unsigned int h = -1;
	h = *((IHandleEntity *)this)->vfunc1();
	int i = g_1049d8f8.Find(&h);
	if (i != -1)
		g_1049d8f8.Remove(i);
	i = g_1049d978.Find(&h);
	if (i != -1)
		g_1049d978.Remove(i);
	CVDmg_t *p = (CVDmg_t *)((char *)this + 0x8a8);
	for (int n = 3; n; n--) {
		p--;
		p->sub_10158790();
	}
}
// END FUNCTION

// FUNCTION: 0x1007aca0 size=0x2b
#include "CUnknown100290c0.h"

// TARGET: CUnknown100290c0::sub_1007aca0
unsigned int CUnknown100290c0::sub_1007aca0(unsigned int *pHandle)
{
    unsigned int h = *pHandle;
    if (h != 0xffffffff) {
        CUnknown100290c0Slot *pSlot = &m_Slots[h & 0x1fff];
        if (pSlot->m_Serial == (int)(h >> 13)) {
            return pSlot->m_Value;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007acd0 size=0xb7
#include "C_BaseCombatWeapon.h"

class CCollisionUnk_10043230
{
public:
	void sub_10043230(int solid);
};

class CEntityUnk_100a0710
{
public:
	void sub_100a0710(int modelName);
};

void C_BaseCombatWeapon::vfunc19()
{
	vfunc21();

	((CCollisionUnk_10043230 *)((char *)this + 0x190))->sub_10043230(2);

	*(int *)((char *)this + 0x928) = 0;
	*(int *)((char *)this + 0x934) = 0;
	*(int *)((char *)this + 0x914) = 0;

	int *pClip = (int *)((char *)this + 0x7ac);
	for (int i = 0; i < 2; i++, pClip++)
	{
		if (vfunc150(i))
		{
			if (sub_1007b160())
			{
				if (*pClip < *(int *)((char *)sub_1007b160() + 0x2668))
				{
					*pClip = *(int *)((char *)sub_1007b160() + 0x2668);
				}
			}
			else
			{
				*pClip = 0;
			}
		}
		else
		{
			*pClip = -1;
		}
	}

	((CEntityUnk_100a0710 *)this)->sub_100a0710(vfunc216());

	*(int *)((char *)this + 0x8b4) = -1;
	*(int *)((char *)this + 0x184) &= ~0x40000;
}
// END FUNCTION

// FUNCTION: 0x1007ad90 size=0x3b5
#include "C_BaseCombatWeapon.h"
#include "StatOwner2.h"
#include "CUnknown102029c0.h"

char __cdecl sub_101a48b0(void *fs, const char *name, void *p);
extern "C" int __cdecl _strcmpi(const char *, const char *);
extern void (__cdecl *g_101e3108)(const char *fmt, ...);
extern char g_102de300[];
extern void *g_104a580c;

struct EngineSoundV
{
	virtual void vfunc0(const char *, int);
};
extern EngineSoundV *g_104a5818;

struct AmmoV
{
	int sub_10078f40(const char *);
};
struct AmmoGet
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual AmmoV *v6();
};
extern AmmoGet *g_104a56fc;

struct XRes
{
	void sub_101a8d30(void *p);
};
extern XRes g_10678dd4;

struct NLV
{
	int sub_10157b30(void *);
};
extern NLV g_105f8b98;


struct DmgV
{
	void sub_10158ef0(void *);
};

struct WeapHelper
{
	void sub_1007cc30(void *);
	void sub_100a2910(const char *);
};

struct WeaponSoundSet
{
	char m_Sounds[25][16][0x94];
	int m_nCounts[25];
};
struct WeaponAmmoRec
{
	char m_pad0[0x14];
	char m_szAmmo[0x100];
	int m_iAmmoType;
	char m_pad118[0x2198 - 0x118];
	WeaponSoundSet m_Sounds;
};
struct WeaponAttackRec
{
	int m_n0;
	char m_szName[0x80];
	char m_szTag[0x80];
	int m_nTag104;
	int m_nKey108;
	int m_n10c[3];
	char m_Dmg118[0x1dc - 0x118];
	char m_szBotch[0x80];
	int m_nBotch25c;
	char m_pad260[0x490 - 0x260];
	WeaponSoundSet m_Sounds;
	char m_padec34[0xec84 - 0xec34];
};
struct WeaponInfoView
{
	char m_pad0[0x242c];
	int m_nFlags242c;
	char m_pad2430[0x2450 - 0x2430];
	char m_Keys2450[0x2560 - 0x2450];
	char m_sz2560[0x80];
	int m_n25e0;
	char m_pad25e4[0x2668 - 0x25e4];
	WeaponAmmoRec m_Ammo[2];
	WeaponAttackRec m_Attacks[3];
	char m_pad4fe6c[0x50378 - 0x4fe6c];
	WeaponSoundSet m_Sounds;
};

struct WeaponNamedRec
{
	int m_nId;
	const char *m_pszName;
};
extern int g_105e8630;
extern WeaponNamedRec **g_105e8634;
extern int g_105e85a4;
extern WeaponNamedRec **g_105e85a8;

inline const char *STRINGR(const char *const &s)
{
	return s ? s : g_102de300;
}

inline int LookupKeyA(const char *name)
{
	for (int i = 0; i < g_105e8630; i++)
		if (!_strcmpi(STRINGR(g_105e8634[i]->m_pszName), name))
			return g_105e8634[i]->m_nId;
	return -1;
}

inline int LookupKeyB(const char *name)
{
	for (int i = 0; i < g_105e85a4; i++)
		if (!_strcmpi(STRINGR(g_105e85a8[i]->m_pszName), name))
			return g_105e85a8[i]->m_nId;
	return -1;
}

struct WeapFields
{
	char m_pad0[0x7a4];
	int m_iAmmoType[2];
};

#define INFO() ((WeaponInfoView *)sub_1007b160())
#define F ((WeapFields *)this)

// TARGET: C_BaseCombatWeapon::vfunc21
void C_BaseCombatWeapon::vfunc21()
{
	if (sub_101a48b0(g_104a580c, vfunc114(), (char *)this + 0x95e)) {
		int i, j, k;
		{
			WeaponSoundSet &set = INFO()->m_Sounds;
			for (k = 0; k < 25; k++)
				for (j = 0; j < set.m_nCounts[k]; j++)
					g_104a5818->vfunc0(set.m_Sounds[k][j], 0);
		}
		for (i = 0; i < 2; i++) {
			WeaponAmmoRec *r = &INFO()->m_Ammo[i];
			if (r->m_szAmmo[0]) {
				r->m_iAmmoType = F->m_iAmmoType[i] = g_104a56fc->v6()->sub_10078f40(r->m_szAmmo);
				F->m_iAmmoType[i] = g_104a56fc->v6()->sub_10078f40(r->m_szAmmo);
			} else
				F->m_iAmmoType[i] = -1;
			*(int *)((char *)&F->m_iAmmoType[i] + 0x118) = r->m_iAmmoType;
			{
				WeaponSoundSet &set = r->m_Sounds;
				for (k = 0; k < 25; k++)
					for (j = 0; j < set.m_nCounts[k]; j++)
						g_104a5818->vfunc0(set.m_Sounds[k][j], 0);
			}
		}
		g_10678dd4.sub_101a8d30(this);
		((WeapHelper *)this)->sub_1007cc30(INFO()->m_Keys2450);
		INFO()->m_n25e0 = g_105f8b98.sub_10157b30(INFO()->m_sz2560);
		int tmp = g_105f93c0.sub_1015f160("TagStrings");
		if (tmp == -1)
			g_101e3108("Unable to find String List!\n");
		for (i = 0; i < 3; i++) {
			WeaponAttackRec *r = &INFO()->m_Attacks[i];
			if (r->m_szName[0]) {
				r->m_nTag104 = 0;
				if (tmp != -1)
					r->m_nTag104 = g_105f93c0.sub_1015f270(tmp)->sub_1015ed00(r->m_szName);
				r->m_nKey108 = LookupKeyA(r->m_szTag);
				((DmgV *)((char *)this + 0x7dc + i * 0x44))->sub_10158ef0(r->m_Dmg118);
				r->m_nBotch25c = LookupKeyB(r->m_szBotch);
				{
					WeaponSoundSet &set = r->m_Sounds;
					for (k = 0; k < 25; k++)
						for (j = 0; j < set.m_nCounts[k]; j++)
							((WeapHelper *)this)->sub_100a2910(set.m_Sounds[k][j]);
				}
			}
		}
		{
			const char *s = (const char *)vfunc215(0);
			if (s && *s)
				sub_100a0710(s);
		}
	}
	*((char *)this + 0x94c) = (INFO()->m_nFlags242c & 8) == 8;
}
// END FUNCTION

// FUNCTION: 0x1007b150 size=0xc
namespace lifted {
int sub_1007b160();
}
float sub_1007b150()
{
    return *(float *)((char *)(lifted::sub_1007b160()) + 0x4fe6c);
}
// END FUNCTION

// FUNCTION: 0x1007b160 size=0x11
#include "C_BaseCombatWeapon.h"

void *sub_101a4770(unsigned short handle);

void *C_BaseCombatWeapon::sub_1007b160()
{
	return sub_101a4770(*(unsigned short *)((char *)this + 0x95e));
}
// END FUNCTION

// FUNCTION: 0x1007b180 size=0xb4
#include "C_BaseCombatWeapon.h"
#include "CVDmg_t.h"
#include "CWeaponCopy.h"
extern CWeaponCopy g_10477358;
struct CVDmgStatic_1007b180 : public CVDmg_t	// the static destroys itself with CVDmg_t's destructor (0x10158790)
{
	~CVDmgStatic_1007b180();
};
char *C_BaseCombatWeapon::sub_1007b180()
{
	static CVDmgStatic_1007b180 s_dmg;
	char *p = (char *)sub_1007b160();
	int *w = (int *)(*(int *)((char *)this + 0x8a8));
	int i;
	for (i = 0; i < 3; i++) {
		if (*(int *)(p + 0x239e4 + i * 0xec84) == (int)w)
			return p + 0x238e0 + i * 0xec84;
	}
	g_10477358.sub_1007b250((CWeaponCopy *)((char *)sub_1007b160() + 0x238e0));
	g_10477358.sub_101a5a80();
	g_10477358.m_n108 = 0;
	g_10477358.m_n260 = *(int *)(p + 0x23b40);
	return (char *)&g_10477358;
}
// END FUNCTION

// FUNCTION: 0x1007b250 size=0x351
struct CWeaponStruct44 { int d[17]; };
struct CWeaponStruct88 { int d[34]; };
struct CWeaponStructBig { int d[0x39e9]; };
struct CWeaponCopy
{
	int m0;
	char m4[0x80];
	char m84[0x80];
	int m104, m108, m10c, m110, m114;
	char m118[0x80];
	CWeaponStruct44 m198;
	char m1dc[0x80];
	int m25c, m260, m264, m268, m26c, m270;
	CWeaponStruct88 m274[2];
	int m384, m388, m38c, m390, m394, m398, m39c, m3a0, m3a4, m3a8, m3ac, m3b0, m3b4, m3b8, m3bc, m3c0, m3c4, m3c8, m3cc, m3d0, m3d4, m3d8, m3dc, m3e0, m3e4, m3e8, m3ec, m3f0, m3f4, m3f8, m3fc, m400, m404, m408, m40c;
	char m410[0x80];
	CWeaponStructBig m490;
	int mec34[10];
	int mec5c[10];

	CWeaponCopy *sub_1007b250(const CWeaponCopy *p);
};

// TARGET: CWeaponCopy::sub_1007b250
CWeaponCopy *CWeaponCopy::sub_1007b250(const CWeaponCopy *p)
{
	unsigned i0, i1, i3, i4, i8;
	int i6, i10, i11, i9;
	m0 = p->m0;
	for (i0 = 0; i0 < 0x80; i0++) m4[i0] = p->m4[i0];
	for (i1 = 0; i1 < 0x80; i1++) m84[i1] = p->m84[i1];
	m104 = p->m104; m108 = p->m108; m10c = p->m10c; m110 = p->m110; m114 = p->m114;
	for (i3 = 0; i3 < 0x80; i3++) m118[i3] = p->m118[i3];
	m198 = p->m198;
	for (i4 = 0; i4 < 0x80; i4++) m1dc[i4] = p->m1dc[i4];
	m25c = p->m25c; m260 = p->m260; m264 = p->m264; m268 = p->m268; m26c = p->m26c; m270 = p->m270;
	for (i6 = 0; i6 < 2; i6++) m274[i6] = p->m274[i6];
	m384 = p->m384; m388 = p->m388; m38c = p->m38c; m390 = p->m390; m394 = p->m394; m398 = p->m398; m39c = p->m39c; m3a0 = p->m3a0; m3a4 = p->m3a4; m3a8 = p->m3a8; m3ac = p->m3ac; m3b0 = p->m3b0; m3b4 = p->m3b4; m3b8 = p->m3b8; m3bc = p->m3bc; m3c0 = p->m3c0; m3c4 = p->m3c4; m3c8 = p->m3c8; m3cc = p->m3cc; m3d0 = p->m3d0; m3d4 = p->m3d4; m3d8 = p->m3d8; m3dc = p->m3dc; m3e0 = p->m3e0; m3e4 = p->m3e4; m3e8 = p->m3e8; m3ec = p->m3ec; m3f0 = p->m3f0; m3f4 = p->m3f4; m3f8 = p->m3f8; m3fc = p->m3fc; m400 = p->m400; m404 = p->m404; m408 = p->m408; m40c = p->m40c;
	for (i8 = 0; i8 < 0x80; i8++) m410[i8] = p->m410[i8];
	m490 = p->m490;
	for (i10 = 0; i10 < 10; i10++) mec34[i10] = p->mec34[i10];
	for (i11 = 0; i11 < 10; i11++) mec5c[i11] = p->mec5c[i11];
	return this;
}
// END FUNCTION

// FUNCTION: 0x1007b5b0 size=0x3f
#include "C_BaseCombatWeapon.h"
struct WpnSlot_t { char data[67900]; };
struct WpnOwner_t { char pad[0x2668]; WpnSlot_t slots[1]; };
WpnSlot_t *C_BaseCombatWeapon::sub_1007b5b0()
{
	int n = *(int *)(this->sub_1007b180() + 0x10c);
	WpnOwner_t *o = (WpnOwner_t *)this->sub_1007b160();
	if (n > -1)
		return &o->slots[n];
	return &o->slots[0];
}
// END FUNCTION

// FUNCTION: 0x1007b5f0 size=0xd
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc215(int a0)
{
    return (lifted::sub_1007b160()) + 0x2188;
}
// END FUNCTION

// FUNCTION: 0x1007b600 size=0xb
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc216()
{
    return (lifted::sub_1007b160()) + 0x2208;
}
// END FUNCTION

// FUNCTION: 0x1007b610 size=0xb
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc145()
{
    return (lifted::sub_1007b160()) + 0x2288;
}
// END FUNCTION

// FUNCTION: 0x1007b620 size=0xb
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc146()
{
    return (lifted::sub_1007b160()) + 0x2308;
}
// END FUNCTION

// FUNCTION: 0x1007b630 size=0xb
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc147()
{
    return (lifted::sub_1007b160()) + 0x2388;
}
// END FUNCTION

// FUNCTION: 0x1007b640 size=0xb
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc217()
{
    return (lifted::sub_1007b160()) + 0x2408;
}
// END FUNCTION

// FUNCTION: 0x1007b650 size=0x27
#include "CWeaponOwner.h"
struct CWeaponOwner;
CWeaponOwner *sub_1007b160();

int __stdcall sub_1007b650(int nIndex)
{
	return *(int *)((char *)sub_1007b160() + 0x2668 + nIndex * 0x1093c);
}
// END FUNCTION

// FUNCTION: 0x1007b680 size=0x27
#include "CWeaponOwner.h"
struct CWeaponOwner;
CWeaponOwner *sub_1007b160();

int __stdcall sub_1007b680(int nIndex)
{
	return *(int *)((char *)sub_1007b160() + 0x2670 + nIndex * 0x1093c);
}
// END FUNCTION

// FUNCTION: 0x1007b6b0 size=0x1a
#include "C_BaseCombatWeapon.h"
// TARGET: C_BaseCombatWeapon::vfunc150
bool C_BaseCombatWeapon::vfunc150(int a)
{
	return vfunc148(a) != -1;
}
// END FUNCTION

// FUNCTION: 0x1007b6d0 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc218()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x2424);
}
// END FUNCTION

// FUNCTION: 0x1007b6e0 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc219()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x2428);
}
// END FUNCTION

// FUNCTION: 0x1007b6f0 size=0x9
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc223()
{
    return (lifted::sub_1007b160()) + 8;
}
// END FUNCTION

// FUNCTION: 0x1007b700 size=0x10b
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"
#include "CHud.h"
#include "CVStatInfo_t.h"
#include "CStatDefault3List.h"
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" char *__cdecl _strlwr(char *);
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(strlen)
extern CStatDefault3List g_105e74fc;

struct WpnStatHolder { char m_pad[0x84]; CVStatInfo_t *m_pStat; };
struct WpnOwnerView { char m_pad[0x5ebc8]; WpnStatHolder *m_pHolder; };

// TARGET: C_BaseCombatWeapon::vfunc224
void *C_BaseCombatWeapon::vfunc224()
{
	char buf[0x20];
	if (*(int *)((char *)this + 0x79c) == 0xff)
		return ((WpnOwnerView *)sub_1007b160())->m_pHolder;
	C_BasePlayer *pLocal;
	if (sub_1007cdc0() && (pLocal = g_pLocalPlayer) != 0 && pLocal->sub_1008eb70())
	{
		char *pszName = (char *)g_105e74fc.sub_1013ffa0(pLocal->sub_1008ebb0());
		char c1 = pLocal->m_unkfd0 ? 'm' : 'f';
		int c2 = '0';
		if (((WpnOwnerView *)sub_1007b160())->m_pHolder && ((WpnOwnerView *)sub_1007b160())->m_pHolder->m_pStat)
		{
			const char *p = ((WpnOwnerView *)sub_1007b160())->m_pHolder->m_pStat->sub_1005d750();
			c2 = p[strlen(p) - 1];
		}
		sprintf(buf, "a_%s_%c_%c", pszName, c1, c2);
		_strlwr(buf);
		return gHUD.GetIcon(buf);
	}
	return ((WpnOwnerView *)sub_1007b160())->m_pHolder;
}
// END FUNCTION

// FUNCTION: 0x1007b810 size=0x10b
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"
#include "CHud.h"
#include "CVStatInfo_t.h"
#include "CStatDefault3List.h"
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" char *__cdecl _strlwr(char *);
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(strlen)
extern CStatDefault3List g_105e74fc;

struct WpnStatHolder { char m_pad[0x84]; CVStatInfo_t *m_pStat; };
struct WpnOwnerView { char m_pad[0x5ebcc]; WpnStatHolder *m_pHolder; };

// TARGET: C_BaseCombatWeapon::vfunc225
void *C_BaseCombatWeapon::vfunc225()
{
	char buf[0x20];
	if (*(int *)((char *)this + 0x79c) == 0xff)
		return ((WpnOwnerView *)sub_1007b160())->m_pHolder;
	C_BasePlayer *pLocal;
	if (sub_1007cdc0() && (pLocal = g_pLocalPlayer) != 0 && pLocal->sub_1008eb70())
	{
		char *pszName = (char *)g_105e74fc.sub_1013ffa0(pLocal->sub_1008ebb0());
		char c1 = pLocal->m_unkfd0 ? 'm' : 'f';
		int c2 = '0';
		if (((WpnOwnerView *)sub_1007b160())->m_pHolder && ((WpnOwnerView *)sub_1007b160())->m_pHolder->m_pStat)
		{
			const char *p = ((WpnOwnerView *)sub_1007b160())->m_pHolder->m_pStat->sub_1005d750();
			c2 = p[strlen(p) - 1];
		}
		sprintf(buf, "a_%s_%c_%c_sel", pszName, c1, c2);
		_strlwr(buf);
		return gHUD.GetIcon(buf);
	}
	return ((WpnOwnerView *)sub_1007b160())->m_pHolder;
}
// END FUNCTION

// FUNCTION: 0x1007b920 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc226()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x5ebd0);
}
// END FUNCTION

// FUNCTION: 0x1007b930 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc227()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x5ebd4);
}
// END FUNCTION

// FUNCTION: 0x1007b940 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc228()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x5ebd8);
}
// END FUNCTION

// FUNCTION: 0x1007b950 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc229()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x5ebdc);
}
// END FUNCTION

// FUNCTION: 0x1007b960 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc230()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x5ebe0);
}
// END FUNCTION

// FUNCTION: 0x1007b970 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc231()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x5ebe4);
}
// END FUNCTION

// FUNCTION: 0x1007b980 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc232()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x5ebe8);
}
// END FUNCTION

// FUNCTION: 0x1007b990 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b160();
}
int C_BaseCombatWeapon::vfunc233()
{
    return *(int *)((char *)(lifted::sub_1007b160()) + 0x5ebec);
}
// END FUNCTION

// FUNCTION: 0x1007b9a0 size=0x67
#include "C_BaseCombatWeapon.h"
// TARGET: C_BaseCombatWeapon::vfunc222
int C_BaseCombatWeapon::vfunc222(int n)
{
	switch (n) {
	case 21: case 22: case 23: case 24:
		return *(int *)((char *)sub_1007b160() + n * 4 + 0x5eab8);
	case 10: case 11:
		return *(int *)((char *)sub_1007b5b0() + n * 4 + 0x108d8);
	default:
		return *(int *)(sub_1007b180() + n * 4 + 0xebd0);
	}
}
// END FUNCTION

// FUNCTION: 0x1007ba10 size=0x97
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::sub_1007ba10(int n, int m)
{
	switch (n) {
	case 21: case 22: case 23: case 24:
		return (int)((char *)sub_1007b160() + (n * 16 + m) * 0x94 + 0x50378);
	case 10: case 11:
		return (int)((char *)sub_1007b5b0() + (n * 16 + m) * 0x94 + 0x2198);
	default:
		return (int)(sub_1007b180() + (n * 16 + m) * 0x94 + 0x490);
	}
}
// END FUNCTION

// FUNCTION: 0x1007bab0 size=0x38
#include "CBaseEntityList.h"
struct EntView { char pad[0x3f0]; int m3f0; };
struct EntInfo { EntView *ent; int serial; int pad; };
struct EntList { int hdr; EntInfo e[8192]; };
struct Handle {
	unsigned long m_Index;
	EntView *Get() const
	{
		if (m_Index == 0xffffffff)
			return 0;
		EntInfo *i = &((EntList *)g_pEntityList)->e[m_Index & 0x1fff];
		if (i->serial != (int)(m_Index >> 13))
			return 0;
		return i->ent;
	}
};
struct HV {
	char pad[0x910];
	Handle h;
	int sub_1007bab0();
};
int HV::sub_1007bab0()
{
	EntView *p = h.Get();
	return p == 0 ? 0 : p->m3f0;
}
// END FUNCTION

// FUNCTION: 0x1007baf0 size=0x38
#include "CBaseEntityList.h"
struct EntView { char pad[0x3f0]; int m3f0; };
struct EntInfo { EntView *ent; int serial; int pad; };
struct EntList { int hdr; EntInfo e[8192]; };
struct Handle {
	unsigned long m_Index;
	EntView *Get() const
	{
		if (m_Index == 0xffffffff)
			return 0;
		EntInfo *i = &((EntList *)g_pEntityList)->e[m_Index & 0x1fff];
		if (i->serial != (int)(m_Index >> 13))
			return 0;
		return i->ent;
	}
};
struct HV {
	char pad[0x910];
	Handle h;
	int sub_1007baf0();
};
int HV::sub_1007baf0()
{
	EntView *p = h.Get();
	return p == 0 ? 0 : p->m3f0;
}
// END FUNCTION

// FUNCTION: 0x1007bb30 size=0x38
#include "CBaseEntityList.h"
struct EntView { char pad[0x3f8]; int m3f0; };
struct EntInfo { EntView *ent; int serial; int pad; };
struct EntList { int hdr; EntInfo e[8192]; };
struct Handle {
	unsigned long m_Index;
	EntView *Get() const
	{
		if (m_Index == 0xffffffff)
			return 0;
		EntInfo *i = &((EntList *)g_pEntityList)->e[m_Index & 0x1fff];
		if (i->serial != (int)(m_Index >> 13))
			return 0;
		return i->ent;
	}
};
struct HV {
	char pad[0x910];
	Handle h;
	int sub_1007bb30();
};
int HV::sub_1007bb30()
{
	EntView *p = h.Get();
	return p == 0 ? 0 : p->m3f0;
}
// END FUNCTION

// FUNCTION: 0x1007bb70 size=0x2c
#include "CGlobalVarsBase.h"
struct WV {
	char pad[0x790]; float m_t[3];
	bool sub_1007bb70(int i);
};
bool WV::sub_1007bb70(int i)
{
	if (i <= 2 && gpGlobals->curtime >= m_t[i])
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x1007bba0 size=0xe
struct V_1007bba0 { int m_unk[0x790 / 4]; float m_f790[1]; };
// TARGET: sub_1007bba0
float __fastcall sub_1007bba0(V_1007bba0 *self, int edx, int i)
{
	return self->m_f790[i];
}
// END FUNCTION

// FUNCTION: 0x1007bbb0 size=0x2a
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
struct CUnknown1007bbb0 { void sub_1007bbb0(int); };
void CUnknown1007bbb0::sub_1007bbb0(int a0)
{
    if (a0 != 0) {
        *(int *)((char *)this + 0x910) = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return;
    }
    *(int *)((char *)this + 0x910) = -1;
}
// END FUNCTION

// FUNCTION: 0x1007bbe0 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc175()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007bbf0 size=0x7a
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"


bool C_BaseCombatWeapon::vfunc152()
{
	if (*(int *)((char *)this + 0x7a4) == -1 && *(int *)((char *)this + 0x7a8) == -1)
		return true;

	if (vfunc219() & 1)
		return true;

	void *p = C_BasePlayer::GetLocalPlayer();
	if (!p)
		return false;

	return *(int *)((char *)this + 0x7ac) > 0
		|| *(int *)((char *)p + 0xfdc + *(int *)((char *)this + 0x7a4) * 4)
		|| *(int *)((char *)this + 0x7b0) > 0
		|| *(int *)((char *)p + 0xfdc + *(int *)((char *)this + 0x7a8) * 4);
}
// END FUNCTION

// FUNCTION: 0x1007bc70 size=0xb1
#include "CGameRulesSlotTable.h"

struct IGameRulesAmmo
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual CGameRulesSlotTable *v6();
};

extern IGameRulesAmmo *g_104a56fc;

struct WpnDataInfo
{
	char pad[0x2668];
	int m_nBonusAmmo;
};

struct CAmmoOwner
{
	int sub_10097f80(int ammoType);
};

struct CWeaponAmmoCheck
{
	char pad0[0x7a4];
	int m_iPrimaryAmmoType;
	char pad1[4];
	int m_iClip1;

	WpnDataInfo *sub_1007b160();
	CAmmoOwner *sub_1007bab0();
	bool sub_1007bc70(CAmmoOwner *pOwner);
};

// TARGET: CWeaponAmmoCheck::sub_1007bc70
bool CWeaponAmmoCheck::sub_1007bc70(CAmmoOwner *pOwner)
{
	int iAmmoType = m_iPrimaryAmmoType;
	if (iAmmoType < 0)
		return false;

	if (!sub_1007b160())
		return false;

	if (!&sub_1007b160()->m_nBonusAmmo)
		return false;

	if (!g_104a56fc->v6())
		return false;

	int nMax = g_104a56fc->v6()->sub_10079050(iAmmoType) + sub_1007b160()->m_nBonusAmmo;

	if (!pOwner)
	{
		pOwner = sub_1007bab0();
		if (!pOwner)
			return false;
	}

	int nAmmo = pOwner->sub_10097f80(iAmmoType);
	int nTotal = m_iClip1;
	nTotal += nAmmo;
	if (nMax == nTotal)
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x1007bd30 size=0x9c
#include "CGameRulesSlotTable.h"

struct IGameRulesAmmo
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual CGameRulesSlotTable *v6();
};

extern IGameRulesAmmo *g_104a56fc;

struct WpnDataInfo
{
	char pad[0x2668];
	int m_nBonusAmmo;
};

struct CAmmoOwner
{
	int sub_10097f80(int ammoType);
};

struct CWeaponAmmoCheck2
{
	char pad0[0x7a4];
	int m_iPrimaryAmmoType;

	WpnDataInfo *sub_1007b160();
	CAmmoOwner *sub_1007bab0();
	bool sub_1007bd30(CAmmoOwner *pOwner);
};

bool CWeaponAmmoCheck2::sub_1007bd30(CAmmoOwner *pOwner)
{
	int iAmmoType = m_iPrimaryAmmoType;
	if (iAmmoType < 0)
		return false;

	if (!sub_1007b160())
		return false;

	if (!&sub_1007b160()->m_nBonusAmmo)
		return false;

	if (!g_104a56fc->v6())
		return false;

	if (!pOwner)
	{
		pOwner = sub_1007bab0();
		if (!pOwner)
			return false;
	}

	int nMax = g_104a56fc->v6()->sub_10079050(iAmmoType);
	if (nMax == pOwner->sub_10097f80(iAmmoType))
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x1007bdd0 size=0x1d
#include "C_BaseCombatWeapon.h"
struct CGlobals_102b8494 { float realtime, framecount, absoluteframetime, curtime; };
extern CGlobals_102b8494 *g_102b8494;
// TARGET: C_BaseCombatWeapon::vfunc182
bool C_BaseCombatWeapon::vfunc182()
{
	if (g_102b8494->curtime > *(float *)((char *)this + 0x918))
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x1007bdf0 size=0xd
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc183(int a0)
{
    *(int *)((char *)this + 0x918) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x1007be00 size=0x7
#include "C_BaseCombatWeapon.h"
float C_BaseCombatWeapon::vfunc184()
{
    return *(float *)((char *)this + 0x918);
}
// END FUNCTION

// FUNCTION: 0x1007be10 size=0xc6
#include "C_BaseAnimating.h"
#include "Vector.h"
// TARGET: sub_1007be10
void sub_1007be10(C_BaseAnimating *pEnt, float size)
{
	float mx[3];
	float mn[3];
	float half = size * 0.5f;
	char *p = (char *)pEnt->sub_1008f900(-1);
	if (p) {
		float *hi = (float *)(p + 0xc0);
		for (int i = 0; i < 3; i++, hi++) {
			if (*hi - hi[-3] < size) {
				float c = (*hi + hi[-3]) * 0.5f;
				mn[i] = c - half;
				mx[i] = c + half;
			} else {
				mn[i] = hi[-3];
				mx[i] = *hi;
			}
		}
	} else {
		*(Vector *)mn = Vector(-half, -half, -half);
		*(Vector *)mx = Vector(half, half, half);
	}
	pEnt->sub_100a2850((Vector *)mn, (Vector *)mx);
}
// END FUNCTION

// FUNCTION: 0x1007bee0 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc173()
{
}
// END FUNCTION

// FUNCTION: 0x1007bef0 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc172(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1007bf00 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc214(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1007bf10 size=0x3
void __stdcall sub_1007bf10(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1007bf20 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc178()
{
}
// END FUNCTION

// FUNCTION: 0x1007bf30 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc171(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x1007bf40 size=0x1
void sub_1007bf40()
{
}
// END FUNCTION

// FUNCTION: 0x1007bf50 size=0xa9
#include "C_BaseCombatWeapon.h"

void C_BaseCombatWeapon::vfunc211(int seqType, float rate)
{
	int seq = sub_10095b90(seqType, -1, -1);
	if (seq == -1)
	{
		seq = sub_10095b90(0xb6, -1, -1);
		if (seq == -1)
			return;
	}
	*(int *)((char *)this + 0x63c) = seq;
	*(int *)((char *)this + 0x92c) = seqType;
	*(int *)((char *)this + 0x648) = 0;
	sub_10095880();
	if (rate > 0.0f)
	{
		float v = sub_10095910(seq, (char *)this + 0x5d4) / rate;
		*(float *)((char *)this + 0x640) = v;
		*(float *)((char *)this + 0x640) = (v < 12.0) ? v : 12.0;
	}
	else
		*(float *)((char *)this + 0x640) = 1.0f;
}
// END FUNCTION

// FUNCTION: 0x1007c000 size=0x8
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc174(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007c010 size=0xd
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc179(int a0)
{
    *(int *)((char *)this + 0x914) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x1007c020 size=0xcb
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"

struct HV
{
	int sub_1007bab0();
};

struct WpnView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
	virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
	virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
	virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
	virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
	virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
	virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
	virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
	virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
	virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
	virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
	virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
	virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115();
	virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
	virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123();
	virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
	virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131();
	virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135();
	virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
	virtual void v140(); virtual void v141(); virtual void v142();
	virtual void v143(int);
	virtual void v144(int);
};

void C_BaseCombatWeapon::vfunc181(int a, int b)
{
	if (!vfunc168())
		return;
	if (!((HV *)this)->sub_1007bab0())
		return;
	C_BasePlayer *pPlayer = (C_BasePlayer *)((HV *)this)->sub_1007bab0();
	if (!pPlayer)
		return;
	C_BasePlayer *pOwner = *(C_BasePlayer **)((char *)pPlayer + 0x3f8);
	if (!pOwner)
		return;

	C_BaseCombatWeapon *pWeapon = (C_BaseCombatWeapon *)pOwner->sub_100a9af0(*(int *)((char *)this + 0x914));
	if (pWeapon)
	{
		((WpnView *)pWeapon)->v144(vfunc215(*(int *)((char *)this + 0x914)));
		((WpnView *)pWeapon)->v143(a);
		*(float *)((char *)pWeapon + 0x640) = *(float *)((char *)pOwner + 0x1078);
	}

	pWeapon = (C_BaseCombatWeapon *)pOwner->sub_100a9af0(1);
	if (pWeapon && pWeapon->sub_1008f900(-1))
	{
		((WpnView *)pWeapon)->v143(b);
		*(float *)((char *)pWeapon + 0x640) = *(float *)((char *)pOwner + 0x1078);
	}
}
// END FUNCTION

// FUNCTION: 0x1007c0f0 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc180(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1007c100 size=0x23
#include "C_BaseCombatWeapon.h"
// TARGET: ?vfunc185@C_BaseCombatWeapon@@UAE_NXZ
bool C_BaseCombatWeapon::vfunc185() { for (int i = 0; i < 2; i++) { if (vfunc153(i)) return true; } return false; }
// END FUNCTION

// FUNCTION: 0x1007c130 size=0x6d
#include "C_BaseCombatWeapon.h"

class CWeaponAmmoView
{
public:
	char sub_1007c1a0(int idx);
};

class CHost_10097f80
{
public:
	int sub_10097f80(int idx);
};

struct WeaponAmmoFields
{
	char m_pad0000[0x7a4];
	int m_iClip[2];		// 0x7a4
	int m_iAmmo[2];		// 0x7ac
};

bool C_BaseCombatWeapon::vfunc153(int i)
{
	WeaponAmmoFields *w = (WeaponAmmoFields *)this;

	if ( !((CWeaponAmmoView *)this)->sub_1007c1a0(i) )
		return true;

	if ( vfunc150(i) && w->m_iAmmo[i] > 0 )
		return true;

	if ( sub_1007bab0() && ((CHost_10097f80 *)sub_1007bab0())->sub_10097f80( w->m_iClip[i] ) > 0 )
		return true;

	return false;
}
// END FUNCTION

// FUNCTION: 0x1007c1a0 size=0x13
struct CWeaponAmmoView
{
	char m_pad[0x7a4];
	int m_iClip[2];	// 0x7a4
	char sub_1007c1a0( int index );
};
char CWeaponAmmoView::sub_1007c1a0( int index )
{
	return m_iClip[index] >= 0;
}
// END FUNCTION

// FUNCTION: 0x1007c1c0 size=0x5
char __stdcall sub_1007c1c0(int a0, int a1, int a2, int a3)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007c1d0 size=0xd
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1005fa40(int);
}
bool C_BaseCombatWeapon::vfunc188()
{
    lifted::sub_1005fa40(0);
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007c1e0 size=0x5
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc189(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007c1f0 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc191()
{
}
// END FUNCTION

// FUNCTION: 0x1007c200 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc192()
{
}
// END FUNCTION

// FUNCTION: 0x1007c210 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc193()
{
}
// END FUNCTION

// FUNCTION: 0x1007c220 size=0x3
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc203()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007c230 size=0x47
#include "C_BaseCombatWeapon.h"
struct VecD { float x, y, z; VecD(float a, float b, float c) { x = a; y = b; z = c; } ~VecD() {} };
// TARGET: C_BaseCombatWeapon::vfunc204
int C_BaseCombatWeapon::vfunc204()
{
    static VecD v(0.02618f, 0.02618f, 0.02618f);
    return (int)&v;
}
// END FUNCTION

// FUNCTION: 0x1007c290 size=0xc
#include "C_BaseCombatWeapon.h"
namespace lifted {
int sub_1007b180();
}
float C_BaseCombatWeapon::vfunc205()
{
    return *(float *)((char *)(lifted::sub_1007b180()) + 0x260);
}
// END FUNCTION

// FUNCTION: 0x1007c2a0 size=0x3a2
#include "C_BaseCombatWeapon.h"
#include "C_RecipientFilter.h"
#include "engineclient.h"

struct WeaponSoundData
{
    char m_szName[0x80];
    int m_nPitch;          // 0x80
    int m_nPitchMin;       // 0x84
    int m_nPitchMax;       // 0x88
    float m_flVolume;      // 0x8c
    bool m_bLocal;         // 0x90
};

struct WeaponOwnerView
{
    char pad[0x3f8];
    int m_n3f8;
};

void C_BaseCombatWeapon::vfunc206(int sound_type, int channel, float flVolume, int iPitch, float flAttenuation, int iFlagsOverride)
{
    if (vfunc222(sound_type) <= 0)
        return;

    float attn;
    int iFlags;
    int idx = enginerandom->RandomInt(0, vfunc222(sound_type) - 1);
    attn = 0.27f;
    iFlags = 0;
    WeaponSoundData *snd = (WeaponSoundData *)sub_1007ba10(sound_type, idx);

    float volume;
    if (flVolume == 0.0f)
    {
        volume = 1.0f;
        if (snd->m_flVolume != 0.0f)
            volume = snd->m_flVolume;
    }
    else
        volume = flVolume;
    if (iPitch == 0)
    {
        iPitch = 100;
        if (snd->m_nPitch)
            iPitch = snd->m_nPitch;
        if (snd->m_nPitchMin && snd->m_nPitchMax)
            iPitch = enginerandom->RandomInt(snd->m_nPitchMin, snd->m_nPitchMax);
    }
    if (flAttenuation != 0.0f)
        attn = flAttenuation;
    if (iFlagsOverride)
        iFlags = iFlagsOverride;

    if (snd->m_bLocal)
    {
        if (!sub_1007bab0())
            return;
        if (!((WeaponOwnerView *)sub_1007bab0())->m_n3f8)
            return;
        enginesound->vfunc0(snd->m_szName, 0);
        WeaponOwnerView *owner = (WeaponOwnerView *)sub_1007bab0();
        CSingleUserRecipientFilter filter(owner ? owner->m_n3f8 : 0);
        if (vfunc168())
            filter.sub_100be0d0();
        enginesound->EmitSound(filter, ((C_BaseEntity *)sub_1007bab0())->entindex(), 6, snd->m_szName, volume, *(int *)&attn, 0, iPitch, 0, 0, 1, 0);
    }
    else if (sub_1007bab0())
    {
        CPASAttenuationFilter filter(((C_BaseEntity *)sub_1007bab0())->GetAbsOrigin());
        if (vfunc168())
            filter.sub_100be0d0();
        enginesound->EmitSound(filter, ((C_BaseEntity *)sub_1007bab0())->entindex(), channel, snd->m_szName, volume, *(int *)&attn, iFlags, iPitch, 0, 0, 1, 0);
    }
    else
    {
        CPASAttenuationFilter filter(GetAbsOrigin());
        if (vfunc168())
            filter.sub_100be0d0();
        enginesound->EmitSound(filter, entindex(), channel, snd->m_szName, volume, *(int *)&attn, iFlags, iPitch, 0, 0, 1, 0);
    }
}
// END FUNCTION

// FUNCTION: 0x1007c650 size=0x68
#include "C_RecipientFilter.h"

// TARGET: ??_GCSingleUserRecipientFilter@@UAEPAXI@Z
CSingleUserRecipientFilter *pcd_emit_1007c650()
{
	return new CSingleUserRecipientFilter;
}
// END FUNCTION

// FUNCTION: 0x1007c6c0 size=0x68
#include "C_RecipientFilter.h"

// TARGET: ??_GCPASFilter@@UAEPAXI@Z
CPASFilter *pcd_emit_1007c6c0()
{
	return new CPASFilter;
}
// END FUNCTION

// FUNCTION: 0x1007c730 size=0xa2
#include "C_RecipientFilter.h"

extern void *g_10226214;

struct BaseView { int sub_1007db70(); };

// TARGET: CPASAttenuationFilter::vfunc0
void *CPASAttenuationFilter::vfunc0(int flags)
{
    CUtlVector<int> *v = &m_Recipients;
    for (int i = v->m_Size; --i >= 0; )
        ((BaseView *)v)->sub_1007db70();
    v->m_Size = 0;
    if (v->m_Memory.m_nGrowSize != -1)
    {
        if (v->m_Memory.m_pMemory)
        {
            Plat_Free(v->m_Memory.m_pMemory);
            v->m_Memory.m_pMemory = 0;
        }
        v->m_Memory.m_nAllocationCount = 0;
    }
    v->m_pElements = v->m_Memory.m_pMemory;
    if (v->m_Memory.m_nGrowSize != -1)
    {
        if (v->m_Memory.m_pMemory)
        {
            Plat_Free(v->m_Memory.m_pMemory);
            v->m_Memory.m_pMemory = 0;
        }
        v->m_Memory.m_nAllocationCount = 0;
    }
    *(void **)this = (void *)&g_10226214;
    if (flags & 1)
        operator delete(this);
    return this;
}
// END FUNCTION

// FUNCTION: 0x1007c7e0 size=0xe7
#include "C_BaseCombatWeapon.h"
#include "engineclient.h"

// source for after header_patch.md (vfunc207(int, int) in C_BaseCombatWeapon.h)
struct WeaponSoundEntry_t { char m_szName[0x90]; bool m_b90; };

// TARGET: C_BaseCombatWeapon::vfunc207
void C_BaseCombatWeapon::vfunc207(int soundType, int channel)
{
	if (vfunc222(soundType) <= 0)
		return;
	for (int i = 0; i < vfunc222(soundType); i++)
	{
		WeaponSoundEntry_t *pEntry = (WeaponSoundEntry_t *)sub_1007ba10(soundType, i);
		if (pEntry->m_b90)
		{
			if (sub_1007bab0())
				enginesound->vfunc7(((C_BaseEntity *)sub_1007bab0())->entindex(), 6, pEntry->m_szName);
		}
		else if (sub_1007bab0())
		{
			enginesound->vfunc7(((C_BaseEntity *)sub_1007bab0())->entindex(), channel, pEntry->m_szName);
		}
		else
		{
			enginesound->vfunc7(entindex(), channel, pEntry->m_szName);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1007c8d0 size=0x5
char __stdcall sub_1007c8d0(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007c8e0 size=0x3
void __stdcall sub_1007c8e0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1007c8f0 size=0xb
#include "C_BaseCombatWeapon.h"
namespace lifted {
int __stdcall sub_1007c8d0(int);
}
int C_BaseCombatWeapon::vfunc198()
{
    return lifted::sub_1007c8d0(0xc2);
}
// END FUNCTION

// FUNCTION: 0x1007c900 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc194()
{
}
// END FUNCTION

// FUNCTION: 0x1007c910 size=0x6
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc201()
{
    return 0xbc;
}
// END FUNCTION

// FUNCTION: 0x1007c920 size=0x6
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc202()
{
    return 0xc0;
}
// END FUNCTION

// FUNCTION: 0x1007c930 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc212()
{
}
// END FUNCTION

// FUNCTION: 0x1007c940 size=0x6
#include "C_BaseCombatWeapon.h"
namespace lifted {
extern char g_102ac0bc;
}
int C_BaseCombatWeapon::vfunc213()
{
    return (int)&lifted::g_102ac0bc;
}
// END FUNCTION

// FUNCTION: 0x1007c950 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc195()
{
}
// END FUNCTION

// FUNCTION: 0x1007c960 size=0x10c
#include "C_BaseCombatWeapon.h"

struct AmmoOwnerView
{
	int sub_10097f80(int);
	void sub_10097f10(int, int);
	char m_pad[0x3f8];
	int m_n3f8;
};
struct GameRulesView
{
	virtual void v0();
	virtual bool vfunc1();
	char m_pad[0x2c - 4];
	int m_n2c;
};
extern GameRulesView *g_104772ac;
struct WpnAmmoView
{
	char m_pad[0x7a4];
	int m_nA[2];
	int m_nB[2];
};

// TARGET: C_BaseCombatWeapon::vfunc196
void C_BaseCombatWeapon::vfunc196()
{
	AmmoOwnerView *pOwner = (AmmoOwnerView *)sub_1007bab0();
	if (pOwner)
	{
		if (!*((char *)this + 0x94c))
		{
			WpnAmmoView *w = (WpnAmmoView *)this;
			for (int i = 0; i < 2; i++)
			{
				if (vfunc150(i))
				{
					int n = (vfunc148(i) - w->m_nB[i] < pOwner->sub_10097f80(w->m_nA[i])) ? vfunc148(i) - w->m_nB[i] : pOwner->sub_10097f80(w->m_nA[i]);
					w->m_nB[i] += n;
					if (pOwner->m_n3f8)
					{
						if (g_104772ac->vfunc1() || g_104772ac->m_n2c < 1)
							pOwner->sub_10097f10(n, w->m_nA[i]);
					}
				}
			}
		}
		*((char *)this + 0x91c) = 0;
		*((char *)this + 0x91e) = 0;
		*((char *)this + 0x91d) = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x1007ca70 size=0x14
#include "C_BaseCombatWeapon.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual void u155(); virtual void u156(); virtual void u157(); virtual void u158(); virtual void u159(); virtual void u160(); virtual void u161(); virtual void u162(); virtual void u163(); virtual void u164(); virtual void u165(); virtual void u166(); virtual void u167(); virtual void u168(); virtual void u169(); virtual void u170(); virtual void u171(); virtual void u172(); virtual void u173(); virtual void u174(); virtual void u175(); virtual void u176(); virtual void u177(); virtual void u178(); virtual void u179(); virtual void u180(); virtual void u181(); virtual void u182(); virtual void u183(); virtual void u184(); virtual void u185(); virtual void u186(); virtual void u187(); virtual void u188(); virtual void u189(); virtual void u190(); virtual void u191(); virtual void u192(); virtual void u193(); virtual void u194(); virtual void u195(); virtual void u196(); virtual void u197(); virtual void u198(); virtual void u199(); virtual void u200(); virtual void u201(); virtual void u202(); virtual void u203(); virtual void u204(); virtual void u205(); virtual void u206(); virtual int f207(int, int); };
}
int C_BaseCombatWeapon::vfunc197()
{
    *(char *)((char *)this + 0x91c) = 0;
    return ((lifted::V *)this)->f207(0xa, 3);
}
// END FUNCTION

// FUNCTION: 0x1007ca90 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc200()
{
}
// END FUNCTION

// FUNCTION: 0x1007caa0 size=0x152
#include "C_BaseCombatWeapon.h"
#include "CGlobalVarsBase.h"
#include "Vector.h"
#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct CWpnOwner {
    V16(a) V16(b) V4(c) V4(d) virtual void s0(); virtual void s1(); virtual void s2();
    virtual int vfunc43();
    V16(e) V16(f) V16(g) V16(h) V16(i) V16(j) V4(k) V4(l) virtual void t0(); virtual void t1();
    virtual void vfunc150(Vector *, int);
    V16(m) V16(n) V4(o) virtual void u0(); virtual void u1();
    virtual void vfunc189(int);
    char pad[0x70];
    int m_flags74;
    void sub_100a9b50(Vector *, float);
    int sub_10097f80(int);
    void sub_100a9be0(const char *, int, int);
};
// TARGET: C_BaseCombatWeapon::vfunc199
void C_BaseCombatWeapon::vfunc199()
{
    if (vfunc150(0) && !*(int *)((char *)this + 0x7ac)) {
        vfunc198();
        return;
    }
    CWpnOwner *o = sub_1007bb30();
    if (o) {
        vfunc206(1, 1, 0.0f, 0, 0.0f, 0);
        o->m_flags74 |= 2;
        vfunc180(vfunc201());
        o->vfunc189(5);
        Vector v;
        o->vfunc150(&v, o->vfunc43());
        Vector w;
        o->sub_100a9b50(&w, 0.087155745f);
        int n = 0;
        float f = vfunc205();
        float &t = *(float *)((char *)this + 0x790);
        if (t <= gpGlobals->curtime) {
            do {
                t += f;
                n++;
            } while (f != 0.0f && t <= gpGlobals->curtime);
        }
        int &cnt = *(int *)((char *)this + 0x7ac);
        if (n > cnt)
            n = cnt;
        cnt -= n;
        if (cnt == 0 && o->sub_10097f80(*(int *)((char *)this + 0x7a4)) <= 0)
            o->sub_100a9be0("!HEV_AMO0", 0, 0);
        vfunc212();
    }
}
// END FUNCTION

// FUNCTION: 0x1007cc00 size=0x29
#include "C_BaseCombatWeapon.h"
struct CWeaponInfo_1007b160 { char pad[0x4fea0]; int m_n4fea0; };
bool C_BaseCombatWeapon::vfunc250()
{
	bool r = false;
	if (sub_1007b160())
		r = ((CWeaponInfo_1007b160 *)sub_1007b160())->m_n4fea0 != 0;
	return r;
}
// END FUNCTION

// FUNCTION: 0x1007cc30 size=0x8b
#include "C_BaseCombatWeapon.h"
#include <string.h>
struct SNameEntryX { int m_id; const char *m_pszName; };
struct WpnOwnerX { char pad[0x24d0]; int m_n24d0; };
extern char *sub_1015fb60(const char *);
extern int g_105e85dc;
extern SNameEntryX **g_105e85e0;
extern "C" int __cdecl _strcmpi(const char *, const char *);
static inline int LookupId(const char *tok)
{
	for (int i = 0; i < g_105e85dc; i++) {
		const char *const &name = g_105e85e0[i]->m_pszName;
		if (!_strcmpi(name ? name : "", tok))
			return g_105e85e0[i]->m_id;
	}
	return -1;
}
void C_BaseCombatWeapon::sub_1007cc30(const char *arg)
{
	char *tok = sub_1015fb60(arg);
	strtok(tok, " ");
	int idx = LookupId(tok);
	((WpnOwnerX *)sub_1007b160())->m_n24d0 = idx;
	strtok(0, " ");
}
// END FUNCTION

// FUNCTION: 0x1007ccc0 size=0xa6
#include "C_BaseCombatWeapon.h"
#include "CUnknown1014f1d0.h"

extern int g_105e85dc;
extern CUnknown1014f1d0 **g_105e85e0;
extern void (*g_101e3118)(int level, const char *fmt, ...);

struct WpnInfo
{
	char pad[0x88];
	char m_szName[0x24d0 - 0x88];
	int m_nSection;
};

inline CUnknown1014f1d0 *FindSection(int section)
{
	for (int i = 0; i < g_105e85dc; i++)
	{
		if (g_105e85e0[i]->m_unk00 == section)
			return g_105e85e0[i];
	}
	static CUnknown1014f1d0 s_default(-1);
	return &s_default;
}

// TARGET: C_BaseCombatWeapon::sub_1007ccc0
int C_BaseCombatWeapon::sub_1007ccc0()
{
	if (((WpnInfo *)sub_1007b160())->m_nSection == -1)
	{
		g_101e3118(2, "Bad inventory section for '%s'\n", ((WpnInfo *)sub_1007b160())->m_szName);
		return 0;
	}
	return FindSection(((WpnInfo *)sub_1007b160())->m_nSection)->sub_1014f300();
}
// END FUNCTION

// FUNCTION: 0x1007cd70 size=0xb
struct CWpnView7d8 { char pad[0x7d8]; unsigned char m_a : 1; unsigned char m_b : 1; bool sub_1007cd70(); };
// TARGET: CWpnView7d8::sub_1007cd70
bool CWpnView7d8::sub_1007cd70() { return m_b; }
// END FUNCTION

// FUNCTION: 0x1007cd80 size=0x11
struct CWpnObj1007cd80 { char pad[0x2448]; void *m_p; };
CWpnObj1007cd80 *sub_1007b160();
// TARGET: sub_1007cd80
bool sub_1007cd80() { void *p = sub_1007b160()->m_p; if (p) return true; return false; }
// END FUNCTION

// FUNCTION: 0x1007cda0 size=0x11
struct CWpnObj1007cda0 { char pad[0x244c]; void *m_p; };
CWpnObj1007cda0 *sub_1007b160();
// TARGET: sub_1007cda0
bool sub_1007cda0() { void *p = sub_1007b160()->m_p; if (p) return true; return false; }
// END FUNCTION

// FUNCTION: 0x1007cdc0 size=0x1c
namespace block_10256200 {
unsigned char __fastcall sub_1007cd70(unsigned char *self)
{
	unsigned char v = self[0x778];
	v >>= 1;
	v &= 1;
	return v;
}
}
using namespace block_10256200;

char *__fastcall sub_1007b160(void *p);

// TARGET: sub_1007cdc0
unsigned char __fastcall sub_1007cdc0(void *p)
{
	if (sub_1007cd70((unsigned char *)p))
		return 0;
	return *(int *)(sub_1007b160(p) + 0x24d0) == 4;
}
// END FUNCTION

// FUNCTION: 0x1007cde0 size=0x6
#include "C_BaseCombatWeapon.h"
namespace lifted {
extern char g_102abc88;
}
int C_BaseCombatWeapon::vfunc17()
{
    return (int)&lifted::g_102abc88;
}
// END FUNCTION

// FUNCTION: 0x1007cdf0 size=0x6
#include "C_BaseCombatWeapon.h"
namespace lifted {
extern char g_102abd10;
}
int C_BaseCombatWeapon::vfunc16()
{
    return (int)&lifted::g_102abd10;
}
// END FUNCTION

// FUNCTION: 0x1007ce00 size=0x3
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007ce10 size=0x6
namespace lifted {
extern char g_1047733c;
}
int sub_1007ce10()
{
    return (int)&lifted::g_1047733c;
}
// END FUNCTION

// FUNCTION: 0x1007ce70 size=0x39
#include "C_BaseCombatWeapon.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_Corpse; its ClientClass's initializer stores its address
IClientNetworkable *_C_BaseCombatWeapon_CreateObject(int entnum, int serialNum)
{
	C_BaseCombatWeapon *pRet = new C_BaseCombatWeapon;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1007cee0 size=0x1b
namespace lifted {
struct C1007a9f0 { int sub_1007a9f0(); };
int sub_100a1eb0(int);
}
int sub_1007cee0()
{
    int t0 = lifted::sub_100a1eb0(0x978);
    if (t0 != 0) {
        return ((lifted::C1007a9f0 *)t0)->sub_1007a9f0();
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007cf00 size=0xa
#include "RecvTable.h"
RecvTable g_10486410;
// END FUNCTION

// FUNCTION: 0x1007cf40 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_LocalActiveWeaponData { struct ignored; }
template <> int ClientClassInit<DT_LocalActiveWeaponData::ignored>(DT_LocalActiveWeaponData::ignored *);
int g_1048640c = ClientClassInit((DT_LocalActiveWeaponData::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1007cf60 size=0x7d
#include "RecvTable.h"
extern RecvTable g_10486410;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropTime(char *, int, int);
template <typename T> int ClientClassInit(T *);
namespace DT_LocalActiveWeaponData { struct ignored; }
template <> int ClientClassInit<DT_LocalActiveWeaponData::ignored>(DT_LocalActiveWeaponData::ignored *)
{
	char *pRecvTableName = "DT_LocalActiveWeaponData";
	RecvTable &RecvTable = g_10486410;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropTime("m_flNextThink", 120, 4),
		RecvPropTime("m_flTimeWeaponIdle", 2328, 4),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1007cff0 size=0xa
#include "RecvTable.h"
RecvTable g_10477278;
// END FUNCTION

// FUNCTION: 0x1007d030 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_LocalWeaponData { struct ignored; }
template <> int ClientClassInit<DT_LocalWeaponData::ignored>(DT_LocalWeaponData::ignored *);
int g_10477274 = ClientClassInit((DT_LocalWeaponData::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1007d050 size=0xf6
#include "RecvTable.h"
extern RecvTable g_10477278;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
template <typename T> int ClientClassInit(T *);
namespace DT_LocalWeaponData { struct ignored; }
template <> int ClientClassInit<DT_LocalWeaponData::ignored>(DT_LocalWeaponData::ignored *)
{
	char *pRecvTableName = "DT_LocalWeaponData";
	RecvTable &RecvTable = g_10477278;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_iMagazineCurAmts[ 0 ]", 1964, 4, 0, 0),
		RecvPropInt("m_iMagazineCurAmts[ 1 ]", 1968, 4, 0, 0),
		RecvPropInt("m_iAmmoTypes[ 0 ]", 1956, 4, 0, 0),
		RecvPropInt("m_iAmmoTypes[ 1 ]", 1960, 4, 0, 0),
		RecvPropInt("m_nViewModelIndex", 2324, 4, 0, 0),
		RecvPropInt("m_bIsJammed", 2334, 1, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1007d160 size=0xa
#include "RecvTable.h"
RecvTable g_104863f8;
// END FUNCTION

// FUNCTION: 0x1007d1a0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseCombatWeapon { struct ignored; }
template <> int ClientClassInit<DT_BaseCombatWeapon::ignored>(DT_BaseCombatWeapon::ignored *);
int g_104863f4 = ClientClassInit((DT_BaseCombatWeapon::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1007d1c0 size=0x25a
#include "RecvTable.h"
extern RecvTable g_104863f8;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ad768;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
extern RecvTable g_10477278;
extern RecvTable g_10486410;
RecvProp RecvPropEHandle(char *, int, int);
template <typename T> int ClientClassInit(T *);
namespace DT_BaseCombatWeapon { struct ignored; }
template <> int ClientClassInit<DT_BaseCombatWeapon::ignored>(DT_BaseCombatWeapon::ignored *)
{
	char *pRecvTableName = "DT_BaseCombatWeapon";
	RecvTable &RecvTable = g_104863f8;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ad768, DataTableRecvProxy_StaticDataTable),
		RecvPropDataTable("LocalWeaponData", 0, 0, &g_10477278, DataTableRecvProxy_StaticDataTable),
		RecvPropDataTable("LocalActiveWeaponData", 0, 0, &g_10486410, DataTableRecvProxy_StaticDataTable),
		RecvPropInt("m_iUniqueId", 1944, 4, 0, 0),
		RecvPropInt("m_iInvenPos", 1948, 4, 0, 0),
		RecvPropInt("m_iViewModelIndex", 2336, 4, 0, 0),
		RecvPropInt("m_iWorldModelIndex", 2340, 4, 0, 0),
		RecvPropInt("m_iWieldModelFIndex", 1996, 4, 0, 0),
		RecvPropInt("m_iWieldModelMIndex", 2000, 4, 0, 0),
		RecvPropInt("m_iTargetModelIndex", 2004, 4, 0, 0),
		RecvPropInt("m_iState", 2356, 4, 0, 0),
		RecvPropInt("m_iItemCurActivateMode", 2216, 4, 0, 0),
		RecvPropEHandle("m_hOwner", 2320, 4),
		RecvPropEHandle("m_hEntTgt", 2296, 4),
		RecvPropInt("m_iCostToBuy", 2244, 4, 0, 0),
		RecvPropInt("m_iCostToSell", 2248, 4, 0, 0),
		RecvPropInt("m_iAtkMode", 2252, 4, 0, 0),
		RecvPropInt("m_iItemCount", 2388, 4, 0, 0),
		RecvPropInt("m_iCashAmount", 2392, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1007d430 size=0x11
struct CWpnObj1007d430 { char pad[0x4fe98]; void *m_p; };
CWpnObj1007d430 *sub_1007b160();
// TARGET: sub_1007d430
bool sub_1007d430() { void *p = sub_1007b160()->m_p; if (p) return true; return false; }
// END FUNCTION

// FUNCTION: 0x1007d450 size=0xe
struct V_1007d450 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
	virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
	virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
	virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
	virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
	virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
	virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
	virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
	virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
	virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124();
	virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129();
	virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134();
	virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
	virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144();
	virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149();
	virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154();
	virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159();
	virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164();
	virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169();
	virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174();
	virtual void v175(); virtual void v176(); virtual char v177();
};
// TARGET: sub_1007d450
bool __fastcall sub_1007d450(V_1007d450 *self)
{
	return self->v177() ? true : false;
}
// END FUNCTION

// FUNCTION: 0x1007d460 size=0x11
#include "C_BaseCombatWeapon.h"
// TARGET: C_BaseCombatWeapon::vfunc177
bool C_BaseCombatWeapon::vfunc177() { void *p = *(void **)((char *)sub_1007b160() + 0x2444); if (p) return true; return false; }
// END FUNCTION

// FUNCTION: 0x1007d480 size=0x4f
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"

struct Player { int sub_100a8ba0(int i); };


struct WeaponView { char pad[0x79c]; int m_79c; };

int C_BaseCombatWeapon::vfunc220()
{
	Player *pPlayer = (Player *)(void *)((int)C_BasePlayer::GetLocalPlayer());
	if ( !pPlayer )
		return -1;
	WeaponView *pThis = (WeaponView *)this;
	int total = 0;
	for ( int i = 0; i < 7; i++ )
	{
		if ( pThis->m_79c >= total )
		{
			if ( pThis->m_79c < total + pPlayer->sub_100a8ba0(i) )
				return i;
		}
		total += pPlayer->sub_100a8ba0(i);
	}
	return -1;
}
// END FUNCTION

// FUNCTION: 0x1007d4d0 size=0x4c
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"

class Player_1007d4d0
{
public:
	int sub_100a8ba0(int);
};


// TARGET: C_BaseCombatWeapon::vfunc221
int C_BaseCombatWeapon::vfunc221()
{
	Player_1007d4d0 *player = ((Player_1007d4d0 *)C_BasePlayer::GetLocalPlayer());
	if (!player)
		return -1;

	int slot = vfunc220();
	int sum = 0;
	for (int i = 0; i < slot; i++)
	{
		sum += player->sub_100a8ba0(i);
	}
	return *(int *)((char *)this + 0x79c) - sum;
}
// END FUNCTION

// FUNCTION: 0x1007d520 size=0xdb
#include "C_BaseCombatWeapon.h"
#include "CUnknown1014ada0.h"
struct StatDefault;
struct SCurve6caa0 { float sub_101601a0(int); };
struct CNamedList1006cf30 { int sub_10160500(const char *); };
struct StatOwner { int m_unk0; int m_n4; int m_unk8; StatDefault *sub_10160590(int); int sub_10160500(const char *); };
extern StatOwner g_105f985c;
extern int g_105e8138;
extern CVFeat **g_105e813c;
inline CVFeat *FindFeatList(int type)
{
	for (int i = 0; i < g_105e8138; i++)
	{
		if (g_105e813c[i]->m_unk00 == type)
			return g_105e813c[i];
	}
	static CVFeat s(-1);
	return &s;
}
// TARGET: C_BaseCombatWeapon::sub_1007d520
int C_BaseCombatWeapon::sub_1007d520(C_BasePlayer *pPlayer, int a2, bool bSell)
{
	float flBase;
	if (bSell)
		flBase = (float)*(int *)((char *)sub_1007b160() + 0x266c);
	else
		flBase = (float)*(int *)((char *)sub_1007b160() + 0x255c);
	int n = FindFeatList(5)->sub_1014b3b0(pPlayer) - 1;
	static int s_idx = g_105f985c.sub_10160500("Barter_Sell_Adjustment");
	return (int)(((SCurve6caa0 *)g_105f985c.sub_10160590(s_idx))->sub_101601a0(n) * flBase);
}
// END FUNCTION

// FUNCTION: 0x1007d600 size=0x155
#include "C_BaseCombatWeapon.h"
#include "CUnknown1014ada0.h"
#include "C_BasePlayer.h"
struct VWpnInfoY { char m_pad2558[0x2558]; int m_n2558; char m_pad255c[0x266c - 0x255c]; int m_n266c; char m_pad2670[0x4feb0 - 0x2670]; int m_n4feb0; };
struct SCurve6caa0 { float sub_101601a0(int level); };
struct StatOwner { int sub_10160500(const char *name); SCurve6caa0 *sub_10160590(int id); };
struct PlayerLevelX { int sub_1008ebb0(); };
extern int g_105e8138;
extern CVFeat **g_105e813c;
extern StatOwner g_105f985c;

inline CVFeat *FindFeat(int nType)
{
	for (int i = 0; i < g_105e8138; i++)
	{
		if (g_105e813c[i]->m_unk00 == nType)
			return g_105e813c[i];
	}
	static CVFeat s_Default(-1);
	return &s_Default;
}

// TARGET: C_BaseCombatWeapon::sub_1007d600
int C_BaseCombatWeapon::sub_1007d600(C_BasePlayer *pPlayer, int a2, bool bFlag)
{
	float flPrice;
	if (bFlag)
		flPrice = (float)((VWpnInfoY *)sub_1007b160())->m_n266c;
	else
		flPrice = (float)((VWpnInfoY *)sub_1007b160())->m_n2558;
	int nLevel = FindFeat(5)->sub_1014b3b0(pPlayer) - 1;
	static int s_nBuy = g_105f985c.sub_10160500("Barter_Buy_Adjustment");
	flPrice *= g_105f985c.sub_10160590(s_nBuy)->sub_101601a0(nLevel);
	if (((VWpnInfoY *)sub_1007b160())->m_n4feb0)
	{
		static int s_nClass = g_105f985c.sub_10160500("Barter_Class_Discount");
		flPrice *= g_105f985c.sub_10160590(s_nClass)->sub_101601a0(((PlayerLevelX *)pPlayer)->sub_1008ebb0() - 2);
	}
	return (int)flPrice;
}
// END FUNCTION

// FUNCTION: 0x1007d760 size=0x24
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"
struct PlayerMoneyX { char m_pad[0x14c8]; int m_nMoney; };
// TARGET: C_BaseCombatWeapon::sub_1007d760
char C_BaseCombatWeapon::sub_1007d760(C_BasePlayer *pPlayer, int a2, bool bFlag)
{
	return ((PlayerMoneyX *)pPlayer)->m_nMoney >= sub_1007d600(pPlayer, a2, bFlag);
}
// END FUNCTION

// FUNCTION: 0x1007d790 size=0x5a
#include "C_BaseCombatWeapon.h"

struct CEntityView
{
	char m_pad00[0x4fe9c];
	int m_i4fe9c;
	char m_pad4fea0[0xc];
	int m_i4feac;
};

struct XHOwnerView
{
	void *sub_10099bd0();
};

struct COtherView
{
	char m_pad[0x106c];
	int m_i106c;
};

// TARGET: C_BaseCombatWeapon::sub_1007d790
bool C_BaseCombatWeapon::sub_1007d790(void *arg0, void *arg1, int arg2)
{
	if (((CEntityView *)sub_1007b160())->m_i4feac)
	{
		if (!(((COtherView *)arg1)->m_i106c & ((CEntityView *)sub_1007b160())->m_i4feac))
			return false;
	}
	if (((XHOwnerView *)arg0)->sub_10099bd0() == (void *)this)
		return false;
	bool b = ((CEntityView *)sub_1007b160())->m_i4fe9c != 0;
	return b;
}
// END FUNCTION

// FUNCTION: 0x1007d7f0 size=0x1
void sub_1007d7f0()
{
}
// END FUNCTION

// FUNCTION: 0x1007d800 size=0x8
#include "C_BaseCombatWeapon.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual void u155(); virtual void u156(); virtual void u157(); virtual void u158(); virtual void u159(); virtual void u160(); virtual void u161(); virtual void u162(); virtual void u163(); virtual void u164(); virtual void u165(); virtual void u166(); virtual void u167(); virtual void u168(); virtual void u169(); virtual void u170(); virtual void u171(); virtual void u172(); virtual void u173(); virtual void u174(); virtual void u175(); virtual void u176(); virtual void u177(); virtual void u178(); virtual void u179(); virtual void u180(); virtual void u181(); virtual void u182(); virtual void u183(); virtual void u184(); virtual void u185(); virtual void u186(); virtual void u187(); virtual void u188(); virtual void u189(); virtual void u190(); virtual void u191(); virtual void u192(); virtual void u193(); virtual void u194(); virtual void u195(); virtual void u196(); virtual void u197(); virtual void u198(); virtual void u199(); virtual void u200(); virtual void u201(); virtual void u202(); virtual void u203(); virtual void u204(); virtual void u205(); virtual void u206(); virtual void u207(); virtual void u208(); virtual void u209(); virtual void u210(); virtual void u211(); virtual void u212(); virtual void u213(); virtual void u214(); virtual void u215(); virtual void u216(); virtual void u217(); virtual void u218(); virtual void u219(); virtual void u220(); virtual void u221(); virtual void u222(); virtual void u223(); virtual int f224(); };
}
int C_BaseCombatWeapon::vfunc160()
{
    return ((lifted::V *)this)->f224();
}
// END FUNCTION

// FUNCTION: 0x1007d810 size=0x2a
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::sub_1007d810()
{
	if (!*(int *)((char *)this->sub_1007b160() + 0x2444))
		return false;
	return *(int *)(this->sub_1007b180() + 0x25c) ? true : false;
}
// END FUNCTION

// FUNCTION: 0x1007d840 size=0x16
struct T_1007d840 { char pad[0x3c0]; int m; };
struct S_1007d840 { T_1007d840 *sub_1007b180(); bool sub_1007d840(); };
bool S_1007d840::sub_1007d840()
{
	return (sub_1007b180()->m & 1) == 1;
}
// END FUNCTION

// FUNCTION: 0x1007d860 size=0x8
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc35(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007d870 size=0x8
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc36(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1007d880 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc165(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1007d890 size=0x2e
#include <string.h>
// TARGET: sub_1007d890
extern const char *g_102abcb0[6];

int sub_1007d890(const char *psz)
{
    int i = 0;
    do
    {
        if (_strcmpi(g_102abcb0[i], psz) == 0)
        {
            return i;
        }
        i++;
    } while (i < 6);
    return -1;
}
// END FUNCTION

// FUNCTION: 0x1007d8c0 size=0xc
extern const char *g_102abcb0[];
// TARGET: sub_1007d8c0
const char *sub_1007d8c0(int i) { return g_102abcb0[i]; }
// END FUNCTION

// FUNCTION: 0x1007d8d0 size=0x3
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc166()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007d8e0 size=0x1
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc167()
{
}
// END FUNCTION

// FUNCTION: 0x1007d8f0 size=0xe
#include "C_BaseCombatWeapon.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual void u155(); virtual void u156(); virtual void u157(); virtual void u158(); virtual void u159(); virtual void u160(); virtual void u161(); virtual void u162(); virtual void u163(); virtual void u164(); virtual void u165(); virtual void u166(); virtual void u167(); virtual void u168(); virtual void u169(); virtual void u170(); virtual void u171(); virtual void u172(); virtual void u173(); virtual void u174(); virtual void u175(); virtual void u176(); virtual void u177(); virtual void u178(); virtual void u179(); virtual int f180(int); };
}
int C_BaseCombatWeapon::vfunc163()
{
    return ((lifted::V *)this)->f180(0xc4);
}
// END FUNCTION

// FUNCTION: 0x1009b230 size=0x40
#include "C_BaseCombatWeapon.h"

void C_BaseCombatWeapon::vfunc29(char b)
{
	if (!IsDormant() && b)
	{
		if (!vfunc240())
			vfunc189(0);
	}
	C_BaseEntity::vfunc29(b);
}
// END FUNCTION

// FUNCTION: 0x1009b270 size=0x2a
namespace lifted {
int __stdcall sub_1009fff0(int);
}
struct CUnknown1009b270 { int sub_1009b270(int); };
int CUnknown1009b270::sub_1009b270(int a0)
{
    int t0 = lifted::sub_1009fff0(a0);
    if (a0 == 2) {
        if ((*(int *)((char *)this + 0x92c)) == a0) {
            *(int *)((char *)this + 0x92c) = 1;
        }
    }
    return t0;
}
// END FUNCTION

// FUNCTION: 0x1009b2a0 size=0x1d
namespace lifted {
int __stdcall sub_10094860(int);
}
struct CUnknown1009b2a0 { int sub_1009b2a0(int); };
int CUnknown1009b2a0::sub_1009b2a0(int a0)
{
    int t0 = lifted::sub_10094860(a0);
    int t1 = *(int *)((char *)this + 0x92c);
    *(int *)((char *)this + 0x95c) = t1;
    return t0;
}
// END FUNCTION

// FUNCTION: 0x1009b2c0 size=0x630
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"
#include "CBaseHandle.h"
#include "ehandle.h"
#include "CHud.h"

void sub_1009c1a0();
void sub_10064bb0();
void sub_1009c6b0(C_BaseCombatWeapon *pWeapon);
extern "C" void *memmove(void *, const void *, unsigned int);

struct WpnEntListView { void *sub_1007aca0(const CBaseHandle *h); };
struct WpnHistoryView { void sub_100f01a0(int type, C_BaseCombatWeapon *pWeapon, int count); };

static inline void *WpnLookup(const CBaseHandle &h)
{
	return ((WpnEntListView *)g_pEntityList)->sub_1007aca0(&h);
}

struct WpnHandleVec
{
	CBaseHandle *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	int m_Size;
	CBaseHandle *m_pElements;

	void sub_1009ce10(int num);
	void sub_1009cea0(int elem, int num);
	void sub_1007db30(int elem, int num);
	void sub_1009cf00(int num);

	int Find(const CBaseHandle &src)
	{
		for (int i = 0; i < m_Size; i++) {
			const CBaseHandle &e = m_pMemory[i];
			void *pEnt = WpnLookup(src);
			if (e.Get() == pEnt)
				return i;
		}
		return -1;
	}
	int FindLookup(const CBaseHandle &src)
	{
		for (int i = 0; i < m_Size; i++) {
			if (WpnLookup(m_pMemory[i]) == WpnLookup(src))
				return i;
		}
		return -1;
	}
	void RemoveInline(int elem)
	{
		int numToMove = m_Size - elem - 1;
		if (numToMove > 0)
			memmove(&m_pMemory[elem], &m_pMemory[elem + 1], numToMove * sizeof(CBaseHandle));
		m_Size--;
	}
};
CBaseHandle *sub_1009cee0(CBaseHandle *pMem, const CBaseHandle &src);

extern WpnHandleVec g_1049d8f8;
extern WpnHandleVec g_1049d964;
extern WpnHandleVec g_1049d978;

struct WpnOwnerView
{
	char m_pad0000[0x3f0];
	struct WpnOwnerSub { char m_pad[0xfd0]; int m_nFD0; } *m_p3f0;
};

#define WF(T, off) (*(T *)((char *)this + (off)))

void C_BaseCombatWeapon::OnDataChanged(int updateType)
{
	sub_1009c1a0();
	C_BaseAnimating::OnDataChanged(updateType);
	bool bNew = (updateType == 0);
	CBaseHandle hThis;
	C_BaseCombatWeapon *pThis = this;
	hThis.m_Index = pThis ? *pThis->vfunc1() : 0xffffffff;

	if (bNew) {
		if (g_1049d964.Find(hThis) == -1) {
			int elem = g_1049d964.m_Size;
			g_1049d964.sub_1009ce10(1);
			g_1049d964.sub_1009cea0(elem, 1);
			CBaseHandle *p = &g_1049d964.m_pMemory[elem];
			if (p)
				*p = hThis;
		}
	}

	C_BasePlayer *pLocal = C_BasePlayer::GetLocalPlayer();
	if (!(pLocal && sub_1009b8f0() && sub_1007bab0() == pLocal)) {
		if (!bNew) {
			if (WF(int, 0x964) != 1 && WF(int, 0x964) != 2) {
				if (WF(int, 0x934) == 0 && sub_1007bab0() && sub_1007bab0() != pLocal)
					sub_1009c6b0(pThis);
			} else {
				int i = g_1049d8f8.FindLookup(hThis);
				if (i != -1) {
					g_1049d8f8.sub_1007db30(i, 1);
					g_1049d8f8.m_Size--;
				}
				pLocal->vfunc190(pThis);
			}
		}
		if (sub_1009b8f0()) {
			WpnOwnerView *pOwner = (WpnOwnerView *)sub_1007bab0();
			if (pOwner && pOwner->m_p3f0) {
				if (!pOwner->m_p3f0->m_nFD0)
					sub_100a06f0(WF(int, 0x7cc));
				else
					sub_100a06f0(WF(int, 0x7d0));
			} else {
				sub_100a06f0(WF(int, 0x924));
			}
		} else {
			sub_100a06f0(WF(int, 0x924));
		}
		if (WF(int, 0x934) != 0 || WF(int, 0x964) == 0)
			return;
	}

	if (!((WF(int, 0x934) == 1 || WF(int, 0x934) == 2) && (bNew || WF(int, 0x964) == 0))) {
		if (WF(int, 0x934) == 0 && WF(int, 0x964) != 0) {
			int i = g_1049d8f8.Find(hThis);
			if (i != -1)
				g_1049d8f8.RemoveInline(i);
		}
	} else {
		if (g_1049d8f8.Find(hThis) == -1) {
			int elem = g_1049d8f8.m_Size;
			if (g_1049d8f8.m_Size + 1 > g_1049d8f8.m_nAllocationCount)
				g_1049d8f8.sub_1009cf00(g_1049d8f8.m_Size + 1 - g_1049d8f8.m_nAllocationCount);
			g_1049d8f8.m_Size++;
			g_1049d8f8.m_pElements = g_1049d8f8.m_pMemory;
			g_1049d8f8.sub_1009cea0(elem, 1);
			sub_1009cee0(&g_1049d8f8.m_pMemory[elem], hThis);
		}
		CBaseHandle h2;
		h2.m_Index = pThis ? *pThis->vfunc1() : 0xffffffff;
		if (g_1049d978.Find(h2) != -1) {
			int i = g_1049d978.Find(h2);
			if (i != -1)
				g_1049d978.RemoveInline(i);
			pLocal->vfunc190(pThis);
		}
		if (vfunc242()) {
			WpnHistoryView *pHistory = (WpnHistoryView *)gHUD.FindElement("CHudHistoryResource");
			pHistory->sub_100f01a0(2, pThis, 0);
		}
	}

	if (WF(int, 0x934) >= 2 && WF(int, 0x964) < 2) {
		if (WF(int, 0x96c) != WF(int, 0x968)) {
			WF(int, 0x968) = WF(int, 0x96c);
			WF(float, 0x970) = 255.0f;
		}
		sub_1009c250();
	}
	if ((WF(int, 0x934) == 2 || WF(int, 0x934) == 0x40) && WF(int, 0x964) == 1) {
		sub_10064bb0();
		vfunc188();
		sub_1009c1a0();
		return;
	}
	if ((WF(int, 0x934) == 2 || WF(int, 0x934) == 0x40) && WF(int, 0x964) == 0) {
		sub_10064bb0();
		vfunc188();
		sub_1009c1a0();
		return;
	}
	if (WF(int, 0x934) == 1 && WF(int, 0x964) == 2)
		vfunc189(0);
	sub_1009c1a0();
}
// END FUNCTION

// FUNCTION: 0x1009b8f0 size=0xe
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::sub_1009b8f0() { return (*(int *)((char *)this + 0x79c) == 0xff) ? false : true; }
// END FUNCTION

// FUNCTION: 0x1009b900 size=0x87
#include "CBaseEntityList.h"
#include "C_BaseCombatWeapon.h"
#include "CBaseHandle.h"
#include "ehandle.h"

struct WepView
{
	char pad0[0x910];
	CBaseHandle m_h910;	// 0x910
};

// TARGET: C_BaseCombatWeapon::sub_1009b900
bool C_BaseCombatWeapon::sub_1009b900()
{
	WepView *w = (WepView *)this;
	if ( !w->m_h910.Get() )
		return false;

	C_BaseEntity *p;
	unsigned int h = w->m_h910.m_Index;
	if ( h == 0xffffffff )
		goto fail;
	{
		int idx = (int)(h & 0x1fff);
		int serial = (int)(h >> 13);
		CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[idx];
		if ( e->m_SerialNumber == serial )
		{
			p = (C_BaseEntity *)e->m_pEntity;
			goto done;
		}
	}
fail:
	p = 0;
done:
	return p->vfunc84() > 0;
}
// END FUNCTION

// FUNCTION: 0x1009b990 size=0x3
#include "C_BaseCombatWeapon.h"
int C_BaseCombatWeapon::vfunc86()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1009b9a0 size=0x32
#include "C_BaseCombatWeapon.h"
namespace lifted {
extern int g_105f99d8;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual bool f27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual void u155(); virtual void u156(); virtual void u157(); virtual void u158(); virtual void u159(); virtual void u160(); virtual void u161(); virtual void u162(); virtual void u163(); virtual void u164(); virtual void u165(); virtual void u166(); virtual void u167(); virtual void u168(); virtual void u169(); virtual void u170(); virtual void u171(); virtual void u172(); virtual void u173(); virtual void u174(); virtual void u175(); virtual void u176(); virtual void u177(); virtual void u178(); virtual void u179(); virtual void u180(); virtual void u181(); virtual void u182(); virtual void u183(); virtual void u184(); virtual void u185(); virtual void u186(); virtual void u187(); virtual void u188(); virtual void u189(); virtual void u190(); virtual void u191(); virtual void u192(); virtual void u193(); virtual void u194(); virtual void u195(); virtual void u196(); virtual void u197(); virtual void u198(); virtual void u199(); virtual void u200(); virtual void u201(); virtual void u202(); virtual void u203(); virtual void u204(); virtual void u205(); virtual void u206(); virtual void u207(); virtual void u208(); virtual void u209(); virtual void u210(); virtual void u211(); virtual void u212(); virtual void u213(); virtual void u214(); virtual void u215(); virtual void u216(); virtual void u217(); virtual void u218(); virtual void u219(); virtual void u220(); virtual void u221(); virtual void u222(); virtual void u223(); virtual void u224(); virtual void u225(); virtual void u226(); virtual void u227(); virtual void u228(); virtual void u229(); virtual void u230(); virtual void u231(); virtual void u232(); virtual void u233(); virtual void u234(); virtual void u235(); virtual void u236(); virtual int f237(int); virtual int f238(int); };
}
int C_BaseCombatWeapon::vfunc235(int a0)
{
    bool t0 = ((lifted::V *)lifted::g_105f99d8)->f27();
    if (t0 != 0) {
        ((lifted::V *)this)->f237(a0);
    }
    return ((lifted::V *)this)->f238(a0);
}
// END FUNCTION

// FUNCTION: 0x1009b9e0 size=0x342
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"
#include "CHud.h"
#include "CInput.h"

struct wrect_t
{
	int left, right, top, bottom;
};

struct CHudTextureView	// the icon gHUD.GetIcon returns
{
	char m_pad00[0x80];
	int textureId;	// 0x80
	int m_unk84;
	wrect_t rc;	// 0x88
};

struct CrosshairWpnInfo	// the weapon file info GetWpnData (sub_1007b160) returns
{
	char m_pad00000[0x50374];
	bool m_b50374;	// 0x50374
	char m_pad50375[0x5ebd8 - 0x50375];
	CHudTextureView *m_pCrosshair;	// 0x5ebd8
	CHudTextureView *m_pZoomedCrosshair;	// 0x5ebdc
	int m_n5ebe0;	// 0x5ebe0
};

struct ICrosshairDrawer	// g_102bc800
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void DrawCrosshair(int textureId, wrect_t rc, int r, int g, int b);	// slot 18
};

struct G105V	// g_105f9994
{
	virtual void v0();
	virtual bool v1();
	int m_pad04[(0x2c - 4) / 4];
	int m_n2c;	// 0x2c
};

struct HV100a
{
	int sub_100a6b90();
};

extern ICrosshairDrawer *g_102bc800;
extern G105V *g_105f9994;
extern wrect_t g_1049d954;
extern bool g_103eeddc;
void sub_10064d50(CHudTextureView *pCrosshair, CHudTextureView *pZoomed, int n);
void sub_10064df0(C_BaseCombatWeapon *pWeapon);
void sub_10065050(int n);
bool sub_1004f830();

#define WPNDATA ((CrosshairWpnInfo *)sub_1007b160())

void C_BaseCombatWeapon::vfunc237(int)
{
	C_BasePlayer *player = C_BasePlayer::GetLocalPlayer();
	if (!player)
		return;

	if ((char)((HV100a *)player)->sub_100a6b90())
	{
		CHudTextureView *pArrow = (CHudTextureView *)gHUD.GetIcon("arrow");
		g_102bc800->DrawCrosshair(pArrow->textureId, pArrow->rc, 0xff, 0xd0, 0x50);
		return;
	}

	if (input->vfunc29())
	{
		sub_10064d50(0, 0, 0);
		g_102bc800->DrawCrosshair(0, g_1049d954, 0xff, 0xff, 0xff);
		return;
	}

	if (WPNDATA->m_pCrosshair && !WPNDATA->m_pCrosshair->textureId)
		sub_10064d50(WPNDATA->m_pCrosshair, WPNDATA->m_pZoomedCrosshair, WPNDATA->m_n5ebe0);
	else if (!WPNDATA->m_b50374)
		sub_10064d50(0, 0, 0);
	else
		sub_10064df0(this);

	if (sub_1004f830())
		return;

	if (*(int *)((char *)player + 0x1690) < (g_105f9994->v1() ? 0 : g_105f9994->m_n2c))
		return;

	if (*((bool *)player + 0x16a8))
	{
		if (g_103eeddc && WPNDATA->m_pZoomedCrosshair)
		{
			sub_10064d50(WPNDATA->m_pZoomedCrosshair, 0, 0);
			g_102bc800->DrawCrosshair(WPNDATA->m_pZoomedCrosshair->textureId, WPNDATA->m_pZoomedCrosshair->rc, 0xff, 0xd0, 0x50);
			sub_10065050(2);
			return;
		}
		if (WPNDATA->m_pCrosshair)
		{
			sub_10064d50(WPNDATA->m_pCrosshair, 0, 0);
			g_102bc800->DrawCrosshair(WPNDATA->m_pCrosshair->textureId, WPNDATA->m_pCrosshair->rc, 0xff, 0xd0, 0x50);
			return;
		}
		if (!WPNDATA->m_b50374)
			sub_10064d50(0, 0, 0);
	}
	else
	{
		sub_10064d50(0, 0, 0);
	}
	g_102bc800->DrawCrosshair(0, g_1049d954, 0xff, 0xff, 0xff);
}
// END FUNCTION

// FUNCTION: 0x1009bd30 size=0x4a
struct View { char pad[0x7ac]; int m7ac; char pad2[0x968-0x7b0]; int m968; int m96c; float m970; float m974; };
void __fastcall sub_1009bd30(View *self) {
 if (self->m968 != self->m7ac) {
  self->m970 = 255.0f;
  self->m974 = 127.5f;
  self->m96c = self->m968;
 }
 self->m968 = self->m7ac;
 if (self->m970 <= 0.0f) self->m96c = self->m7ac;
}
// END FUNCTION

// FUNCTION: 0x1009bd80 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc238(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1009bd90 size=0x3
#include "C_BaseCombatWeapon.h"
void C_BaseCombatWeapon::vfunc236(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1009bda0 size=0x2a
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc240()
{
	if (!sub_1007bab0())
		return false;
	void *pPlayer = C_BasePlayer::GetLocalPlayer();
	return sub_1007bab0() == pPlayer;
}
// END FUNCTION

// FUNCTION: 0x1009bdd0 size=0x2b
#include "C_BaseCombatWeapon.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual void u155(); virtual void u156(); virtual void u157(); virtual void u158(); virtual void u159(); virtual void u160(); virtual void u161(); virtual void u162(); virtual void u163(); virtual void u164(); virtual void u165(); virtual void u166(); virtual void u167(); virtual void u168(); virtual void u169(); virtual void u170(); virtual void u171(); virtual void u172(); virtual void u173(); virtual void u174(); virtual void u175(); virtual void u176(); virtual void u177(); virtual void u178(); virtual void u179(); virtual void u180(); virtual void u181(); virtual void u182(); virtual void u183(); virtual void u184(); virtual void u185(); virtual void u186(); virtual void u187(); virtual void u188(); virtual void u189(); virtual void u190(); virtual void u191(); virtual void u192(); virtual void u193(); virtual void u194(); virtual void u195(); virtual void u196(); virtual void u197(); virtual void u198(); virtual void u199(); virtual void u200(); virtual void u201(); virtual void u202(); virtual void u203(); virtual void u204(); virtual void u205(); virtual void u206(); virtual void u207(); virtual void u208(); virtual void u209(); virtual void u210(); virtual void u211(); virtual void u212(); virtual void u213(); virtual void u214(); virtual void u215(); virtual void u216(); virtual void u217(); virtual void u218(); virtual void u219(); virtual void u220(); virtual void u221(); virtual void u222(); virtual void u223(); virtual void u224(); virtual void u225(); virtual void u226(); virtual void u227(); virtual void u228(); virtual void u229(); virtual void u230(); virtual void u231(); virtual void u232(); virtual void u233(); virtual void u234(); virtual void u235(); virtual void u236(); virtual void u237(); virtual void u238(); virtual void u239(); virtual bool f240(); };
}
bool C_BaseCombatWeapon::vfunc241()
{
    bool t0 = ((lifted::V *)this)->f240();
    if (t0 != 0) {
        if ((*(int *)((char *)this + 0x934)) == 2) {
            return 1;
        }
        if ((*(int *)((char *)this + 0x934)) == 0x40) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1009be00 size=0x106
#include "engineclient.h"
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"
#include "CInput.h"
#include "IClientRenderable.h"
extern void *sub_100ab1e0(int);
bool C_BaseCombatWeapon::sub_1009be00(Vector &origin, QAngle &angles)
{
	char *owner = (char *)sub_1007bab0();
	C_BaseEntity *pl = 0;
	if (owner)
		pl = *(C_BaseEntity **)(owner + 0x3f0);
	if (pl)
	{
		if (pl == (C_BaseEntity *)C_BasePlayer::GetLocalPlayer())
			engine->GetViewAngles(angles);
		else
			angles = ((IClientRenderable *)((char *)pl + 4))->GetRenderAngles();
	}
	else
	{
		angles.x = 0;
		angles.y = 0;
		angles.z = 0;
	}
	QAngle junk;
	if (vfunc241() && !input->vfunc29())
	{
		C_BaseAnimating *pVM = (C_BaseAnimating *)sub_100ab1e0(0);
		if (pVM)
		{
			int idx = pVM->sub_10094ec0("muzzle");
			if (pVM->vfunc57(idx, (int)&origin, (int)&junk))
				return true;
		}
	}
	else
	{
		int idx = sub_10094ec0("muzzle");
		if (vfunc57(idx, (int)&origin, (int)&junk))
			return true;
	}
	origin = ((IClientRenderable *)((char *)this + 4))->GetRenderOrigin();
	return false;
}
// END FUNCTION

// FUNCTION: 0x1009bf10 size=0x81
#include "C_BaseCombatWeapon.h"
struct WpnVec { float x, y, z; };
struct WpnRend {
	virtual void v0(); virtual void v1();
	virtual WpnVec *GetRenderOrigin();
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
	virtual void GetRenderBounds(WpnVec &mins, WpnVec &maxs);
};
struct WpnEnt { int m_vptr; WpnRend m_Rend; };
#pragma warning(disable:4716)
// TARGET: ?vfunc64@C_BaseCombatWeapon@@UAEHHHH@Z
int C_BaseCombatWeapon::vfunc64(int a0, int a1, int a2)
{
	WpnEnt *ent = (WpnEnt *)a0;
	WpnVec *center = (WpnVec *)a1;
	WpnVec *origin = (WpnVec *)a2;
	WpnRend *r = &ent->m_Rend;
	WpnVec mins, maxs;
	r->GetRenderBounds(mins, maxs);
	center->x = (maxs.x - mins.x) * 0.5f + mins.x;
	center->y = (maxs.y - mins.y) * 0.5f + mins.y;
	center->z = (maxs.z - mins.z) * 0.5f + mins.z;
	*origin = *r->GetRenderOrigin();
}
// END FUNCTION

// FUNCTION: 0x1009bfa0 size=0xbd
#include "C_BaseCombatWeapon.h"
struct Q { char pad[0x160c]; char m_160c; };
struct P { char pad[0x3f8]; Q *m_3f8; };
struct EA { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); };
struct EB : EA { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual int b13(); };
extern EB *g_1027ba58;
struct CWR {
	char pad0[0x70];
	int m_flags70;
	char pad1[0x920 - 0x74];
	int m_920;
	char pad2[0x930 - 0x924];
	int m_930;
};
// TARGET: sub_1009bfa0
bool __fastcall sub_1009bfa0(CWR *self)
{
	if (!self->m_920)
		return false;
	C_BaseCombatWeapon *w = (C_BaseCombatWeapon *)((char *)self - 4);
	if (w->sub_1007bab0()) {
		Q *q = ((P *)w->sub_1007bab0())->m_3f8;
		if (q && q->m_160c)
			return false;
	}
	if (self->m_flags70 & 0x40)
		return false;
	if (w->vfunc240()) {
		if (!w->vfunc241())
			return false;
		if (!g_1027ba58->b13() && w->vfunc240())
			return false;
	} else {
		if (w->sub_1007bab0() && ((P *)w->sub_1007bab0())->m_3f8)
			return self->m_930 == 2;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x1009c060 size=0x3
#include "C_BaseCombatWeapon.h"
bool C_BaseCombatWeapon::vfunc242()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1009c070 size=0x108
#include "Vector.h"
#include "C_BaseCombatWeapon.h"

struct WpnData_1009c070
{
	char pad0[0x50170];
	char m_sz50170[0x80];
	char m_sz501f0[0x80];
};

struct CWeaponBody_1009c070;

struct IParticleMgr_1009c070
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6(const Vector &v1, const Vector &v2, int a3, int a4, bool a5, const char *s1, const char *s2, CWeaponBody_1009c070 *pEnt, int a9);
};

extern IParticleMgr_1009c070 *g_1028073c;

struct CCharInner_1009c070
{
	char pad0[0xfd0];
	int m_iGender;
};

struct COwner_1009c070
{
	char pad0[0x3f0];
	CCharInner_1009c070 *m_pChar;
};

struct CWeaponBody_1009c070
{
	char pad0[0x79c];
	int m_n79c;

	WpnData_1009c070 *sub_1007b160();
	COwner_1009c070 *sub_1007bab0();
	bool sub_1009b8f0();
	void sub_100a06f0(int idx);
};

bool CWeaponBody_1009c070::sub_1009b8f0()
{
	return m_n79c != 0xff;
}

struct CWeaponRenderable_1009c070
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual bool ShouldDraw();

	char pad0[0xd8];
	bool m_bReadyToDraw;        // +0xdc
	char pad1[0x7c8 - 0xdd];
	int m_iModelMale;           // +0x7c8
	int m_iModelFemale;         // +0x7cc
	char pad2[0x8cf - 0x7d0];
	bool m_b8cf;                // +0x8cf
	Vector m_vec8d0;            // +0x8d0
	Vector m_vec8dc;            // +0x8dc
	int m_n8e8;                 // +0x8e8
	bool m_b8ec;                // +0x8ec
	char pad3[3];
	int m_n8f0;                 // +0x8f0
	char pad4[0x920 - 0x8f4];
	int m_iModelDefault;        // +0x920

	int sub_10092540(int flags, int a1);
	int sub_1009c070(int flags, int a1);
};

// TARGET: CWeaponRenderable_1009c070::sub_1009c070
int CWeaponRenderable_1009c070::sub_1009c070(int flags, int a1)
{
	if (m_b8cf)
	{
		CWeaponBody_1009c070 *pWpn = (CWeaponBody_1009c070 *)((char *)this - 4);
		g_1028073c->v6(m_vec8d0, m_vec8dc, 0, m_n8e8, m_b8ec, pWpn->sub_1007b160()->m_sz50170, pWpn->sub_1007b160()->m_sz501f0, pWpn, m_n8f0);
		m_b8cf = false;
	}

	if (!m_bReadyToDraw)
		return 0;

	if (!ShouldDraw())
		return 0;

	CWeaponBody_1009c070 *pWpn = (CWeaponBody_1009c070 *)((char *)this - 4);
	COwner_1009c070 *pOwner = pWpn->sub_1007bab0();
	if (pWpn->sub_1009b8f0())
	{
		((C_BaseCombatWeapon *)pWpn)->vfunc240();
		if (pOwner && pOwner->m_pChar)
		{
			if (pOwner->m_pChar->m_iGender == 0)
				pWpn->sub_100a06f0(m_iModelMale);
			else
				pWpn->sub_100a06f0(m_iModelFemale);
		}
		else
		{
			pWpn->sub_100a06f0(m_iModelDefault);
		}
	}
	else
	{
		pWpn->sub_100a06f0(m_iModelDefault);
	}

	return sub_10092540(flags, a1);
}
// END FUNCTION

// FUNCTION: 0x1009c180 size=0x20
namespace lifted {
struct C1007bab0 { int sub_1007bab0(); };
struct C10095f90 { int sub_10095f90(); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(); };
}
struct CUnknown1009c180 { int sub_1009c180(); };
int CUnknown1009c180::sub_1009c180()
{
    int t0 = ((lifted::C1007bab0 *)((char *)this + -4))->sub_1007bab0();
    if (t0 != 0) {
        return ((lifted::V *)((char *)t0 + 4))->f4();
    }
    return ((lifted::C10095f90 *)this)->sub_10095f90();
}
// END FUNCTION

// FUNCTION: 0x1009c1a0 size=0x1
void sub_1009c1a0()
{
}
// END FUNCTION

// FUNCTION: 0x1009c1b0 size=0xa
#include "ConVar.h"
ConVar g_1049d990("camera_prefs", "6", 128);
// END FUNCTION

// FUNCTION: 0x1009c200 size=0xa
#include "ConVar.h"
ConVar g_1049d910("camera_weaponswitch", "1", 128);
// END FUNCTION

// FUNCTION: 0x1009c250 size=0x8c
#include "CInput.h"
struct CUnkIface { virtual bool vf0(); virtual bool vf1(); char pad[0x28]; int m_i2c; };
struct CUnkLocal1007b160 { char pad[0x2440]; int m_state; };
extern CUnkIface *g_1049d914;
extern CUnkIface *g_1049d994;
CUnkLocal1007b160 *sub_1007b160();
void sub_1009c250()
{
    int st = sub_1007b160()->m_state;
    if (st && !g_1049d914->vf1() && g_1049d914->m_i2c)
    {
        if (st == 8)
            input->vfunc35();
        else if (st == 0x10)
            input->vfunc37();
        else
        {
            int v = g_1049d994->vf1() ? 0 : g_1049d994->m_i2c;
            if (st & v)
                input->vfunc35();
            else
                input->vfunc34();
        }
    }
}
// END FUNCTION

// FUNCTION: 0x1009c2e0 size=0x66
struct WeaponData1009c2e0
{
    char m_pad[0x2440];
    int m_flags;
};

struct Iface1009c2e0
{
    virtual void vfunc0();
    virtual bool vfunc1();
    char m_pad4[0x28];
    int m_2c;
};
extern Iface1009c2e0 *g_1049d994;

struct ConVar1009c2e0
{
    void sub_100dfa90(int);
};
extern ConVar1009c2e0 g_1049d990;

struct Class1009c2e0
{
    WeaponData1009c2e0 *sub_1007b160();
    void sub_1009c2e0(bool bEnable);
};

// TARGET: Class1009c2e0::sub_1009c2e0
void Class1009c2e0::sub_1009c2e0(bool bEnable)
{
    int flags = sub_1007b160()->m_flags;
    if (flags == 8 || flags == 0x10 || flags == 0)
        return;
    int cur = g_1049d994->vfunc1() ? 0 : g_1049d994->m_2c;
    if (bEnable)
        cur &= ~flags;
    else
        cur |= flags;
    g_1049d990.sub_100dfa90(cur);
}
// END FUNCTION

// FUNCTION: 0x1009c350 size=0x116
#include "CUtlVector4.h"
#include "C_BasePlayer.h"
#include "C_BaseEntity.h"
#include "ehandle.h"
#include "CBaseEntityList.h"

extern CUtlVector4 g_1049d964;
extern CUtlVector4 g_1049d978;
struct HV { C_BaseEntity *sub_1007bab0(); };
struct CPlr16d4 { char pad[0x16d4]; int m_i16d4; };

void sub_1009c350()
{
	g_1049d978.m_size = 0;
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (!pPlayer)
		return;
	int idx = ((CPlr16d4 *)pPlayer)->m_i16d4;
	if (!idx)
		return;
	for (int i = 0; i < g_1049d964.m_size; i++) {
		CBaseHandle h;
		*(int *)&h = g_1049d964.m_pMemory[i];
		C_BaseEntity *pEnt = (C_BaseEntity *)h.Get();
		if (!pEnt)
			continue;
		C_BaseEntity *pOwner = ((HV *)pEnt)->sub_1007bab0();
		if (!pOwner)
			continue;
		if (idx == pOwner->entindex()) {
			const int &src = g_1049d964.m_pMemory[i];
			int elem = g_1049d978.m_size;
			if (g_1049d978.m_size + 1 > g_1049d978.m_allocationCount)
				g_1049d978.sub_1009cf00(g_1049d978.m_size + 1 - g_1049d978.m_allocationCount);
			g_1049d978.m_size += 1;
			g_1049d978.m_pElements = g_1049d978.m_pMemory;
			g_1049d978.ShiftRightN(elem, 1);
			int *p = &g_1049d978.m_pMemory[elem];
			if (p)
				*p = src;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1009c470 size=0x85
#include "C_BaseCombatWeapon.h"
#include "ehandle.h"
struct SubV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(); };
extern CBaseHandle *g_1049d964;
extern int g_1049d970;
extern void (*g_101e3108)(const char *, ...);
// TARGET: sub_1009c470
void sub_1009c470()
{
	int i = 0;
	if (g_1049d970 > 0) {
		void (*pMsg)(const char *, ...) = g_101e3108;
		do {
			C_BaseCombatWeapon *pWeapon = (C_BaseCombatWeapon *)g_1049d964[i].Get();
			if (pWeapon) {
				char *p = (char *)pWeapon->sub_1007bab0();
				int id = 0;
				if (p)
					id = ((SubV *)(p + 8))->v9();
				pMsg("%d: (%d) (%s)  \n", i, id, (char *)pWeapon->sub_1007b160() + 0x88);
			}
			i++;
		} while (i < g_1049d970);
	}
}
// END FUNCTION

// FUNCTION: 0x1009c500 size=0xaa
#include "CUtlVector4.h"
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include "ehandle.h"
#include "CBaseEntityList.h"
#include "Tier1.h"

extern CUtlVector4 g_1049d978;
struct HV { C_BaseEntity *sub_1007bab0(); };
struct CPlr16d4 { char pad[0x16d4]; int m_i16d4; };
void sub_1009c350();

void sub_1009c500()
{
	CPlr16d4 *pPlayer = (CPlr16d4 *)C_BasePlayer::GetLocalPlayer();
	if (!pPlayer)
		return;
	sub_1009c350();
	void (*pMsg)(const char *, ...) = g_101e3108;
	pMsg("Printing barter list for entity index %d\n", pPlayer->m_i16d4);
	for (int i = 0; i < g_1049d978.m_size; i++) {
		CBaseHandle h;
		*(int *)&h = g_1049d978.m_pMemory[i];
		C_BaseCombatWeapon *pEnt = (C_BaseCombatWeapon *)h.Get();
		if (!pEnt)
			continue;
		C_BaseEntity *pOwner = ((HV *)pEnt)->sub_1007bab0();
		int owner = 0;
		if (pOwner)
			owner = pOwner->entindex();
		pMsg("%d: (%d) (%s)  \n", i, owner, (char *)pEnt->sub_1007b160() + 0x88);
	}
}
// END FUNCTION

// FUNCTION: 0x1009c5b0 size=0xf2
#include "utlvector.h"
#include "ehandle.h"
#include "CBaseHandle.h"
#include "UtlMem.h"

extern "C" void *memmove(void *, const void *, unsigned int);

extern CUtlVector<CBaseHandle> g_1049d964;

struct WeaponVec
{
    UtlMem m_Memory;
    int m_Size;
    CBaseHandle *m_pElements;

    void AddToTail(const CBaseHandle &src)
    {
        int elem = m_Size;
        if (m_Size + 1 > m_Memory.m_allocationCount)
            m_Memory.sub_1009cf00(m_Size + 1 - m_Memory.m_allocationCount);
        m_Size += 1;
        m_pElements = (CBaseHandle *)m_Memory.m_pMemory;
        int numToMove = m_Size - elem - 1;
        if (numToMove > 0)
            memmove(&((CBaseHandle *)m_Memory.m_pMemory)[elem + 1],
                    &((CBaseHandle *)m_Memory.m_pMemory)[elem], numToMove * 4);
        CBaseHandle *p = &((CBaseHandle *)m_Memory.m_pMemory)[elem];
        if (p)
            *p = src;
    }
};
extern WeaponVec g_1049d978;

// TARGET: sub_1009c5b0
void sub_1009c5b0(IHandleEntity *pEntity)
{
    for (int i = 0; i < g_1049d964.m_Size; i++)
    {
        if (pEntity == g_1049d964[i].Get())
            g_1049d978.AddToTail(g_1049d964[i]);
    }
}
// END FUNCTION

// FUNCTION: 0x1009c6b0 size=0x128
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"
#include "ehandle.h"
#include "UtlMem.h"

extern "C" void *memmove(void *, const void *, unsigned int);

struct OwnerSub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(); };
struct OwnerView { char pad[8]; OwnerSub sub; };

struct HandleVec : UtlMem
{
	int m_size;
	CBaseHandle *m_pElements;
	CBaseHandle *Mem() const { return (CBaseHandle *)m_pMemory; }
	int Find(const CBaseHandle &src) const
	{
		for (int i = 0; i < m_size; i++) {
			IHandleEntity *a = src.Get();
			IHandleEntity *b = Mem()[i].Get();
			if (b == a)
				return i;
		}
		return -1;
	}
};

extern HandleVec g_1049d978;

void sub_1009c6b0(C_BaseCombatWeapon *pWeapon)
{
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (!pPlayer)
		return;
	int own = *(int *)((char *)pPlayer + 0x16d4);
	if (!own)
		return;
	if (!pWeapon)
		return;
	OwnerView *o = (OwnerView *)pWeapon->sub_1007bab0();
	if (!o)
		return;
	if (own != o->sub.v9())
		return;
	CBaseHandle h;
	h.m_Index = *((IHandleEntity *)pWeapon)->vfunc1();
	HandleVec &v = g_1049d978;
	if (v.Find(h) == -1) {
		int elem = v.m_size;
		if (v.m_size + 1 > v.m_allocationCount)
			v.sub_1009cf00(v.m_size + 1 - v.m_allocationCount);
		v.m_size += 1;
		v.m_pElements = v.Mem();
		int numToMove = v.m_size - elem - 1;
		if (numToMove > 0)
			memmove(&v.Mem()[elem + 1], &v.Mem()[elem], numToMove * sizeof(CBaseHandle));
		CBaseHandle *p = &v.Mem()[elem];
		if (p)
			*p = h;
	}
}
// END FUNCTION

// FUNCTION: 0x1009c7e0 size=0xb
namespace lifted {
extern int g_1049d984;
}
void sub_1009c7e0()
{
    lifted::g_1049d984 = 0;
}
// END FUNCTION

// FUNCTION: 0x1009c7f0 size=0x155
#include "CBaseEntityList.h"
#include "C_BaseCombatWeapon.h"
#include "CBaseEntityList.h"


struct CBaseHandle_1009c7f0;

struct EntListHelper_1009c7f0 : public CBaseEntityList
{
	inline void *sub_1007aca0(const CBaseHandle_1009c7f0 &h) const;
};

struct CBaseHandle_1009c7f0
{
	unsigned long m_Index;

	inline void *Get() const
	{
		return ((EntListHelper_1009c7f0 *)g_pEntityList)->sub_1007aca0(*this);
	}
};

inline void *EntListHelper_1009c7f0::sub_1007aca0(const CBaseHandle_1009c7f0 &h) const
{
	unsigned int idx = h.m_Index;
	if (idx != 0xffffffff)
	{
		const CBaseEntityListEntry *pInfo = &m_EntPtrArray[idx & 0x1fff];
		if (pInfo->m_SerialNumber == (int)(idx >> 13))
			return pInfo->m_pEntity;
	}
	return 0;
}

typedef void *(EntListHelper_1009c7f0::*LookupFn_t)(const CBaseHandle_1009c7f0 &) const;
LookupFn_t g_force_emit = &EntListHelper_1009c7f0::sub_1007aca0;

template <class T>
struct CHandle_1009c7f0 : public CBaseHandle_1009c7f0
{
	inline T *Get() const
	{
		return (T *)CBaseHandle_1009c7f0::Get();
	}

	inline bool operator==(const CHandle_1009c7f0<T> &other) const
	{
		return Get() == other.Get();
	}
};

struct WeaponVec_1009c7f0
{
	CHandle_1009c7f0<C_BaseCombatWeapon> *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	int m_Size;
	CHandle_1009c7f0<C_BaseCombatWeapon> *m_pElements;

	void sub_1007db30(int elem, int num);

	inline int Count() const { return m_Size; }
	inline CHandle_1009c7f0<C_BaseCombatWeapon> &operator[](int i) { return m_pMemory[i]; }
	inline const CHandle_1009c7f0<C_BaseCombatWeapon> &Element(int i) const { return m_pMemory[i]; }

	inline int Find(const CHandle_1009c7f0<C_BaseCombatWeapon> &src) const
	{
		for (int i = 0; i < Count(); ++i)
		{
			if (Element(i) == src)
				return i;
		}
		return -1;
	}

	inline void Remove(int elem)
	{
		sub_1007db30(elem, 1);
		--m_Size;
	}

	inline void FindAndRemove(const CHandle_1009c7f0<C_BaseCombatWeapon> &src)
	{
		int elem = Find(src);
		if (elem != -1)
			Remove(elem);
	}
};

extern WeaponVec_1009c7f0 g_1049d978;

// TARGET: sub_1009c7f0
C_BaseCombatWeapon *sub_1009c7f0(int slot, int pos)
{
	int i = 0;
	while (i < g_1049d978.Count())
	{
		C_BaseCombatWeapon *pWeapon = g_1049d978[i].Get();
		if (*(int *)((char *)pWeapon + 0x79c) == 0xff)
		{
			g_1049d978.FindAndRemove(g_1049d978[i]);
		}
		else
		{
			i++;
		}
	}

	for (int j = 0; j < g_1049d978.Count(); j++)
	{
		C_BaseCombatWeapon *pWeapon = g_1049d978[j].Get();
		if (pWeapon->vfunc220() == slot && pWeapon->vfunc221() == pos)
		{
			if (*(int *)((char *)pWeapon->sub_1007b160() + 0x2444) != 0)
				return pWeapon;
		}
	}

	return 0;
}
// END FUNCTION

// FUNCTION: 0x1009c950 size=0x12
#include "C_BasePlayer.h"
namespace lifted {
struct C10099bd0 { int sub_10099bd0(); };
}
int sub_1009c950()
{
    if (C_BasePlayer::GetLocalPlayer() == 0) {
        return 0;
    }
    return ((lifted::C10099bd0 *)((int)C_BasePlayer::GetLocalPlayer()))->sub_10099bd0();
}
// END FUNCTION

// FUNCTION: 0x1009c970 size=0x39e
#include "C_BaseCombatWeapon.h"
#include "C_BasePlayer.h"
#include "CInput.h"
#include "engineclient.h"

extern "C" int __cdecl atoi(const char *);
extern "C" int __cdecl sscanf(const char *, const char *, ...);
__declspec(dllimport) void Msg(const char *pMsg, ...);

#define WEV(n) virtual void v##n();
#define WEV10(p) WEV(p##0) WEV(p##1) WEV(p##2) WEV(p##3) WEV(p##4) WEV(p##5) WEV(p##6) WEV(p##7) WEV(p##8) WEV(p##9)
struct WeaponEntityView_1009c970	// the weapon's primary vtable slots this function calls
{
	WEV(0) WEV(1) WEV(2) WEV(3) WEV(4) WEV(5) WEV(6) WEV(7) WEV(8) WEV(9)
	virtual const QAngle &vfunc10();
	WEV(11) WEV(12) WEV(13) WEV(14) WEV(15) WEV(16) WEV(17) WEV(18) WEV(19)
	WEV10(2) WEV10(3)
	WEV(40) WEV(41) WEV(42)
	virtual const Vector &vfunc43();	// GetAbsOrigin
	WEV(44)
	virtual const QAngle &vfunc45();	// GetAbsAngles
	WEV(46) WEV(47) WEV(48) WEV(49) WEV(50) WEV(51) WEV(52) WEV(53) WEV(54) WEV(55) WEV(56)
	virtual bool vfunc57(int iAttachment, Vector &origin, QAngle &angles);	// GetAttachment
	void sub_1009cd90(Vector *pOrigin, QAngle *pAngles, int time, int iAttachment, bool bFirstPerson);	// the muzzle flash at an attachment
};

struct TempEntsView_1009c970
{
	WEV(0) WEV(1) WEV(2) WEV(3) WEV(4) WEV(5) WEV(6) WEV(7) WEV(8) WEV(9)
	WEV(10) WEV(11) WEV(12) WEV(13) WEV(14) WEV(15) WEV(16) WEV(17) WEV(18)
	virtual void vfunc19(const Vector &pos, const QAngle &angles, const QAngle &gunAngles, int type, const void *pVelocity);	// EjectBrass
};
extern TempEntsView_1009c970 *g_1028073c;

struct WeaponOwner_1009c970 { char m_pad[0x3f8]; void *m_p3f8; };

bool C_BaseCombatWeapon::vfunc234(C_BaseAnimating *pViewModel, const Vector &origin, const QAngle &angles, int event, const char *options)
{
	WeaponEntityView_1009c970 *pThis = (WeaponEntityView_1009c970 *)this;
	int time = render->vfunc39();
	bool bFirstPerson = true;
	int iAttachment;
	Vector attachOrigin;
	QAngle attachAngles;

	switch (event)
	{
	case 5001: iAttachment = 0; goto muzzle;
	case 5011: iAttachment = 1; goto muzzle;
	case 5021: iAttachment = 2; goto muzzle;
	case 5003: iAttachment = 0; bFirstPerson = false; goto muzzle;
	case 5013: iAttachment = 1; bFirstPerson = false; goto muzzle;
	case 5023: iAttachment = 2; bFirstPerson = false; goto muzzle;
	case 5033: bFirstPerson = false;
	case 5031: iAttachment = 3;
	muzzle:
		if (*(int *)((char *)this + 0x77c) > iAttachment)
		{
			WeaponOwner_1009c970 *p = (WeaponOwner_1009c970 *)sub_1007bab0();
			void *pOwner = !p ? 0 : p->m_p3f8;
			if (sub_1007bab0() && ((WeaponOwner_1009c970 *)sub_1007bab0())->m_p3f8)
			{
				bool bOk = false;
				if (pOwner == C_BasePlayer::GetLocalPlayer())
				{
					if (input->vfunc29())
						bOk = pThis->vfunc57(iAttachment + 1, attachOrigin, attachAngles);
				}
				else
					bOk = pThis->vfunc57(iAttachment + 1, attachOrigin, attachAngles);
				if (bOk)
				{
					pThis->sub_1009cd90(&attachOrigin, &attachAngles, time, iAttachment + 1, bFirstPerson);
					return true;
				}
			}
		}
		break;
	}

	bool bRet = false;
	switch (event)
	{
	case 6001:
	case 6002:
	case 6003:
	case 6004:
		{
			int iShell = event - 6001;
			if (iShell > -1 && iShell < 4)
			{
				int nCount = 1;
				int nType = 1;
				sscanf(options, "%d %d", &nType, &nCount);
				C_BasePlayer *pPlayer = (C_BasePlayer *)sub_1009cd10();
				if (!pPlayer || !pPlayer->sub_100a5910())
					break;
				iShell++;
				if (!pThis->vfunc57(iShell, attachOrigin, attachAngles))
				{
					Msg("weapon does not have attachment for shell ejection!\n");
					attachOrigin = pThis->vfunc43();
					attachAngles = pThis->vfunc45();
				}
				for (int i = 0; i < nCount; i++)
					g_1028073c->vfunc19(attachOrigin, attachAngles, pThis->vfunc10(), nType, (char *)this + 0xa8);
				bRet = true;
			}
		}
		break;
	case 6011:
	case 6012:
	case 6013:
	case 6014:
		{
			int iClip = event - 6011;
			if (iClip > -1 && iClip < 4)
			{
				int nType = atoi(options);
				C_BasePlayer *pPlayer = (C_BasePlayer *)sub_1009cd10();
				if (!pPlayer || !pPlayer->sub_100a5910())
					break;
				if (!pThis->vfunc57(iClip + 1, attachOrigin, attachAngles))
				{
					Msg("weapon does not have attachment for clip ejection!\n");
					attachOrigin = pThis->vfunc43();
					attachAngles = pThis->vfunc45();
				}
				g_1028073c->vfunc19(attachOrigin, attachAngles, pThis->vfunc10(), nType, (char *)this + 0xa8);
				bRet = true;
			}
		}
		break;
	default:
		bRet = false;
		break;
	}
	return bRet;
}
// END FUNCTION
