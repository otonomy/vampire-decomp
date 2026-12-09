// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 12 blocks
#include "client.h"

// FUNCTION: 0x1003fb60 size=0x57
#include "C_TETextMessage.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
C_TETextMessage::C_TETextMessage()
{
	m_a10 = 0; m_a14 = 0; m_a18 = 0; m_a1c = 0;
	m_a2c = 0; m_a28 = 0; m_a24 = 0; m_a20 = 0;
	m_a3c = 0; m_a38 = 0; m_a34 = 0; m_a30 = 0;
	m_a40 = 0; m_a44 = 0; m_a48 = 0; m_a4c = 0;
	memset(m_a50, 0, sizeof(m_a50));
}
// END FUNCTION

// FUNCTION: 0x1003fbc0 size=0x1e
#include "C_TETextMessage.h"

// VC6 writes C_TETextMessage's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TETextMessage *pcd_emit_1003fbc0(const C_TETextMessage &other) { return new C_TETextMessage(other); }

// TARGET: ??_GC_TETextMessage@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003fbe0 size=0x12
namespace lifted {
extern char g_102273fc;
extern char g_10227434;
int sub_1002c390();
}
struct CUnknown1003fbe0 { int sub_1003fbe0(); };
int CUnknown1003fbe0::sub_1003fbe0()
{
    *(int *)this = (int)&lifted::g_10227434;
    *(int *)((char *)this + 4) = (int)&lifted::g_102273fc;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x1003fc00 size=0xd7
#include "C_TETextMessage.h"
#include "Tier1.h"
#include <string.h>

int sub_100cd0b0(int);
int sub_1010f0a0(int, int, int);

extern char *g_10281ce0[];

struct CTextMsgData
{
	int type;
	char b4, b5, b6, b7, b8, b9, b10, b11;
	int f_c;
	int f_10;
	int f_14;
	int f_18;
	int f_1c;
	int f_20;
	char *name24;
	char *text28;
};

// TARGET: C_TETextMessage::sub_1003fc00
void C_TETextMessage::sub_1003fc00(int arg)
{
	int idx = *(int *)((char *)this + 0xc) % 4;
	CTextMsgData *msg = (CTextMsgData *)sub_100cd0b0((int)g_10281ce0[idx]);
	if (!msg)
		return;
	if (!msg->text28)
		return;

	msg->f_c = *(int *)((char *)this + 0x10);
	msg->f_10 = *(int *)((char *)this + 0x14);
	msg->type = *(int *)((char *)this + 0x18);
	msg->b4 = *(char *)((char *)this + 0x1c);
	msg->b5 = *(char *)((char *)this + 0x20);
	msg->b6 = *(char *)((char *)this + 0x24);
	msg->b7 = *(char *)((char *)this + 0x28);
	msg->b8 = *(char *)((char *)this + 0x2c);
	msg->b9 = *(char *)((char *)this + 0x30);
	msg->b10 = *(char *)((char *)this + 0x34);
	msg->b11 = *(char *)((char *)this + 0x38);
	msg->f_14 = *(int *)((char *)this + 0x3c);
	msg->f_18 = *(int *)((char *)this + 0x40);
	msg->f_1c = *(int *)((char *)this + 0x44);
	if (msg->type == 2)
		msg->f_20 = *(int *)((char *)this + 0x48);

	msg->name24 = g_10281ce0[idx];
	g_101e3188(msg->text28, (char *)this + 0x4c, 0x80);
	int len = strlen(msg->name24) + 1;
	sub_1010f0a0((int)"HudText", len, (int)msg->name24);
}
// END FUNCTION

// FUNCTION: 0x1003fce0 size=0x6
#include "C_TETextMessage.h"
namespace lifted {
extern char g_10281d5c;
}
int C_TETextMessage::vfunc9()
{
    return (int)&lifted::g_10281d5c;
}
// END FUNCTION

// FUNCTION: 0x1003fcf0 size=0x3
#include "C_TETextMessage.h"
int C_TETextMessage::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1003fd00 size=0x6
namespace lifted {
extern char g_103eba60;
}
int sub_1003fd00()
{
    return (int)&lifted::g_103eba60;
}
// END FUNCTION

// FUNCTION: 0x1003fda0 size=0x6
namespace lifted {
extern char g_103eb97c;
}
int sub_1003fda0()
{
    return (int)&lifted::g_103eb97c;
}
// END FUNCTION

// FUNCTION: 0x1003fdb0 size=0xa
#include "RecvTable.h"
RecvTable g_103eba4c;
// END FUNCTION

// FUNCTION: 0x1003fdf0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TETextMessage { struct ignored; }
template <> int ClientClassInit<DT_TETextMessage::ignored>(DT_TETextMessage::ignored *);
int g_103eba48 = ClientClassInit((DT_TETextMessage::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1003fe10 size=0x227
#include "RecvTable.h"
extern RecvTable g_103eba4c;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_1027c4e8;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropString(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_StringToString(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_TETextMessage { struct ignored; }
template <> int ClientClassInit<DT_TETextMessage::ignored>(DT_TETextMessage::ignored *)
{
	char *pRecvTableName = "DT_TETextMessage";
	RecvTable &RecvTable = g_103eba4c;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_1027c4e8, DataTableRecvProxy_StaticDataTable),
		RecvPropInt("m_nChannel", 16, 4, 0, 0),
		RecvPropFloat("x", 20, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("y", 24, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nEffects", 28, 4, 0, 0),
		RecvPropInt("r1", 32, 4, 0, 0),
		RecvPropInt("g1", 36, 4, 0, 0),
		RecvPropInt("b1", 40, 4, 0, 0),
		RecvPropInt("a1", 44, 4, 0, 0),
		RecvPropInt("r2", 48, 4, 0, 0),
		RecvPropInt("g2", 52, 4, 0, 0),
		RecvPropInt("b2", 56, 4, 0, 0),
		RecvPropInt("a2", 60, 4, 0, 0),
		RecvPropFloat("m_fFadeInTime", 64, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fFadeOutTime", 68, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fHoldTime", 72, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fFxTime", 76, 4, 0, RecvProxy_FloatToFloat),
		RecvPropString("m_szMessage", 80, 128, 0, RecvProxy_StringToString),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10040050 size=0x11
extern void (*g_101e3118)(int, const char *, ...);
// TARGET: sub_10040050
void sub_10040050() { g_101e3118(1, "TE_TextMessage:  Not ported\n"); }
// END FUNCTION
