// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 35 blocks
#include "client.h"

// FUNCTION: 0x100a36f0 size=0x6
#include "C_BaseNetworkable.h"
namespace lifted {
extern char g_102b0204;
}
int C_BaseNetworkable::vfunc9()
{
    return (int)&lifted::g_102b0204;
}
// END FUNCTION

// FUNCTION: 0x100a3700 size=0x3
#include "C_BaseNetworkable.h"
int C_BaseNetworkable::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a3710 size=0x6
namespace lifted {
extern char g_1049e388;
}
int sub_100a3710()
{
    return (int)&lifted::g_1049e388;
}
// END FUNCTION

// FUNCTION: 0x100a3770 size=0x36
#include "C_BaseNetworkable.h"
IClientNetworkable *sub_100a3770(int entnum, int serial)
{
    C_BaseNetworkable *p = new C_BaseNetworkable;
    if (!p)
        return 0;
    p->sub_100a3910(entnum, serial);
    return p;
}
// END FUNCTION

// FUNCTION: 0x100a37b0 size=0xa
#include "RecvTable.h"
RecvTable g_1049e3a4;
// END FUNCTION

// FUNCTION: 0x100a37f0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseNetworkable { struct ignored; }
template <> int ClientClassInit<DT_BaseNetworkable::ignored>(DT_BaseNetworkable::ignored *);
int g_1049e3a0 = ClientClassInit((DT_BaseNetworkable::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100a3810 size=0x50
#include "RecvTable.h"
extern RecvTable g_1049e3a4;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
template <typename T> int ClientClassInit(T *);
namespace DT_BaseNetworkable { struct ignored; }
template <> int ClientClassInit<DT_BaseNetworkable::ignored>(DT_BaseNetworkable::ignored *)
{
	char *pRecvTableName = "DT_BaseNetworkable";
	RecvTable &RecvTable = g_1049e3a4;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100a3870 size=0x41
#include "C_BaseNetworkable.h"
// TARGET: ??0C_BaseNetworkable@@QAE@XZ
C_BaseNetworkable::C_BaseNetworkable()
{
	m_unk10 = 1;
	m_unk12 = 0xffff;
	m_unk14.v = -1;
	m_unk18 = 0xffff;
	m_unkc = -1;
}
// END FUNCTION

// FUNCTION: 0x100a38c0 size=0x1e
#include "C_BaseNetworkable.h"

// VC6 writes C_BaseNetworkable's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseNetworkable *pcd_emit_100a38c0(const C_BaseNetworkable &other) { return new C_BaseNetworkable(other); }

// TARGET: ??_GC_BaseNetworkable@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100a38e0 size=0x2a
#include "C_BaseNetworkable.h"
int sub_100cc2e0(int);
C_BaseNetworkable::~C_BaseNetworkable()
{
    sub_100a3950();
    sub_100cc2e0(m_unkc);
}
// END FUNCTION

// FUNCTION: 0x100a3910 size=0x36
#include "CClientEntityList.h"
#include "C_BaseNetworkable.h"
struct EListView { int *sub_100e2340(int *out, int a, int b, int c); };
// TARGET: C_BaseNetworkable::sub_100a3910
void C_BaseNetworkable::sub_100a3910(int a, int b)
{
	int tmp;
	m_unk12 = (unsigned short)a;
	EListView *list = ((EListView *)cl_entitylist);
	m_unk14.v = *list->sub_100e2340(&tmp, (int)GetIClientUnknown(), a, b);
}
// END FUNCTION

// FUNCTION: 0x100a3950 size=0x3e
#include "C_BaseNetworkable.h"
#include "CBaseHandle.h"

struct ThinkListV
{
	void sub_100d0000(CBaseHandle h);
};
struct EntityListV
{
	void sub_100e2480(CBaseHandle h);
};

int sub_1002d700();
int sub_1009e230();

void C_BaseNetworkable::sub_100a3950()
{
	if ( m_unk14.v != -1 )
	{
		((ThinkListV *)(void *)sub_1002d700())->sub_100d0000(*(CBaseHandle *)&m_unk14);
		((EntityListV *)(void *)sub_1009e230())->sub_100e2480(*(CBaseHandle *)vfunc1());
		m_unk12 = 0xffff;
	}
}
// END FUNCTION

// FUNCTION: 0x100a3990 size=0x1
void sub_100a3990()
{
}
// END FUNCTION

// FUNCTION: 0x100a39a0 size=0x4
struct CUnknown100a39a0 { int sub_100a39a0(); };
int CUnknown100a39a0::sub_100a39a0()
{
    return *(int *)((char *)this + 0x10);
}
// END FUNCTION

// FUNCTION: 0x100a39b0 size=0xa
struct CUnknown100a39b0 { int sub_100a39b0(int); };
int CUnknown100a39b0::sub_100a39b0(int a0)
{
    *(int *)((char *)this + 0x10) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a39c0 size=0xf
#include "C_BaseNetworkable.h"
void C_BaseNetworkable::Release(void)
{
	delete this;
}
// END FUNCTION

// FUNCTION: 0x100a39d0 size=0x2c
#include "C_BaseNetworkable.h"
// TARGET: ?NotifyShouldTransmit@C_BaseNetworkable@@UAEXH@Z
void C_BaseNetworkable::NotifyShouldTransmit(int state)
{
	if (state == 0)
		sub_100a3a60(0);
	else if (state == 2)
		sub_100a3a60(1);
}
// END FUNCTION

// FUNCTION: 0x100a3a00 size=0x30
#include "C_BaseNetworkable.h"

bool sub_100cc190(IClientNetworkable *ent, int updateType, int *storedEvent);	// AddDataChangeEvent

void C_BaseNetworkable::PreDataUpdate(int updateType)
{
	if (sub_100cc190(this, updateType, &m_unkc))
	{
		OnPreDataChanged(updateType);
	}
}
// END FUNCTION

// FUNCTION: 0x100a3a30 size=0x3
void __stdcall sub_100a3a30(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100a3a40 size=0x3
void __stdcall sub_100a3a40(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100a3a50 size=0x3
void __stdcall sub_100a3a50(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100a3a60 size=0xa
struct CUnknown100a3a60 { char sub_100a3a60(char); };
char CUnknown100a3a60::sub_100a3a60(char a0)
{
    *(char *)((char *)this + 0x10) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a3a70 size=0x4
struct CUnknown100a3a70 { char sub_100a3a70(); };
char CUnknown100a3a70::sub_100a3a70()
{
    return *(char *)((char *)this + 0xc);
}
// END FUNCTION

// FUNCTION: 0x100a3a80 size=0x7
#include "C_BaseNetworkable.h"
int C_BaseNetworkable::entindex() { return m_unk12; }
// END FUNCTION

// FUNCTION: 0x100a3a90 size=0x1c
#include "C_BaseNetworkable.h"
__declspec(dllimport) void DevMsg(int, const char *, ...);
class ClientClass
{
public:
	void *m_pCreateFn;
	void *m_pCreateEventFn;
	const char *m_pNetworkName;
};
void C_BaseNetworkable::ReceiveMessage(int classID, bf_read &msg)
{
	DevMsg( 1, "Unhandled entity message for C_BaseNetworkable %s.\n", GetClientClass()->m_pNetworkName );
}
// END FUNCTION

// FUNCTION: 0x100a3ab0 size=0x4
struct CUnknown100a3ab0 { char * sub_100a3ab0(); };
char * CUnknown100a3ab0::sub_100a3ab0()
{
    return (char *)this + -4;
}
// END FUNCTION

// FUNCTION: 0x100a3ac0 size=0xc
#include "C_BaseNetworkable.h"
int C_BaseNetworkable::vfunc0(int a0)
{
    *(int *)((char *)this + 0x14) = *(int *)((char *)a0);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a3ad0 size=0x4
#include "C_BaseNetworkable.h"
unsigned int * C_BaseNetworkable::vfunc1()
{
    return (unsigned int *)((char *)this + 0x14);
}
// END FUNCTION

// FUNCTION: 0x100a3ae0 size=0x8
#include "C_BaseNetworkable.h"
// TARGET: ?Release@C_BaseNetworkable@@W3AEXXZ
C_BaseNetworkable::~C_BaseNetworkable()
{
}
// END FUNCTION

// FUNCTION: 0x100a3af0 size=0x3
#include "C_BaseNetworkable.h"
ICollideable * C_BaseNetworkable::GetClientCollideable()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a3b00 size=0xb
#include "C_BaseNetworkable.h"
IClientNetworkable * C_BaseNetworkable::GetClientNetworkable()
{
    if (((int)this) != 0) {
        return (IClientNetworkable *)((char *)this + 4);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a3b10 size=0x3
#include "C_BaseNetworkable.h"
IClientRenderable * C_BaseNetworkable::GetClientRenderable()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a3b20 size=0x3
#include "C_BaseNetworkable.h"
IClientEntity * C_BaseNetworkable::GetIClientEntity()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a3b30 size=0x3
#include "C_BaseNetworkable.h"
C_BaseEntity * C_BaseNetworkable::GetBaseEntity()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a3b40 size=0xb
#include "C_BaseNetworkable.h"
IClientThinkable * C_BaseNetworkable::GetClientThinkable()
{
    if (((int)this) != 0) {
        return (IClientThinkable *)((char *)this + 8);
    }
    return 0;
}
// END FUNCTION
