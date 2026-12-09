// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 10 blocks
#include "client.h"

// FUNCTION: 0x100c4c80 size=0x6
#include "C_Sun.h"
namespace lifted {
extern char g_102b67cc;
}
int C_Sun::vfunc16()
{
    return (int)&lifted::g_102b67cc;
}
// END FUNCTION

// FUNCTION: 0x100c4c90 size=0x3
#include "C_Sun.h"
int C_Sun::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100c4ca0 size=0x6
namespace lifted {
extern char g_104a4d78;
}
int sub_100c4ca0()
{
    return (int)&lifted::g_104a4d78;
}
// END FUNCTION

// FUNCTION: 0x100c4d00 size=0x39
#include "C_Sun.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_Sun; its ClientClass's initializer stores its address
IClientNetworkable *_C_Sun_CreateObject(int entnum, int serialNum)
{
	C_Sun *pRet = new C_Sun;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100c4d40 size=0xa
#include "RecvTable.h"
RecvTable g_104a4f04;
// END FUNCTION

// FUNCTION: 0x100c4d80 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Sun { struct ignored; }
template <> int ClientClassInit<DT_Sun::ignored>(DT_Sun::ignored *);
int g_104a4f00 = ClientClassInit((DT_Sun::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100c4da0 size=0xf9
#include "RecvTable.h"
extern RecvTable g_104a4f04;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void sub_10127510(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_Sun { struct ignored; }
template <> int ClientClassInit<DT_Sun::ignored>(DT_Sun::ignored *)
{
	char *pRecvTableName = "DT_Sun";
	RecvTable &RecvTable = g_104a4f04;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_clrRender", 80, 4, 0, sub_10127510),
		RecvPropVector("m_vDirection", 1184, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("m_nLayers", 1196, 4, 0, 0),
		RecvPropInt("m_bOn", 1208, 4, 0, 0),
		RecvPropInt("m_HorzSize", 1200, 4, 0, 0),
		RecvPropInt("m_VertSize", 1204, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100c4eb0 size=0x47
namespace lifted {
extern char g_10232834;
extern char g_10232848;
extern char g_10232884;
extern char g_102328bc;
extern char g_10232914;
int sub_1009db90();
struct C100eed10 { int sub_100eed10(); };
}
struct CUnknown100c4eb0 { void * sub_100c4eb0(); };
void * CUnknown100c4eb0::sub_100c4eb0()
{
    lifted::sub_1009db90();
    ((lifted::C100eed10 *)((char *)this + 0x410))->sub_100eed10();
    *(int *)this = (int)&lifted::g_10232914;
    *(char *)((char *)this + 0x420) = 1;
    *(char *)((char *)this + 0x430) = 1;
    *(int *)((char *)this + 4) = (int)&lifted::g_102328bc;
    *(int *)((char *)this + 8) = (int)&lifted::g_10232884;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_10232848;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_10232834;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100c4f00 size=0x1e
#include "C_Sun.h"

// VC6 writes C_Sun's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_Sun *pcd_emit_100c4f00(const C_Sun &other) { return new C_Sun(other); }

// TARGET: ??_GC_Sun@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100c4f20 size=0x38
#include "C_Sun.h"
// TARGET: ??1C_Sun@@UAE@XZ
C_Sun::~C_Sun()
{
}
// END FUNCTION
