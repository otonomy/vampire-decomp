// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 10 blocks
#include "client.h"

// FUNCTION: 0x10002bc0 size=0x6
#include "C_Corpse.h"
namespace lifted {
extern char g_102710cc;
}
int C_Corpse::vfunc16()
{
    return (int)&lifted::g_102710cc;
}
// END FUNCTION

// FUNCTION: 0x10002bd0 size=0x3
#include "C_Corpse.h"
int C_Corpse::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10002be0 size=0x6
namespace lifted {
extern char g_102de768;
}
int sub_10002be0()
{
    return (int)&lifted::g_102de768;
}
// END FUNCTION

// FUNCTION: 0x10002c40 size=0x39
#include "C_Corpse.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_Corpse; its ClientClass's initializer stores its address
IClientNetworkable *_C_Corpse_CreateObject(int entnum, int serialNum)
{
	C_Corpse *pRet = new C_Corpse;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10002c80 size=0xa
#include "RecvTable.h"
RecvTable g_102de784;
// END FUNCTION

// FUNCTION: 0x10002cc0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Corpse { struct ignored; }
template <> int ClientClassInit<DT_Corpse::ignored>(DT_Corpse::ignored *);
int g_102de780 = ClientClassInit((DT_Corpse::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10002ce0 size=0x8f
#include "RecvTable.h"
extern RecvTable g_102de784;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ad768;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
template <typename T> int ClientClassInit(T *);
namespace DT_Corpse { struct ignored; }
template <> int ClientClassInit<DT_Corpse::ignored>(DT_Corpse::ignored *)
{
	char *pRecvTableName = "DT_Corpse";
	RecvTable &RecvTable = g_102de784;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ad768, DataTableRecvProxy_StaticDataTable),
		RecvPropInt("m_nReferencePlayer", 1936, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10002d80 size=0x40
namespace lifted {
extern char g_101e3c1c;
extern char g_101e3c30;
extern char g_101e3c6c;
extern char g_101e3ca4;
extern char g_101e3cfc;
int sub_1008f3c0();
}
struct CUnknown10002d80 { void * sub_10002d80(); };
void * CUnknown10002d80::sub_10002d80()
{
    lifted::sub_1008f3c0();
    *(int *)this = (int)&lifted::g_101e3cfc;
    *(int *)((char *)this + 4) = (int)&lifted::g_101e3ca4;
    *(int *)((char *)this + 0x74) = (*(int *)((char *)this + 0x74)) | 0x20;
    *(int *)((char *)this + 8) = (int)&lifted::g_101e3c6c;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_101e3c30;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_101e3c1c;
    *(int *)((char *)this + 0x790) = 0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10002dc0 size=0x1e
#include "C_Corpse.h"

// VC6 writes C_Corpse's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_Corpse *pcd_emit_10002dc0(const C_Corpse &other) { return new C_Corpse(other); }

// TARGET: ??_GC_Corpse@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10002de0 size=0x9f
#include "C_Corpse.h"
#include "engineclient.h"
#include "CClientEntityList.h"

#define EF_NODRAW 0x020

int C_Corpse::DrawModel(int flags, int a1)
{
	int drawn = 0;
	if (*(int *)((char *)this + 0x790) <= 0 ||
		*(int *)((char *)this + 0x790) > engine->GetMaxClients())
	{
		return drawn;
	}

	if (!vfunc71())
		return drawn;

	if (!*(bool *)((char *)this + 0xe0))
		return 0;

	C_BaseEntity *player = cl_entitylist->GetEnt(*(int *)((char *)this + 0x790));
	if (player && *(int *)((char *)player + 0x3f8))
	{
		*(int *)((char *)this + 0x74) |= EF_NODRAW;
		drawn = vfunc125(flags, a1);
	}
	GetSolid();
	return drawn;
}
// END FUNCTION
