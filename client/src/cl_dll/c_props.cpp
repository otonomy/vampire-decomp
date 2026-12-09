// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 10 blocks
#include "client.h"

// FUNCTION: 0x100bd700 size=0x6
#include "C_DynamicProp.h"
namespace lifted {
extern char g_102b58e0;
}
int C_DynamicProp::vfunc16()
{
    return (int)&lifted::g_102b58e0;
}
// END FUNCTION

// FUNCTION: 0x100bd710 size=0x3
#include "C_DynamicProp.h"
int C_DynamicProp::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100bd720 size=0x6
namespace lifted {
extern char g_104a3a08;
}
int sub_100bd720()
{
    return (int)&lifted::g_104a3a08;
}
// END FUNCTION

// FUNCTION: 0x100bd780 size=0x39
#include "C_DynamicProp.h"

IClientNetworkable *_C_DynamicProp_CreateObject(int entnum, int serialNum)
{
	C_DynamicProp *pRet = new C_DynamicProp;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100bd7c0 size=0xa
#include "RecvTable.h"
RecvTable g_104a398c;
// END FUNCTION

// FUNCTION: 0x100bd800 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_DynamicProp { struct ignored; }
template <> int ClientClassInit<DT_DynamicProp::ignored>(DT_DynamicProp::ignored *);
int g_104a3988 = ClientClassInit((DT_DynamicProp::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100bd820 size=0x72
#include "RecvTable.h"
extern RecvTable g_104a398c;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ad768;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
template <typename T> int ClientClassInit(T *);
namespace DT_DynamicProp { struct ignored; }
template <> int ClientClassInit<DT_DynamicProp::ignored>(DT_DynamicProp::ignored *)
{
	char *pRecvTableName = "DT_DynamicProp";
	RecvTable &RecvTable = g_104a398c;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ad768, DataTableRecvProxy_StaticDataTable),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100bd8b0 size=0x2e
namespace lifted {
extern char g_10231af4;
extern char g_10231b08;
extern char g_10231b44;
extern char g_10231b7c;
extern char g_10231bd4;
int sub_1008f3c0();
}
struct CUnknown100bd8b0 { void * sub_100bd8b0(); };
void * CUnknown100bd8b0::sub_100bd8b0()
{
    int t0 = lifted::sub_1008f3c0();
    *(int *)this = (int)&lifted::g_10231bd4;
    *(int *)((char *)this + 4) = (int)&lifted::g_10231b7c;
    *(int *)((char *)this + 8) = (int)&lifted::g_10231b44;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_10231b08;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_10231af4;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100bd8e0 size=0x1e
#include "C_DynamicProp.h"

// VC6 writes C_DynamicProp's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_DynamicProp *pcd_emit_100bd8e0(const C_DynamicProp &other) { return new C_DynamicProp(other); }

// TARGET: ??_GC_DynamicProp@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100bd900 size=0x27
#include "C_DynamicProp.h"
// TARGET: ??1C_DynamicProp@@UAE@XZ
C_DynamicProp::~C_DynamicProp()
{
}
// END FUNCTION
