// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 19 blocks
#include "client.h"

// FUNCTION: 0x10032190 size=0x30
#include "C_TEMetalSparks.h"
C_TEMetalSparks::C_TEMetalSparks()
{
	m_vecOrigin.Init(0, 0, 0);
	m_vecDir.Init(0, 0, 0);
	m_unk28 = 0;
}
// END FUNCTION

// FUNCTION: 0x100321c0 size=0x1e
#include "C_TEMetalSparks.h"

// VC6 writes C_TEMetalSparks's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEMetalSparks *pcd_emit_100321c0(const C_TEMetalSparks &other) { return new C_TEMetalSparks(other); }

// TARGET: ??_GC_TEMetalSparks@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100321e0 size=0x12
namespace lifted {
extern char g_10225c30;
extern char g_10225c64;
int sub_1002c390();
}
struct CUnknown100321e0 { int sub_100321e0(); };
int CUnknown100321e0::sub_100321e0()
{
    *(int *)this = (int)&lifted::g_10225c64;
    *(int *)((char *)this + 4) = (int)&lifted::g_10225c30;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10032200 size=0x1
#include "C_TEMetalSparks.h"
void C_TEMetalSparks::vfunc13()
{
}
// END FUNCTION

// FUNCTION: 0x10032210 size=0x1a
struct IG_102ba388
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(const void *, const void *);
};
extern IG_102ba388 *g_102ba388;
struct Obj_10032210
{
	int m_unk0, m_unk4, m_unk8;
	float m_a[3];
	float m_b[3];
	void sub_10032210(int);
};
// TARGET: Obj_10032210::sub_10032210
void Obj_10032210::sub_10032210(int)
{
	g_102ba388->v6(m_a, m_b);
}
// END FUNCTION

// FUNCTION: 0x10032230 size=0x16
namespace lifted {
extern int g_102ba388;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual int f6(int, int); };
}
int sub_10032230(int a0, int a1, int a2, int a3)
{
    return ((lifted::V *)lifted::g_102ba388)->f6(a2, a3);
}
// END FUNCTION

// FUNCTION: 0x10032250 size=0x16
namespace lifted {
extern int g_102ba388;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual int f8(int, int); };
}
int sub_10032250(int a0, int a1, int a2, int a3)
{
    return ((lifted::V *)lifted::g_102ba388)->f8(a2, a3);
}
// END FUNCTION

// FUNCTION: 0x10032270 size=0x1a
struct IGlobal_102ba388
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(void *, void *);
};
extern IGlobal_102ba388 *g_102ba388;
struct Obj_10032270
{
	int m_unk0, m_unk4, m_unk8;
	int m_unkc, m_unk10, m_unk14;
	int m_unk18;
	void sub_10032270(int);
};
// TARGET: Obj_10032270::sub_10032270
void Obj_10032270::sub_10032270(int)
{
	g_102ba388->v8(&m_unkc, &m_unk18);
}
// END FUNCTION

// FUNCTION: 0x10032290 size=0x6
#include "C_TEMetalSparks.h"
namespace lifted {
extern char g_1027d078;
}
int C_TEMetalSparks::vfunc9()
{
    return (int)&lifted::g_1027d078;
}
// END FUNCTION

// FUNCTION: 0x100322a0 size=0x3
#include "C_TEMetalSparks.h"
int C_TEMetalSparks::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100322b0 size=0x6
namespace lifted {
extern char g_102eb5e0;
}
int sub_100322b0()
{
    return (int)&lifted::g_102eb5e0;
}
// END FUNCTION

// FUNCTION: 0x10032350 size=0x6
namespace lifted {
extern char g_102eb584;
}
int sub_10032350()
{
    return (int)&lifted::g_102eb584;
}
// END FUNCTION

// FUNCTION: 0x10032360 size=0xa
#include "RecvTable.h"
RecvTable g_102eb614;
// END FUNCTION

// FUNCTION: 0x100323a0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TEMetalSparks { struct ignored; }
template <> int ClientClassInit<DT_TEMetalSparks::ignored>(DT_TEMetalSparks::ignored *);
int g_102eb610 = ClientClassInit((DT_TEMetalSparks::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100323c0 size=0x8b
#include "RecvTable.h"
extern RecvTable g_102eb614;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_TEMetalSparks { struct ignored; }
template <> int ClientClassInit<DT_TEMetalSparks::ignored>(DT_TEMetalSparks::ignored *)
{
	char *pRecvTableName = "DT_TEMetalSparks";
	RecvTable &RecvTable = g_102eb614;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropVector("m_vecPos", 16, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_vecDir", 28, 12, 0, RecvProxy_VectorToVector),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10032460 size=0x6
#include "C_TEArmorRicochet.h"
namespace lifted {
extern char g_1027d0c4;
}
int C_TEArmorRicochet::vfunc9()
{
    return (int)&lifted::g_1027d0c4;
}
// END FUNCTION

// FUNCTION: 0x10032470 size=0x3
#include "C_TEArmorRicochet.h"
int C_TEArmorRicochet::vfunc8()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10032480 size=0x6
namespace lifted {
extern char g_102eb5f8;
}
int sub_10032480()
{
    return (int)&lifted::g_102eb5f8;
}
// END FUNCTION

// FUNCTION: 0x100324e0 size=0x1e
#include "C_TEArmorRicochet.h"

// VC6 writes C_TEArmorRicochet's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEArmorRicochet *pcd_emit_100324e0() { return new C_TEArmorRicochet; }

// TARGET: ??_GC_TEArmorRicochet@@UAEPAXI@Z
// END FUNCTION
