// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 9 blocks
#include "client.h"

// FUNCTION: 0x100bc6d0 size=0x6
// TARGET: sub_100bc6d0
const char *sub_100bc6d0()
{
	return "C_LightGlow";
}
// END FUNCTION

// FUNCTION: 0x100bc6e0 size=0x3
#include "C_LightGlow.h"
int C_LightGlow::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100bc6f0 size=0x6
namespace lifted {
extern char g_104a3064;
}
int sub_100bc6f0()
{
    return (int)&lifted::g_104a3064;
}
// END FUNCTION

// FUNCTION: 0x100bc750 size=0x39
#define PCDECOMP_C_LIGHTGLOW_CTOR
#include "C_LightGlow.h"

IClientNetworkable *_C_LightGlow_CreateObject(int entnum, int serialNum)
{
	C_LightGlow *pRet = new C_LightGlow;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100bc790 size=0xa
#include "RecvTable.h"
RecvTable g_104a304c;
// END FUNCTION

// FUNCTION: 0x100bc7d0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_LightGlow { struct ignored; }
template <> int ClientClassInit<DT_LightGlow::ignored>(DT_LightGlow::ignored *);
int g_104a3048 = ClientClassInit((DT_LightGlow::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100bc7f0 size=0xa4
#include "RecvTable.h"
extern RecvTable g_104a304c;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void sub_10127510(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_LightGlow { struct ignored; }
template <> int ClientClassInit<DT_LightGlow::ignored>(DT_LightGlow::ignored *)
{
	char *pRecvTableName = "DT_LightGlow";
	RecvTable &RecvTable = g_104a304c;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_clrRender", 80, 4, 0, sub_10127510),
		RecvPropInt("m_Size", 1040, 4, 0, 0),
		RecvPropVector("m_vecAbsOrigin", 692, 12, 0, RecvProxy_VectorToVector),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100bc8b0 size=0x4d
namespace lifted {
extern char g_10231260;
extern char g_10231274;
extern char g_102312b0;
extern char g_102312e4;
extern char g_1023133c;
int sub_1009db90();
struct C100eed10 { int sub_100eed10(); };
}
struct CUnknown100bc8b0 { void * sub_100bc8b0(); };
void * CUnknown100bc8b0::sub_100bc8b0()
{
    lifted::sub_1009db90();
    ((lifted::C100eed10 *)((char *)this + 0x414))->sub_100eed10();
    *(int *)this = (int)&lifted::g_1023133c;
    *(int *)((char *)this + 0x410) = 0;
    *(char *)((char *)this + 0x424) = 0;
    *(char *)((char *)this + 0x434) = 0;
    *(int *)((char *)this + 4) = (int)&lifted::g_102312e4;
    *(int *)((char *)this + 8) = (int)&lifted::g_102312b0;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_10231274;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_10231260;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100bc900 size=0x2b
#include "C_LightGlow.h"
// TARGET: ??_GC_LightGlow@@UAEPAXI@Z
C_LightGlow *pcd_emit() { return new C_LightGlow; }
// END FUNCTION
