// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 38 blocks
#include "client.h"

// FUNCTION: 0x10007260 size=0x3
#include "C_BaseTempEntity.h"
int C_BaseTempEntity::vfunc0(int a) { if (a != a) return 0; }
// END FUNCTION

// FUNCTION: 0x10007270 size=0x3
#include "C_BaseTempEntity.h"
unsigned int * C_BaseTempEntity::vfunc1()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10007280 size=0x4
struct CUnknown10007280 { char * sub_10007280(); };
char * CUnknown10007280::sub_10007280()
{
    return (char *)this + -4;
}
// END FUNCTION

// FUNCTION: 0x10007290 size=0x3
#include "C_BaseTempEntity.h"
ICollideable * C_BaseTempEntity::GetClientCollideable()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100072a0 size=0xb
#include "C_BaseTempEntity.h"
IClientNetworkable * C_BaseTempEntity::GetClientNetworkable()
{
    if (((int)this) != 0) {
        return (IClientNetworkable *)((char *)this + 4);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100072b0 size=0x3
#include "C_BaseTempEntity.h"
IClientRenderable * C_BaseTempEntity::GetClientRenderable()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100072c0 size=0x3
#include "C_BaseTempEntity.h"
IClientEntity * C_BaseTempEntity::GetIClientEntity()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100072d0 size=0x3
#include "C_BaseTempEntity.h"
C_BaseEntity * C_BaseTempEntity::GetBaseEntity()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100072e0 size=0x3
#include "C_BaseTempEntity.h"
IClientThinkable * C_BaseTempEntity::GetClientThinkable()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100072f0 size=0x3
#include "C_BaseTempEntity.h"
bool C_BaseTempEntity::vfunc14()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10007300 size=0x3
#include "C_BaseTempEntity.h"
bool C_BaseTempEntity::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1002c1a0 size=0x6
#include "C_BaseTempEntity.h"
namespace lifted {
extern char g_1027c4ec;
}
int C_BaseTempEntity::vfunc9()
{
    return (int)&lifted::g_1027c4ec;
}
// END FUNCTION

// FUNCTION: 0x1002c1b0 size=0x3
#include "C_BaseTempEntity.h"
int C_BaseTempEntity::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1002c1c0 size=0x6
namespace lifted {
extern char g_102ead54;
}
int sub_1002c1c0()
{
    return (int)&lifted::g_102ead54;
}
// END FUNCTION

// FUNCTION: 0x1002c220 size=0x36
#include "C_BaseTempEntity.h"

IClientNetworkable *_C_BaseTempEntity_CreateObject(int entnum, int serialNum)
{
	C_BaseTempEntity *pRet = new C_BaseTempEntity;
	if (!pRet)
		return 0;
	pRet->vfunc12(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1002c260 size=0xa
#include "RecvTable.h"
RecvTable g_102ead40;
// END FUNCTION

// FUNCTION: 0x1002c2a0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseTempEntity { struct ignored; }
template <> int ClientClassInit<DT_BaseTempEntity::ignored>(DT_BaseTempEntity::ignored *);
int g_102ead3c = ClientClassInit((DT_BaseTempEntity::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1002c2c0 size=0x50
#include "RecvTable.h"
extern RecvTable g_102ead40;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
template <typename T> int ClientClassInit(T *);
namespace DT_BaseTempEntity { struct ignored; }
template <> int ClientClassInit<DT_BaseTempEntity::ignored>(DT_BaseTempEntity::ignored *)
{
	char *pRecvTableName = "DT_BaseTempEntity";
	RecvTable &RecvTable = g_102ead40;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1002c320 size=0x6
namespace lifted {
extern int g_102ead70;
}
int sub_1002c320()
{
    return lifted::g_102ead70;
}
// END FUNCTION

// FUNCTION: 0x1002c330 size=0x6
namespace lifted {
extern int g_102ead6c;
}
int sub_1002c330()
{
    return lifted::g_102ead6c;
}
// END FUNCTION

// FUNCTION: 0x1002c340 size=0x2c
#include "C_BaseTempEntity.h"
extern C_BaseTempEntity *g_102ead6c;
C_BaseTempEntity::C_BaseTempEntity()
{
	m_pNext = g_102ead6c;
	g_102ead6c = this;
	m_unkC = 0;
}
// END FUNCTION

// FUNCTION: 0x1002c370 size=0x1e
#include "C_BaseTempEntity.h"

// VC6 writes C_BaseTempEntity's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseTempEntity *pcd_emit_1002c370(const C_BaseTempEntity &other) { return new C_BaseTempEntity(other); }

// TARGET: ??_GC_BaseTempEntity@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1002c390 size=0xe
namespace lifted {
extern char g_1022516c;
extern char g_102251a4;
}
struct CUnknown1002c390 { void sub_1002c390(); };
void CUnknown1002c390::sub_1002c390()
{
    *(int *)this = (int)&lifted::g_102251a4;
    *(int *)((char *)this + 4) = (int)&lifted::g_1022516c;
}
// END FUNCTION

// FUNCTION: 0x1002c3a0 size=0x4
struct CUnknown1002c3a0 { int sub_1002c3a0(); };
int CUnknown1002c3a0::sub_1002c3a0()
{
    return *(int *)((char *)this + 8);
}
// END FUNCTION

// FUNCTION: 0x1002c3b0 size=0x4
struct CUnknown1002c3b0 { int sub_1002c3b0(); };
int CUnknown1002c3b0::sub_1002c3b0()
{
    return *(int *)((char *)this + 0xc);
}
// END FUNCTION

// FUNCTION: 0x1002c3c0 size=0x1
#include "C_BaseTempEntity.h"
void C_BaseTempEntity::vfunc13()
{
}
// END FUNCTION

// FUNCTION: 0x1002c3d0 size=0x22
struct CUnknown1002c3a0 {
	CUnknown1002c3a0 *sub_1002c3a0();
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
};
CUnknown1002c3a0 *sub_1002c330();
void sub_1002c3d0()
{
	for (CUnknown1002c3a0 *p = sub_1002c330(); p; p = p->sub_1002c3a0())
		p->v13();
}
// END FUNCTION

// FUNCTION: 0x1002c400 size=0x2f
#include "C_BaseTempEntity.h"
#include "CUnknown1002c3b0.h"
extern C_BaseTempEntity *g_102ead70;
int CUnknown1002c3b0::sub_1002c3b0() { return m_c; }
// TARGET: sub_1002c400
void sub_1002c400()
{
	C_BaseTempEntity *p = g_102ead70;
	while (p) {
		C_BaseTempEntity *next = (C_BaseTempEntity *)((CUnknown1002c3b0 *)p)->sub_1002c3b0();
		delete p;
		p = next;
	}
	g_102ead70 = 0;
}
// END FUNCTION

// FUNCTION: 0x1002c430 size=0x41
#include "C_BaseTempEntity.h"
extern C_BaseTempEntity *g_102ead70;
C_BaseTempEntity *C_BaseTempEntity::sub_1002c3b0()
{
	return (C_BaseTempEntity *)m_unkC;
}
// TARGET: sub_1002c430
void sub_1002c430()
{
	C_BaseTempEntity *pKeep = 0;
	C_BaseTempEntity *p = g_102ead70;
	while (p)
	{
		C_BaseTempEntity *pNext = p->sub_1002c3b0();
		if (p->vfunc14())
		{
			delete p;
		}
		else
		{
			p->m_unkC = (int)pKeep;
			pKeep = p;
		}
		p = pNext;
	}
	g_102ead70 = pKeep;
}
// END FUNCTION

// FUNCTION: 0x1002c480 size=0x13
#include "C_BaseTempEntity.h"
namespace lifted {
extern int g_102ead70;
}
bool C_BaseTempEntity::vfunc12(int a0, int a1)
{
    *(int *)((char *)this + 0xc) = lifted::g_102ead70;
    lifted::g_102ead70 = (int)this;
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1002c4a0 size=0x1
void sub_1002c4a0()
{
}
// END FUNCTION

// FUNCTION: 0x1002c4b0 size=0x3
void __stdcall sub_1002c4b0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1002c4c0 size=0x3
void __stdcall sub_1002c4c0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1002c4d0 size=0x3
int sub_1002c4d0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1002c4e0 size=0x3
void __stdcall sub_1002c4e0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1002c4f0 size=0x3
void __stdcall sub_1002c4f0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1002c500 size=0x3
void __stdcall sub_1002c500(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1002c510 size=0x3
#include "C_BaseTempEntity.h"
void C_BaseTempEntity::vfunc11(int a0)
{
}
// END FUNCTION
