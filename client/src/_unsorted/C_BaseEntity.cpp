// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100015a0 size=0x3
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc24()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100015b0 size=0x7
#include "C_BaseEntity.h"
ICollideable * C_BaseEntity::GetClientCollideable()
{
    return (ICollideable *)((char *)this + 0x190);
}
// END FUNCTION

// FUNCTION: 0x100015c0 size=0xb
#include "C_BaseEntity.h"
IClientNetworkable * C_BaseEntity::GetClientNetworkable()
{
    if (((int)this) != 0) {
        return (IClientNetworkable *)((char *)this + 8);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100015d0 size=0xb
#include "C_BaseEntity.h"
IClientRenderable * C_BaseEntity::GetClientRenderable()
{
    if (((int)this) != 0) {
        return (IClientRenderable *)((char *)this + 4);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100015e0 size=0x3
#include "C_BaseEntity.h"
IClientEntity * C_BaseEntity::GetIClientEntity()
{
    return this;
}
// END FUNCTION

// FUNCTION: 0x100015f0 size=0x3
#include "C_BaseEntity.h"
C_BaseEntity * C_BaseEntity::GetBaseEntity()
{
    return this;
}
// END FUNCTION

// FUNCTION: 0x10001600 size=0xb
#include "C_BaseEntity.h"
IClientThinkable * C_BaseEntity::GetClientThinkable()
{
    if (((int)this) != 0) {
        return (IClientThinkable *)((char *)this + 0x10);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001610 size=0x5
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc25(int a0)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001620 size=0x3
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc26()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001630 size=0x5
#include "C_BaseEntity.h"
int C_BaseEntity::GetFxBlend() { return ComputeFxBlend(); }
// END FUNCTION

// FUNCTION: 0x10001660 size=0x7
#include "C_BaseEntity.h"
char * C_BaseEntity::vfunc54()
{
    return (char *)this + 0x1f4;
}
// END FUNCTION

// FUNCTION: 0x10001670 size=0x21
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc55(int a0)
{
    int t0 = *(int *)((char *)a0);
    *(int *)((char *)this + 0x1f4) = t0;
    int t1 = *(int *)((char *)a0 + 4);
    *(int *)((char *)this + 0x1f8) = t1;
    int t2 = *(int *)((char *)a0 + 8);
    *(int *)((char *)this + 0x1fc) = t2;
    return t2;
}
// END FUNCTION

// FUNCTION: 0x100016a0 size=0x3
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc58()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100016b0 size=0x6
#include "C_BaseEntity.h"
namespace lifted {
extern char g_102de300;
}
int C_BaseEntity::vfunc59()
{
    return (int)&lifted::g_102de300;
}
// END FUNCTION

// FUNCTION: 0x100016c0 size=0x3
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc63()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100016d0 size=0x3
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc84()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100016e0 size=0x6
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc85()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100016f0 size=0x3
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc94()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001700 size=0x11
struct B1 { int a; };
struct B2 { int b; };
struct T_10001700 : B1, B2 { void f(); };
struct V_10001700 : T_10001700 {
	int m_unk[(0x20 - 12) / 4];
	void (T_10001700::*m_pfn)();
};
// TARGET: sub_10001700
void __fastcall sub_10001700(V_10001700 *self)
{
	if (self->m_pfn)
		(self->*self->m_pfn)();
}
// END FUNCTION

// FUNCTION: 0x10001720 size=0x3
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc106()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001730 size=0x14e
#include "C_BaseEntity.h"
#include "CCollisionProperty.h"

extern "C" void sub_10107f80(const Vector *, const matrix3x4_t *, Vector *);
extern QAngle g_104d5190;

static inline Vector &AllocTempVector()
{
    static Vector s_vecTemp[128];
    static int s_nIndex = 0;
    s_nIndex = (s_nIndex + 1) & 0x7f;
    return s_vecTemp[s_nIndex];
}

static inline const Vector &WorldSpaceCenter(CCollisionProperty *col)
{
    const Vector &maxs = *(const Vector *)&col->m_unk10;
    Vector &out = AllocTempVector();
    Vector &center = AllocTempVector();
    center.x = (maxs.x - col->m_vecMins.x) * 0.5f + col->m_vecMins.x;
    center.y = (maxs.y - col->m_vecMins.y) * 0.5f + col->m_vecMins.y;
    center.z = (maxs.z - col->m_vecMins.z) * 0.5f + col->m_vecMins.z;
    if (!(col->m_unk44 & 0x80) && col->m_unk40 != 2 && col->m_unk40 != 0) {
        const QAngle &ang = col->vfunc9(0);
        if (g_104d5190.x != ang.x || g_104d5190.y != ang.y || g_104d5190.z != ang.z) {
            const matrix3x4_t &m = col->vfunc10();
            sub_10107f80(&center, &m, &out);
            return out;
        }
    }
    const Vector &org = col->vfunc8();
    float ox = org.x;
    out.x = ox + center.x;
    out.y = org.y + center.y;
    out.z = org.z + center.z;
    return out;
}

// TARGET: C_BaseEntity::vfunc23
Vector C_BaseEntity::vfunc23()
{
    return WorldSpaceCenter((CCollisionProperty *)((char *)this + 0x190));
}
// END FUNCTION

// FUNCTION: 0x10001890 size=0x1
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc112()
{
}
// END FUNCTION

// FUNCTION: 0x100018a0 size=0x5
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc117(int a0)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100018b0 size=0xf
#include "C_BaseEntity.h"
struct CollView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int v12(); };
int C_BaseEntity::Collideable_vfunc7() { return ((CollView *)((char *)this + 0x190))->v12(); }
// END FUNCTION

// FUNCTION: 0x100018c0 size=0xf
#include "C_BaseEntity.h"
struct CollView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual int v11();
};
int C_BaseEntity::Collideable_vfunc6(void)
{
	return ((CollView *)((char *)this + 0x190))->v11();
}
// END FUNCTION

// FUNCTION: 0x100018d0 size=0xf
struct I_100018d0 { virtual void v0(); virtual void v1(); };
struct V_100018d0 { int m_unk[0x190 / 4]; I_100018d0 m_obj; };
// TARGET: sub_100018d0
void __fastcall sub_100018d0(V_100018d0 *self)
{
	self->m_obj.v1();
}
// END FUNCTION

// FUNCTION: 0x100018e0 size=0xf
struct I_100018e0 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct V_100018e0 { int m_unk[0x190 / 4]; I_100018e0 m_obj; };
void __fastcall sub_100018e0(V_100018e0 *p) { p->m_obj.v2(); }
// END FUNCTION

// FUNCTION: 0x100028c0 size=0x8
#include "C_BaseEntity.h"

struct X_100028c0 : C_BaseEntity { X_100028c0(); };
X_100028c0::X_100028c0() {}

// TARGET: ?GetIClientUnknown@C_BaseEntity@@W3AEPAVIClientUnknown@@XZ
// END FUNCTION

// FUNCTION: 0x100028d0 size=0x8
#include "C_BaseEntity.h"

struct X_100028d0 : C_BaseEntity { X_100028d0(); };
X_100028d0::X_100028d0() {}

// TARGET: ?Release@C_BaseEntity@@W7AEXXZ
// END FUNCTION

// FUNCTION: 0x1007dbb0 size=0x52
// TARGET: CBaseEntView::sub_1007dbb0
#include "C_BaseEntity.h"
#include "Vector.h"

struct CBaseEntView
{
	Vector sub_1007dbb0();
};

Vector CBaseEntView::sub_1007dbb0()
{
	return ((C_BaseEntity *)(void *)this)->GetAbsOrigin() + *(Vector *)((char *)this + 0x148);
}
// END FUNCTION

// FUNCTION: 0x1007dc10 size=0x5
#include "C_BaseEntity.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual int f10(); };
}
int C_BaseEntity::vfunc108()
{
    return ((lifted::V *)this)->f10();
}
// END FUNCTION

// FUNCTION: 0x1007dc20 size=0x8
#include "C_BaseEntity.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual int f41(); };
}
char * C_BaseEntity::vfunc109()
{
    return (char *)(((lifted::V *)this)->f41());
}
// END FUNCTION

// FUNCTION: 0x1007dc30 size=0x14
#include "C_BaseEntity.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual int f107(int); };
}
int C_BaseEntity::vfunc110(int a0)
{
    ((lifted::V *)this)->f107(a0);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x1007dc50 size=0x13c
#include "C_BaseEntity.h"
#include "CCollisionProperty.h"

extern "C" void sub_10107f80(const Vector *, const matrix3x4_t *, Vector *);
extern QAngle g_104d5190;

static inline Vector &AllocTempVector()
{
    static Vector s_vecTemp[128];
    static int s_nIndex = 0;
    s_nIndex = (s_nIndex + 1) & 0x7f;
    return s_vecTemp[s_nIndex];
}

// TARGET: C_BaseEntity::vfunc56
const Vector &C_BaseEntity::vfunc56()
{
    CCollisionProperty *col = (CCollisionProperty *)((char *)this + 0x190);
    const Vector &maxs = *(const Vector *)&col->m_unk10;
    Vector &out = AllocTempVector();
    Vector &center = AllocTempVector();
    center.x = (maxs.x - col->m_vecMins.x) * 0.5f + col->m_vecMins.x;
    center.y = (maxs.y - col->m_vecMins.y) * 0.5f + col->m_vecMins.y;
    center.z = (maxs.z - col->m_vecMins.z) * 0.5f + col->m_vecMins.z;
    if (!(col->m_unk44 & 0x80) && col->m_unk40 != 2 && col->m_unk40 != 0) {
        const QAngle &ang = col->vfunc9(0);
        if (g_104d5190.x != ang.x || g_104d5190.y != ang.y || g_104d5190.z != ang.z) {
            const matrix3x4_t &m = col->vfunc10();
            sub_10107f80(&center, &m, &out);
            return out;
        }
    }
    const Vector &org = col->vfunc8();
    float ox = org.x;
    out.x = ox + center.x;
    out.y = org.y + center.y;
    out.z = org.z + center.z;
    return out;
}
// END FUNCTION

// FUNCTION: 0x1007dd90 size=0xe
struct V_1007dd90 { int m_unk[0x88 / 4]; int m_n88; };
// TARGET: sub_1007dd90
int __fastcall sub_1007dd90(V_1007dd90 *self)
{
	return self->m_n88 == 0;
}
// END FUNCTION

// FUNCTION: 0x1007dda0 size=0x1e
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc65(int a, int flags)
{
	bool r = true;
	if (*(int *)((char *)this + 0x2d0) == 1 && !(flags & 0x4000000))
		r = false;
	return r;
}
// END FUNCTION

// FUNCTION: 0x1007de10 size=0x3
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc92(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x1007de20 size=0x3
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc93(int a0, int a1, int a2)
{
}
// END FUNCTION

// FUNCTION: 0x1007de30 size=0x3c
#include "engineclient.h"
#include "C_BaseEntity.h"
// TARGET: C_BaseEntity::vfunc91
int C_BaseEntity::vfunc91(int a, int b)
{
	int v = *(int *)((char *)this + 0x48);
	if (v == 4)
		return -1;
	if (v && b == 0x47)
		return 0x34;
	return enginerandom->RandomInt(0, 4);
}
// END FUNCTION

// FUNCTION: 0x1007de70 size=0x7
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc30()
{
    return *(int *)((char *)this + 0x184);
}
// END FUNCTION

// FUNCTION: 0x1007de80 size=0xd
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc31(int a0)
{
    *(int *)((char *)this + 0x184) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x1007de90 size=0xab
#include "Vector.h"
#include "QAngle.h"
#include "C_BaseEntity.h"
#include "IPhysicsObject.h"
#include "Tier1.h"

static inline bool IsFiniteF(float f)
{
	return (*(unsigned int *)&f & 0x7f800000) != 0x7f800000;
}

void C_BaseEntity::vfunc89(IPhysicsObject *pPhysics)
{
	if (GetSolid() != 7)
		return;
	Vector origin;
	QAngle angles;
	pPhysics->vfunc37(&origin, (int)&angles);
	if (!IsFiniteF(angles.x) || !IsFiniteF(angles.y) || !IsFiniteF(angles.x))
		g_101e3108("Infinite values from vphysics!\n");
	sub_100a2030(&origin);
	sub_100a2100(angles);
	vfunc111();
}
// END FUNCTION

// FUNCTION: 0x1007df40 size=0x23
#include "C_BaseEntity.h"
namespace lifted {
int sub_10120190(int, int);
}
void C_BaseEntity::vfunc88()
{
    if ((*(int *)((char *)this + 0xec)) != 0) {
        int t0 = lifted::sub_10120190(*(int *)((char *)this + 0xec), (int)this);
        *(int *)((char *)this + 0xec) = 0;
    }
}
// END FUNCTION

// FUNCTION: 0x1007df70 size=0x3
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc87()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007e030 size=0x7
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc115()
{
    return *(bool *)((char *)this + 0x40d);
}
// END FUNCTION

// FUNCTION: 0x1009d3e0 size=0x6
#include "C_BaseEntity.h"
namespace lifted {
extern char g_102afc00;
}
int C_BaseEntity::vfunc16()
{
    return (int)&lifted::g_102afc00;
}
// END FUNCTION

// FUNCTION: 0x1009d3f0 size=0x3
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1009db90 size=0x183
#include "C_BaseEntity.h"
#define F(T,off) (*(T*)((char*)this+(off)))
C_BaseEntity::C_BaseEntity()
{
	F(int,0x3dc) = -1;
	sub_100a2e40(0);
	F(char,0x2d4) = 0; F(char,0x12c) = 0;
	F(int,0x90) = 0; F(int,0xf4) = -1; F(char,0xe0) = 1; F(int,0x17c) = 0; F(int,0xd0) = 0;
	sub_1009deb0();
	F(int,0x3ec) = 0; F(int,0x3f0) = 0; F(int,0x3f8) = 0; F(int,0x3fc) = 0; F(int,0x400) = 0; F(int,0x404) = 0;
}
// END FUNCTION

// FUNCTION: 0x1009dda0 size=0x1e
#include "C_BaseEntity.h"

// VC6 writes C_BaseEntity's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseEntity *pcd_emit_1009dda0(const C_BaseEntity &other) { return new C_BaseEntity(other); }

// TARGET: ??_GC_BaseEntity@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1009ddc0 size=0xea
#include "C_BaseEntity.h"
#include "UtlMem.h"
#include "CMouthInfo.h"
extern "C" __declspec(dllimport) void __cdecl Plat_Free(void *p);
void sub_100cc2e0(void *);
struct CUnknown100430e0 { int sub_100430e0(); };
struct CBE_Vec { UtlMem m; int m_Size; int *m_pEl; };
static inline void DestroyA_1009ddc0(CBE_Vec &v)
{
	v.m_Size = 0;
	v.m.sub_100a35c0();
	v.m_pEl = v.m.m_pMemory;
	if (v.m.m_growSize != -1)
	{
		if (v.m.m_pMemory)
		{
			Plat_Free(v.m.m_pMemory);
			v.m.m_pMemory = 0;
		}
		v.m.m_allocationCount = 0;
	}
}
static inline void DestroyB_1009ddc0(CBE_Vec &v)
{
	v.m_Size = 0;
	v.m.sub_100a3590();
	v.m_pEl = v.m.m_pMemory;
	if (v.m.m_growSize != -1)
	{
		if (v.m.m_pMemory)
		{
			Plat_Free(v.m.m_pMemory);
			v.m.m_pMemory = 0;
		}
		v.m.m_allocationCount = 0;
	}
}
// TARGET: ??1C_BaseEntity@@UAE@XZ
C_BaseEntity::~C_BaseEntity()
{
	sub_1009e150();
	sub_100cc2e0(*(void **)((char *)this + 0x3dc));
	::operator delete(*(void **)((char *)this + 0xd0));
	((CUnknown100430e0 *)((char *)this + 0x190))->sub_100430e0();
	DestroyA_1009ddc0(*(CBE_Vec *)((char *)this + 0x168));
	DestroyB_1009ddc0(*(CBE_Vec *)((char *)this + 0x130));
	((CMouthInfo *)((char *)this + 0xfc))->~CMouthInfo();
}
// END FUNCTION

// FUNCTION: 0x1009deb0 size=0x18f
#include "C_BaseEntity.h"
#include "CGlobalVarsBase.h"
#include "Vector.h"
#include "QAngle.h"
#include "CBaseHandle.h"
#include <string.h>

extern Vector g_104d4970;
extern QAngle g_104d5190;

struct Sub164_1009deb0
{
	unsigned short m_w164;
	short m_pad166;
	char pad168[0x174 - 0x168];
	int m_n174;
	void Clear() { m_w164 = 0xffff; m_n174 = 0; }
};

struct ColView190
{
	void sub_10043150(void *);
	void sub_10043230(int);
	void sub_100432a0(int);
};

struct EntView1009deb0
{
	void sub_100a2460();
	void sub_1009fc90(int);
};

struct color32_t
{
	unsigned char r, g, b, a;
};

struct EntFields_1009deb0
{
	char pad0[0x40];
	int m_n40;          // 0x40
	int m_n44;          // 0x44
	int m_n48;          // 0x48
	int m_n4c;          // 0x4c
	color32_t m_clr50;  // 0x50
	int m_arr54[7];     // 0x54..0x6f
	float m_fl70;       // 0x70
	float m_fl74;       // 0x74
	int m_n78;          // 0x78
	float m_fl7c;       // 0x7c
	float m_fl80;       // 0x80
	char pad84[0x9c - 0x84];
	int m_n9c;          // 0x9c
	int m_na0;          // 0xa0
	int m_na4;          // 0xa4
	Vector m_vecA8;     // 0xa8..0xb3
	char padb4[0xd0 - 0xb4];
	char *m_pD0;        // 0xd0
	char padd4[0xe4 - 0xd4];
	CBaseHandle m_hE4;  // 0xe4
	unsigned short m_wE8; // 0xe8
	short m_padEA;
	char padec[0xf8 - 0xec];
	int m_nF8;          // 0xf8
	int m_arrFC[12];    // 0xfc..0x12b
	char m_c12c;        // 0x12c
	bool m_b12d;        // 0x12d
	short m_pad12e;
	char pad130[0x148 - 0x130];
	Vector m_vec148;    // 0x148..0x153
	QAngle m_ang154;    // 0x154..0x15f
	int m_n160;         // 0x160
	Sub164_1009deb0 m_164;
	char pad178[0x180 - 0x178];
	int m_n180;         // 0x180
	int m_n184;         // 0x184
	char pad188[0x190 - 0x188];
	ColView190 m_Collision; // 0x190
	char pad191[0x23c - 0x191];
	Vector m_vec23c;    // 0x23c..0x247
	QAngle m_ang248;    // 0x248..0x253
};

// TARGET: C_BaseEntity::vfunc78
void C_BaseEntity::vfunc78()
{
	EntFields_1009deb0 *f = (EntFields_1009deb0 *)this;
	f->m_b12d = true;
	f->m_hE4 = CBaseHandle();
	f->m_164.Clear();
	f->m_wE8 = 0xffff;
	f->m_n180 = 0xffff;
	ColView190 &col = f->m_Collision;
	col.sub_10043150(this);
	f->m_n44 = -1;
	col.sub_10043150(this);
	vfunc40((char *)&g_104d4970);
	vfunc42((char *)&g_104d5190);
	f->m_n40 = 0;
	f->m_vec23c.Init();
	f->m_ang248.Init();
	f->m_vecA8.Init();
	((EntView1009deb0 *)this)->sub_100a2460();
	f->m_vec148.Init();
	f->m_ang154.Init();
	f->m_fl80 = 0.0f;
	f->m_fl70 = 0.0f;
	col.sub_10043230(0);
	col.sub_100432a0(0);
	((EntView1009deb0 *)this)->sub_1009fc90(0);
	sub_1009fc60(0, 0);
	color32_t c;
	c.r = 255;
	c.g = 255;
	c.b = 255;
	c.a = 255;
	f->m_fl74 = 0.0f;
	f->m_nF8 = 0;
	f->m_n48 = 0;
	f->m_clr50 = c;
	f->m_n4c = 0;
	f->m_n9c = 0;
	f->m_n160 = 0;
	vfunc97(0);
	f->m_fl7c = gpGlobals->curtime;
	memset(f->m_arr54, 0, sizeof(f->m_arr54));
	memset(f->m_arrFC, 0, sizeof(f->m_arrFC));
	delete f->m_pD0;
	f->m_pD0 = 0;
	f->m_n184 |= 0x40000;
}
// END FUNCTION

// FUNCTION: 0x1009e040 size=0x1
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc19()
{
}
// END FUNCTION

// FUNCTION: 0x1009e050 size=0x1
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc20()
{
}
// END FUNCTION

// FUNCTION: 0x1009e060 size=0x1
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc21()
{
}
// END FUNCTION

// FUNCTION: 0x1009e070 size=0x3c
#include "CClientEntityList.h"
#include "C_BaseEntity.h"
struct CUnknown100e2340 { int sub_100e2340(int a, int b, int c, int d); };
struct CUnknown10044400 { short sub_10044400(); };
struct EntHandleView { virtual int v0(); };
// TARGET: ?Init@C_BaseEntity@@UAE_NHH@Z
bool C_BaseEntity::Init(int entnum, int iSerialNum)
{
	((CUnknown100e2340 *)cl_entitylist)->sub_100e2340((int)&iSerialNum, ((EntHandleView *)((char *)this + 4))->v0(), entnum, iSerialNum);
	((CUnknown10044400 *)((char *)this + 0x190))->sub_10044400();
	*(int *)((char *)this + 0x44) = entnum;
	return true;
}
// END FUNCTION

// FUNCTION: 0x1009e0b0 size=0x3c
#include "engineclient.h"
#include "C_BaseEntity.h"


// TARGET: C_BaseEntity::vfunc60
void C_BaseEntity::vfunc60(int a, int b)
{
	sub_1009e0f0(a ? modelinfo->GetModelIndex((const char *)a) : -1, b);
}
// END FUNCTION

// FUNCTION: 0x1009f050 size=0xf
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc0(int a0)
{
    *(int *)((char *)this + 0xe4) = *(int *)((char *)a0);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x1009f060 size=0x7
#include "C_BaseEntity.h"
unsigned int * C_BaseEntity::vfunc1()
{
    return (unsigned int *)((char *)this + 0xe4);
}
// END FUNCTION

// FUNCTION: 0x1009f070 size=0x25
#include "C_BaseEntity.h"

struct V_100a2ed0;
bool __fastcall sub_100a2ed0(V_100a2ed0 *);

void C_BaseEntity::Release()
{
	C_BaseEntity *pEntity = (C_BaseEntity *)this;
	if (sub_100a2ed0((V_100a2ed0 *)pEntity))
		pEntity->sub_100a2f50();
	delete pEntity;
}
// END FUNCTION

// FUNCTION: 0x1009f210 size=0x48
#include "C_BaseEntity.h"
struct IClientMode11 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual bool ShouldDrawEntity(C_BaseEntity *);
};
extern IClientMode11 *g_105f99d8;
// TARGET: ?ShouldDraw@C_BaseEntity@@UAE_NXZ
bool C_BaseEntity::ShouldDraw()
{
    if (g_105f99d8 && !g_105f99d8->ShouldDrawEntity(this))
        return false;
    return !IsDormant() && ((int *)this)[0x40 / 4] && !(((char *)this)[0x74] & 0x40) && ((int *)this)[0x44 / 4];
}
// END FUNCTION

// FUNCTION: 0x1009f270 size=0xc
#include "C_BaseEntity.h"
int C_BaseEntity::GetCollisionModelIndex(void)
{
	return vfunc51();
}
// END FUNCTION

// FUNCTION: 0x1009f280 size=0x9
#include "C_BaseEntity.h"
const model_t *C_BaseEntity::GetCollisionModel() { return GetModel(); }
// END FUNCTION

// FUNCTION: 0x1009f290 size=0x9
#include "C_BaseEntity.h"
const Vector &C_BaseEntity::GetCollisionOrigin() { return GetAbsOrigin(); }
// END FUNCTION

// FUNCTION: 0x1009f2a0 size=0x9
#include "C_BaseEntity.h"
const QAngle &C_BaseEntity::GetCollisionAngles(void)
{
	return GetAbsAngles();
}
// END FUNCTION

// FUNCTION: 0x1009f2b0 size=0x9
#include "C_BaseEntity.h"
bool C_BaseEntity::Collideable_vfunc10(void)
{
	return IsTransparent();
}
// END FUNCTION

// FUNCTION: 0x1009f2c0 size=0x5
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc27(int a0, int a1, int a2)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1009f2d0 size=0x3
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc38(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x1009f300 size=0x26
#include "engineclient.h"
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc86()
{
	if (*(int *)((char *)this + 0x74) & 0x60)
		return 0;
	return modelinfo->GetModelType((const void *)(*(int *)((char *)this + 0x40))) == 3 ? 2 : 0;
}
// END FUNCTION

// FUNCTION: 0x1009f370 size=0x151
#include "engineclient.h"
#include "C_BaseEntity.h"
#include "CCollisionProperty.h"
void sub_1010b7e0(void *, Vector &, Vector &, Vector &, Vector &);
void C_BaseEntity::GetRenderBounds(Vector &mins, Vector &maxs)
{
    int t = modelinfo->GetModelType(*(const void **)((char *)this + 0x40));
    if (t == 3 || t == 1) {
        modelinfo->vfunc4((void *)GetModel(), 0, &mins, &maxs);
        return;
    }
    CCollisionProperty *col = (CCollisionProperty *)((char *)this + 0x190);
    const QAngle &a = col->vfunc9(0);
    const QAngle &b = GetRenderAngles();
    if (a.x == b.x && a.y == b.y && a.z == b.z) {
        mins = col->vfunc1();
        maxs = *(Vector *)col->vfunc2();
    } else if (*(float *)((char *)this + 0x1d8) == 0.0f) {
        maxs = mins = col->vfunc8();
    } else {
        C_BaseEntity *e = this;
        e->sub_1009f8a0();
        sub_1010b7e0((char *)e + 0x26c, col->vfunc1(), *(Vector *)col->vfunc2(), mins, maxs);
    }
}
// END FUNCTION

// FUNCTION: 0x1009f4d0 size=0xe9
#include "engineclient.h"
#include "C_BaseEntity.h"
#include "QAngle.h"
#include "matrix3x4_t.h"


struct IRV
{
	virtual void u0();
	virtual Vector &GetRenderOrigin();
	virtual QAngle &GetRenderAngles();
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7();
	virtual void *GetModel();
};

struct CollV
{
	virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9();
	virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14();
	virtual void f15(void *, void *);
};

extern void sub_101094b0(QAngle &, Vector &, matrix3x4_t &);
extern void sub_1010b210(matrix3x4_t &, Vector &, Vector &, Vector &, Vector &);

void C_BaseEntity::GetRenderBoundsWorldspace(Vector &absMins, Vector &absMaxs)
{
	char *r = (char *)this + 4;
	int t = modelinfo->GetModelType(*(void **)(r + 0x3c));
	if (t == 3 || t == 1)
	{
		modelinfo->vfunc4(((IRV *)r)->GetModel(), 0, &absMins, &absMaxs);
		QAngle &angles = ((IRV *)r)->GetRenderAngles();
		Vector &origin = ((IRV *)r)->GetRenderOrigin();
		if ((*(int *)&angles.x | *(int *)&angles.y | *(int *)&angles.z) != 0)
		{
			matrix3x4_t matrix;
			sub_101094b0(angles, origin, matrix);
			sub_1010b210(matrix, absMins, absMaxs, absMins, absMaxs);
		}
		else
		{
			VectorAdd(origin, absMins, absMins);
			VectorAdd(origin, absMaxs, absMaxs);
		}
		return;
	}
	((CollV *)(r + 0x18c))->f15(&absMins, &absMaxs);
}
// END FUNCTION

// FUNCTION: 0x1009f5c0 size=0x7
#include "C_BaseEntity.h"
const Vector &C_BaseEntity::GetAbsOrigin() const { return *(const Vector *)((const char *)this + 0x23c); }
// END FUNCTION

// FUNCTION: 0x1009f5d0 size=0x6b
#include "C_BaseEntity.h"
#include "ehandle.h"

struct EntView408 { char pad[0x408]; CBaseHandle m_h; };

const Vector &C_BaseEntity::vfunc11()
{
	if ( ((EntView408 *)this)->m_h.Get() )
		return ((C_BaseEntity *)((EntView408 *)this)->m_h.Get())->GetAbsOrigin();
	else
		return GetAbsOrigin();
}
// END FUNCTION

// FUNCTION: 0x1009f640 size=0x5
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc116(int a0, int a1)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1009f650 size=0x3
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc118(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1009f660 size=0x3
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc119(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1009f6a0 size=0x7
#include "C_BaseEntity.h"
const QAngle &C_BaseEntity::GetAbsAngles() const { return *(const QAngle *)((const char *)this + 0x248); }
// END FUNCTION

// FUNCTION: 0x1009fb50 size=0x45
#include "Vector.h"
#include "C_BaseEntity.h"
void C_BaseEntity::Collideable_vfunc1(int a0, int a1)
{
	*(Vector *)a0 = vfunc52();
	*(Vector *)a1 = vfunc53();
}
// END FUNCTION

// FUNCTION: 0x1009fba0 size=0x7
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc51()
{
    return *(int *)((char *)this + 0x80);
}
// END FUNCTION

// FUNCTION: 0x1009fca0 size=0x28
#include "engineclient.h"
#include "C_BaseEntity.h"
bool C_BaseEntity::IsTransparent()
{
	return modelinfo->vfunc9(*(int *)((char *)this + 0x40)) || *(int *)((char *)this + 0x48);
}
// END FUNCTION

// FUNCTION: 0x1009fce0 size=0x7
#include "C_BaseEntity.h"
CMouthInfo * C_BaseEntity::GetMouth()
{
    return (CMouthInfo *)((char *)this + 0xfc);
}
// END FUNCTION

// FUNCTION: 0x1009fcf0 size=0x3d
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc57(int a1, int a2, int a3)
{
	float *pos = (float *)a2;
	float *ang = (float *)a3;
	const float *o = (const float *)&GetAbsOrigin();
	pos[0] = o[0]; pos[1] = o[1]; pos[2] = o[2];
	const float *a = (const float *)&GetAbsAngles();
	ang[0] = a[0]; ang[1] = a[1]; ang[2] = a[2];
	return true;
}
// END FUNCTION

// FUNCTION: 0x1009fd30 size=0xf7
#include "engineclient.h"
#include <math.h>
#include "C_BaseEntity.h"
#include "Vector.h"
#include "QAngle.h"



struct CBaseEntityModelView
{
	char pad[0x40];
	const model_t *m_model;
};

bool C_BaseEntity::vfunc79()
{
	if (modelinfo->GetModelType(((CBaseEntityModelView *)this)->m_model) != 1)
		return false;

	if (IsTransparent())
		return false;

	if (GetAbsOrigin().x != 0.0f || GetAbsOrigin().y != 0.0f || GetAbsOrigin().z != 0.0f)
		return false;

	if (fmod(GetAbsAngles().x, 360.0) != 0.0 ||
		fmod(GetAbsAngles().y, 360.0) != 0.0 ||
		fmod(GetAbsAngles().z, 360.0) != 0.0)
		return false;

	if (modelinfo->IsTranslucent(((CBaseEntityModelView *)this)->m_model))
		return false;

	return true;
}
// END FUNCTION

// FUNCTION: 0x1009fe30 size=0x7a
#include "engineclient.h"
#include "C_BaseEntity.h"

class CClientStatsTime_1009fe30
{
public:
	virtual double GetTime() = 0;
};

struct CClientStats_1009fe30
{
	char pad0[0x148];
	double m_flTotalTime;
	char pad1[0x220 - 0x150];
	double m_flStartTime;
	char pad2[0x308 - 0x228];
	CClientStatsTime_1009fe30 *m_pTime;

	void BeginTimedStat()
	{
		if (m_pTime)
		{
			m_flStartTime = m_pTime->GetTime();
		}
	}

	void EndTimedStat()
	{
		if (m_pTime)
		{
			m_flTotalTime += m_pTime->GetTime() - m_flStartTime;
		}
	}
};


int sub_100ad7a0();

int C_BaseEntity::vfunc80(int flags)
{
	((CClientStats_1009fe30 *)sub_100ad7a0())->BeginTimedStat();
	render->vfunc0(this, *(const model_t **)((char *)this + 0x40), GetAbsOrigin(), GetAbsAngles(), flags);
	((CClientStats_1009fe30 *)sub_100ad7a0())->EndTimedStat();
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1009feb0 size=0xb8
#include "engineclient.h"
#include "C_BaseEntity.h"
#include "Tier1.h"

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct EntBrushView {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j)
    V4(k) V4(l) V4(m) V4(n) V4(o) V4(p) V4(q) V4(r) V4(s) V4(t)
    virtual int DrawBrushModel(bool bTransparent);
};
extern void (*g_101e3114)(const char *, ...);
struct ClientClassView { void *a; void *b; const char *m_pNetworkName; };

// TARGET: C_BaseEntity::DrawModel
int C_BaseEntity::DrawModel(int flags, int a1)
{
    if (!*((char *)this + 0xe0))
        return 0;

    int drawn = 0;
    if (!*(int *)((char *)this + 0x40))
        return drawn;

    int modelType = modelinfo->GetModelType((const void *)(*(int *)((char *)this + 0x40)));
    switch (modelType) {
    case 1:
        drawn = ((EntBrushView *)this)->DrawBrushModel(flags & 0x80000000 ? true : false);
        break;
    case 3:
        g_101e3114("ERROR:  Can't draw studio model %s because %s is not derived from C_BaseAnimating\n",
            modelinfo->GetModelName((const void *)(*(int *)((char *)this + 0x40))),
            ((ClientClassView *)GetClientClass())->m_pNetworkName ? ((ClientClassView *)GetClientClass())->m_pNetworkName : "unknown");
        break;
    case 2:
        g_101e3114("ERROR:  Sprite model's not supported any more except in legacy temp ents\n");
        break;
    default:
        break;
    }
    return drawn;
}
// END FUNCTION

// FUNCTION: 0x1009ff80 size=0x27
#include "C_BaseEntity.h"
bool C_BaseEntity::SetupBones(matrix3x4_t *pBoneToWorldOut, int nMaxBones, int boneMask, float currentTime, int a4)
{
	if (a4)
	{
		float *p = (float *)a4;
		const float *s = (const float *)((char *)this + 0x23c);
		p[0] = s[0];
		p[1] = s[1];
		p[2] = s[2];
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x1009fff0 size=0x1e3
#include "C_BaseEntity.h"
#include "engineclient.h"
struct NSTLeaf { virtual void v0(); virtual void v1(unsigned short h); };
extern NSTLeaf *g_102b9060;
struct NSTColl
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(Vector *pMins, Vector *pMaxs);
};
struct NSTPredId { bool sub_10120760(); void sub_101209c0(int); };
C_BaseEntity *sub_100a01e0(NSTPredId *p);
// TARGET: C_BaseEntity::NotifyShouldTransmit
void C_BaseEntity::NotifyShouldTransmit(int state)
{
	if (entindex() <= 0)
		return;
	char *n = (char *)this + 8;
	switch (state)
	{
	case 2:
		vfunc29(1);
		partition->vfunc6(0x8c, *(unsigned short *)(n + 0x1ce));
		if (*(unsigned short *)(n + 0xe0) != 0xffff)
		{
			g_102b9060->v1(*(unsigned short *)(n + 0xe0));
			*(unsigned short *)(n + 0xe0) = 0xffff;
		}
		break;
	case 1:
	{
		partition->vfunc6(0x8c, *(unsigned short *)(n + 0x1ce));
		int t = vfunc66();
		int flags = 0x80;
		if (t == 1)
			flags = 0x84;
		else if (t == 2)
			flags = 0x88;
		partition->vfunc4(flags, *(unsigned short *)(n + 0x1ce));
		Vector mins, maxs;
		((NSTColl *)(n + 0x188))->v15(&mins, &maxs);
		partition->vfunc7(*(unsigned short *)(n + 0x1ce), mins, maxs);
		break;
	}
	case 0:
	{
		vfunc29(0);
		int t = vfunc66();
		int flags = 0x80;
		if (t == 1)
			flags = 0x84;
		else if (t == 2)
			flags = 0x88;
		partition->vfunc4(flags, *(unsigned short *)(n + 0x1ce));
		Vector mins, maxs;
		((NSTColl *)(n + 0x188))->v15(&mins, &maxs);
		partition->vfunc7(*(unsigned short *)(n + 0x1ce), mins, maxs);
		NSTPredId *pId = (NSTPredId *)(n + 0xc4);
		if (pId->sub_10120760())
		{
			pId->sub_101209c0(1);
			C_BaseEntity *pOther = sub_100a01e0(pId);
			if (pOther)
			{
				((NSTPredId *)((char *)pOther + 0xcc))->sub_101209c0(1);
				if (vfunc113(false, pOther))
					pOther->Release();
			}
		}
		break;
	}
	}
}
// END FUNCTION

// FUNCTION: 0x100a0240 size=0x94
#include "Vector.h"
#include "QAngle.h"
#include "C_BaseEntity.h"
char sub_100cc190(void *, int, void *);
struct Ent_100a0240 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
	virtual void v19();
	bool sub_100a2ba0();
};
struct EntOld_100a0240 {
	char pad[0x29c];
	Vector m_vecOldOrigin;	// 0x29c
	QAngle m_angOldRotation;	// 0x2a8
	Vector m_vecNetworkOrigin;	// 0x2b4
	QAngle m_angNetworkAngles;	// 0x2c0
	char pad2[0x3dc - 0x2cc];
	int m_DataChangeEventRef;	// 0x3dc
};
void C_BaseEntity::PreDataUpdate(int updateType)
{
	((EntOld_100a0240 *)this)->m_vecOldOrigin = ((EntOld_100a0240 *)this)->m_vecNetworkOrigin;
	((EntOld_100a0240 *)this)->m_angOldRotation = ((EntOld_100a0240 *)this)->m_angNetworkAngles;
	if (sub_100cc190(this ? (char *)this + 8 : 0, updateType, &((EntOld_100a0240 *)this)->m_DataChangeEventRef)) {
		OnPreDataChanged(updateType);
	}
	if (updateType == 0) {
		Ent_100a0240 *e = (Ent_100a0240 *)this;
		if (!e->sub_100a2ba0())
			e->v19();
	}
}
// END FUNCTION

// FUNCTION: 0x100a0320 size=0x12a
#include "engineclient.h"
#include "C_BaseEntity.h"
#include "Vector.h"
#include "QAngle.h"
extern "C" void *memmove(void *, const void *, unsigned int);
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct HistEntry { float time; Vector origin; QAngle angles; };
struct Mem1c {
    HistEntry *m_pMemory;
    int m_allocationCount;
    int m_growSize;
    int m_size;
    HistEntry *m_pElements;
    void sub_100a35f0(int num);
};
struct VecView : Mem1c {
    void sub_100a3530(int elem, int num);
    int AddToHead(const HistEntry &src) {
        int elem = 0;
        if (m_size + 1 > m_allocationCount)
            sub_100a35f0(m_size + 1 - m_allocationCount);
        m_size++;
        m_pElements = m_pMemory;
        sub_100a3530(elem, 1);
        HistEntry *p = &m_pMemory[elem];
        if (p)
            memcpy(p, &src, sizeof(HistEntry));
        return elem;
    }
    void Remove(int elem) {
        int n = m_size - elem - 1;
        if (n > 0)
            memmove(&m_pMemory[elem], &m_pMemory[elem + 1], n * sizeof(HistEntry));
        m_size--;
    }
};
struct EntView {
    char pad[0x130];
    VecView m_hist;
};
void C_BaseEntity::vfunc69() {
    HistEntry e;
    e.angles = GetAbsAngles();
    e.origin = GetAbsOrigin();
    e.time = *(float *)(0x144 + (char *)this);
    float t0 = engine->Time(0) - render->vfunc42() - 0.10000000149011612f; float cutoff = (float)(t0);
    EntView *ev = (EntView *)this;
    ev->m_hist.AddToHead(e);
    for (int i = ev->m_hist.m_size - 1; i >= 0; i--) {
        if (ev->m_hist.m_pMemory[i].time > cutoff)
            break;
        ev->m_hist.Remove(i);
    }
}
// END FUNCTION

// FUNCTION: 0x100a0470 size=0x1d1
#include "C_BaseEntity.h"
#include "C_BasePlayer.h"
#include "CCollisionProperty.h"
#include "ehandle.h"
#include "engineclient.h"
#define F(T,off) (*(T*)((char*)this+(off)))
struct EntV1009fbb0 { void sub_100a06f0(int); };
struct EntV1007dba0 { bool sub_1007dba0(); void sub_1007db80(C_BasePlayer *); void sub_1009e240(); };
void sub_100ccf00(QAngle *);
struct NetPair { float a; float b; };
// TARGET: ?PostDataUpdate@C_BaseEntity@@UAEXH@Z
void C_BaseEntity::PostDataUpdate(int updateType)
{
	SetLocalOrigin(F(Vector, 0x2b4));
	vfunc46((int)&F(Vector, 0x2c0));
	if (F(int, 0x44) == 0) {
		F(int, 0x80) = 1;
		((CCollisionProperty *)((char *)this + 0x190))->sub_10043230(1);
		F(int, 0x23c) = 0;
		F(int, 0x240) = 0;
		F(int, 0x244) = 0;
	}
	sub_100a0450();
	((EntV1009fbb0 *)this)->sub_100a06f0(F(int, 0x80));
	QAngle ang = *(QAngle *)&GetAbsAngles();
	sub_100ccf00(&ang);
	sub_100a2100(ang);
	if (vfunc67()) {
		vfunc70();
		F(int, 0x70) = F(int, 0x144);
	}
	sub_100a2030(&F(Vector, 0x2b4));
	sub_100a2100(F(QAngle, 0x2c0));
	if (updateType == 0) {
		F(float, 0x17c) = enginerandom->RandomFloat(0.0f, 1.0f);
		F(Vector, 0x54) = GetAbsOrigin();
		F(QAngle, 0x60) = GetAbsAngles();
		vfunc68(1);
	} else {
		NetPair *p = (NetPair *)((char *)this + 0x6c);
		if (p->a != p->b)
			vfunc69();
	}
	if (!vfunc86())
		((EntV1007dba0 *)this)->sub_1009e240();
	sub_100a0650("PostDataUpdate");
	C_BasePlayer *pl = C_BasePlayer::GetLocalPlayer();
	if (((EntV1007dba0 *)this)->sub_1007dba0() && pl) {
		if (pl == (C_BasePlayer *)((CBaseHandle *)((char *)this + 0x3e4))->Get())
			((EntV1007dba0 *)this)->sub_1007db80(pl);
	}
}
// END FUNCTION

// FUNCTION: 0x100a06e0 size=0x3
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc67()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100a0740 size=0x15f
#include "C_BaseEntity.h"
#include "Vector.h"
#include "QAngle.h"
extern "C" void *__cdecl memmove(void *, const void *, unsigned int);
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
inline void *operator new(unsigned int, void *p) { return p; }
struct Entry_100a0740 {
	float time;
	Vector origin;
	Vector angles;
};
struct Vec_100a0740 {
	Entry_100a0740 *m_pMemory;
	int m_alloc;
	int m_grow;
	int m_size;
	Entry_100a0740 *m_pElements;
	void sub_100a35f0(int num);
	void AddToHead(const Entry_100a0740 &src)
	{
		int elem = 0;
		if (m_size + 1 > m_alloc)
			sub_100a35f0(m_size + 1 - m_alloc);
		m_size++;
		m_pElements = m_pMemory;
		int n = m_size - elem - 1;
		if (n > 0)
			memmove(&m_pMemory[elem + 1], &m_pMemory[elem], n * sizeof(Entry_100a0740));
		Entry_100a0740 *p = &m_pMemory[elem];
		if (p)
			new (p) Entry_100a0740(src);
	}
};
void C_BaseEntity::vfunc68(bool update)
{
	Entry_100a0740 e;
	if (((Vec_100a0740 *)((char *)this + 0x130))->m_size >= 1)
		e = ((Vec_100a0740 *)((char *)this + 0x130))->m_pMemory[0];
	else
		memset(&e, 0, sizeof(e));
	Vec_100a0740 *v = (Vec_100a0740 *)((char *)this + 0x130);
	v->m_size = 0;
	if (update) {
		e.time = *(float *)((char *)this + 0x70);
		e.origin = GetAbsOrigin();
		e.angles = *(const Vector *)&GetAbsAngles();
	}
	v->AddToHead(e);
	v->AddToHead(e);
}
// END FUNCTION

// FUNCTION: 0x100a08a0 size=0x3d
#include "C_BaseEntity.h"
#include "Vector.h"
struct EntView {
	char pad[0x54];
	Vector v0, v1;
	int a6;
	int c70;
	char pad3[0x29c - 0x74];
	Vector w0, w1;
};
// TARGET: C_BaseEntity::vfunc70
int C_BaseEntity::vfunc70()
{
	EntView *p = (EntView *)this;
	p->v0 = p->w0;
	p->v1 = p->w1;
	return p->a6 = p->c70;
}
// END FUNCTION

// FUNCTION: 0x100a08e0 size=0x3
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc71()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100a08f0 size=0x2b8
#include "C_BaseEntity.h"
#include "ConVar.h"
#include "QAngle.h"
#include "engineclient.h"

struct InterpEntry_100a08f0
{
	float time;
	Vector origin;
	QAngle angles;
};

struct C_BaseEntityInterpView
{
	bool sub_100a2ba0();
	void sub_100a1ef0(float t, InterpEntry_100a08f0 **pPrev, InterpEntry_100a08f0 **pNext);
};

extern ConVar g_1049e1a8;
extern int g_104e16fc;
extern int g_104e16f4;
extern Vector g_104d4970;

void sub_10108fd0(const Vector &start, float scale, const Vector &direction, Vector &dest);
void sub_100ccf50(const QAngle &start, const QAngle &end, QAngle &output, float frac);

bool C_BaseEntity::vfunc73()
{
	if (sub_100a2600())
		return true;
	if (((C_BaseEntityInterpView *)this)->sub_100a2ba0())
		return true;

	sub_100a2030((char *)this + 0x2b4);
	sub_100a2100(*(QAngle *)((char *)this + 0x2c0));

	if (!g_1049e1a8.GetInt())
		return true;
	if (!*(int *)((char *)this + 0x40))
		return true;
	IClientCollideable *pCollide = (IClientCollideable *)((char *)this + 0xc);
	if (pCollide->GetSolid() == 11)
		return true;
	if (pCollide->GetSolid() == 12)
		return true;
	if (engine->GetMaxClients() == 1)
		return true;
	if (g_104e16fc && g_104e16f4 == *(int *)((char *)this + 0x44))
		return true;

	float t = engine->Time(0) - render->vfunc42();
	InterpEntry_100a08f0 *a, *b;
	((C_BaseEntityInterpView *)this)->sub_100a1ef0(t, &a, &b);
	if (!a || !b)
		return true;

	float tb = b->time;
	float ta = a->time;
	float dt = t - tb;
	if (dt < 0)
	{
		sub_100a2030(&b->origin);
		sub_100a2100(b->angles);
		return true;
	}
	if (tb == 0)
		return true;
	if (b->origin == g_104d4970 && a->origin != g_104d4970)
	{
		sub_100a2030(&a->origin);
		sub_100a2100(a->angles);
		return true;
	}
	if (ta == tb)
		return true;

	Vector delta;
	VectorSubtract(a->origin, b->origin, delta);
	float frac = dt / (ta - tb);
	if (frac < 0.0)
		return true;
	if (frac > 1.0)
		frac = 1.0f;

	Vector newOrigin;
	sub_10108fd0(b->origin, frac, delta, newOrigin);
	sub_100a2030(&newOrigin);
	QAngle newAngles;
	sub_100ccf50(b->angles, a->angles, newAngles, frac);
	sub_100a2100(newAngles);
	return true;
}
// END FUNCTION

// FUNCTION: 0x100a0bb0 size=0xb
#include "C_BaseEntity.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual int f112(); };
}
int C_BaseEntity::vfunc72()
{
    ((lifted::V *)this)->f112();
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a0bc0 size=0x3
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc74()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a0bd0 size=0x37
#include "C_BaseEntity.h"
namespace lifted {
extern int g_104a57f8;
struct V { virtual void u0(); virtual int f1(int); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual int f6(int); };
}
bool C_BaseEntity::vfunc75()
{
    if ((*(int *)((char *)this + 0x40)) != 0) {
        int t0 = ((lifted::V *)lifted::g_104a57f8)->f6(*(int *)((char *)this + 0x40));
        if (t0 == 1) {
            int t1 = ((lifted::V *)lifted::g_104a57f8)->f1(*(int *)((char *)this + 0x40));
            if ((*(char *)((char *)t1)) == 0x2a) {
                return 1;
            }
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a0c10 size=0xff
template <class T> __forceinline T pcd_stage(T x) { return x; }
#include "C_BaseEntity.h"
#include "engineclient.h"
struct dlight_100a0c10 {
	int m_unk0;
	Vector origin;
	float radius;
	unsigned char r, g, b, e;
	float die;
};
#define F(t, o) (*(t *)((char *)this + (o)))
// TARGET: C_BaseEntity::vfunc76
void C_BaseEntity::vfunc76()
{
	unsigned int index = F(int, 0x44);
	if (index == render->vfunc39())
		return;
	if (F(unsigned char, 0x74) & 4) {
		dlight_100a0c10 *dl = (dlight_100a0c10 *)effects->CL_AllocDlight(index);
		dl->origin = GetAbsOrigin();
		pcd_stage(dl)->origin.z += 16.0f;
		dl->r = dl->g = dl->b = 250;
		dl->radius = enginerandom->RandomFloat(400.0, 431.0f);
		dl->die = engine->Time(0) + 0.001;
	}
	if (F(unsigned char, 0x74) & 8) {
		dlight_100a0c10 *dl = (dlight_100a0c10 *)effects->CL_AllocDlight(F(int, 0x44));
		dl->origin = GetAbsOrigin();
		dl->r = dl->g = dl->b = 100;
		dl->radius = enginerandom->RandomFloat(200.0, 231.0f);
		dl->die = engine->Time(0) + 0.001;
	}
}
// END FUNCTION

// FUNCTION: 0x100a0de0 size=0x10
#include "C_BaseEntity.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual int f76(); };
}
void C_BaseEntity::vfunc37()
{
    if ((*(int *)((char *)this + 0x44)) != 0) {
        ((lifted::V *)this)->f76(); return;
    }
}
// END FUNCTION

// FUNCTION: 0x100a0df0 size=0x3f
#include "C_BaseEntity.h"
void __stdcall sub_100a0df0(C_BaseEntity *ent, float *pos, float *ang)
{
	const float *o = (const float *)&ent->GetAbsOrigin();
	pos[0] = o[0]; pos[1] = o[1]; pos[2] = o[2];
	const float *a = (const float *)&ent->GetAbsAngles();
	ang[0] = a[0]; ang[1] = a[1]; ang[2] = a[2];
}
// END FUNCTION

// FUNCTION: 0x100a0e30 size=0x272
#include "CBaseEntityList.h"
#include "Vector.h"
#include "C_BaseEntity.h"
#include "ehandle.h"
#include "CUnknown100290c0.h"
#include "QAngle.h"
#include <math.h>

struct C_BaseEntity_LocalView
{
	char m_pad[0x2b4];
	Vector m_vecOrigin2b4;
	QAngle m_angRotation2c0;
};

void C_BaseEntity::vfunc77()
{
	CBaseHandle &hParent = *(CBaseHandle *)((char *)this + 0x188);
	if (!((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0((unsigned int *)&hParent))
		return;
	if (GetSolid() == 11) {
		int pParent = ((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0((unsigned int *)&hParent);
		if (!pParent)
			return;
		Vector unused;
		QAngle angles;
		Vector origin;
		vfunc64(pParent, (int)&origin, (int)&angles);
		sub_100a2030(&origin);
		sub_100a2100(angles);
		((C_BaseEntity_LocalView *)this)->m_vecOrigin2b4 = origin;
		((C_BaseEntity_LocalView *)this)->m_angRotation2c0 = angles;
	} else if (GetSolid() == 12) {
		C_BaseEntity *pEnt = (C_BaseEntity *)hParent.Get();
		if (!pEnt)
			return;
		Vector vOffset = pEnt->vfunc53();
		QAngle angles;
		float flYaw = pEnt->GetAbsAngles()[1] * 0.017453292f;
		vOffset.x = sin(flYaw) * (vOffset.y * 0.6f);
		vOffset.y = cos(flYaw) * (vOffset.y * -0.6f);
		vOffset.z = vOffset.z * 0.9f;
		{
			Vector a = vOffset + pEnt->GetRenderOrigin();
			sub_100a2030(&a);
		}
		{
			Vector b = vOffset + pEnt->GetAbsOrigin();
			SetLocalOrigin(b);
		}
		angles = pEnt->GetAbsAngles();
		angles.x += 90.0f;
		vfunc46((int)&angles);
		angles = pEnt->GetRenderAngles();
		angles.x += 90.0f;
		sub_100a2100(angles);
	}
}
// END FUNCTION

// FUNCTION: 0x100a11e0 size=0x7
#include "C_BaseEntity.h"
namespace lifted {
extern float g_101e34f0;
}
float C_BaseEntity::vfunc81()
{
    return lifted::g_101e34f0;
}
// END FUNCTION

// FUNCTION: 0x100a11f0 size=0x1
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc82()
{
}
// END FUNCTION

// FUNCTION: 0x100a1210 size=0x1
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc61()
{
}
// END FUNCTION

// FUNCTION: 0x100a1220 size=0x8
#include "C_BaseEntity.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual int f37(); };
}
int C_BaseEntity::vfunc62()
{
    return ((lifted::V *)this)->f37();
}
// END FUNCTION

// FUNCTION: 0x100a1340 size=0x90
#include "C_BaseEntity.h"

void C_BaseEntity::OnDataChanged(int updateType)
{
	float *a = (float *)((char *)this + 0x29c);
	float *b = (float *)((char *)this + 0x2b4);
	if (a[0] != b[0] || a[1] != b[1] || a[2] != b[2] || a[3] != b[3] || a[4] != b[4] || a[5] != b[5])
		sub_1009e2d0(1);
	sub_100a0650("OnDataChanged");
}
// END FUNCTION

// FUNCTION: 0x100a1400 size=0x61f
#include "C_BaseEntity.h"
#include "C_BasePlayer.h"
#include "CInput.h"
#include "engineclient.h"
#include <math.h>

#pragma intrinsic(sin, fabs)

struct CViewRender_100a1400 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void vfunc42(C_BaseEntity *pEnt); };
extern CViewRender_100a1400 *g_102d43d8;

const Vector &sub_10198d30();	// CurrentViewOrigin
const Vector &sub_10198d50();	// CurrentViewForward

struct HV { C_BaseEntity *sub_1007bab0(); };
struct COwner_100ac070 { C_BaseEntity *sub_100ac070(); };
struct CAnim_100a1400 { bool sub_10093e40(); float sub_10093e90(int); };
struct CObf_100a1400 { float sub_10099880(); };
struct CTimer3f0 { char pad[0x10a4]; float m_flStart; };
struct CTimer404 { char pad[0x64c]; float m_flStart; };

struct CFxView_100a1400
{
	char m_pad0000[0x44];
	int index;	// 0x44
	int m_nRenderMode;	// 0x48
	int m_nRenderFX;	// 0x4c
	unsigned char m_r, m_g, m_b, m_a;	// 0x50 m_clrRender
	char m_pad0054[0x3ec - 0x54];
	HV *m_p3ec;	// 0x3ec
	CTimer3f0 *m_p3f0;	// 0x3f0
	char m_pad03f4[0x400 - 0x3f4];
	COwner_100ac070 *m_p400;	// 0x400
	CTimer404 *m_p404;	// 0x404
};

#define FXV ((CFxView_100a1400 *)this)

int C_BaseEntity::ComputeFxBlend()
{
	int iBlend = 0;
	float offset = FXV->index * 363.0;

	switch (FXV->m_nRenderFX)
	{
	case 3:
		iBlend = FXV->m_a + 0x40 * sin(engine->Time(0) * 2 + offset);
		break;
	case 4:
		iBlend = FXV->m_a + 0x40 * sin(engine->Time(0) * 8 + offset);
		break;
	case 28:
		iBlend = 0xff * fabs(sin(engine->Time(0) * 12 + offset));
		break;
	case 1:
		iBlend = FXV->m_a + 0x10 * sin(engine->Time(0) * 2 + offset);
		break;
	case 2:
		iBlend = FXV->m_a + 0x10 * sin(engine->Time(0) * 8 + offset);
		break;
	case 5:
		if (FXV->m_a > 0)
			FXV->m_a = FXV->m_a - 1;
		else
			FXV->m_a = 0;
		iBlend = FXV->m_a;
		break;
	case 6:
		if (FXV->m_a > 3)
			FXV->m_a = FXV->m_a - 4;
		else
			FXV->m_a = 0;
		iBlend = FXV->m_a;
		break;
	case 7:
		if (FXV->m_a < 255)
			FXV->m_a = FXV->m_a + 1;
		else
			FXV->m_a = 255;
		iBlend = FXV->m_a;
		break;
	case 8:
		if (FXV->m_a < 252)
			FXV->m_a = FXV->m_a + 4;
		else
			FXV->m_a = 255;
		iBlend = FXV->m_a;
		break;
	case 9:
		iBlend = 20 * sin(engine->Time(0) * 4 + offset);
		if (iBlend < 0)
			iBlend = 0;
		else
			iBlend = FXV->m_a;
		break;
	case 10:
		iBlend = 20 * sin(engine->Time(0) * 16 + offset);
		if (iBlend < 0)
			iBlend = 0;
		else
			iBlend = FXV->m_a;
		break;
	case 11:
		iBlend = 20 * sin(engine->Time(0) * 36 + offset);
		if (iBlend < 0)
			iBlend = 0;
		else
			iBlend = FXV->m_a;
		break;
	case 12:
		iBlend = 20 * (sin(engine->Time(0) * 2) + sin(engine->Time(0) * 17 + offset));
		if (iBlend < 0)
			iBlend = 0;
		else
			iBlend = FXV->m_a;
		break;
	case 13:
		iBlend = 20 * (sin(engine->Time(0) * 16) + sin(engine->Time(0) * 23 + offset));
		if (iBlend < 0)
			iBlend = 0;
		else
			iBlend = FXV->m_a;
		break;
	case 15:
	case 16:
		{
			Vector tmp;
			float dist;

			VectorCopy(GetAbsOrigin(), tmp);
			VectorSubtract(tmp, sub_10198d30(), tmp);
			dist = DotProduct(tmp, sub_10198d50());

			if (FXV->m_nRenderFX == 15)
				dist = 1;
			if (dist <= 0)
			{
				iBlend = 0;
			}
			else
			{
				FXV->m_a = 180;
				if (dist <= 100)
					iBlend = FXV->m_a;
				else
					iBlend = (int)((1.0 - (dist - 100) * (1.0 / 400.0)) * FXV->m_a);
				iBlend += enginerandom->RandomInt(-32, 31);
			}
		}
		break;
	case 30:
		{
			CTimer3f0 *p = FXV->m_p3f0;
			iBlend = 255;
			if (p)
				iBlend = 255.0 - (engine->Time(0) - p->m_flStart) * 127.5;
		}
		break;
	case 31:
		{
			CTimer3f0 *p = FXV->m_p3f0;
			iBlend = 255;
			if (p)
				iBlend = (engine->Time(0) - p->m_flStart) * 127.5;
		}
		break;
	case 35:
		{
			CTimer404 *p = FXV->m_p404;
			iBlend = 128;
			if (p)
				iBlend = (engine->Time(0) - p->m_flStart) * 255.0;
		}
		break;
	case 34:
		{
			CTimer404 *p = FXV->m_p404;
			iBlend = 128;
			if (p)
				iBlend = 255 - (int)((engine->Time(0) - p->m_flStart) * 255.0);
		}
		break;
	default:
		{
			C_BasePlayer *pLocal = C_BasePlayer::GetLocalPlayer();
			COwner_100ac070 *p400 = FXV->m_p400;
			CAnim_100a1400 *pAnim = (CAnim_100a1400 *)FXV->m_p404;
			C_BaseEntity *pOwner;
			if (FXV->m_p3ec)
				pOwner = FXV->m_p3ec->sub_1007bab0();
			else if (p400)
				pOwner = p400->sub_100ac070();
			else
				pOwner = (C_BaseEntity *)FXV->m_p3f0;

			if (pAnim && pAnim->sub_10093e40())
			{
				iBlend = pAnim->sub_10093e90(0) * 255.0;
			}
			else if (pOwner)
			{
				iBlend = ((CObf_100a1400 *)pOwner)->sub_10099880();
				if (iBlend < 254 && iBlend > 0)
				{
					g_102d43d8->vfunc42(this);
				}
				else if (input->vfunc29() && pOwner == pLocal)
				{
					float f = input->vfunc53();
					if (f <= 0.15)
						f = 0;
					iBlend = f * 255.0;
				}
			}
			else
			{
				if (FXV->m_nRenderMode == 0)
					iBlend = 255;
				else
					iBlend = FXV->m_a;
			}
		}
		break;
	}

	if (iBlend > 255)
		iBlend = 255;
	else if (iBlend < 0)
		iBlend = 0;
	return iBlend;
}
// END FUNCTION

// FUNCTION: 0x100a1a20 size=0x4a
#include "C_BaseEntity.h"

// TARGET: C_BaseEntity::GetColorModulation
// IClientRenderable slot 13: m_clrRender (color32 at +0x50) as floats
void C_BaseEntity::GetColorModulation(float *color)
{
	const unsigned char *clr = (const unsigned char *)this + 0x50;
	color[0] = clr[0] * (1.0f / 255.0f);
	color[1] = clr[1] * (1.0f / 255.0f);
	color[2] = clr[2] * (1.0f / 255.0f);
}
// END FUNCTION

// FUNCTION: 0x100a1aa0 size=0x73
#include "engineclient.h"
#include "C_BaseEntity.h"


int C_BaseEntity::vfunc66()
{
    if (*(int *)((char *)this + 0x80) &&
        *(int *)((char *)this + 0x40) &&
        *(int *)((char *)this + 0x1d0) &&
        !(*(int *)((char *)this + 0x1d4) & 4))
    {
        if (modelinfo->GetModelType((const void *)(*(int *)((char *)this + 0x40))) == 1 ||
            modelinfo->GetModelType((const void *)(*(int *)((char *)this + 0x40))) == 3)
        {
            if (*(int *)((char *)this + 0x80) == 1 ||
                *(float *)((char *)this + 0x1d8) != 0.0f)
                return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100a1ed0 size=0x1b
#include "C_BaseEntity.h"
#include "CBaseHandle.h"

struct HbThink_100a1ed0 { void sub_100cfea0(CBaseHandle h, float t); };
HbThink_100a1ed0 *sub_1002d700();
struct HbEnt_100a1ed0 { CBaseHandle sub_1002d710(); };

void C_BaseEntity::vfunc83(float t)
{
	sub_1002d700()->sub_100cfea0(((HbEnt_100a1ed0 *)this)->sub_1002d710(), t);
}
// END FUNCTION

// FUNCTION: 0x100a2000 size=0x16
#include "C_BaseEntity.h"
namespace lifted {
int sub_1009e240();
}
void C_BaseEntity::vfunc29(char a0)
{
    *(char *)((char *)this + 0x12d) = a0;
    if (a0 != 0) {
        lifted::sub_1009e240();
    }
}
// END FUNCTION

// FUNCTION: 0x100a2020 size=0x10
#include "C_BaseEntity.h"
bool C_BaseEntity::IsDormant() { if (*(int *)((char *)this + 0x44) != -1) return *(bool *)((char *)this + 0x12d); return false; }
// END FUNCTION

// FUNCTION: 0x100a2350 size=0x7
#include "C_BaseEntity.h"
char * C_BaseEntity::vfunc43()
{
    return (char *)this + 0x254;
}
// END FUNCTION

// FUNCTION: 0x100a2360 size=0x21
#include "C_BaseEntity.h"
#include "Vector.h"
void C_BaseEntity::SetLocalOrigin(const Vector &origin)
{
	*(Vector *)((char *)this + 0x254) = origin;
}
// END FUNCTION

// FUNCTION: 0x100a2390 size=0x7
#include "C_BaseEntity.h"
char * C_BaseEntity::vfunc45()
{
    return (char *)this + 0x260;
}
// END FUNCTION

// FUNCTION: 0x100a23a0 size=0x21
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc46(int a0)
{
    int t0 = *(int *)((char *)a0);
    *(int *)((char *)this + 0x260) = t0;
    int t1 = *(int *)((char *)a0 + 4);
    *(int *)((char *)this + 0x264) = t1;
    int t2 = *(int *)((char *)a0 + 8);
    *(int *)((char *)this + 0x268) = t2;
    return t2;
}
// END FUNCTION

// FUNCTION: 0x100a23d0 size=0xd
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc47(int a0)
{
    *(int *)((char *)this + 0x264) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a23e0 size=0xd
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc48(int a0)
{
    *(int *)((char *)this + 0x24c) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2470 size=0x7
#include "C_BaseEntity.h"
char * C_BaseEntity::vfunc39()
{
    return (char *)this + 0x254;
}
// END FUNCTION

// FUNCTION: 0x100a2480 size=0x6b
#include "C_BaseEntity.h"
#include "vector.h"
struct EntView2480 { char pad[0x254]; Vector m_vecOrigin; };
void C_BaseEntity::sub_100a2480(const Vector &origin)
{
	EntView2480 *v = (EntView2480 *)this;
	if (v->m_vecOrigin != origin)
	{
		sub_1007e180(0x800, 0);
		sub_1007e100();
		v->m_vecOrigin = origin;
	}
}
// END FUNCTION

// FUNCTION: 0x100a24f0 size=0x7
#include "C_BaseEntity.h"
char * C_BaseEntity::vfunc41()
{
    return (char *)this + 0x260;
}
// END FUNCTION

// FUNCTION: 0x100a2500 size=0x75
#include "C_BaseEntity.h"
// TARGET: ?vfunc42@C_BaseEntity@@UAEXPAD@Z
void C_BaseEntity::vfunc42(char *p)
{
	float *v = (float *)p;
	float *cur = (float *)((char *)this + 0x260);
	if (v[0] != cur[0] || v[1] != cur[1] || v[2] != cur[2])
	{
		sub_1007e180(0x800, 0x3000);
		sub_1007e040();
		sub_1007e100();
		cur[0] = v[0];
		cur[1] = v[1];
		cur[2] = v[2];
	}
}
// END FUNCTION

// FUNCTION: 0x100a2840 size=0x6
#include "C_BaseEntity.h"
namespace lifted {
extern char g_102afb7c;
}
int C_BaseEntity::vfunc17()
{
    return (int)&lifted::g_102afb7c;
}
// END FUNCTION

// FUNCTION: 0x100a28b0 size=0x4c
#include "C_BaseEntity.h"
#include "CClassMap.h"
CClassMap *sub_100cde00();
struct IClassMapView1 { virtual void v0(); virtual const char *Lookup(int id); };
extern "C" __declspec(dllimport) int Q_snprintf(char *pDest, int nSize, const char *pFmt, ...);
struct SClientClass { int m_unk0; int m_unk4; int m_ClassID; };
char *C_BaseEntity::vfunc114()
{
	static char outstring[256];
	outstring[0] = 0;
	SClientClass *pClass = (SClientClass *)vfunc17();
	if (pClass) {
		const char *p = ((IClassMapView1 *)sub_100cde00())->Lookup(pClass->m_ClassID);
		if (p && p[0])
			Q_snprintf(outstring, sizeof(outstring), "%s", p);
	}
	return outstring;
}
// END FUNCTION

// FUNCTION: 0x100a2cf0 size=0x50
#include "C_BaseEntity.h"

struct PredCtx
{
	char m_pad[0x10];
	unsigned int m_hServerEntity;
};

// TARGET: C_BaseEntity::vfunc113
bool C_BaseEntity::vfunc113(bool isbeingremoved, C_BaseEntity *predicted)
{
	PredCtx *ctx = *(PredCtx **)((char *)predicted + 0xd0);
	if (ctx)
	{
		if (this)
			ctx->m_hServerEntity = *vfunc1();
		else
			ctx->m_hServerEntity = 0xffffffff;
	}
	sub_100a2e40(1);
	sub_100a0650("OnPredictedEntityRemove");
	predicted->sub_100a2e90(1);
	return true;
}
// END FUNCTION

// FUNCTION: 0x100a2d40 size=0x2a
#include "C_BaseEntity.h"
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
void C_BaseEntity::vfunc103(int a0)
{
    if (a0 != 0) {
        *(int *)((char *)this + 0x98) = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return;
    }
    *(int *)((char *)this + 0x98) = -1;
}
// END FUNCTION

// FUNCTION: 0x100a2d70 size=0x2d
#include "CBaseEntityList.h"
#include "C_BaseEntity.h"
#include "CBaseEntityList.h"
void *C_BaseEntity::sub_100a2d70()
{
	unsigned int h = *(unsigned int *)((char *)this + 0x98);
	if (h != 0xffffffff) {
		CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[h & 0x1fff];
		if (e->m_SerialNumber == (int)(h >> 13))
			return e->m_pEntity;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100a2db0 size=0x2d
#include "CBaseEntityList.h"
#include "C_BaseEntity.h"
int C_BaseEntity::Collideable_vfunc13()
{
	unsigned int h = *(unsigned int *)((char *)this + 0x3e4);
	if (h != 0xffffffff) {
		CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[h & 0x1fff];
		if (e->m_SerialNumber == (int)(h >> 13))
			return (int)e->m_pEntity;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100a2e10 size=0xd
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc49(int a0)
{
    *(int *)((char *)this + 0x18c) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2e20 size=0xf
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc50(int a0)
{
    *(int *)((char *)a0) = *(int *)((char *)this + 0x18c);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2e30 size=0x1
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc90()
{
}
// END FUNCTION

// FUNCTION: 0x100a2e70 size=0x7
#include "C_BaseEntity.h"
namespace lifted {
extern float g_101e34ec;
}
float C_BaseEntity::vfunc28()
{
    return lifted::g_101e34ec;
}
// END FUNCTION

// FUNCTION: 0x100a3010 size=0x1be
#include "C_BaseEntity.h"
#include "SpatializationInfo_t.h"
#include "engineclient.h"

// TARGET: C_BaseEntity::GetSoundSpatialization
bool C_BaseEntity::GetSoundSpatialization(SpatializationInfo_t &info)
{
	if (entindex() == 0)
		return true;
	if (*(char *)((char *)this + 0x40c))
	{
		static Vector s_vFar(4096.0f, 4096.0f, 4096.0f);
		if (info.pOrigin)
			*info.pOrigin = s_vFar;
		if (info.pflRadius)
			*info.pflRadius = 1.0f;
		return true;
	}
	if (IsDormant())
		return false;
	const model_t *pModel = GetModel();
	if (!pModel)
		return true;
	if (info.pflRadius)
		*info.pflRadius = 1.0f;
	if (info.pOrigin)
	{
		*info.pOrigin = vfunc11();
		if (modelinfo->GetModelType(pModel) == 1)
		{
			Vector maxs, mins, center;
			modelinfo->vfunc3((int)pModel, &mins.x, &maxs.x);
			VectorAdd(mins, maxs, center);
			VectorScale(center, 0.5f, center);
			*info.pOrigin += center;
		}
	}
	QAngle *pAngles = info.pAngles;
	if (pAngles)
		*pAngles = GetAbsAngles();
	return true;
}
// END FUNCTION

// FUNCTION: 0x100a32d0 size=0x6
#include "C_BaseEntity.h"
namespace lifted {
extern char g_102afbe8;
}
int C_BaseEntity::vfunc14()
{
    return (int)&lifted::g_102afbe8;
}
// END FUNCTION

// FUNCTION: 0x100a3320 size=0x10
#include "C_BaseEntity.h"
namespace lifted {
struct C1009f8a0 { int sub_1009f8a0(); };
struct C1009fa70 { int sub_1009fa70(); };
}
int C_BaseEntity::vfunc32()
{
    ((lifted::C1009f8a0 *)this)->sub_1009f8a0();
    return ((lifted::C1009fa70 *)this)->sub_1009fa70();
}
// END FUNCTION

// FUNCTION: 0x100a3330 size=0x1
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc33()
{
}
// END FUNCTION

// FUNCTION: 0x100a3340 size=0x19
#include "C_BaseEntity.h"
namespace lifted {
struct C100a3360 { int sub_100a3360(int, int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual int f14(); };
}
int C_BaseEntity::vfunc35(int a0)
{
    return ((lifted::C100a3360 *)this)->sub_100a3360(a0, ((lifted::V *)this)->f14());
}
// END FUNCTION

// FUNCTION: 0x100a3380 size=0x19
#include "C_BaseEntity.h"
namespace lifted {
struct C100a33a0 { int sub_100a33a0(int, int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual int f14(); };
}
int C_BaseEntity::vfunc36(int a0)
{
    return ((lifted::C100a33a0 *)this)->sub_100a33a0(a0, ((lifted::V *)this)->f14());
}
// END FUNCTION

// FUNCTION: 0x100a33c0 size=0x3
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc34()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1011a430 size=0x1b4
#include "C_BaseEntity.h"

__declspec(dllimport) void vtune( bool resume );

class CCycleCount
{
public:
	__int64 m_Int64;
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov ecx, pSample
			rdtsc
			mov [ecx], eax
			mov [ecx+4], edx
		}
	}
	void operator+=( const CCycleCount &other )
	{
		m_Int64 += other.m_Int64;
	}
};

class CFastTimer
{
public:
	CCycleCount m_Duration;
	void Start()
	{
		m_Duration.Sample();
	}
	void End()
	{
		CCycleCount cnt;
		cnt.m_Int64 = 0;
		cnt.Sample();
		m_Duration.m_Int64 = cnt.m_Int64 - m_Duration.m_Int64;
	}
	const CCycleCount &GetDuration() const
	{
		return m_Duration;
	}
};

class CVProfNode;

class CVProfile
{
public:
	bool m_bVTuneGroupEnabled;	// 0x0
	int m_nVTuneGroupID;	// 0x4
	int m_BudgetGroupStack[1024];	// 0x8
	int m_nBudgetGroupStackPtr;	// 0x1008
	int m_enabled;	// 0x100c
	bool m_fAtRoot;	// 0x1010
	CVProfNode *m_pCurNode;	// 0x1014
	CVProfNode *m_pRoot;	// 0x1018

	inline void EnterScope( const char *pszName, int detailLevel, const char *pBudgetGroupName );
	inline void ExitScope();
	inline void PushBudgetGroup( int id )
	{
		m_BudgetGroupStack[m_nBudgetGroupStackPtr] = id;
		m_nBudgetGroupStackPtr++;
		if ( m_BudgetGroupStack[m_nBudgetGroupStackPtr - 2] != id && m_bVTuneGroupEnabled && id == m_nVTuneGroupID )
			vtune( true );
	}
	inline void PopBudgetGroup()
	{
		m_nBudgetGroupStackPtr--;
		int id = m_BudgetGroupStack[m_nBudgetGroupStackPtr + 1];
		if ( m_BudgetGroupStack[m_nBudgetGroupStackPtr] != id && m_bVTuneGroupEnabled && id == m_nVTuneGroupID )
			vtune( false );
	}
};

extern "C" __declspec(dllimport) CVProfile g_VProfCurrentProfile;

class CVProfNode
{
public:
	const char *m_pszName;	// 0x00
	int m_unk04;
	CFastTimer m_Timer;	// 0x08
	int m_nRecursions;	// 0x10
	int m_nCalls;	// 0x14
	CCycleCount m_CurFrameTime;	// 0x18
	char m_pad[0x48 - 0x20];
	CVProfNode *m_pParent;	// 0x48
	char m_pad2[0x54 - 0x4c];
	int m_BudgetGroupID;	// 0x54

	__declspec(dllimport) CVProfNode *GetSubNode( const char *pszName, int detailLevel, const char *pBudgetGroupName );

	inline void EnterScope()
	{
		m_nCalls++;
		if ( m_nRecursions++ == 0 )
		{
			m_Timer.Start();
			g_VProfCurrentProfile.PushBudgetGroup( m_BudgetGroupID );
		}
	}
	inline bool ExitScope()
	{
		if ( --m_nRecursions == 0 && m_nCalls != 0 )
		{
			m_Timer.End();
			m_CurFrameTime += m_Timer.GetDuration();
			g_VProfCurrentProfile.PopBudgetGroup();
		}
		return m_nRecursions == 0;
	}
};

inline void CVProfile::EnterScope( const char *pszName, int detailLevel, const char *pBudgetGroupName )
{
	if ( m_enabled || !m_fAtRoot )
	{
		if ( m_pCurNode->m_pszName != pszName )
			m_pCurNode = m_pCurNode->GetSubNode( pszName, detailLevel, pBudgetGroupName );
		m_pCurNode->EnterScope();
		m_fAtRoot = false;
	}
}

inline void CVProfile::ExitScope()
{
	if ( !m_fAtRoot || m_enabled )
	{
		if ( m_pCurNode->ExitScope() )
			m_pCurNode = m_pCurNode->m_pParent;
		m_fAtRoot = ( m_pCurNode == m_pRoot );
	}
}

void C_BaseEntity::vfunc111()
{
	g_VProfCurrentProfile.EnterScope( "C_BaseEntity::Relink", 0, "Unaccounted" );
	sub_1009e2d0( 0 );
	g_VProfCurrentProfile.ExitScope();
}
// END FUNCTION

// FUNCTION: 0x1011a850 size=0xe2
#include "C_BaseEntity.h"
#include "CGameTrace.h"
#include "Vector.h"
// TARGET: C_BaseEntity::vfunc105
CGameTrace C_BaseEntity::vfunc105(const Vector &move)
{
	CGameTrace trace;
	Vector start = GetAbsOrigin();
	sub_1011a5f0(start, move, trace);
	if (trace.m_fraction != 0.0f)
		sub_100a2030(trace.m_endpos);
	*(Vector *)((char *)this + 0x2b4) = *(Vector *)vfunc39();
	*(Vector *)((char *)this + 0x2c0) = *(Vector *)vfunc41();
	*(int *)((char *)this + 0x184) |= 0x800;
	vfunc111();
	if (trace.m_pEnt)
		sub_1011c480((C_BaseEntity *)trace.m_pEnt, trace);
	return trace;
}
// END FUNCTION

// FUNCTION: 0x1011a940 size=0x3
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc96(int a0, int a1, int a2, int a3)
{
}
// END FUNCTION

// FUNCTION: 0x1011ac20 size=0x3
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc99(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1011ac30 size=0x13
struct B1 { int a; };
struct B2 { int b; };
struct T_1011ac30 : B1, B2 { void f(int); };
struct V_1011ac30 : T_1011ac30 {
	int m_unk[(0x30 - 12) / 4];
	void (T_1011ac30::*m_pfn)(int);
};
void __fastcall sub_1011ac30(V_1011ac30 *self, int edx, int a)
{
	if (self->m_pfn)
		(self->*self->m_pfn)(a);
}
// END FUNCTION

// FUNCTION: 0x1011ac50 size=0x3
#include "C_BaseEntity.h"
void C_BaseEntity::vfunc101(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1011ac60 size=0x17
struct S_1011ac60 { char pad[0xd4]; int cnt; bool f; };
void __fastcall sub_1011ac60(S_1011ac60 *self, int edx, bool b)
{
	self->f = b;
	if (b)
		self->cnt++;
}
// END FUNCTION

// FUNCTION: 0x1011b920 size=0x79
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
// TARGET: C_BaseEntity::vfunc98
bool C_BaseEntity::vfunc98()
{
	ScopeTrace t("CBaseEntity::IsCurrentlyTouching", this ? "clientside entity" : "NULL CLIENT ENTITY");
	if (sub_1011b290(1))
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x1011c520 size=0x9d
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
// TARGET: C_BaseEntity::vfunc102
int C_BaseEntity::vfunc102()
{
	ScopeTrace trace("CBaseEntity::PhysicsSolidMaskForEntity", this ? "clientside entity" : "NULL CLIENT ENTITY");
	if (sub_100a2450() & 0x2000)
		return 0x202400b;
	if (*(int *)((char *)this + 0x3f8))
		return 0x201400b;
	return 0x200400b;
}
// END FUNCTION
