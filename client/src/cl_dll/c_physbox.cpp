// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 11 blocks
#include "client.h"

// FUNCTION: 0x100bca30 size=0x6
#include "C_PhysBox.h"
namespace lifted {
extern char g_102b520c;
}
int C_PhysBox::vfunc16()
{
    return (int)&lifted::g_102b520c;
}
// END FUNCTION

// FUNCTION: 0x100bca40 size=0x3
#include "C_PhysBox.h"
int C_PhysBox::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100bca50 size=0x6
namespace lifted {
extern char g_104a31ec;
}
int sub_100bca50()
{
    return (int)&lifted::g_104a31ec;
}
// END FUNCTION

// FUNCTION: 0x100bcab0 size=0x39
#include "C_PhysBox.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_PhysBox; its ClientClass's initializer stores its address
IClientNetworkable *_C_PhysBox_CreateObject(int entnum, int serialNum)
{
	C_PhysBox *pRet = new C_PhysBox;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100bcaf0 size=0xa
#include "RecvTable.h"
RecvTable g_104a3208;
// END FUNCTION

// FUNCTION: 0x100bcb30 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_PhysBox { struct ignored; }
template <> int ClientClassInit<DT_PhysBox::ignored>(DT_PhysBox::ignored *);
int g_104a3204 = ClientClassInit((DT_PhysBox::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100bcb50 size=0x92
#include "RecvTable.h"
extern RecvTable g_104a3208;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102af67c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_PhysBox { struct ignored; }
template <> int ClientClassInit<DT_PhysBox::ignored>(DT_PhysBox::ignored *)
{
	char *pRecvTableName = "DT_PhysBox";
	RecvTable &RecvTable = g_104a3208;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102af67c, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_mass", 1040, 4, 0, RecvProxy_FloatToFloat),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100bcc00 size=0x2e
namespace lifted {
extern char g_10231524;
extern char g_10231538;
extern char g_10231574;
extern char g_102315ac;
extern char g_10231604;
int sub_1009db90();
}
struct CUnknown100bcc00 { void * sub_100bcc00(); };
void * CUnknown100bcc00::sub_100bcc00()
{
    int t0 = lifted::sub_1009db90();
    *(int *)this = (int)&lifted::g_10231604;
    *(int *)((char *)this + 4) = (int)&lifted::g_102315ac;
    *(int *)((char *)this + 8) = (int)&lifted::g_10231574;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_10231538;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_10231524;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100bcc30 size=0x1e
#include "C_PhysBox.h"

// VC6 writes C_PhysBox's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_PhysBox *pcd_emit_100bcc30(const C_PhysBox &other) { return new C_PhysBox(other); }

// TARGET: ??_GC_PhysBox@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100bcc50 size=0x11
#include "C_PhysBox.h"
int C_PhysBox::vfunc86()
{
	return sub_1009f140(0x60) ? 0 : 2;
}
// END FUNCTION

// FUNCTION: 0x100bcc70 size=0x27
#include "C_PhysBox.h"
C_PhysBox::~C_PhysBox()
{
}
// END FUNCTION
