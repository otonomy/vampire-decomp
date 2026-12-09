// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 18 blocks
#include "client.h"

// FUNCTION: 0x100ca210 size=0x6
#include "C_World.h"
namespace lifted {
extern char g_102b8030;
}
int C_World::vfunc16()
{
    return (int)&lifted::g_102b8030;
}
// END FUNCTION

// FUNCTION: 0x100ca220 size=0x3
#include "C_World.h"
int C_World::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100ca230 size=0x6
namespace lifted {
extern char g_104a56b4;
}
int sub_100ca230()
{
    return (int)&lifted::g_104a56b4;
}
// END FUNCTION

// FUNCTION: 0x100ca290 size=0x39
#include "C_World.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_World; its ClientClass's initializer stores its address
IClientNetworkable *_C_World_CreateObject(int entnum, int serialNum)
{
	C_World *pRet = new C_World;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100ca2d0 size=0xa
#include "RecvTable.h"
RecvTable g_104a545c;
// END FUNCTION

// FUNCTION: 0x100ca310 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_World { struct ignored; }
template <> int ClientClassInit<DT_World::ignored>(DT_World::ignored *);
int g_104a5458 = ClientClassInit((DT_World::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100ca330 size=0x17b
#include "RecvTable.h"
extern RecvTable g_104a545c;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102af67c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_World { struct ignored; }
template <> int ClientClassInit<DT_World::ignored>(DT_World::ignored *)
{
	char *pRecvTableName = "DT_World";
	RecvTable &RecvTable = g_104a545c;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102af67c, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_flWaveHeight", 1040, 4, 0, RecvProxy_FloatToFloat),
		RecvPropVector("m_WorldMins", 1044, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_WorldMaxs", 1056, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("m_bStartDark", 1068, 1, 0, 0),
		RecvPropInt("m_nAreaType", 1072, 4, 0, 0),
		RecvPropInt("m_bNosferatuTolerant", 1076, 1, 0, 0),
		RecvPropFloat("m_flWetnessFadeTarget", 1080, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flWetnessFadeIn", 1084, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flWetnessFadeOut", 1088, 4, 0, RecvProxy_FloatToFloat),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100ca4c0 size=0x152
#include "C_World.h"
#include "CUtlLinkedList12.h"
struct CUtlMemory12 { void sub_100caa80(int); };
extern CUtlLinkedList12 g_104a56cc;
extern void (__cdecl *g_101e310c)(const char *, ...);
void sub_100ca9e0(void *p, void *src);
void sub_10067f60();
C_World::C_World()
{
	m_fCur = 0;
	m_fUp = 5.0f;
	m_fDown = 5.0f;
	m_fTarget = 0;
	C_World *src = this;
	int elem;
	if (g_104a56cc.m_FirstFree == -1)
	{
		if (g_104a56cc.m_NumAlloced == g_104a56cc.m_allocationCount)
			((CUtlMemory12 *)&g_104a56cc)->sub_100caa80(1);
		elem = g_104a56cc.m_NumAlloced++;
		if (elem == -1)
			g_101e310c("CUtlLinkedList overflow!\n");
	}
	else
	{
		elem = g_104a56cc.m_FirstFree;
		g_104a56cc.m_FirstFree = g_104a56cc.m_pMemory[elem].m_Next;
	}
	g_104a56cc.m_pMemory[elem].m_Previous = elem;
	g_104a56cc.m_pMemory[elem].m_Next = elem;
	g_104a56cc.m_pElements = g_104a56cc.m_pMemory;
	g_104a56cc.sub_100caa00(elem);
	CUtlLinkedList12Node &n = g_104a56cc.m_pMemory[elem];
	n.m_Next = -1;
	n.m_Previous = g_104a56cc.m_Tail;
	g_104a56cc.m_Tail = elem;
	if (n.m_Previous == -1)
		g_104a56cc.m_Head = elem;
	else
		g_104a56cc.m_pMemory[n.m_Previous].m_Next = elem;
	g_104a56cc.m_ElementCount++;
	sub_100ca9e0(&g_104a56cc.m_pMemory[elem], &src);
	m_n410 = 0;
	sub_10067f60();
}
// END FUNCTION

// FUNCTION: 0x100ca620 size=0x3
#include "C_World.h"
int C_World::vfunc66()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100ca630 size=0x1e
#include "C_World.h"

// VC6 writes C_World's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_World *pcd_emit_100ca630(const C_World &other) { return new C_World(other); }

// TARGET: ??_GC_World@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100ca650 size=0xf7
#include "C_World.h"
#include "CUtlLinkedList12.h"
extern CUtlLinkedList12 g_104a56cc;
void sub_10067f70();
// TARGET: ??1C_World@@UAE@XZ
C_World::~C_World()
{
	int i = g_104a56cc.m_Head;
	while (i != -1) {
		if (g_104a56cc.m_pMemory[i].m_pData == this)
			break;
		i = g_104a56cc.m_pMemory[i].m_Next;
	}
	if (i != -1) {
		if (g_104a56cc.IsInList(i)) {
			CUtlLinkedList12Node *pBase = g_104a56cc.m_pMemory;
			CUtlLinkedList12Node *pOldElem = &pBase[i];
			if (pOldElem->m_Previous != -1)
				pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
			else
				g_104a56cc.m_Head = pOldElem->m_Next;
			if (pOldElem->m_Next != -1)
				pBase[pOldElem->m_Next].m_Previous = pOldElem->m_Previous;
			else
				g_104a56cc.m_Tail = pOldElem->m_Previous;
			pOldElem->m_Previous = pOldElem->m_Next = i;
			--g_104a56cc.m_ElementCount;
		}
		g_104a56cc.m_pMemory[i].m_Next = g_104a56cc.m_FirstFree;
		g_104a56cc.m_FirstFree = i;
	}
	sub_10067f70();
}
// END FUNCTION

// FUNCTION: 0x100ca750 size=0x9d
#include "C_World.h"
float sub_100cd9e0(float, float, float, float);
#define T10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct VE0 { T10(a) T10(b) T10(c) };
struct VEng : VE0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual float Time(int); };
extern VEng *g_104a57d4;
void C_World::sub_100ca750()
{
	float now = g_104a57d4->Time(0);
	if (m_fCur != m_fTarget) {
		float dt = now - m_fTime;
		float d = m_fCur < m_fTarget ? m_fUp : m_fDown;
		m_fCur = sub_100cd9e0(m_fCur, m_fTarget, dt, 1.0 / d);
	}
	m_fTime = now;
}
// END FUNCTION

// FUNCTION: 0x100ca7f0 size=0x5
namespace lifted {
int sub_100a0240();
}
int sub_100ca7f0()
{
    return lifted::sub_100a0240();
}
// END FUNCTION

// FUNCTION: 0x100ca800 size=0xba
#include "C_World.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct V102ccd98 { virtual void v0(); virtual void vfunc1(int, int); };
struct V102d5238 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void vfunc4(int, int, void *); };
extern V102ccd98 *g_102ccd98;
extern V102d5238 *g_102d5238;
struct ScreenFadeV {
    unsigned short duration; unsigned short holdTime; short fadeFlags; unsigned char r, g, b, a;
};
struct WorldNet {
    char pad[0x424];
    char m_b424;
    char pad425[0x430 - 0x425];
    float m_f430;
    char pad434[0x444 - 0x434];
    float m_f444;
    void sub_100ca800(int updateType);
};
// TARGET: WorldNet::sub_100ca800
void WorldNet::sub_100ca800(int updateType)
{
    ((C_BaseEntity *)((char *)this - 8))->C_BaseEntity::OnDataChanged(updateType);
    if (updateType == 0) {
        g_102ccd98->vfunc1(0, 1);
        if (m_b424) {
            ScreenFadeV sf;
            memset(&sf, 0, sizeof(sf));
            sf.duration = 0xa00;
            sf.holdTime = 0x200;
            sf.r = 0; sf.g = 0; sf.b = 0; sf.a = 0xff;
            sf.fadeFlags = 0x11;
            g_102d5238->vfunc4(0, 0, &sf);
        }
    }
    if (m_f430 != m_f444)
        m_f444 = m_f430;
    if (m_f430 != m_f444)
        m_f444 = m_f430;
}
// END FUNCTION

// FUNCTION: 0x100ca8c0 size=0x5
namespace lifted {
int sub_10068330();
}
int sub_100ca8c0()
{
    return lifted::sub_10068330();
}
// END FUNCTION

// FUNCTION: 0x100ca8d0 size=0xb8
#include "engineclient.h"
extern short g_104a56f0, g_104a5470, g_104a5472, g_104a56f8, g_104a56f4, g_104a5474, g_104a56f2, g_104a56f6;
extern char *g_102b8014;
void sub_101a47b0();

// TARGET: sub_100ca8d0
void sub_100ca8d0()
{
    sub_101a47b0();
    g_104a56f0 = modelinfo->GetModelIndex("sprites/zerogxplode.vmt");
    g_104a5470 = modelinfo->GetModelIndex("sprites/WXplo1.vmt");
    g_104a5472 = modelinfo->GetModelIndex("sprites/steam1.vmt");
    g_104a56f8 = modelinfo->GetModelIndex("sprites/bubble.vmt");
    g_104a56f4 = modelinfo->GetModelIndex("sprites/bloodspray.vmt");
    g_104a5474 = modelinfo->GetModelIndex("sprites/blood.vmt");
    g_104a56f2 = modelinfo->GetModelIndex(g_102b8014);
    g_104a56f6 = modelinfo->GetModelIndex("sprites/laserdot.vmt");
}
// END FUNCTION

// FUNCTION: 0x100ca990 size=0x1f
#include "C_World.h"
namespace lifted {
extern int g_104a56fc;
int sub_100c87d0();
int sub_101206b0();
struct V { virtual int f0(int); };
}
void C_World::vfunc21()
{
    if (lifted::g_104a56fc != 0) {
        ((lifted::V *)lifted::g_104a56fc)->f0(1);
    }
    lifted::g_104a56fc = lifted::sub_100c87d0();
    lifted::sub_101206b0();
}
// END FUNCTION

// FUNCTION: 0x100ca9b0 size=0x5
#include "C_World.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(); };
}
void C_World::vfunc19()
{
    ((lifted::V *)this)->f21();
}
// END FUNCTION
