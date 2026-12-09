// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 363 blocks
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

// FUNCTION: 0x10001640 size=0x3
char sub_10001640()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001650 size=0x7
struct CUnknown10001650 { int sub_10001650(); };
int CUnknown10001650::sub_10001650()
{
    return *(int *)((char *)this + 0x2c4);
}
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

// FUNCTION: 0x100018f0 size=0x3
char sub_100018f0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001900 size=0x1e
#include "C_BaseCineCamera.h"

// VC6 writes C_BaseCineCamera's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseCineCamera *pcd_emit_10001900(const C_BaseCineCamera &other) { return new C_BaseCineCamera(other); }

// TARGET: ??_GC_BaseCineCamera@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10001920 size=0x4e
#include "C_BaseCineCamera.h"

struct CShotV
{
	char m_pad0[0x20];
	int m_nFlags;
};

struct CUnknown10001f20
{
	int sub_10001f20();
};

struct IFace103eec98
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void v27();
	virtual void v28();
	virtual void v29();
	virtual void v30();
	virtual void v31();
	virtual void v32();
	virtual void v33();
	virtual void v34();
	virtual void v35();
	virtual void v36();
	virtual void v37();
	virtual void v38();
	virtual void v39();
	virtual void v40();
	virtual void v41();
	virtual void v42();
	virtual void v43();
	virtual void v44();
	virtual void v45();
	virtual void v46();
	virtual void v47();
	virtual void v48();
	virtual void v49();
	virtual void v50();
	virtual void v51();
	virtual void v52();
	virtual void v53();
	virtual void v54();
	virtual void v55();
	virtual void v56();
	virtual void v57();
	virtual void v58();
	virtual void v59();
	virtual void v60();
	virtual void v61();
	virtual void v62();
	virtual void v63();
	virtual void v64();
	virtual void v65();
	virtual void v66();
	virtual void v67();
	virtual void v68();
	virtual void v69();
	virtual void v70();
	virtual void v71();
	virtual void v72();
	virtual void v73();
	virtual void v74();
	virtual void v75();
	virtual void v76();
	virtual void v77();
	virtual void v78();
	virtual void v79();
	virtual void v80();
	virtual void v81();
	virtual void v82();
	virtual void v83();
	virtual void v84();
	virtual void v85();
	virtual void v86();
	virtual void v87();
	virtual void v88();
	virtual void v89();
	virtual void v90();
	virtual void v91();
	virtual void v92();
	virtual void v93();
	virtual void v94();
	virtual void v95();
	virtual void v96();
	virtual void v97();
	virtual void v98();
	virtual void v99();
	virtual void v100();
	virtual void v101();
	virtual void v102();
	virtual void v103();
	virtual void v104();
	virtual void v105();
	virtual void v106();
	virtual void v107();
	virtual void v108();
	virtual void v109();
	virtual void v110();
	virtual void v111();
	virtual void v112();
	virtual void v113();
	virtual void v114(int);
};

int sub_10058080();

C_BaseCineCamera::~C_BaseCineCamera()
{
	CShotV *pShot = (CShotV *)((CUnknown10001f20 *)this)->sub_10001f20();
	if (!(pShot->m_nFlags & 0x200))
	{
		IFace103eec98 *pObj = (IFace103eec98 *)sub_10058080();
		pObj->v114(0xa06d);
	}
}
// END FUNCTION

// FUNCTION: 0x10001970 size=0x1d
struct CUnknown10001970 { int sub_10001970(); };
int CUnknown10001970::sub_10001970()
{
    if ((*(int *)((char *)this + 0x45c)) != 0) {
        if ((*(char *)((char *)this + 0x465)) != 0) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10001990 size=0x9
struct CUnknown10001990 { char sub_10001990(int); };
char CUnknown10001990::sub_10001990(int a0)
{
    return *(char *)((char *)this + 0x464);
}
// END FUNCTION

// FUNCTION: 0x100019a0 size=0x26
#include "C_BaseCineCamera.h"
struct CShotFlags_10001f20 { char m_pad[0x20]; unsigned char : 6; unsigned char m_b6 : 1; };
struct CUnknown10001f20 { CShotFlags_10001f20 *sub_10001f20(); };
bool C_BaseCineCamera::sub_100019a0()
{
	if (m_f4a4 > 1.0)
		return false;
	return ((CUnknown10001f20 *)this)->sub_10001f20()->m_b6;
}
// END FUNCTION

// FUNCTION: 0x100019d0 size=0x50
namespace lifted {
int sub_10001a20();
}
struct CUnknown100019d0 { int sub_100019d0(int, int); };
int CUnknown100019d0::sub_100019d0(int a0, int a1)
{
    lifted::sub_10001a20();
    if (a0 != 0) {
        *(int *)((char *)a0) = *(int *)((char *)this + 0x474);
        *(int *)((char *)a0 + 4) = *(int *)((char *)this + 0x478);
        *(int *)((char *)a0 + 8) = *(int *)((char *)this + 0x47c);
    }
    if (a1 != 0) {
        *(int *)((char *)a1) = *(int *)((char *)this + 0x468);
        *(int *)((char *)a1 + 4) = *(int *)((char *)this + 0x46c);
        *(int *)((char *)a1 + 8) = *(int *)((char *)this + 0x470);
    }
    return a1;
}
// END FUNCTION

// FUNCTION: 0x10001a20 size=0x12a
#include "C_BaseCineCamera.h"
#include "engineclient.h"
struct CUnknown10002390 { void sub_10002390(); };
// TARGET: C_BaseCineCamera::sub_10001a20
void C_BaseCineCamera::sub_10001a20()
{
	if (m_n494 == engine->vfunc44())
		return;
	float dt = (float)engine->Time(0) - m_f490;
	if (dt > 1.0f)
		dt = 1.0f;
	else if (dt < 0.01f)
		dt = 0.01f;
	m_f490 = (float)engine->Time(0);
	m_n494 = engine->vfunc44();
	if (m_b4a1)
		((CUnknown10002390 *)this)->sub_10002390();
	if (m_n45c == 4)
		sub_10002200(dt);
	else if (m_n45c == 1)
		sub_10001fa0(dt);
	else
	{
		m_v468 = m_v410;
		m_f480 = m_f458;
		m_v474 = m_v428;
	}
}
// END FUNCTION

// FUNCTION: 0x10001b50 size=0x7e
#include "C_BaseCineCamera.h"
#include "CViewSetup.h"
struct CUnknown10002210 { void sub_10002210(); };
bool C_BaseCineCamera::sub_10001970()
{
	if (m_n45c && m_b465)
		return true;
	return false;
}
// TARGET: C_BaseCineCamera::sub_10001b50
void C_BaseCineCamera::sub_10001b50(CViewSetup *pView)
{
	if (m_c4a2)
		((CUnknown10002210 *)this)->sub_10002210();
	if (m_f490 > 0.0f && sub_10001970())
	{
		sub_10001a20();
		pView->origin.x = m_v468.x;
		pView->origin.y = m_v468.y;
		pView->origin.z = m_v468.z;
		pView->angles.x = m_v474.x;
		pView->angles.y = m_v474.y;
		pView->angles.z = m_v474.z;
		pView->fov = m_f480;
	}
}
// END FUNCTION

// FUNCTION: 0x10001bd0 size=0xa
#include "ConVar.h"
ConVar g_102de308("camera_fov", "-1", 0);
// END FUNCTION

// FUNCTION: 0x10001c20 size=0x60
struct CamSingletonV_10001c20 {
	virtual void v0();
	virtual bool v1();
	char m_pad[0x24];
	float m_fl28;
};
extern CamSingletonV_10001c20 *g_102de30c;

struct CamShotV_10001c20 {
	char m_pad[0x100];
	float m_fl100;
};

struct CineV_10001c20 {
	char m_pad[0x480];
	float m_fl480;
	CamShotV_10001c20 *sub_10001f20();
	float sub_10001c20(int arg);
};

float CineV_10001c20::sub_10001c20(int arg)
{
	if (!g_102de30c->v1() && g_102de30c->m_fl28 > 10.0f)
	{
		if (g_102de30c->v1())
			return 0.0f;
		return g_102de30c->m_fl28;
	}
	return (m_fl480 = sub_10001f20()->m_fl100);
}
// END FUNCTION

// FUNCTION: 0x10001c80 size=0xbe
#include "C_BaseCineCamera.h"

extern "C" double fabs(double);
#pragma intrinsic(fabs)

struct CamShot
{
	char m_pad00[0x20];
	int m_flags20;
	char m_pad24[0xd8 - 0x24];
	float m_fd8;
	float m_fdc;
	float m_fe0;
	float m_af_e4[3];
};

float sub_100010b0(float a, float b)
{
	return a * a / (b + b);
}
float sub_10001070(float a, float b, float c, float d);
float sub_100010f0(float a, float b, float c, float d);
void *__fastcall sub_10001f20(void *self);

float C_BaseCineCamera::sub_10001c80(int idx, float f, float d)
{
	CamShot *p = (CamShot *)sub_10001f20(this);
	float r = sub_100010b0(m_af4a8[idx], p->m_fe0);
	if (!m_b4c0 && (p->m_flags20 & 0x100))
		return fabs(f / sub_100010f0(m_f4a4, p->m_fd8, p->m_fdc, m_f4c4));
	if ((float)fabs(f) <= r)
		return sub_10001070(m_af4a8[idx], 0, p->m_fe0, d);
	return sub_10001070(m_af4a8[idx], (p->m_af_e4[idx]), p->m_fe0, d);
}
// END FUNCTION

// FUNCTION: 0x10001d40 size=0x1c3
#include "C_BaseCineCamera.h"
#include "Vector.h"
#include "QAngle.h"
struct CUnknown10001f20 { int sub_10001f20(); };
void sub_10109340(const Vector &v, QAngle &a);
__forceinline Vector SubV(const Vector &a, const Vector &b)
{
	Vector res;
	res.x = a.x - b.x;
	res.y = a.y - b.y;
	res.z = a.z - b.z;
	return res;
}
// TARGET: C_BaseCineCamera::sub_10001d40
Vector C_BaseCineCamera::sub_10001d40(float dt)
{
	char *shot = (char *)((CUnknown10001f20 *)this)->sub_10001f20();
	Vector dir = SubV(m_v41c, m_v468);
	QAngle ang;
	sub_10109340(dir, ang);
	for (int i = 0; i < 3; i++)
	{
		float v = m_ab4c1[i] ? *(float *)(shot + 0xf0 + i * 4) : 1.0f;
		float d = (360.0f / 65536.0f) * ((int)((ang[i] - m_v474[i] + 180.0f) * 182.04445f) & 0xffff) - 180.0f;
		if (d < -v)
		{
			m_af4a8[i] = sub_10001c80(i, d, dt);
			m_v474[i] -= m_af4a8[i] * dt;
			if (m_v474[i] < ang[i])
				m_v474[i] = ang[i];
			m_ab4c1[i] = 0;
		}
		else if (d > v)
		{
			m_af4a8[i] = sub_10001c80(i, d, dt);
			m_v474[i] += m_af4a8[i] * dt;
			if (m_v474[i] > ang[i])
				m_v474[i] = ang[i];
			m_ab4c1[i] = 0;
		}
		else
		{
			m_ab4c1[i] = 1;
			m_af4a8[i] = 0;
		}
	}
	return m_v474;
}
// END FUNCTION

// FUNCTION: 0x10001f10 size=0xe
struct SF { char pad[0x20]; unsigned m_flags; };
struct CView { SF *sub_10001f20(); bool sub_10001f10(); };
// TARGET: ?sub_10001f10@CView@@QAE_NXZ
bool CView::sub_10001f10() { return (sub_10001f20()->m_flags & 0x200) ? true : false; }
// END FUNCTION

// FUNCTION: 0x10001f20 size=0x12
namespace lifted {
extern char g_102ea298;
struct C10029450 { int sub_10029450(int); };
}
struct CUnknown10001f20 { int sub_10001f20(); };
int CUnknown10001f20::sub_10001f20()
{
    return ((lifted::C10029450 *)((int)&lifted::g_102ea298))->sub_10029450(*(int *)((char *)this + 0x454));
}
// END FUNCTION

// FUNCTION: 0x10001f40 size=0x21
struct Vec_10001f40 { float x, y, z; };
struct S_10001f40
{
	char pad[0x41c];
	Vec_10001f40 m_v;
	Vec_10001f40 sub_10001f40();
};
Vec_10001f40 S_10001f40::sub_10001f40()
{
	return m_v;
}
// END FUNCTION

// FUNCTION: 0x10001f70 size=0x21
struct Vec1f70 { float x, y, z; };
struct V1f70 { char pad[0x468]; Vec1f70 v; Vec1f70 sub_10001f70(); };
Vec1f70 V1f70::sub_10001f70() { return v; }
// END FUNCTION

// FUNCTION: 0x10001fa0 size=0x35
#include "C_BaseCineCamera.h"
struct CineV_10001c20 { float sub_10001c20(float dt); };
// TARGET: C_BaseCineCamera::sub_10001fa0
void C_BaseCineCamera::sub_10001fa0(float dt)
{
	sub_10001fe0(dt);
	sub_10001d40(dt);
	((CineV_10001c20 *)this)->sub_10001c20(dt);
}
// END FUNCTION

// FUNCTION: 0x10001fe0 size=0x216
#include "C_BaseCineCamera.h"

struct CamShot2
{
	char m_pad00[0xd8];
	float m_fd8;
	float m_fdc;
	char m_pade0[0xfc - 0xe0];
	float m_ffc;
};

float sub_100010b0(float a, float b)
{
	return a * a / (b + b);
}
float sub_10001070(float a, float b, float c, float d);
void *__fastcall sub_10001f20(void *self);

#define clamp_10001fe0(val, lo, hi) (((val) > (hi)) ? (hi) : (((val) < (lo)) ? (lo) : (val)))

// TARGET: C_BaseCineCamera::sub_10001fe0
Vector C_BaseCineCamera::sub_10001fe0(float dt)
{
	CamShot2 *cam = (CamShot2 *)sub_10001f20(this);
	float maxSpeed = m_b4c0 ? cam->m_ffc : 1.0f;
	Vector &pos = m_v468;
	Vector delta = pos - m_v410;
	m_f4c4 = FastSqrt(delta.x * delta.x + (delta.y * delta.y + delta.z * delta.z));
	m_b4c0 = maxSpeed > m_f4c4 ? 1 : 0;
	if (!m_b4c0)
	{
		Vector dir = m_v410 - pos;
		VectorNormalize(dir);
		if (sub_100010b0(m_f4a4, cam->m_fdc) < m_f4c4)
			m_f4a4 = sub_10001070(m_f4a4, cam->m_fd8, cam->m_fdc, dt);
		else
			m_f4a4 = sub_10001070(m_f4a4, 0, cam->m_fdc, dt);
		m_f4a4 = clamp_10001fe0(m_f4a4, 1.0f, cam->m_fd8);
		float step = m_f4a4 * dt;
		if (step > m_f4c4)
			step = m_f4c4;
		pos += dir * step;
	}
	else
	{
		m_af4a8[3] = pos.x;
		m_af4a8[4] = pos.y;
		m_af4a8[5] = pos.z;
		m_f4a4 = 0;
	}
	return pos;
}
// END FUNCTION

// FUNCTION: 0x10002200 size=0x3
void __stdcall sub_10002200(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x10002210 size=0x180
#include "CViewRender.h"
#include "CViewSetup.h"
#include "engineclient.h"
#include "Vector.h"
#include "QAngle.h"

struct CShot_10002210
{
	char pad[0x20];
	unsigned int m_nFlags;
};

struct CUnknown10001f20 { CShot_10002210 *sub_10001f20(); };
extern CViewRender g_105fbf38;

inline const Vector &CurrentViewOrigin() { return ((CViewSetup *)g_105fbf38.vfunc14())->origin; }
inline const QAngle &CurrentViewAngles() { return ((CViewSetup *)g_105fbf38.vfunc14())->angles; }

struct CineCamView_10002210
{
	char pad0[0x410];
	Vector m_vec410;   // 0x410
	char pad41c[0x428 - 0x41c];
	QAngle m_ang428;   // 0x428
	char pad434[0x460 - 0x434];
	int m_n460;        // 0x460
	int m_n464;        // 0x464
	Vector m_vec468;   // 0x468
	QAngle m_ang474;   // 0x474
	int m_n480;        // 0x480
	Vector m_vec484;   // 0x484
	float m_fl490;     // 0x490
	int m_n494;        // 0x494
	int m_n498;        // 0x498
	int m_n49c;        // 0x49c
	char m_c4a0;       // 0x4a0
	bool m_b4a1;       // 0x4a1
	bool m_b4a2;       // 0x4a2
	char m_c4a3;       // 0x4a3
	float m_fl4a4;     // 0x4a4
	float m_fl4a8[3];  // 0x4a8..0x4b3
	Vector m_vec4b4;   // 0x4b4
	bool m_b4c0;       // 0x4c0
	bool m_b4c1[3];    // 0x4c1..0x4c3

	void sub_10002210();
};

// TARGET: CineCamView_10002210::sub_10002210
void CineCamView_10002210::sub_10002210()
{
	unsigned int flags = ((CUnknown10001f20 *)this)->sub_10001f20()->m_nFlags;
	if ((flags & 2) && !(flags & 1))
	{
		m_vec468 = CurrentViewOrigin();
		m_ang474 = CurrentViewAngles();
		m_vec484 = CurrentViewOrigin();
	}
	else
	{
		m_vec468 = m_vec410;
		m_ang474 = m_ang428;
		m_vec484 = m_vec410;
	}
	m_b4c0 = true;
	m_fl490 = engine->Time(0);
	m_n498 = m_n460;
	m_vec4b4 = m_vec468;
	m_fl4a4 = 0.0f;
	for (int i = 0; i < 3; i++)
	{
		m_fl4a8[i] = 0.0f;
		m_b4c1[i] = false;
	}
	if (flags & 0x80)
	{
		m_b4a2 = false;
		m_b4a1 = true;
	}
	else
	{
		m_b4a2 = false;
	}
}
// END FUNCTION

// FUNCTION: 0x10002390 size=0x129
#include "Vector.h"
#include "QAngle.h"
void sub_10109340(const Vector &, QAngle &);
struct CUnknown10002390 {
    char pad[0x410];
    Vector m_v410;
    Vector m_v41c;
    QAngle m_a428;
    char pad2[0x45c - 0x434];
    int m_n45c;
    char pad3[0x468 - 0x460];
    Vector m_v468;
    QAngle m_a474;
    char pad4[0x484 - 0x480];
    Vector m_v484;
    char pad5[0x4a1 - 0x490];
    char m_b4a1;
    char pad6[2];
    int m_n4a4;
    int m_a4a8[3];
    Vector m_v4b4;
    char m_b4c0;
    void sub_10002390();
};
void CUnknown10002390::sub_10002390() {
    int i;
    m_v468 = m_v410;
    m_a474 = m_a428;
    m_v484 = m_v410;
    m_b4c0 = 1;
    for (i = 0; i < 3; i++) {
        m_a4a8[i] = 0;
        *((char *)this + 0x4c1 + i) = 0;
    }
    m_v4b4 = m_v468;
    m_n4a4 = 0;
    if (m_n45c == 1) {
        Vector d = m_v41c - m_v468;
        sub_10109340(d, m_a474);
    }
    m_b4a1 = 0;
}
// END FUNCTION

// FUNCTION: 0x100024c0 size=0xd1
#include "C_BaseCineCamera.h"

extern int sub_10058080();
extern "C" void *__cdecl memset(void *, int, unsigned int);

struct CineGlobal
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
	virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
	virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
	virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
	virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
	virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
	virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
	virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
	virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
	virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
	virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
	virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
	virtual void v112();
	virtual void vfunc113(int);
	virtual void vfunc114(int);
};

struct CUnknown10001f20
{
	int sub_10001f20();
};

struct CUnknown10001970
{
	char sub_10001970();
};

struct CUnknown100024c0
{
	void sub_100024c0(int updateType);
};

void CUnknown100024c0::sub_100024c0(int updateType)
{
	char *self = (char *)this;
	C_BaseCineCamera *base = (C_BaseCineCamera *)(self - 8);
	int flags = *(int *)((char *)((CUnknown10001f20 *)base)->sub_10001f20() + 0x20);

	if (*(int *)(self + 0x490) != *(int *)(self + 0x458))
	{
		*(char *)(self + 0x49a) = 1;
		*(char *)(self + 0x45d) = 1;
	}

	if (*(int *)(self + 0x494) != *(int *)(self + 0x44c))
	{
		if (flags & 0x80)
		{
			*(char *)(self + 0x499) = 1;
		}
		else
		{
			memset(self + 0x4b9, 0, 3);
		}
		if (flags & 0x200)
			((CineGlobal *)sub_10058080())->vfunc114(0xa06d);
		else
			((CineGlobal *)sub_10058080())->vfunc113(0xa06d);
	}

	if (!((CUnknown10001970 *)base)->sub_10001970() && *(char *)(self + 0x498))
		((CineGlobal *)sub_10058080())->vfunc114(0xa06d);

	*(char *)(self + 0x498) = ((CUnknown10001970 *)base)->sub_10001970();
	*(int *)(self + 0x494) = *(int *)(self + 0x44c);
}
// END FUNCTION

// FUNCTION: 0x100025a0 size=0x6
#include "C_CameraAnimated.h"
namespace lifted {
extern char g_10270c98;
}
int C_CameraAnimated::vfunc16()
{
    return (int)&lifted::g_10270c98;
}
// END FUNCTION

// FUNCTION: 0x100025b0 size=0x3
#include "C_CameraAnimated.h"
int C_CameraAnimated::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100025c0 size=0x6
namespace lifted {
extern char g_102de588;
}
int sub_100025c0()
{
    return (int)&lifted::g_102de588;
}
// END FUNCTION

// FUNCTION: 0x10002620 size=0x5a
#include "C_CameraAnimated.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_CameraAnimated; its ClientClass's initializer stores its address
IClientNetworkable *_C_CameraAnimated_CreateObject(int entnum, int serialNum)
{
	C_CameraAnimated *pRet = new C_CameraAnimated;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10002680 size=0x3
#include "C_BaseAnimating.h"

// TARGET: C_BaseAnimating::sub_10002680
void C_BaseAnimating::sub_10002680(int)
{
}
// END FUNCTION

// FUNCTION: 0x10002690 size=0x1
#include "C_BaseAnimating.h"
void C_BaseAnimating::vfunc141()
{
}
// END FUNCTION

// FUNCTION: 0x100026a0 size=0x7
struct CUnknown100026a0 { char sub_100026a0(); };
char CUnknown100026a0::sub_100026a0()
{
    return *(char *)((char *)this + 0x78c);
}
// END FUNCTION

// FUNCTION: 0x100026b0 size=0x1e
#include "C_CameraAnimated.h"

// VC6 writes C_CameraAnimated's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_CameraAnimated *pcd_emit_100026b0() { return new C_CameraAnimated; }

// TARGET: ??_GC_CameraAnimated@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100026d0 size=0xa
#include "RecvTable.h"
RecvTable g_102de350;
// END FUNCTION

// FUNCTION: 0x10002710 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_CCameraAnimated { struct ignored; }
template <> int ClientClassInit<DT_CCameraAnimated::ignored>(DT_CCameraAnimated::ignored *);
int g_102de34c = ClientClassInit((DT_CCameraAnimated::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10002730 size=0xb0
#include "RecvTable.h"
extern RecvTable g_102de350;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ad768;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_CCameraAnimated { struct ignored; }
template <> int ClientClassInit<DT_CCameraAnimated::ignored>(DT_CCameraAnimated::ignored *)
{
	char *pRecvTableName = "DT_CCameraAnimated";
	RecvTable &RecvTable = g_102de350;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ad768, DataTableRecvProxy_StaticDataTable),
		RecvPropInt("m_bShouldDraw", 1936, 1, 0, 0),
		RecvPropFloat("m_flOverrideFOV", 1940, 4, 0, RecvProxy_FloatToFloat),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100027f0 size=0xcd
#include "C_BaseAnimating.h"
#include "matrix3x4_t.h"
#include "QAngle.h"

struct GlobalsV02 { int p0, p4, p8; float curtime; };
extern GlobalsV02 *g_102b8494;
void sub_10108a50(const matrix3x4_t &, const matrix3x4_t &, matrix3x4_t &);
void sub_10107eb0(const matrix3x4_t &, QAngle &);
void sub_10108510(int *, int, int *);

// TARGET: C_BaseAnimating::sub_100027f0
void C_BaseAnimating::sub_100027f0(int iBone, Vector *pOrigin, QAngle *pAngles)
{
	matrix3x4_t boneMatrix, rotMat, result;
	matrix3x4_t boneToWorld[350];

	SetupBones(boneToWorld, 350, 0xFFFC, g_102b8494->curtime, 0);
	GetAbsOrigin();

	boneMatrix = boneToWorld[iBone];
	sub_101094e0(QAngle(0, 90, 0), rotMat);
	sub_10108a50(boneMatrix, rotMat, result);
	sub_10107eb0(result, *pAngles);
	sub_10108510((int *)&boneMatrix, 3, (int *)pOrigin);
}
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

// FUNCTION: 0x1007ddc0 size=0x6
namespace lifted {
extern int g_102af670;
}
int sub_1007ddc0()
{
    return lifted::g_102af670;
}
// END FUNCTION

// FUNCTION: 0x1007ddd0 size=0x1c
extern unsigned int g_102af670;

void sub_1007ddd0(void *p)
{
	if (p == 0)
		g_102af670 = 0xffffffff;
	else
		g_102af670 = *(unsigned int *)((char *)p + 0x48);
}
// END FUNCTION

// FUNCTION: 0x1007ddf0 size=0x6
namespace lifted {
extern int g_1049e358;
}
int sub_1007ddf0()
{
    return lifted::g_1049e358;
}
// END FUNCTION

// FUNCTION: 0x1007de00 size=0xa
namespace lifted {
extern int g_1049e358;
}
int sub_1007de00(int a0)
{
    lifted::g_1049e358 = a0;
    return a0;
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

// FUNCTION: 0x1007df80 size=0x4a
struct CollideV_1007df80 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5();
	virtual int v6();
	virtual int v7();
};

struct EntityV_1007dfd0 {
	bool sub_1007dfd0();
};

struct EntityV_1007df80 {
	bool sub_1007df80();
};

bool EntityV_1007df80::sub_1007df80()
{
	CollideV_1007df80 *pCol = (CollideV_1007df80 *)((char *)this + 0xc);
	if (pCol->v7() & 0x10)
		return false;
	if (pCol->v6() == 1 || pCol->v6() == 6 || pCol->v6() == 2)
		return true;
	return ((EntityV_1007dfd0 *)this)->sub_1007dfd0();
}
// END FUNCTION

// FUNCTION: 0x1007dfd0 size=0x60
#include "engineclient.h"
struct CollideV_1007dfd0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5();
	virtual int v6();
};


struct EntityV_1007dfd0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50();
	virtual int v51();

	bool sub_1007dfd0();
};

bool EntityV_1007dfd0::sub_1007dfd0()
{
	CollideV_1007dfd0 *pCol = (CollideV_1007dfd0 *)((char *)this + 0xc);
	if (pCol->v6() == 1)
		return true;
	void *model = modelinfo->GetModel(v51());
	if (pCol->v6() == 6 && modelinfo->GetModelType(model) == 1)
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x1007e030 size=0x7
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc115()
{
    return *(bool *)((char *)this + 0x40d);
}
// END FUNCTION

// FUNCTION: 0x1009d2c0 size=0x22
#include "CClientEntityList.h"
#include "CPredictableList.h"
#include "CClientEntityList.h"
#include "CBaseHandle.h"
struct CIdxView100445d0 { CBaseHandle *sub_100445d0(int i); };
void CPredictableList::vfunc0(int i)
{
	cl_entitylist->sub_100d0dc0(*((CIdxView100445d0 *)((char *)this + 4))->sub_100445d0(i));
}
// END FUNCTION

// FUNCTION: 0x1009d2f0 size=0x4
#include "CPredictableList.h"

// TARGET: CPredictableList::vfunc1
void *CPredictableList::vfunc1()
{
	return m_unk10;
}
// END FUNCTION

// FUNCTION: 0x1009d300 size=0xde
extern void *g_104a57d4;

struct EngineV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41();
	virtual float v42();
};

struct ObjV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
	virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
	virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
	virtual void v68(); virtual void v69();
	virtual void v70();
};

#pragma optimize("", off)
void sub_1009d300(int p1, int p2)
{
	int *v;
	float f8;
	float t;
	{
	int p;
	int i1;
	int i2;

	p = *(int *)((char *)p1 + 4);
	t = ((EngineV *)g_104a57d4)->v42();
	i1 = (int)(t * 100.0);
	f8 = (float)i1;
	i2 = (int)f8 & 0xff;
	f8 = (f8 - (float)i2) / 100.0;
	f8 = f8 + (float)p / 100.0f;
	}

	while ( f8 < t - 1.27 )
		f8 += 2.56;
	while ( f8 > t + 1.27 )
		f8 -= 2.56;

	v = (int *)p2;
	if ( *(float *)((char *)v + 0x70) != f8 )
		((ObjV *)v)->v70();
	*(float *)((char *)v + 0x70) = f8;
}
#pragma optimize("", on)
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

// FUNCTION: 0x1009d400 size=0x6
namespace lifted {
extern char g_1049d9d8;
}
int sub_1009d400()
{
    return (int)&lifted::g_1049d9d8;
}
// END FUNCTION

// FUNCTION: 0x1009d460 size=0x39
#include "C_BaseEntity.h"

inline void *operator new(size_t, void *p) { return p; }

// the factory IMPLEMENT_CLIENTCLASS writes for C_BaseEntity; its ClientClass's initializer stores its address
// (C_BaseEntity's members are not declared yet: its size, 0x410, is spelled out)
IClientNetworkable *_C_BaseEntity_CreateObject(int entnum, int serialNum)
{
	void *pMem = C_BaseEntity::operator new(0x410);
	C_BaseEntity *pRet = pMem ? ::new (pMem) C_BaseEntity : 0;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1009d4a0 size=0x14
namespace lifted {
struct C1009fc60 { int sub_1009fc60(int, int); };
}
int sub_1009d4a0(int a0, int a1)
{
    return ((lifted::C1009fc60 *)a1)->sub_1009fc60(*(int *)((char *)a0 + 4), 0);
}
// END FUNCTION

// FUNCTION: 0x1009d4c0 size=0x12
namespace lifted {
struct C1009fc90 { int sub_1009fc90(int); };
}
int sub_1009d4c0(int a0, int a1)
{
    return ((lifted::C1009fc90 *)a1)->sub_1009fc90(*(int *)((char *)a0 + 4));
}
// END FUNCTION

// FUNCTION: 0x1009d4e0 size=0x18
namespace lifted {
struct C10043230 { int sub_10043230(int); };
}
int sub_1009d4e0(int a0, int a1)
{
    return ((lifted::C10043230 *)((char *)a1 + 0x190))->sub_10043230(*(int *)((char *)a0 + 4));
}
// END FUNCTION

// FUNCTION: 0x1009d500 size=0x18
namespace lifted {
struct C100432a0 { int sub_100432a0(int); };
}
int sub_1009d500(int a0, int a1)
{
    return ((lifted::C100432a0 *)((char *)a1 + 0x190))->sub_100432a0(*(int *)((char *)a0 + 4));
}
// END FUNCTION

// FUNCTION: 0x1009d520 size=0xa
#include "RecvTable.h"
RecvTable g_1049e170;
// END FUNCTION

// FUNCTION: 0x1009d560 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Edict { struct ignored; }
template <> int ClientClassInit<DT_Edict::ignored>(DT_Edict::ignored *);
int g_1049e16c = ClientClassInit((DT_Edict::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1009d580 size=0x8b
#include "RecvTable.h"
extern RecvTable g_1049e170;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void sub_1009d4e0(const CRecvProxyData *, void *, void *);
void sub_1009d500(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_Edict { struct ignored; }
template <> int ClientClassInit<DT_Edict::ignored>(DT_Edict::ignored *)
{
	char *pRecvTableName = "DT_Edict";
	RecvTable &RecvTable = g_1049e170;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("solid", 0, -1, 0, sub_1009d4e0),
		RecvPropInt("solidflags", 0, -1, 0, sub_1009d500),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1009d620 size=0xa
#include "RecvTable.h"
RecvTable g_1049e328;
// END FUNCTION

// FUNCTION: 0x1009d660 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_AnimTimeMustBeFirst { struct ignored; }
template <> int ClientClassInit<DT_AnimTimeMustBeFirst::ignored>(DT_AnimTimeMustBeFirst::ignored *);
int g_1049e324 = ClientClassInit((DT_AnimTimeMustBeFirst::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1009d680 size=0x6e
#include "RecvTable.h"
extern RecvTable g_1049e328;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void sub_1009d300(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_AnimTimeMustBeFirst { struct ignored; }
template <> int ClientClassInit<DT_AnimTimeMustBeFirst::ignored>(DT_AnimTimeMustBeFirst::ignored *)
{
	char *pRecvTableName = "DT_AnimTimeMustBeFirst";
	RecvTable &RecvTable = g_1049e328;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_flAnimTime", 112, 4, 0, sub_1009d300),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1009d700 size=0xa
#include "RecvTable.h"
RecvTable g_1049e190;
// END FUNCTION

// FUNCTION: 0x1009d740 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_PredictableId { struct ignored; }
template <> int ClientClassInit<DT_PredictableId::ignored>(DT_PredictableId::ignored *);
int g_1049e18c = ClientClassInit((DT_PredictableId::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1009d760 size=0x83
#include "RecvTable.h"
extern RecvTable g_1049e190;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropPredictableId(char *, int, int);
template <typename T> int ClientClassInit(T *);
namespace DT_PredictableId { struct ignored; }
template <> int ClientClassInit<DT_PredictableId::ignored>(DT_PredictableId::ignored *)
{
	char *pRecvTableName = "DT_PredictableId";
	RecvTable &RecvTable = g_1049e190;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropPredictableId("m_PredictableID", 204, 4),
		RecvPropInt("m_bIsPlayerSimulated", 992, 1, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1009d800 size=0xa
#include "RecvTable.h"
RecvTable g_1049dabc;
// END FUNCTION

// FUNCTION: 0x1009d840 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseEntity { struct ignored; }
template <> int ClientClassInit<DT_BaseEntity::ignored>(DT_BaseEntity::ignored *);
int g_1049dab8 = ClientClassInit((DT_BaseEntity::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1009d860 size=0x2f4
#include "RecvTable.h"
extern RecvTable g_1049dabc;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable g_1049e328;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropEHandle(char *, int, int);
void sub_1009d4a0(const CRecvProxyData *, void *, void *);
void sub_1009d4c0(const CRecvProxyData *, void *, void *);
extern RecvTable g_103ecc30;
extern RecvTable g_1049e190;
template <typename T> int ClientClassInit(T *);
namespace DT_BaseEntity { struct ignored; }
template <> int ClientClassInit<DT_BaseEntity::ignored>(DT_BaseEntity::ignored *)
{
	char *pRecvTableName = "DT_BaseEntity";
	RecvTable &RecvTable = g_1049dabc;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("AnimTimeMustBeFirst", 0, 0, &g_1049e328, DataTableRecvProxy_StaticDataTable),
		RecvPropVector("m_vecAbsOrigin", 692, 12, 0, RecvProxy_VectorToVector),
		RecvPropFloat("m_angAbsRotation[0]", 704, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_angAbsRotation[1]", 708, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_angAbsRotation[2]", 712, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nModelIndex", 128, 4, 0, 0),
		RecvPropInt("m_fEffects", 116, 4, 0, 0),
		RecvPropInt("m_nRenderMode", 72, 4, 0, 0),
		RecvPropInt("m_nRenderFX", 76, 4, 0, 0),
		RecvPropInt("m_clrRender.r", 80, 1, 0, 0),
		RecvPropInt("m_clrRender.g", 81, 1, 0, 0),
		RecvPropInt("m_clrRender.b", 82, 1, 0, 0),
		RecvPropInt("m_clrRender.a", 83, 1, 0, 0),
		RecvPropInt("m_iTeamNum", 164, 4, 0, 0),
		RecvPropInt("m_nWaterLevel", 144, 4, 0, 0),
		RecvPropInt("m_CollisionGroup", 720, 4, 0, 0),
		RecvPropEHandle("m_hAimEnt", 392, 4),
		RecvPropEHandle("m_hOwnerEntity", 996, 4),
		RecvPropEHandle("m_hSoundOverrideEnt", 1032, 4),
		RecvPropInt("m_bFakeSilence", 1036, 1, 0, 0),
		RecvPropInt("movetype", 0, -1, 0, sub_1009d4a0),
		RecvPropInt("movecollide", 0, -1, 0, sub_1009d4c0),
		RecvPropVector("m_vecViewOffset", 328, 12, 0, RecvProxy_VectorToVector),
		RecvPropDataTable("m_Collision", 400, 0, &g_103ecc30, DataTableRecvProxy_StaticDataTable),
		RecvPropDataTable("predictable_id", 0, 0, &g_1049e190, DataTableRecvProxy_StaticDataTable),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1009db70 size=0x1
void sub_1009db70()
{
}
// END FUNCTION

// FUNCTION: 0x1009db80 size=0xa
namespace lifted {
extern char g_102af675;
}
char sub_1009db80(char a0)
{
    lifted::g_102af675 = a0;
    return a0;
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

// FUNCTION: 0x1009dd20 size=0x3c
#include "IClientEntity.h"
// The game emits IClientEntity's scalar deleting destructor with its vtables; an out-of-line constructor of a
// derived helper uses IClientEntity's inline constructor, which makes the compiler emit them here.
struct IClientEntityEmit : public IClientEntity { IClientEntityEmit(); };
IClientEntityEmit::IClientEntityEmit() {}
// TARGET: ??_GIClientEntity@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1009dd60 size=0x10
struct CUnknown1009dd60 { void * sub_1009dd60(); };
void * CUnknown1009dd60::sub_1009dd60()
{
    *(int *)this = 0;
    *(int *)((char *)this + 4) = 0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x1009dd70 size=0x27
#include "CMouthInfo.h"
namespace lifted {
extern char g_1022e298;
int sub_101d1296(int);
}
void * CMouthInfo::vfunc0(char a0)
{
    *(int *)this = (int)&lifted::g_1022e298;
    *(int *)((char *)this + 0x2c) = 0;
    if ((a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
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

// FUNCTION: 0x1009e0f0 size=0x51
#include "CClientEntityList.h"
#include "C_BaseEntity.h"

struct CUnknown1009fbb0 { void sub_100a06f0(int); };
struct CUnknown10044400 { void sub_10044400(); };
struct CUnk100e2360 { void sub_100e2360(void *out, void *ent); };

// TARGET: C_BaseEntity::sub_1009e0f0
bool C_BaseEntity::sub_1009e0f0(int a, int b)
{
	((CUnknown1009fbb0 *)this)->sub_100a06f0(a);
	void *ent = ((IClientRenderable *)((char *)this + 4))->GetIClientUnknown();
	int tmp;
	((CUnk100e2360 *)cl_entitylist)->sub_100e2360(&tmp, ent);
	sub_100a1a70(b);
	((CUnknown10044400 *)((char *)this + 0x190))->sub_10044400();
	*(int *)((char *)this + 0x44) = -1;
	vfunc20();
	return true;
}
// END FUNCTION

// FUNCTION: 0x1009e150 size=0xd4
#include "C_BaseEntity.h"
#include "C_BasePlayer.h"
#include "CBaseHandle.h"
struct HandleTarget100d0000 { void sub_100d0000(CBaseHandle h); };
struct EntList100e2480 { void sub_100e2480(CBaseHandle h); };
struct PredList1049e33c { void sub_1009d260(CBaseHandle h); };
struct LeafSys102d5050 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void RemoveEntity(C_BaseEntity *e); };
struct EntView1009e150 { bool sub_1007dba0(); bool sub_100a2ba0(); void sub_1009f0d0(); void sub_1009e240(); void sub_100a1fc0(); };
struct CUnk100ddc00 { void sub_10044420(); };
extern PredList1049e33c g_1049e33c;
extern LeafSys102d5050 *g_102d5050;
HandleTarget100d0000 *sub_1002d700();
EntList100e2480 *sub_1009e230();
void sub_1011bc30(C_BaseEntity *);
// TARGET: C_BaseEntity::sub_1009e150
void C_BaseEntity::sub_1009e150()
{
	EntView1009e150 *v = (EntView1009e150 *)this;
	sub_1011bc30(this);
	sub_1011b890();
	CBaseHandle &h = *(CBaseHandle *)((char *)this + 0xe4);
	if (sub_100a2600() || v->sub_100a2ba0())
		g_1049e33c.sub_1009d260(h);
	if (*(int *)&h != -1) {
		sub_1002d700()->sub_100d0000(h);
		sub_1009e230()->sub_100e2480(h);
		if (v->sub_100a2ba0()) {
			if (v->sub_1007dba0() && g_pLocalPlayer)
				g_pLocalPlayer->sub_100a9f40(this);
			*(int *)&h = -1;
		}
	}
	((CUnk100ddc00 *)((char *)this + 0x190))->sub_10044420();
	if (*(int *)((char *)this + 0x44) != -1)
		g_102d5050->RemoveEntity(this);
	v->sub_1009f0d0();
	v->sub_1009e240();
	v->sub_100a1fc0();
}
// END FUNCTION

// FUNCTION: 0x1009e230 size=0x6
#include "CClientEntityList.h"
int sub_1009e230()
{
    return ((int)cl_entitylist);
}
// END FUNCTION

// FUNCTION: 0x1009e240 size=0x3e
#include "C_BaseEntity.h"
#include "IClientShadowMgr.h"
#include "utlvector.h"
extern IClientShadowMgr *g_102b9470;	// the SDK's g_pClientShadowMgr
// the shadow handles (CUtlVector<ClientShadowHandle_t>) at +0x168, VecB in the header
#define m_Shadows (*(CUtlVector<unsigned short> *)((char *)this + 0x168))
void C_BaseEntity::sub_1009e240()
{
	for (int i = 0; i < m_Shadows.Count(); i++)
		g_102b9470->vfunc10(m_Shadows[i]);
	m_Shadows.RemoveAll();
}
// END FUNCTION

// FUNCTION: 0x1009e280 size=0xa
#include "ConVar.h"
ConVar g_1049dbd8("cl_simpleshadows", "0", 0);
// END FUNCTION

// FUNCTION: 0x1009e2d0 size=0xd47
#include "C_BaseEntity.h"
#include "engineclient.h"
#include "ScopeTrace.h"
#include "ConVar.h"
#include "utlvector.h"
#include "ehandle.h"

struct ShadowMem_1009e2d0
{
	unsigned short *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	int NumAllocated() const { return m_nAllocationCount; }
	void sub_100a3670(int num);	// CUtlMemory<unsigned short>::Grow, out of line here
};
struct ShadowVec_1009e2d0
{
	ShadowMem_1009e2d0 m_Memory;
	int m_Size;
	unsigned short *m_pElements;
	unsigned short &Element(int i) { return m_Memory.m_pMemory[i]; }
	unsigned short &operator[](int i) { return m_Memory.m_pMemory[i]; }
	int Count() const { return m_Size; }
	void ResetDbgInfo() { m_pElements = m_Memory.m_pMemory; }
	void FastRemove(int elem)
	{
		Destruct(&Element(elem));
		if (m_Size > 0)
		{
			memmove(&Element(elem), &Element(m_Size - 1), sizeof(unsigned short));
			--m_Size;
		}
	}
	void GrowVector(int num = 1)
	{
		if (m_Size + num > m_Memory.NumAllocated())
			m_Memory.sub_100a3670(m_Size + num - m_Memory.NumAllocated());
		m_Size += num;
		ResetDbgInfo();
	}
	void ShiftElementsRight(int elem, int num = 1)
	{
		int numToMove = m_Size - elem - num;
		if ((numToMove > 0) && (num > 0))
			memmove(&Element(elem + num), &Element(elem), numToMove * sizeof(unsigned short));
	}
	int InsertBefore(int elem, unsigned short const &src)
	{
		GrowVector();
		ShiftElementsRight(elem);
		CopyConstruct(&Element(elem), src);
		return elem;
	}
	int AddToTail(unsigned short const &src) { return InsertBefore(m_Size, src); }
};

extern ConVar g_104cf060;
extern ConVar g_1049dbd8;
extern ConVar g_105fb370;

struct CUnknown1009f020 { int sub_1009f020(int, int, int); };
struct CUnknown1009f040 { void *sub_1009f040(); };
struct CUnknown1002d710 { CBaseHandle sub_1002d710(); };

struct ShadowLightDesc
{
	Vector m_vecOrigin;
	Vector m_vecColor;
	int m_unk18; int m_unk1c; int m_unk20; int m_unk24; int m_unk28;
	int m_unk2c; int m_unk30; int m_unk34; int m_unk38; int m_unk3c;
	float m_flConstant;
	float m_flLinear;
	float m_flQuadratic;
};

struct ShadowCollisionView
{
	virtual void vfunc0();
	virtual const Vector &vfunc1();
	virtual const Vector &vfunc2();
};

struct ShadowSysView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual unsigned short vfunc9(CBaseHandle hEntity, int flags);
	virtual void vfunc10(unsigned short h);
	virtual void vfunc11(unsigned short h, const Vector &pos, const Vector &color, const Vector &color2, const Vector &mins, bool bNew);
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual const Vector &vfunc16(unsigned short h);
};
extern ShadowSysView *g_102b9470;

struct ShadowLightInfo
{
	Vector m_vecPos;
	Vector m_vecDir;
	float m_flBrightness;
	Vector m_vecColor;
	Vector m_vecColor2;
	Vector m_vecColor3;

	ShadowLightInfo &operator=(const ShadowLightInfo &o)
	{
		m_vecPos.x = o.m_vecPos.x;
		m_vecPos.y = o.m_vecPos.y;
		m_vecPos.z = o.m_vecPos.z;
		m_vecDir.sub_10039080(o.m_vecDir);
		m_flBrightness = o.m_flBrightness;
		m_vecColor.sub_10039080(o.m_vecColor);
		m_vecColor2.sub_10039080(o.m_vecColor2);
		m_vecColor3.sub_10039080(o.m_vecColor3);
		return *this;
	}
};

#define shadow_min(a, b) (((a) < (b)) ? (a) : (b))

inline float ShadowLuminance(const Vector &c)
{
	return c.x * 0.287f + c.y * 0.599f + c.z * 0.114f;
}

inline void ComputeShadowLightColor(ShadowLightDesc *pLight, const Vector &point, Vector &color)
{
	Vector delta = pLight->m_vecOrigin - point;
	float dist = VectorNormalize(delta);
	float flDot = delta.z * 1.1 - 0.1f;
	if (flDot <= 0)
	{
		((CUnknown1009f020 *)&color)->sub_1009f020(0, 0, 0);
	}
	else
	{
		float scale = flDot / (pLight->m_flConstant + dist * (pLight->m_flLinear + dist * pLight->m_flQuadratic));
		float lum = (pLight->m_vecColor.x * 0.287f + (pLight->m_vecColor.y * 0.599f + pLight->m_vecColor.z * 0.114f)) * 0.5f;
		color.x = (pLight->m_vecColor.x * 0.5f + lum) * scale;
		color.y = (pLight->m_vecColor.y * 0.5f + lum) * scale;
		color.z = (pLight->m_vecColor.z * 0.5f + lum) * scale;
	}
}

void C_BaseEntity::sub_1009e2d0(bool bForce)
{
	ScopeTrace st("C_BaseEntity::UpdateShadows", g_102de300);

#define m_Shadows (*(ShadowVec_1009e2d0 *)((char *)this + 0x168))

	int shadowType = vfunc86();
	if (!shadowType || sub_1009f140(0x60) || !g_104cf060.GetInt() || !GetModel())
	{
		sub_1009e240();
		return;
	}

	if (bForce)
		sub_1009e240();

	bool bSimple = g_1049dbd8.GetInt() != 0;
	if (bSimple)
		shadowType = 1;

	int numLights = 8;
	ShadowLightDesc *lights[8];
	Vector ambient;
	modelrender->vfunc20(this, GetModel(), lights, &numLights, 8, ambient);
	if (numLights < 1 || !lights[0])
	{
		sub_1009e240();
		return;
	}

	int i, j, c;
	ShadowLightInfo info[8];
	for (i = 0; i < 8; i++)
		((CUnknown1009f040 *)&info[i])->sub_1009f040();

	Vector bounds[2];
	GetRenderBounds(bounds[0], bounds[1]);

#define m_Collision (*(ShadowCollisionView *)((char *)this + 0x190))
	const Vector &obbMins = m_Collision.vfunc1();
	const Vector &obbMaxs = m_Collision.vfunc2();
	const Vector &origin = GetAbsOrigin();

	Vector center;
	center.x = (obbMins.x + obbMaxs.x) * 0.5f + origin.x;
	center.y = (obbMins.y + obbMaxs.y) * 0.5f + origin.y;
	center.z = obbMins.z + origin.z;
	Vector total = ambient;
	float height = obbMaxs.z - obbMins.z;

	for (i = 0; i < numLights; i++)
	{
		info[i].m_vecDir = lights[i]->m_vecOrigin - center;
		VectorNormalize(info[i].m_vecDir);
		float f = info[i].m_vecDir.z * 1.1f - 0.1f;
		if (f <= 0)
		{
			info[i].m_vecColor.Init(0, 0, 0);
			info[i].m_vecColor2.Init(0, 0, 0);
			info[i].m_vecColor3.Init(0, 0, 0);
			info[i].m_flBrightness = 0;
			continue;
		}

		info[i].m_vecPos = lights[i]->m_vecOrigin;
		ComputeShadowLightColor(lights[i], center, info[i].m_vecColor);
		info[i].m_flBrightness = ShadowLuminance(info[i].m_vecColor);
		total += info[i].m_vecColor;
		if (shadowType == 1)
			continue;

		info[i].m_vecDir.z += 0.33f;
		VectorNormalize(info[i].m_vecDir);

		Vector point(center.x - height * info[i].m_vecDir.x, center.y - height * info[i].m_vecDir.y, center.z);
		ComputeShadowLightColor(lights[i], point, info[i].m_vecColor2);
		info[i].m_vecColor2 *= f * f;
		info[i].m_vecColor3 = ambient + info[i].m_vecColor2;

		for (j = 0; j < numLights; j++)
		{
			if (j == i)
				continue;
			Vector color;
			ComputeShadowLightColor(lights[j], point, color);
			info[i].m_vecColor3 += color;
		}
	}

	for (i = 1; i < numLights; i++)
	{
		if (info[i].m_flBrightness > info[i - 1].m_flBrightness)
		{
			ShadowLightInfo tmp = info[i];
			j = i;
			do
			{
				info[j] = info[j - 1];
				j--;
			} while (j > 0 && info[j - 1].m_flBrightness < tmp.m_flBrightness);
			info[j] = tmp;
		}
	}
	for (; i < 8; i++)
		info[i].m_flBrightness = 0;

	numLights = shadow_min(numLights, 7);
	while (numLights > 0 && info[numLights - 1].m_flBrightness <= 0)
		numLights--;

	if (numLights < 1)
	{
		sub_1009e240();
		return;
	}

	float threshold = 0;
	if (numLights > 0)
	{
		float a = ambient.x * 0.086100005f + ambient.z * 0.0342f + ambient.y * 0.1797f + info[numLights].m_flBrightness;
		float b = info[numLights - 1].m_flBrightness * 0.999f;
		threshold = shadow_min(a, b);
	}

	if (shadowType != 1 && g_105fb370.GetInt() > 1)
	{
		for (i = 0; i < numLights; i++)
		{
			float s = (info[i].m_flBrightness - threshold) / (info[0].m_flBrightness - threshold);
			for (c = 0; c < 3; c++)
			{
				info[i].m_vecColor[c] = info[i].m_vecColor[c] / total[c] * s;
				info[i].m_vecColor2[c] = info[i].m_vecColor2[c] / info[i].m_vecColor3[c] * s;
			}
		}
	}
	else
	{
		Vector acc = info[0].m_vecColor;
		if (numLights > 1)
		{
			for (i = 1; i < numLights; i++)
			{
				float w = (info[i].m_flBrightness - threshold) / (info[0].m_flBrightness - threshold);
				acc += info[i].m_vecColor * w;
				info[0].m_vecDir += info[i].m_vecDir * w;
			}
		}
		for (c = 0; c < 3; c++)
			info[0].m_vecColor[c] = info[0].m_vecColor2[c] = acc[c] / total[c];
		float lum = ShadowLuminance(info[0].m_vecColor);
		numLights = 1;
		float lum2 = lum * lum;
		info[0].m_vecDir.x *= lum2;
		info[0].m_vecDir.y *= lum2;
		info[0].m_vecPos = info[0].m_vecDir * 100.0f + center;
	}

	int flags = 0;
	if (shadowType != 1)
		flags = 1;
	if (shadowType == 3)
		flags |= 2;

	int h;
	for (h = 0; h < m_Shadows.Count(); )
	{
		Vector pos = g_102b9470->vfunc16(m_Shadows[h]);
		for (c = 0; c < numLights; c++)
		{
			if (info[c].m_flBrightness > 0 && pos == info[c].m_vecPos)
				break;
		}
		if (c == numLights)
		{
			g_102b9470->vfunc10(m_Shadows[h]);
			m_Shadows.FastRemove(h);
		}
		else
		{
			g_102b9470->vfunc11(m_Shadows[h], info[c].m_vecPos, info[c].m_vecColor, info[c].m_vecColor2, bounds[0], false);
			info[c].m_flBrightness = 0;
			h++;
		}
	}

	for (i = 0; i < numLights; i++)
	{
		if (info[i].m_flBrightness > 0)
		{
			unsigned short hShadow = g_102b9470->vfunc9(((CUnknown1002d710 *)this)->sub_1002d710(), flags);
			g_102b9470->vfunc11(hShadow, info[i].m_vecPos, info[i].m_vecColor, info[i].m_vecColor2, bounds[0], true);
			m_Shadows.AddToTail(hShadow);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1009f020 size=0x17
struct CUnknown1009f020 { int sub_1009f020(int, int, int); };
int CUnknown1009f020::sub_1009f020(int a0, int a1, int a2)
{
    *(int *)this = a0;
    *(int *)((char *)this + 4) = a1;
    *(int *)((char *)this + 8) = a2;
    return a2;
}
// END FUNCTION

// FUNCTION: 0x1009f040 size=0x3
struct CUnknown1009f040 { void * sub_1009f040(); };
void * CUnknown1009f040::sub_1009f040()
{
    return this;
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

// FUNCTION: 0x1009f0a0 size=0x2a
#include "engineclient.h"
struct CBE_1009f0a0 {
	int m_unk0; int m_unk4[0x58];
	unsigned short m_h164;
	void sub_1009f0a0();
};
// TARGET: CBE_1009f0a0::sub_1009f0a0
void CBE_1009f0a0::sub_1009f0a0()
{
	if (m_h164 == 0xffff)
		m_h164 = modelrender->vfunc14(&m_unk4[0], 0, 0);
}
// END FUNCTION

// FUNCTION: 0x1009f0d0 size=0x27
#include "engineclient.h"
#include "C_BaseEntity.h"
void C_BaseEntity::sub_1009f0d0()
{
	unsigned short h = *(unsigned short *)((char *)this + 0x164);
	if (h != 0xffff) {
		modelrender->vfunc15(h);
		*(unsigned short *)((char *)this + 0x164) = 0xffff;
	}
}
// END FUNCTION

// FUNCTION: 0x1009f100 size=0xa
struct CUnknown1009f100 { int sub_1009f100(); };
int CUnknown1009f100::sub_1009f100()
{
    return (*(int *)((char *)this + 0xf8)) & 1;
}
// END FUNCTION

// FUNCTION: 0x1009f110 size=0x24
struct VEnt { char pad[0xf8]; int m_flags; void sub_1009f110(bool b); };
// TARGET: ?sub_1009f110@VEnt@@QAEX_N@Z
void VEnt::sub_1009f110(bool b) { if (b) m_flags |= 1; else m_flags &= ~1; }
// END FUNCTION

// FUNCTION: 0x1009f140 size=0x12
struct S_1009f140 { char pad[0x74]; int m_fl; };
bool __fastcall sub_1009f140(S_1009f140 *self, int edx, int mask)
{
	return (self->m_fl & mask) != 0;
}
// END FUNCTION

// FUNCTION: 0x1009f160 size=0x28
struct CUnknown1009f160 { void sub_1009f160(int, char); };
void CUnknown1009f160::sub_1009f160(int a0, char a1)
{
    if (a1 != 0) {
        *(int *)((char *)this + 0x74) = (*(int *)((char *)this + 0x74)) | a0;
        return;
    }
    *(int *)((char *)this + 0x74) = (*(int *)((char *)this + 0x74)) & (~a0);
}
// END FUNCTION

// FUNCTION: 0x1009f190 size=0x7f
#include "C_BaseEntity.h"
float C_BaseEntity::sub_1009f190()
{
	if (!vfunc85())
		return 1.0f;
	float f = (float)vfunc84() / (float)vfunc85();
	if (f > 1.0f)
		return 1.0f;
	if (f < 0.0f)
		return 0.0f;
	return f;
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

// FUNCTION: 0x1009f260 size=0x5
char __stdcall sub_1009f260(int a0, int a1, int a2)
{
    return 1;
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

// FUNCTION: 0x1009f2e0 size=0x3
void __stdcall sub_1009f2e0(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x1009f2f0 size=0x4
struct CUnknown1009f2f0 { char * sub_1009f2f0(); };
char * CUnknown1009f2f0::sub_1009f2f0()
{
    return (char *)this + -8;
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

// FUNCTION: 0x1009f330 size=0x3
char sub_1009f330()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1009f340 size=0x4
struct CUnknown1009f340 { int sub_1009f340(); };
int CUnknown1009f340::sub_1009f340()
{
    return *(int *)((char *)this + 0x3c);
}
// END FUNCTION

// FUNCTION: 0x1009f350 size=0x7
struct CUnknown1009f350 { char * sub_1009f350(); };
char * CUnknown1009f350::sub_1009f350()
{
    return (char *)this + 0x238;
}
// END FUNCTION

// FUNCTION: 0x1009f360 size=0x7
struct CUnknown1009f360 { char * sub_1009f360(); };
char * CUnknown1009f360::sub_1009f360()
{
    return (char *)this + 0x244;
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

// FUNCTION: 0x1009f670 size=0xe
struct V_1009f670 { int m_unk[0x23c / 4]; float m_f23c[1]; };
// TARGET: sub_1009f670
float __fastcall sub_1009f670(V_1009f670 *self, int edx, int i)
{
	return self->m_f23c[i];
}
// END FUNCTION

// FUNCTION: 0x1009f680 size=0x12
#include "C_BaseEntity.h"
void C_BaseEntity::sub_1009f680(int i, float v)
{
	((float *)((char *)this + 0x23c))[i] = v;
}
// END FUNCTION

// FUNCTION: 0x1009f6a0 size=0x7
#include "C_BaseEntity.h"
const QAngle &C_BaseEntity::GetAbsAngles() const { return *(const QAngle *)((const char *)this + 0x248); }
// END FUNCTION

// FUNCTION: 0x1009f6b0 size=0xe
struct CView { char pad[0x248]; float m248[1]; float sub_1009f6b0(int); };
// TARGET: ?sub_1009f6b0@CView@@QAEMH@Z
float CView::sub_1009f6b0(int i) { return m248[i]; }
// END FUNCTION

// FUNCTION: 0x1009f6c0 size=0x12
struct S_1009f6c0 { char pad[0x248]; float m[1]; };
void __fastcall sub_1009f6c0(S_1009f6c0 *self, int edx, int i, float v)
{
	self->m[i] = v;
}
// END FUNCTION

// FUNCTION: 0x1009f6e0 size=0x7
struct CUnknown1009f6e0 { char * sub_1009f6e0(); };
char * CUnknown1009f6e0::sub_1009f6e0()
{
    return (char *)this + 0x2b4;
}
// END FUNCTION

// FUNCTION: 0x1009f6f0 size=0x7
struct CUnknown1009f6f0 { char * sub_1009f6f0(); };
char * CUnknown1009f6f0::sub_1009f6f0()
{
    return (char *)this + 0x2c0;
}
// END FUNCTION

// FUNCTION: 0x1009f700 size=0x21
struct CUnknown1009f700 { int sub_1009f700(int); };
int CUnknown1009f700::sub_1009f700(int a0)
{
    int t0 = *(int *)((char *)a0);
    *(int *)((char *)this + 0x2b4) = t0;
    int t1 = *(int *)((char *)a0 + 4);
    *(int *)((char *)this + 0x2b8) = t1;
    int t2 = *(int *)((char *)a0 + 8);
    *(int *)((char *)this + 0x2bc) = t2;
    return t2;
}
// END FUNCTION

// FUNCTION: 0x1009f730 size=0x21
struct CUnknown1009f730 { int sub_1009f730(int); };
int CUnknown1009f730::sub_1009f730(int a0)
{
    int t0 = *(int *)((char *)a0);
    *(int *)((char *)this + 0x2c0) = t0;
    int t1 = *(int *)((char *)a0 + 4);
    *(int *)((char *)this + 0x2c4) = t1;
    int t2 = *(int *)((char *)a0 + 8);
    *(int *)((char *)this + 0x2c8) = t2;
    return t2;
}
// END FUNCTION

// FUNCTION: 0x1009f760 size=0x7
struct CUnknown1009f760 { char * sub_1009f760(); };
char * CUnknown1009f760::sub_1009f760()
{
    return (char *)this + 0x2b4;
}
// END FUNCTION

// FUNCTION: 0x1009f770 size=0x7
struct CUnknown1009f770 { char * sub_1009f770(); };
char * CUnknown1009f770::sub_1009f770()
{
    return (char *)this + 0x2c0;
}
// END FUNCTION

// FUNCTION: 0x1009f780 size=0x65
#include "C_BaseEntity.h"
#include "CBaseHandle.h"
#include "ehandle.h"
#include "Vector.h"
#include "QAngle.h"

void C_BaseEntity::sub_1009f780()
{
	C_BaseEntity *pParent = (C_BaseEntity *)((CBaseHandle *)((char *)this + 0x208))->Get();
	Vector origin;
	QAngle angles;
	vfunc64((int)pParent, (int)&origin, (int)&angles);
	sub_100a2030(&origin);
	sub_100a2100(angles);
}
// END FUNCTION

// FUNCTION: 0x1009f7f0 size=0xa3
#include "C_BaseEntity.h"
#include "CBaseHandle.h"
#include "ehandle.h"
#include "Vector.h"

void sub_10109420(float *p);
void sub_101094b0(int a, int b, int c);

struct EntView
{
	char pad[0x208];
	unsigned long m_h208;
	unsigned char m_b20c;
};

// TARGET: C_BaseEntity::sub_1009f7f0
void *C_BaseEntity::sub_1009f7f0(void *arg)
{
	EntView *v = (EntView *)this;
	C_BaseEntity *pEnt = (C_BaseEntity *)((CBaseHandle *)&v->m_h208)->Get();
	if (!pEnt)
	{
		sub_10109420((float *)arg);
		return arg;
	}
	if (v->m_b20c)
	{
		Vector v1, v2;
		if (pEnt->vfunc57(v->m_b20c, (int)&v1, (int)&v2))
		{
			sub_101094b0((int)&v2, (int)&v1, (int)arg);
			return arg;
		}
	}
	pEnt->sub_1009f8a0();
	return (char *)pEnt + 0x26c;
}
// END FUNCTION

// FUNCTION: 0x1009f8a0 size=0x1c3
#include "CBaseEntityList.h"
#include "C_BaseEntity.h"
#include "CBaseHandle.h"
struct CEntInfoX { void *m_pEntity; int m_SerialNumber; int m_pPrev; };
struct CEntListX { int m_pad; CEntInfoX m_Ents[1]; };
extern char g_102af675;
extern float g_104d5190, g_104d5194, g_104d5198;
inline void *GetHandleEnt(const CBaseHandle &h)
{
	if (h.m_Index == 0xffffffff)
		return 0;
	CEntInfoX *p = &((CEntListX *)g_pEntityList)->m_Ents[h.m_Index & 0x1fff];
	if (p->m_SerialNumber == (int)(h.m_Index >> 13))
		return p->m_pEntity;
	return 0;
}
struct VecX
{
	float x, y, z;
	VecX &operator=(const VecX &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct EntF
{
	char pad0[0x74]; unsigned char f74;
	char pad75[0x184 - 0x75]; unsigned int m_fFlags;
	char pad188[0x208 - 0x188]; CBaseHandle m_hParent;
	char pad20c[0x23c - 0x20c]; VecX v23c; VecX v248; VecX v254; VecX v260; VecX v26c;
};
struct ParentV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual VecX *GetAbsOrigin(); };
void sub_101094e0(void *, void *);
void sub_10108540(void *, int, void *);
void sub_10108a50(void *, void *, void *);
void sub_10108430(void *, void *);
void sub_10108510(void *, int, void *);
void sub_10107eb0(void *, void *);
void sub_100ccf00(void *);
// TARGET: C_BaseEntity::sub_1009f8a0
void C_BaseEntity::sub_1009f8a0()
{
	if (!g_102af675)
		return;
	EntF *e = (EntF *)this;
	if (!(e->m_fFlags & 0x800))
		return;
	e->m_fFlags &= ~0x800;
	sub_101094e0(vfunc41(), &e->v26c);
	sub_10108540(vfunc39(), 3, &e->v26c);
	if (!GetHandleEnt(e->m_hParent))
	{
		e->v23c = e->v254;
		e->v248 = e->v260;
		sub_100ccf00(&e->v248);
		return;
	}
	unsigned char b = e->f74;
	if (b & 1)
	{
		sub_1009f780();
		return;
	}
	float m34[12];
	float m33[12];
	sub_10108a50(sub_1009f7f0(m34), &e->v26c, m33);
	sub_10108430(m33, &e->v26c);
	sub_10108510(&e->v26c, 3, &e->v23c);
	if (g_104d5190 == e->v260.x && g_104d5194 == e->v260.y && g_104d5198 == e->v260.z)
	{
		ParentV *pParent = (ParentV *)GetHandleEnt(e->m_hParent);
		e->v248 = *pParent->GetAbsOrigin();
	}
	else
	{
		sub_10107eb0(&e->v26c, &e->v248);
	}
}
// END FUNCTION

// FUNCTION: 0x1009fa70 size=0xc3
#include "C_BaseEntity.h"
#include "ehandle.h"
#include "Vector.h"
void sub_101080e0(const void *a, const void *b, void *c);
#define F(type, off) (*(type *)((char *)this + (off)))
// TARGET: C_BaseEntity::sub_1009fa70
void C_BaseEntity::sub_1009fa70()
{
    if (F(int, 0x184) & 0x1000) {
        F(int, 0x184) &= ~0x1000;
        C_BaseEntity *pParent = (C_BaseEntity *)F(CBaseHandle, 0x208).Get();
        if (!pParent) {
            F(Vector, 0xb4) = F(Vector, 0xa8);
            return;
        }
        pParent->sub_1009f8a0();
        sub_101080e0(&F(Vector, 0xa8), (char *)pParent + 0x26c, &F(Vector, 0xb4));
        pParent->sub_1009fa70();
        Vector *pAbs = &F(Vector, 0xb4);
        Vector *pPAbs = (Vector *)((char *)pParent + 0xb4);
        pAbs->x = pPAbs->x + pAbs->x;
        pAbs->y = pPAbs->y + pAbs->y;
        pAbs->z = pPAbs->z + pAbs->z;
    }
}
// END FUNCTION

// FUNCTION: 0x1009fb40 size=0x4
struct CUnknown1009fb40 { int sub_1009fb40(); };
int CUnknown1009fb40::sub_1009fb40()
{
    return *(int *)((char *)this + 0x3c);
}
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

// FUNCTION: 0x1009fbb0 size=0x52
namespace lifted {
extern int g_104a57f8;
struct C1009fc10 { int sub_1009fc10(int); };
struct V { virtual void u0(); virtual void u1(); virtual int f2(int); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual int f51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual int f71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual int f112(); };
}
struct CUnknown1009fbb0 { void sub_1009fbb0(int); };
void CUnknown1009fbb0::sub_1009fbb0(int a0)
{
    *(int *)((char *)this + 0x80) = a0;
    int t0 = ((lifted::V *)lifted::g_104a57f8)->f2(((lifted::V *)this)->f51());
    int t1 = ((lifted::C1009fc10 *)this)->sub_1009fc10(t0);
    if (t0 != (*(int *)((char *)this + 0x40))) {
        ((lifted::V *)this)->f71();
        ((lifted::V *)this)->f112();
    }
}
// END FUNCTION

// FUNCTION: 0x1009fc10 size=0x24
namespace lifted {
int sub_1009f0d0();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual int f72(); };
}
struct CUnknown1009fc10 { void sub_1009fc10(int); };
void CUnknown1009fc10::sub_1009fc10(int a0)
{
    if (a0 != (*(int *)((char *)this + 0x40))) {
        lifted::sub_1009f0d0();
        *(int *)((char *)this + 0x40) = a0;
        ((lifted::V *)this)->f72();
    }
}
// END FUNCTION

// FUNCTION: 0x1009fc40 size=0x7
struct CUnknown1009fc40 { int sub_1009fc40(); };
int CUnknown1009fc40::sub_1009fc40()
{
    return *(int *)((char *)this + 0x1f4);
}
// END FUNCTION

// FUNCTION: 0x1009fc50 size=0x7
struct CUnknown1009fc50 { int sub_1009fc50(); };
int CUnknown1009fc50::sub_1009fc50()
{
    return *(int *)((char *)this + 0x1f8);
}
// END FUNCTION

// FUNCTION: 0x1009fc60 size=0x21
namespace lifted {
int __stdcall sub_1009fc90(int);
}
struct CUnknown1009fc60 { void sub_1009fc60(int, int); };
void CUnknown1009fc60::sub_1009fc60(int a0, int a1)
{
    if ((*(int *)((char *)this + 0x200)) != a0) {
        *(int *)((char *)this + 0x200) = a0;
        lifted::sub_1009fc90(a1);
    }
}
// END FUNCTION

// FUNCTION: 0x1009fc90 size=0xd
struct CUnknown1009fc90 { int sub_1009fc90(int); };
int CUnknown1009fc90::sub_1009fc90(int a0)
{
    *(int *)((char *)this + 0x204) = a0;
    return a0;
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

// FUNCTION: 0x1009fcd0 size=0x3
char sub_1009fcd0()
{
    return 0;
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

// FUNCTION: 0x1009ff70 size=0x3
char sub_1009ff70()
{
    return 1;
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

// FUNCTION: 0x1009ffb0 size=0x1
void sub_1009ffb0()
{
}
// END FUNCTION

// FUNCTION: 0x1009ffc0 size=0x1
void sub_1009ffc0()
{
}
// END FUNCTION

// FUNCTION: 0x1009ffd0 size=0x3
char sub_1009ffd0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1009ffe0 size=0x5
int __stdcall sub_1009ffe0(int a0, int a1)
{
    return 0;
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

// FUNCTION: 0x100a01e0 size=0x57
struct IPredictablesView
{
    virtual void *vfunc0(int i) = 0;
    virtual int vfunc1() = 0;
};
extern IPredictablesView *g_102af678;

struct EntityView
{
    char m_pad00[0xcc];
    int m_cc;              // +0xcc
    bool sub_100a2ba0();
};

struct ArgView
{
    bool sub_10120a10(void *p);
};

EntityView *__cdecl sub_100a01e0(ArgView *arg)
{
    int count = g_102af678->vfunc1();
    for (int i = 0; i < count; i++) {
        EntityView *ent = (EntityView *)g_102af678->vfunc0(i);
        if (ent && ent->sub_100a2ba0() && arg->sub_10120a10(&ent->m_cc))
            return ent;
    }
    return 0;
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

// FUNCTION: 0x100a02e0 size=0x35
#include "C_BaseEntity.h"
char *C_BaseEntity::sub_1009f760() { return (char *)this + 0x2b4; }
char *C_BaseEntity::sub_1009f770() { return (char *)this + 0x2c4; }
// TARGET: C_BaseEntity::sub_100a02e0
void C_BaseEntity::sub_100a02e0(bool force)
{
    if (force || *(int *)((char *)this + 0x4c) != 0x17) {
        vfunc40(sub_1009f760());
        vfunc42(sub_1009f770());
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

// FUNCTION: 0x100a0450 size=0x19
#include "engineclient.h"
#include "C_BaseEntity.h"
struct EntView { char pad[0x144]; float t; };
// TARGET: C_BaseEntity::sub_100a0450
void C_BaseEntity::sub_100a0450()
{
	((EntView *)this)->t = engine->vfunc42();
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

// FUNCTION: 0x100a0650 size=0x88
#include "C_BaseEntity.h"
#include "engineclient.h"

struct PredCV
{
	virtual void s0();
	virtual char v1();
	char m_pad[0x28];
	int m_n2c;
};
extern PredCV *g_104e170c;

struct ListObj
{
	bool sub_10120760();
	int sub_10120790();
};

bool __fastcall sub_100a2ed0(C_BaseEntity *self);

// TARGET: C_BaseEntity::sub_100a0650
void C_BaseEntity::sub_100a0650(const char *context)
{
	if (g_104e170c->v1())
		return;
	if (!g_104e170c->m_n2c)
		return;
	if (!sub_100a29a0())
	{
		ListObj *obj = (ListObj *)((char *)this + 0xcc);
		if (!obj->sub_10120760())
			return;
		if (engine->vfunc34() - 1 != obj->sub_10120790())
			return;
		sub_100a2e40(1);
	}
	if (!vfunc94())
		return;
	if (sub_100a2ed0(this))
		return;
	sub_100a25b0();
}
// END FUNCTION

// FUNCTION: 0x100a06e0 size=0x3
#include "C_BaseEntity.h"
bool C_BaseEntity::vfunc67()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100a06f0 size=0x15
struct CUnknown1009fbb0 { void sub_1009fbb0(int a); void sub_100a06f0(int a); };
void CUnknown1009fbb0::sub_100a06f0(int a)
{
	if (a != -1)
		sub_1009fbb0(a);
}
// END FUNCTION

// FUNCTION: 0x100a0710 size=0x2b
#include "engineclient.h"
#include "C_BaseEntity.h"
struct CUnknown1009fbb0 { void sub_100a06f0(int); };
bool C_BaseEntity::sub_100a0710(const char *name)
{
	int idx = modelinfo->GetModelIndex(name);
	((CUnknown1009fbb0 *)this)->sub_100a06f0(idx);
	return idx != -1;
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
#include "C_BaseEntity.h"
#include "engineclient.h"
struct ColorRGBExp32_100a0c10 {
	unsigned char r, g, b;
	signed char exponent;
};
struct dlight_100a0c10 {
	int flags;
	Vector origin;
	float radius;
	ColorRGBExp32_100a0c10 color;
	float die;
};
#define F(t, o) (*(t *)((char *)this + (o)))
// TARGET: C_BaseEntity::vfunc76
void C_BaseEntity::vfunc76()
{
	dlight_100a0c10 *dl;

	if (F(int, 0x44) == render->vfunc39())
		return;

	if (F(int, 0x74) & 4)
	{
		dl = (dlight_100a0c10 *)effects->CL_AllocDlight(F(int, 0x44));
		dl->origin = GetAbsOrigin();
		dl->origin[2] += 16;
		dl->color.r = dl->color.g = dl->color.b = 250;
		dl->radius = enginerandom->RandomFloat(400, 431);
		dl->die = engine->Time(0) + 0.001;
	}
	if (F(int, 0x74) & 8)
	{
		dl = (dlight_100a0c10 *)effects->CL_AllocDlight(F(int, 0x44));
		dl->origin = GetAbsOrigin();
		dl->color.r = dl->color.g = dl->color.b = 100;
		dl->radius = enginerandom->RandomFloat(200, 231);
		dl->die = engine->Time(0) + 0.001;
	}
}
// END FUNCTION

// FUNCTION: 0x100a0d10 size=0xc7
#include "C_BaseEntity.h"
#include "CBaseHandle.h"
#include "ehandle.h"
#include "Vector.h"
#include "QAngle.h"

Vector *__fastcall sub_1009f6e0(void *self) { return (Vector *)((char *)self + 0x2b4); }
QAngle *__fastcall sub_1009f6f0(void *self) { return (QAngle *)((char *)self + 0x2c0); }

bool C_BaseEntity::sub_100a0d10()
{
	bool bResult = false;
	if (((CBaseHandle *)((char *)this + 0x188))->Get())
	{
		bResult = true;
		if (GetSolid() != 12)
			sub_1009fc60(0xb, 0);
	}
	*(unsigned char *)((char *)this + 0xe0) = vfunc73();
	if (vfunc74())
	{
		sub_100a2030(sub_1009f6e0(this));
		sub_100a2100(*sub_1009f6f0(this));
		*(Vector *)((char *)this + 0x54) = GetAbsOrigin();
		*(QAngle *)((char *)this + 0x60) = GetAbsAngles();
		vfunc68(0);
	}
	return bResult;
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

// FUNCTION: 0x100a10b0 size=0x5f
#include "C_BaseEntity.h"
struct CUnknown10044460 {
	char m_pad0000[0x44];
	unsigned short m_w44;
	void sub_100432a0(unsigned int v);
	unsigned short GetFlags() { return m_w44; }
	void SetFlags(unsigned int v) { sub_100432a0(v); }
	void AddFlag(unsigned int f) { SetFlags(GetFlags() | f); }
};
struct EntView10b0 {
	char m_pad0000[0x74];
	unsigned int m_flags74;
	char m_pad0078[0x190 - 0x78];
	CUnknown10044460 m_coll;
};
extern char g_104d4970[];
extern char g_104d5190[];
void C_BaseEntity::sub_100a10b0(int a)
{
	if (a) {
		EntView10b0 *e = (EntView10b0 *)this;
		e->m_flags74 |= 1;
		e->m_coll.AddFlag(4);
		sub_1009fc60(0, 0);
		vfunc40(g_104d4970);
		vfunc42(g_104d5190);
	} else {
		sub_100a1110();
	}
}
// END FUNCTION

// FUNCTION: 0x100a1110 size=0x2c
#include "C_BaseEntity.h"
struct CUnknown10044460 {
	char m_pad0000[0x44];
	unsigned short m_w44;
	void sub_100432a0(unsigned int v);
	unsigned short GetFlags() { return m_w44; }
	void SetFlags(unsigned int v) { sub_100432a0(v); }
	void ClearFlag(unsigned int f) { SetFlags(GetFlags() & ~f); }
};
struct CUnknown1009fc60 {
	void sub_1009fc60(int a, int b);
};
struct EntView1110 {
	char m_pad0000[0x74];
	unsigned int m_flags74;
	char m_pad0078[0x190 - 0x78];
	CUnknown10044460 m_coll;
};
void C_BaseEntity::sub_100a1110()
{
	EntView1110 *e = (EntView1110 *)this;
	e->m_flags74 &= ~1;
	e->m_coll.ClearFlag(4);
	((CUnknown1009fc60 *)this)->sub_1009fc60(0, 0);
}
// END FUNCTION

// FUNCTION: 0x100a1140 size=0x51
#include "CBaseEntityList.h"
#include "C_BaseEntity.h"
#include "CBaseEntityList.h"


bool C_BaseEntity::sub_100a1140()
{
	CBaseEntityListEntry *e;
	return sub_1009f140(1)
		&& GetSolid() == 0
		&& *(int *)((char *)this + 0x208) != -1
		&& (e = &g_pEntityList->m_EntPtrArray[*(int *)((char *)this + 0x208) & 0x1fff], e->m_SerialNumber == (*(unsigned int *)((char *)this + 0x208) >> 13))
		&& e->m_pEntity != 0;
}
// END FUNCTION

// FUNCTION: 0x100a11a0 size=0x3b
#include "CBaseEntityList.h"
#include "C_BaseEntity.h"
#include "CBaseEntityList.h"
#include "CBaseHandle.h"


// TARGET: C_BaseEntity::sub_100a11a0
C_BaseEntity *C_BaseEntity::sub_100a11a0()
{
	if ( !sub_100a1140() )
		return 0;

	CBaseHandle h;
	h.m_Index = *(unsigned long *)((char *)this + 0x208);
	if ( h.IsValid() )
	{
		CBaseEntityListEntry *pEnt = &g_pEntityList->m_EntPtrArray[h.GetEntryIndex()];
		if ( pEnt->m_SerialNumber == h.GetSerialNumber() )
			return (C_BaseEntity *)pEnt->m_pEntity;
	}
	return 0;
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

// FUNCTION: 0x100a1200 size=0x1
void sub_100a1200()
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

// FUNCTION: 0x100a1230 size=0x3d
#include "CClientEntityList.h"
#include "CClientEntityList.h"
#include "C_BaseEntity.h"


void sub_100a1230()
{
	int n = cl_entitylist->vfunc6();
	for (int i = 0; i <= n; i++)
	{
		C_BaseEntity *p = cl_entitylist->sub_100d0cf0(i);
		if (p)
			p->sub_100a0d10();
	}
}
// END FUNCTION

// FUNCTION: 0x100a1270 size=0xcc
#include "CClientEntityList.h"
#include "C_BaseEntity.h"
#include "CClientEntityList.h"

struct EntListSub
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5();
	virtual int v6();
};

struct IPredictablesView
{
	virtual void *GetPredictable(int i);
	virtual int GetPredictableCount();
};

struct IViewRenderV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9();
	virtual void AddVisibleEntity(C_BaseEntity *pEntity);
};

struct CUnknown101209e0
{
	char sub_101209e0();
};

struct CUnknown100a2e80
{
	char sub_100a2e80();
};

struct CBaseEntFc
{
	void sub_100a1fc0();
};

struct CBaseEntBa
{
	bool sub_100a2ba0();
};

extern IPredictablesView *g_102af678;
extern IViewRenderV *g_102d43d8;

void sub_100a1270(void)
{
	int i;
	int nCount = ((EntListSub *)((char *)cl_entitylist + 0x1803c))->v6();
	C_BaseEntity *pEntity;
	for (i = 0; i <= nCount; i++)
	{
		pEntity = cl_entitylist->sub_100d0cf0(i);
		if (!pEntity)
			continue;
		if (pEntity->ShouldDraw())
			g_102d43d8->AddVisibleEntity(pEntity);
		else
			((CBaseEntFc *)pEntity)->sub_100a1fc0();
	}

	nCount = g_102af678->GetPredictableCount();
	for (i = 0; i < nCount; i++)
	{
		pEntity = (C_BaseEntity *)g_102af678->GetPredictable(i);
		if (!pEntity)
			continue;
		if (!((CBaseEntBa *)pEntity)->sub_100a2ba0())
			continue;
		if (((CUnknown101209e0 *)((char *)pEntity + 0xcc))->sub_101209e0())
			continue;
		if (((CUnknown100a2e80 *)pEntity)->sub_100a2e80())
			continue;
		if (pEntity->ShouldDraw())
			g_102d43d8->AddVisibleEntity(pEntity);
		else
			((CBaseEntFc *)pEntity)->sub_100a1fc0();
	}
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

// FUNCTION: 0x100a13d0 size=0x3
void __stdcall sub_100a13d0(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100a13e0 size=0x7
struct CUnknown100a13e0 { int sub_100a13e0(); };
int CUnknown100a13e0::sub_100a13e0()
{
    return *(int *)((char *)this + 0x170);
}
// END FUNCTION

// FUNCTION: 0x100a13f0 size=0xd
struct CUnknown100a13f0 { int sub_100a13f0(int); };
int CUnknown100a13f0::sub_100a13f0(int a0)
{
    *(int *)((char *)this + 0x170) = a0;
    return a0;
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

// FUNCTION: 0x100a1a70 size=0x2c
#include "C_BaseEntity.h"
struct ILeaf { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned short v4(IClientRenderable *, int); };
extern ILeaf *g_102b9060;
void C_BaseEntity::sub_100a1a70(int a)
{
	*(unsigned short *)((char *)this + 0xe8) = g_102b9060->v4((IClientRenderable *)this, a);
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

// FUNCTION: 0x100a1b20 size=0x18
#include "engineclient.h"
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct CUnknown100a1b20 { int m_unk[16]; int m_nModel; bool sub_100a1b20(); };
bool CUnknown100a1b20::sub_100a1b20()
{
	return modelinfo->GetModelType((const void *)(m_nModel)) == 1;
}
// END FUNCTION

// FUNCTION: 0x100a1b40 size=0x195
#include "engineclient.h"
#include "C_BaseEntity.h"
#include "CUnknown1070b254.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "Vector.h"



class C_BaseEntity_100a1b40 : public C_BaseEntity
{
public:
	char m_pad[0x164 - sizeof(C_BaseEntity)];
	unsigned short m_ModelInstance;

	void sub_1009f0a0();
	void sub_100a1b40(const Ray_t &ray, int hitbox, int decalIndex, bool doTrace, CGameTrace &tr, int maxLODToDecal);
};

// TARGET: C_BaseEntity_100a1b40::sub_100a1b40
void C_BaseEntity_100a1b40::sub_100a1b40(const Ray_t &ray, int hitbox, int decalIndex, bool doTrace, CGameTrace &tr, int maxLODToDecal)
{
	if (doTrace)
	{
		g_104a582c->vfunc2((Ray_t *)&ray, 0x46004003, (CBaseEntity *)this, &tr);
		if (tr.m_fraction == 1.0f)
			return;
		tr.m_pEnt = (CBaseEntity *)this;
	}

	sub_1009f0a0();

	Vector up(0, 0, 1);

	if (doTrace && Collideable_vfunc6() == 6 && !tr.m_startsolid && !tr.m_allsolid)
	{
		Ray_t normalRay;
		normalRay.Init(*(Vector *)tr.m_endpos, *(Vector *)tr.m_endpos - *(Vector *)tr.m_planeNormal);
		modelrender->vfunc16(m_ModelInstance, normalRay, up, decalIndex, 0, true, maxLODToDecal);
	}
	else
	{
		modelrender->vfunc16(m_ModelInstance, ray, up, decalIndex, 0, false, maxLODToDecal);
	}
}
// END FUNCTION

// FUNCTION: 0x100a1ce0 size=0x75
#include "C_BaseEntity.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "engineclient.h"


// TARGET: C_BaseEntity::sub_100a1ce0
void C_BaseEntity::sub_100a1ce0(Ray_t &ray, const Vector &center, int decal, bool doTrace, CGameTrace &tr, char lod)
{
	if (doTrace)
	{
		enginetrace->vfunc2(&ray, 0x46004003, this, &tr);
		if (tr.m_fraction == 1.0f)
			return;
	}
	effects->DecalShoot(decal, *(int *)((char *)this + 0x44), *(int *)((char *)this + 0x40), GetAbsOrigin(), GetAbsAngles(), center, 0, lod ? 4 : 0);
}
// END FUNCTION

// FUNCTION: 0x100a1d60 size=0x14c
#include "C_BaseEntity.h"
#include "Ray_t.h"
#include "engineclient.h"

// TARGET: C_BaseEntity::sub_100a1d60
void C_BaseEntity::sub_100a1d60(const Vector &start, const Vector &pos, const Vector &dir, int hitbox, int decal, bool doTrace, CGameTrace &tr, int lod)
{
	Ray_t ray;
	ray.InitInline(start, pos);
	ray.m_Delta[0] *= 1.1f;
	ray.m_Delta[1] *= 1.1f;
	ray.m_Delta[2] *= 1.1f;
	switch (modelinfo->GetModelType((const void *)(*(int *)((char *)this + 0x40))))
	{
	case 1:
		sub_100a1ce0(ray, dir, decal, doTrace, tr, lod);
		break;
	case 3:
		sub_100a1b40(ray, hitbox, decal, doTrace, tr, lod);
		break;
	default:
		*(float *)((char *)&tr + 0x2c) = 1.0f;
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x100a1eb0 size=0x10
namespace lifted {
int sub_101d270e(int, int);
}
int sub_100a1eb0(int a0)
{
    return lifted::sub_101d270e(1, a0);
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

// FUNCTION: 0x100a1ef0 size=0xc9
#include "C_BaseEntity.h"
#include "utlvector.h"

struct C_InterpData
{
	float m_flTime;
	float m_vecOrigin[3];
	float m_vecAngles[3];
};

struct CBaseEntityInterpView
{
	char pad[0x130];
	CUtlVector<C_InterpData> m_Interp;
};

bool C_BaseEntity::sub_100a1ef0(float flTime, C_InterpData **ppPrev, C_InterpData **ppCur)
{
	bool bFound = true;
	*ppPrev = 0;
	*ppCur = 0;
	int nCount = ((CBaseEntityInterpView *)this)->m_Interp.Count();
	if (nCount < 2)
		return true;

	C_InterpData *pPrev = 0;
	int i = 0;
	while (i < nCount)
	{
		C_InterpData *pCur = &((CBaseEntityInterpView *)this)->m_Interp[i];
		float t = pCur->m_flTime;
		if (t == 0.0f)
			break;
		if (pPrev == 0)
		{
			if (flTime >= t)
			{
				*ppPrev = pCur;
				*ppCur = pCur;
			}
		}
		else
		{
			if (flTime >= t)
			{
				*ppPrev = pPrev;
				*ppCur = pCur;
				return false;
			}
		}
		pPrev = pCur;
		i++;
	}
	if (pPrev)
	{
		*ppPrev = pPrev;
		*ppCur = pPrev;
		bFound = false;
	}
	return bFound;
}
// END FUNCTION

// FUNCTION: 0x100a1fc0 size=0x27
struct CUnkVT100ddc00
{
    virtual void vf0();
    virtual void RemoveRenderable(unsigned short handle);
};

extern CUnkVT100ddc00 *g_102b9060;

struct CUnk100ddc00
{
    void sub_100a1fc0();
};

// TARGET: sub_100a1fc0
void CUnk100ddc00::sub_100a1fc0()
{
    unsigned short h = *(unsigned short *)((char *)this + 0xe8);
    if (h != 0xffff) {
        g_102b9060->RemoveRenderable(h);
        *(unsigned short *)((char *)this + 0xe8) = 0xffff;
    }
}
// END FUNCTION

// FUNCTION: 0x100a1ff0 size=0xd
struct CUnknown100a1ff0 { char sub_100a1ff0(char); };
char CUnknown100a1ff0::sub_100a1ff0(char a0)
{
    *(char *)((char *)this + 0x12c) = a0;
    return a0;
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

// FUNCTION: 0x100a2030 size=0xd0
#include "C_BaseEntity.h"
#include "ehandle.h"
#include "Vector.h"

void sub_10108540(int *src, int col, int *mat);
void sub_10108080(const float *in, const float (*mat)[4], float *out);

struct CBaseEntView2030
{
	char m_pad000[0x184];
	int m_iEFlags;
	char m_pad188[0x208 - 0x188];
	CBaseHandle m_hMoveParent;
	char m_pad20c[0x23c - 0x20c];
	Vector m_vecAbsOrigin;
	char m_pad248[0x254 - 0x248];
	Vector m_vecOrigin;
	char m_pad260[0x26c - 0x260];
	float m_rgflCoordinateFrame[12];
};

void C_BaseEntity::sub_100a2030(const void *p)
{
	CBaseEntView2030 *v = (CBaseEntView2030 *)this;
	const Vector &origin = *(const Vector *)p;

	sub_1009f8a0();
	sub_1007e180(0x800, 0);
	sub_1007e100();
	v->m_iEFlags &= ~0x800;
	v->m_vecAbsOrigin = origin;
	sub_10108540((int *)&origin, 3, (int *)v->m_rgflCoordinateFrame);

	C_BaseEntity *pParent = (C_BaseEntity *)v->m_hMoveParent.Get();
	if (!pParent)
	{
		v->m_vecOrigin = origin;
		return;
	}
	pParent->sub_1009f8a0();
	sub_10108080((const float *)&origin, (const float (*)[4])((char *)pParent + 0x26c), (float *)&v->m_vecOrigin);
}
// END FUNCTION

// FUNCTION: 0x100a2100 size=0x111
#include "C_BaseEntity.h"
#include "QAngle.h"
#include "matrix3x4_t.h"
#include "ehandle.h"

void sub_10108540(const Vector &in, int column, matrix3x4_t &out);
void sub_10108450(const matrix3x4_t &in, matrix3x4_t &out);
void sub_10108a50(const matrix3x4_t &in1, const matrix3x4_t &in2, matrix3x4_t &out);
void sub_10107eb0(const matrix3x4_t &matrix, QAngle &angles);

struct CBaseEntityView
{
	void sub_1007e180(int a, int b);
	void sub_1007e040();
	void sub_1007e100();

	char pad0[0x184];
	int m_iEFlags;
	char pad1[0x208 - 0x188];
	CBaseHandle m_hMoveParent;
	char pad2[0x23c - 0x20c];
	Vector m_vecAbsOrigin;
	QAngle m_angAbsRotation;
	Vector m_vecOrigin;
	QAngle m_angRotation;
	matrix3x4_t m_rgflCoordinateFrame;
};

// TARGET: C_BaseEntity::sub_100a2100
void C_BaseEntity::sub_100a2100(const QAngle &absAngles)
{
	CBaseEntityView *self = (CBaseEntityView *)this;
	sub_1009f8a0();
	self->sub_1007e180(0x800, 0x3000);
	self->sub_1007e040();
	self->sub_1007e100();

	self->m_iEFlags &= ~0x800;
	self->m_angAbsRotation = absAngles;
	sub_101094e0(absAngles, self->m_rgflCoordinateFrame);
	sub_10108540(self->m_vecAbsOrigin, 3, self->m_rgflCoordinateFrame);

	C_BaseEntity *pMoveParent = (C_BaseEntity *)self->m_hMoveParent.Get();
	if (!pMoveParent)
	{
		self->m_angRotation = absAngles;
	}
	else
	{
		pMoveParent->sub_1009f8a0();
		matrix3x4_t localMatrix, parentToWorldInv;
		sub_10108450(((CBaseEntityView *)pMoveParent)->m_rgflCoordinateFrame, parentToWorldInv);
		sub_10108a50(parentToWorldInv, self->m_rgflCoordinateFrame, localMatrix);
		sub_10107eb0(localMatrix, self->m_angRotation);
	}
}
// END FUNCTION

// FUNCTION: 0x100a2220 size=0x31
namespace lifted {
int __stdcall sub_1007e180(int, int);
}
struct CUnknown100a2220 { int sub_100a2220(int, int, int); };
int CUnknown100a2220::sub_100a2220(int a0, int a1, int a2)
{
    lifted::sub_1007e180(0x1000, 0);
    *(int *)((char *)this + 0xa8) = a0;
    *(int *)((char *)this + 0xac) = a1;
    *(int *)((char *)this + 0xb0) = a2;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2260 size=0xea
#include "C_BaseEntity.h"
#include "Vector.h"
#include "ehandle.h"

extern void sub_101082f0(Vector *, void *, void *);

void C_BaseEntity::sub_100a2260(const Vector &origin)
{
	sub_1007e180(0x1000, 0);
	*(int *)((char *)this + 0x184) &= ~0x1000;
	*(Vector *)((char *)this + 0xb4) = origin;
	C_BaseEntity *pParent = (C_BaseEntity *)((CBaseHandle *)((char *)this + 0x208))->Get();
	if (!pParent)
	{
		*(Vector *)((char *)this + 0xa8) = origin;
		return;
	}
	pParent->sub_1009fa70();
	Vector delta;
	delta.x = origin.x - *(float *)((char *)pParent + 0xb4);
	delta.y = origin.y - *(float *)((char *)pParent + 0xb8);
	delta.z = origin.z - *(float *)((char *)pParent + 0xbc);
	pParent->sub_1009f8a0();
	sub_101082f0(&delta, (char *)pParent + 0x26c, (char *)this + 0xa8);
}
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

// FUNCTION: 0x100a23f0 size=0x15
struct CUnknown100a23f0 { int sub_100a23f0(int); };
int CUnknown100a23f0::sub_100a23f0(int a0)
{
    *(int *)((char *)this + 0x2cc) = (*(int *)((char *)this + 0x2cc)) | a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2410 size=0x17
struct CUnknown100a2410 { int sub_100a2410(int); };
int CUnknown100a2410::sub_100a2410(int a0)
{
    *(int *)((char *)this + 0x2cc) = (*(int *)((char *)this + 0x2cc)) & (~a0);
    return ~a0;
}
// END FUNCTION

// FUNCTION: 0x100a2430 size=0x15
struct CUnknown100a2430 { int sub_100a2430(int); };
int CUnknown100a2430::sub_100a2430(int a0)
{
    *(int *)((char *)this + 0x2cc) = (*(int *)((char *)this + 0x2cc)) ^ a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2450 size=0x7
struct CUnknown100a2450 { int sub_100a2450(); };
int CUnknown100a2450::sub_100a2450()
{
    return *(int *)((char *)this + 0x2cc);
}
// END FUNCTION

// FUNCTION: 0x100a2460 size=0xb
struct CUnknown100a2460 { void sub_100a2460(); };
void CUnknown100a2460::sub_100a2460()
{
    *(int *)((char *)this + 0x2cc) = 0;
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

// FUNCTION: 0x100a2580 size=0x2a
#include "C_BaseEntity.h"
#include "CBaseHandle.h"

struct V_1009d260 { void sub_1009d260(CBaseHandle h); };
struct V_100a25f0 { void sub_100a25f0(char); };
extern char g_1049e33c;

void C_BaseEntity::sub_100a2580()
{
	((V_1009d260 *)&g_1049e33c)->sub_1009d260(*(CBaseHandle *)((char *)this + 0xe4));
	sub_100a2f50();
	((V_100a25f0 *)this)->sub_100a25f0(0);
}
// END FUNCTION

// FUNCTION: 0x100a25b0 size=0x33
#include "C_BaseEntity.h"
#include "CPredictableList.h"

extern CPredictableList g_1049e33c;

// TARGET: C_BaseEntity::sub_100a25b0
void C_BaseEntity::sub_100a25b0()
{
	sub_100a25f0(1);
	sub_100a2ee0();
	g_1049e33c.sub_1009d0e0(*(CBaseHandle *)((char *)this + 0xe4));
	sub_100a2760(0, 0);
}
// END FUNCTION

// FUNCTION: 0x100a25f0 size=0xd
struct CUnknown100a25f0 { char sub_100a25f0(char); };
char CUnknown100a25f0::sub_100a25f0(char a0)
{
    *(char *)((char *)this + 0x2d4) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2600 size=0x7
struct CUnknown100a2600 { char sub_100a2600(); };
char CUnknown100a2600::sub_100a2600()
{
    return *(char *)((char *)this + 0x2d4);
}
// END FUNCTION

// FUNCTION: 0x100a2610 size=0xc1
#include "C_BaseEntity.h"
struct Ent_100a2610 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16();
	virtual int *v17();
	int sub_100a2fa0(int);
	int sub_100a2fc0();
};
struct Data_100a2610 {
	int m[13];
	Data_100a2610 *sub_10123290(int, Ent_100a2610 *, int, int, int, int, int, int, int);
	void sub_10124440(int *, int, int);
};
void C_BaseEntity::sub_100a2610(bool flag, int a)
{
	Ent_100a2610 *ent = (Ent_100a2610 *)this;
	Data_100a2610 d;
	if (flag) {
		int f = ent->sub_100a2fa0(a);
		d.sub_10123290(1, ent, 0, f, 1, 0, 1, 0, 0);
		int *p = ent->v17();
		d.sub_10124440(ent->v17(), p[0], ent->v17()[1]);
		int f2 = ent->sub_100a2fc0();
		d.sub_10123290(2, ent, 0, f2, 1, 0, 1, 0, 0);
		int *q = ent->v17();
		d.sub_10124440(ent->v17(), q[0], ent->v17()[1]);
	} else {
		int f2 = ent->sub_100a2fc0();
		d.sub_10123290(0, ent, 0, f2, 1, 0, 1, 0, 0);
		int *q = ent->v17();
		d.sub_10124440(ent->v17(), q[0], ent->v17()[1]);
	}
}
// END FUNCTION

// FUNCTION: 0x100a26e0 size=0x76
#include "C_BaseEntity.h"
struct Ent_100a26e0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16();
	virtual int *v17();
	int sub_100a2fc0();
};
struct Data_100a26e0 {
	int m[13];
	Data_100a26e0 *sub_10123290(int, int, int, Ent_100a26e0 *, int, int, int, int, int);
	void sub_10124440(int *, int, int);
};
void sub_100cc190(void *, int, void *);
void C_BaseEntity::sub_100a26e0()
{
	Ent_100a26e0 *ent = (Ent_100a26e0 *)this;
	sub_100cc190(ent ? (char *)ent + 8 : 0, 1, (char *)ent + 0x3dc);
	int f = ent->sub_100a2fc0();
	if (f) {
		Data_100a26e0 d;
		d.sub_10123290(2, f, 1, ent, 0, 0, 1, 0, 0);
		int *a = ent->v17();
		d.sub_10124440(ent->v17(), a[0], ent->v17()[1]);
	}
}
// END FUNCTION

// FUNCTION: 0x100a2760 size=0xd3
#include "C_BaseEntity.h"
#include "ConVar.h"

struct Ent_100a2760 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16();
	virtual int *v17();
	int sub_100a2fa0(int);
	int sub_100a2fc0();
};
struct Data_100a2760 {
	int m[13];
	Data_100a2760 *sub_10123290(int, int, int, int, int, int, int, int, int);
	void sub_10124440(int *, int, int);
};

extern ConVar *g_104e166c;

void C_BaseEntity::sub_100a2760(bool flag, int a)
{
	Ent_100a2760 *ent = (Ent_100a2760 *)this;
	int f2 = ent->sub_100a2fc0();
	if (!f2)
		return;
	Data_100a2760 d;
	d.sub_10123290(0, f2, 1, (int)ent, 0, 0, 1, 0, 0);
	int *p = ent->v17();
	d.sub_10124440(ent->v17(), p[0], ent->v17()[1]);

	if (flag)
	{
		int nValue = g_104e166c->vfunc1() ? 0 : g_104e166c->m_nValue;
		if (nValue < 2)
			return;
		int f = ent->sub_100a2fa0(a);
		Data_100a2760 d2;
		d2.sub_10123290(2, f, 1, f2, 1, 1, 0, 0, 0);
		int *q = ent->v17();
		d2.sub_10124440(ent->v17(), q[0], ent->v17()[1]);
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

// FUNCTION: 0x100a2850 size=0x51
#include "C_BaseEntity.h"
#include "vector.h"
struct CUnknown10044460 { void sub_100433c0(const Vector *a, const Vector *b); };
void C_BaseEntity::sub_100a2850(const Vector *mins, const Vector *maxs)
{
	((CUnknown10044460 *)((char *)this + 0x190))->sub_100433c0(mins, maxs);
	Vector size;
	size.x = maxs->x - mins->x;
	size.y = maxs->y - mins->y;
	size.z = maxs->z - mins->z;
	vfunc55((int)&size);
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

// FUNCTION: 0x100a2900 size=0xb
namespace lifted {
extern int g_104a57f8;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual int f12(); };
}
int sub_100a2900()
{
    return ((lifted::V *)lifted::g_104a57f8)->f12();
}
// END FUNCTION

// FUNCTION: 0x100a2910 size=0x14
namespace lifted {
extern int g_104a5818;
struct V { virtual int f0(int, int); };
}
int __stdcall sub_100a2910(int a0)
{
    return ((lifted::V *)lifted::g_104a5818)->f0(a0, 0);
}
// END FUNCTION

// FUNCTION: 0x100a2930 size=0x36
#include "C_BaseEntity.h"
#include "CCollisionProperty.h"
bool sub_100a2ba0();
void C_BaseEntity::sub_100a2930()
{
	if (sub_100a2600() || sub_100a2ba0())
	{
		CCollisionProperty *p = (CCollisionProperty *)((char *)this + 0x190);
		p->sub_100432a0(p->m_unk44 | 4);
		sub_1009fc60(0, 0);
	}
}
// END FUNCTION

// FUNCTION: 0x100a2970 size=0x2a
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
struct CUnknown100a2970 { void sub_100a2970(int); };
void CUnknown100a2970::sub_100a2970(int a0)
{
    if (a0 != 0) {
        *(int *)((char *)this + 0x188) = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return;
    }
    *(int *)((char *)this + 0x188) = -1;
}
// END FUNCTION

// FUNCTION: 0x100a29a0 size=0x7
struct CUnknown100a29a0 { char sub_100a29a0(); };
char CUnknown100a29a0::sub_100a29a0()
{
    return *(char *)((char *)this + 0xf0);
}
// END FUNCTION

// FUNCTION: 0x100a29b0 size=0xa2
#include "C_BaseEntity.h"

struct CGlobalVarsV
{
	char m_pad00;
	float m_f004;
	float m_f008;
	float curtime;    // +0xc
	float frametime;  // +0x10
};
extern CGlobalVarsV *g_102b8494;

struct CBaseEntThinkView
{
	char m_pad0000[0x78];
	float m_flNextThink;  // +0x78
	float m_flThinkTime;  // +0x7c
};

struct CThinkFn
{
	void (C_BaseEntity::*pfn)();
	int a;
	int b;
};
struct CThinkHelper
{
	void sub_1011ac90(CThinkFn fn);
};

// TARGET: C_BaseEntity::sub_100a29b0
bool C_BaseEntity::sub_100a29b0(int)
{
	CBaseEntThinkView *p = (CBaseEntThinkView *)this;
	float flNextThink = p->m_flNextThink;
	if (flNextThink <= 0.0f)
		return true;
	if (g_102b8494->curtime + g_102b8494->frametime < flNextThink)
		return true;
	if (flNextThink < g_102b8494->curtime)
		flNextThink = g_102b8494->curtime;

	p->m_flNextThink = 0;
	float flSavedCurtime = g_102b8494->curtime;
	g_102b8494->curtime = flNextThink;
	CThinkFn tf = { &C_BaseEntity::sub_100a36e0, 0, 0 };
	((CThinkHelper *)this)->sub_1011ac90(tf);
	p->m_flThinkTime = flNextThink;
	g_102b8494->curtime = flSavedCurtime;
	return true;
}
// END FUNCTION

// FUNCTION: 0x100a2a60 size=0x17
struct CUnknown100a2a60 { int sub_100a2a60(int); };
int CUnknown100a2a60::sub_100a2a60(int a0)
{
    if ((*(int *)((char *)this + 0x2d0)) != a0) {
        *(int *)((char *)this + 0x2d0) = a0;
    }
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2a80 size=0x7
struct CUnknown100a2a80 { int sub_100a2a80(); };
int CUnknown100a2a80::sub_100a2a80()
{
    return *(int *)((char *)this + 0x2d0);
}
// END FUNCTION

// FUNCTION: 0x100a2a90 size=0x11
#include "CClientEntityList.h"
namespace lifted {
struct C100d0cf0 { int sub_100d0cf0(int); };
}
int sub_100a2a90(int a0)
{
    return ((lifted::C100d0cf0 *)((int)cl_entitylist))->sub_100d0cf0(a0);
}
// END FUNCTION

// FUNCTION: 0x100a2ab0 size=0x29
#include "CClassMap.h"
CClassMap *sub_100cde00();
struct IClassMapView { virtual void v0(); virtual void v1(); virtual void *CreateEntity(const char *classname); };
extern "C" __declspec(dllimport) void Warning(const char *fmt, ...);
void *sub_100a2ab0(const char *className)
{
	void *ent = ((IClassMapView *)sub_100cde00())->CreateEntity(className);
	if (ent)
		return ent;
	Warning("Can't find factory for entity: %s\n", className);
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100a2ae0 size=0xa
#include "ConCommand.h"
void sub_100a2b30(void);
ConCommand g_1049e2fc("cl_sizeof", sub_100a2b30, "Determines the size of the specified client class.", 0, 0);
// END FUNCTION

// FUNCTION: 0x100a2b30 size=0x66
#include "Tier1.h"

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct EngCmdView {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j)
    V4(k) V4(l) V4(m) V4(n) V4(o)
    virtual void x60(); virtual void x61(); virtual void x62();
    virtual int Cmd_Argc();
    virtual const char *Cmd_Argv(int i);
};
struct ClassMapView {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int GetClassSize(const char *name);
};
extern EngCmdView *g_104a57d4;
ClassMapView *sub_100cde00();

// TARGET: sub_100a2b30
void sub_100a2b30()
{
    if (g_104a57d4->Cmd_Argc() != 2) {
        g_101e3108("cl_sizeof <gameclassname>\n");
        return;
    }
    int size = sub_100cde00()->GetClassSize(g_104a57d4->Cmd_Argv(1));
    g_101e3108("%s is %i bytes\n", g_104a57d4->Cmd_Argv(1), size);
}
// END FUNCTION

// FUNCTION: 0x100a2ba0 size=0xc
struct EntView { char pad[0xd0]; int m_unkd0; };
bool __fastcall sub_100a2ba0(EntView *self)
{
	return self->m_unkd0 ? true : false;
}
// END FUNCTION

// FUNCTION: 0x100a2bb0 size=0x137
#include "CClientEntityList.h"
#include "CPredictableList.h"
#include "CBaseHandle.h"

struct PredId_100a2bb0 { int m_raw; };
struct CUnknown10120720 { void sub_10120720(); };
struct CUnknown1042d770 { void sub_101207d0(int, int, const char *, const char *, int); };
struct CUnknown101209f0 { int sub_101209f0(); };
struct CUnknown10120a00 { void sub_10120a00(int); };
struct CUnknown100a2e40 { void sub_100a2e40(bool); };
struct CUnknown10044400 { void sub_10044400(); };
struct EntListAdd_100a2bb0 { CBaseHandle sub_100e2360(void *ent); };

struct NetView_100a2bb0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void vfunc4(int);
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual int entindex();
};
struct IPrediction_100a2bb0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual bool IsFirstTimePredicted();
};
struct PredContext_100a2bb0
{
	bool m_bActive;
	int m_nCreationCommandNumber;
	const char *m_pszCreationModule;
	int m_nCreationLineNumber;
	CBaseHandle m_hServerEntity;
	PredContext_100a2bb0()
	{
		m_bActive = false;
		m_nCreationCommandNumber = -1;
		m_pszCreationModule = 0;
		m_nCreationLineNumber = 0;
		m_hServerEntity.m_Index = 0xffffffff;
	}
};

extern IPrediction_100a2bb0 *g_1027bbf4;
extern CPredictableList g_1049e33c;
char *sub_1007ddf0();
char *sub_100a2ab0(const char *name);
char *sub_100a01e0(PredId_100a2bb0 *id);
char sub_100cc190(void *a, int b, void *c);

// TARGET: sub_100a2bb0
char *sub_100a2bb0(const char *classname, const char *module, int line)
{
	char *player = sub_1007ddf0();
	int command_number = *(int *)(*(char **)(player + 0x18c8) + 4);
	int player_index = ((NetView_100a2bb0 *)(player + 8))->entindex() - 1;
	PredId_100a2bb0 testId;
	((CUnknown10120720 *)&testId)->sub_10120720();
	((CUnknown1042d770 *)&testId)->sub_101207d0(player_index, command_number, classname, module, line);
	if (!g_1027bbf4->IsFirstTimePredicted())
		return sub_100a01e0(&testId);
	char *ent = sub_100a2ab0(classname);
	if (!ent)
		return 0;
	((CUnknown100a2e40 *)ent)->sub_100a2e40(true);
	((CUnknown10120a00 *)(ent + 0xcc))->sub_10120a00(((CUnknown101209f0 *)&testId)->sub_101209f0());
	PredContext_100a2bb0 *ctx = new PredContext_100a2bb0;
	ctx->m_bActive = true;
	ctx->m_nCreationCommandNumber = command_number;
	ctx->m_nCreationLineNumber = line;
	ctx->m_pszCreationModule = module;
	*(PredContext_100a2bb0 **)(ent + 0xd0) = ctx;
	((EntListAdd_100a2bb0 *)cl_entitylist)->sub_100e2360(ent);
	g_1049e33c.sub_1009d0e0(*(CBaseHandle *)(ent + 0xe4));
	((CUnknown10044400 *)(ent + 0x190))->sub_10044400();
	*(int *)(ent + 0x44) = -1;
	if (sub_100cc190(ent + 8, 0, ent + 0x3dc))
		((NetView_100a2bb0 *)(ent + 8))->vfunc4(0);
	return ent;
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

// FUNCTION: 0x100a2da0 size=0x8
namespace lifted {
int __stdcall sub_100a29b0(int);
}
int sub_100a2da0()
{
    return lifted::sub_100a29b0(0);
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

// FUNCTION: 0x100a2de0 size=0x2a
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
struct CUnknown100a2de0 { void sub_100a2de0(int); };
void CUnknown100a2de0::sub_100a2de0(int a0)
{
    if (a0 != 0) {
        *(int *)((char *)this + 0x3e4) = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return;
    }
    *(int *)((char *)this + 0x3e4) = -1;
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

// FUNCTION: 0x100a2e40 size=0xd
struct CUnknown100a2e40 { char sub_100a2e40(char); };
char CUnknown100a2e40::sub_100a2e40(char a0)
{
    *(char *)((char *)this + 0xf0) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100a2e50 size=0x1c
namespace lifted {
struct C100a2970 { int sub_100a2970(int); };
int sub_100a2a90(int);
}
struct CUnknown100a2e50 { int sub_100a2e50(int); };
int CUnknown100a2e50::sub_100a2e50(int a0)
{
    return ((lifted::C100a2970 *)this)->sub_100a2970(lifted::sub_100a2a90(a0));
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

// FUNCTION: 0x100a2e80 size=0x7
struct CUnknown100a2e80 { char sub_100a2e80(); };
char CUnknown100a2e80::sub_100a2e80()
{
    return *(char *)((char *)this + 0xd9);
}
// END FUNCTION

// FUNCTION: 0x100a2e90 size=0x1f
namespace lifted {
extern int g_1027bbf4;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual int f15(); };
}
struct CUnknown100a2e90 { int sub_100a2e90(int); };
int CUnknown100a2e90::sub_100a2e90(int a0)
{
    *(char *)((char *)this + 0xd9) = 1;
    *(int *)((char *)this + 0xdc) = ((lifted::V *)lifted::g_1027bbf4)->f15();
    return *(int *)((char *)this + 0xdc);
}
// END FUNCTION

// FUNCTION: 0x100a2eb0 size=0x1b
struct Gl2eb0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual int v15(); };
extern Gl2eb0 *g_1027bbf4;
struct V2eb0 { char pad[0xdc]; int m; bool sub_100a2eb0(); };
bool V2eb0::sub_100a2eb0() { return m == g_1027bbf4->v15() ? true : false; }
// END FUNCTION

// FUNCTION: 0x100a2ed0 size=0xc
struct V_100a2ed0 { int m_unk[0x3d8 / 4]; int m_p3d8; };
// TARGET: sub_100a2ed0
bool __fastcall sub_100a2ed0(V_100a2ed0 *self)
{
	return self->m_p3d8 ? true : false;
}
// END FUNCTION

// FUNCTION: 0x100a2ee0 size=0x6f
#include "C_BaseEntity.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

class CUnknown100a2ff0
{
public:
	int sub_100a2ff0();
};

struct CBaseEntityView
{
	char m_pad[0x2d8];
	char *m_ppArray[0x40];	// 0x2d8
	char *m_p3d8;		// 0x3d8
};

void C_BaseEntity::sub_100a2ee0()
{
	CBaseEntityView *v = (CBaseEntityView *)this;
	if ( v->m_p3d8 )
		return;

	int nSize = ((CUnknown100a2ff0 *)this)->sub_100a2ff0();

	v->m_p3d8 = new char[nSize];
	memset(v->m_p3d8, 0, nSize);

	char **pp = v->m_ppArray;
	for ( int i = 0; i < 0x40; i++ )
	{
		*pp = new char[nSize];
		memset(*pp, 0, nSize);
		pp++;
	}
}
// END FUNCTION

// FUNCTION: 0x100a2f50 size=0x4e
#include "C_BaseEntity.h"

void operator delete(void *);

void C_BaseEntity::sub_100a2f50()
{
	if (*(int *)((char *)this + 0x3d8))
	{
		int *p = (int *)((char *)this + 0x2d8);
		int n = 0x40;
		do
		{
			::operator delete((void *)*p);
			*p = 0;
			p++;
		} while (--n);

		::operator delete(*(void **)((char *)this + 0x3d8));
		*(int *)((char *)this + 0x3d8) = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100a2fa0 size=0x20
struct V2fa0 { char pad[0x2d8]; int arr[64]; int flag; int sub_100a2fa0(int i); };
int V2fa0::sub_100a2fa0(int i) { if (!flag) return 0; return arr[i & 0x3f]; }
// END FUNCTION

// FUNCTION: 0x100a2fc0 size=0x7
struct CUnknown100a2fc0 { int sub_100a2fc0(); };
int CUnknown100a2fc0::sub_100a2fc0()
{
    return *(int *)((char *)this + 0x3d8);
}
// END FUNCTION

// FUNCTION: 0x100a2fd0 size=0x1d
namespace lifted {
struct C100a31e0 { int sub_100a31e0(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual int f17(); };
}
struct CUnknown100a2fd0 { void sub_100a2fd0(); };
void CUnknown100a2fd0::sub_100a2fd0()
{
    int t0 = ((lifted::V *)this)->f17();
    if (t0 != 0) {
        if ((*(char *)((char *)t0 + 0x11)) == 0) {
            ((lifted::C100a31e0 *)this)->sub_100a31e0(t0);
        }
    }
}
// END FUNCTION

// FUNCTION: 0x100a2ff0 size=0x1e
namespace lifted {
int sub_100a2fd0();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual int f17(); };
}
struct CUnknown100a2ff0 { int sub_100a2ff0(); };
int CUnknown100a2ff0::sub_100a2ff0()
{
    lifted::sub_100a2fd0();
    int t0 = *(int *)((char *)(((lifted::V *)this)->f17()) + 0x14);
    if (t0 <= 4) {
        return 4;
    }
    return t0;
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

// FUNCTION: 0x100a31e0 size=0xd8
#include "C_BaseEntity.h"

extern int g_102afb98[];

struct DataMap;
struct FieldDesc
{
	int m_nType;			// 0x00
	char m_pad04[8];		// 0x04
	int m_nOffset;			// 0x0c
	short m_nSize;			// 0x10
	short m_nFlags;			// 0x12
	char m_pad14[0x0c];		// 0x14
	DataMap *m_pDataMap;	// 0x20
};
struct DataMap
{
	FieldDesc *m_pFields;	// 0x00
	int m_nFields;			// 0x04
	char *m_pClassName;		// 0x08
	DataMap *m_pBaseMap;	// 0x0c
	char m_pad10;			// 0x10
	unsigned char m_bComputed;	// 0x11
	char m_pad12[2];		// 0x12
	int m_nSize;			// 0x14
};

int C_BaseEntity::sub_100a31e0(void *pDataMap)
{
	DataMap *p = (DataMap *)pDataMap;
	if ( !p )
		return 0;
	if ( p->m_bComputed )
		return p->m_nSize;

	int nSize = 0;
	if ( p->m_pBaseMap )
		nSize = sub_100a31e0(p->m_pBaseMap);

	if ( p->m_nFields > 0 )
	{
		int offset = 0;
		int nFields = p->m_nFields;
		do
		{
			FieldDesc *e = (FieldDesc *)((char *)p->m_pFields + offset);
			int type = e->m_nType;
			if ( type == 9 || !(e->m_nFlags & 0x200) )
			{
				switch ( type )
				{
				case 9:
					{
						int nSub = sub_100a31e0(e->m_pDataMap);
						e->m_nOffset = nSize;
						nSize += nSub;
					}
					break;
				case 1:
				case 2:
				case 3:
				case 4:
				case 5:
				case 6:
				case 7:
				case 8:
				case 12:
					e->m_nOffset = nSize;
					nSize += g_102afb98[type] * e->m_nSize;
					break;
				}
			}
			offset += 0x2c;
		}
		while ( --nFields );
	}

	p->m_nSize = nSize;
	p->m_bComputed = 1;
	return nSize;
}
// END FUNCTION

// FUNCTION: 0x100a32c0 size=0x3
char sub_100a32c0()
{
    return 0;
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

// FUNCTION: 0x100a32e0 size=0x5
int sub_100a3300(void);
int g_1049e188 = ((int (*)(int))sub_100a3300)(0);
// END FUNCTION

// FUNCTION: 0x100a3300 size=0x1a
namespace lifted {
extern int g_102afbe8;
extern int g_102afbec;
extern char g_1049e35c;
}
int sub_100a3300()
{
    lifted::g_102afbec = 1;
    lifted::g_102afbe8 = (int)&lifted::g_1049e35c;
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

// FUNCTION: 0x100a3360 size=0x16
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual int f2(int, int); };
}
struct CUnknown100a3360 { int sub_100a3360(int, int); };
int CUnknown100a3360::sub_100a3360(int a0, int a1)
{
    return ((lifted::V *)a0)->f2((int)this, a1);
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

// FUNCTION: 0x100a33a0 size=0x16
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual int f2(int, int); };
}
struct CUnknown100a33a0 { int sub_100a33a0(int, int); };
int CUnknown100a33a0::sub_100a33a0(int a0, int a1)
{
    return ((lifted::V *)a0)->f2((int)this, a1);
}
// END FUNCTION

// FUNCTION: 0x100a33c0 size=0x3
#include "C_BaseEntity.h"
int C_BaseEntity::vfunc34()
{
    return 0;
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

// FUNCTION: 0x1011a950 size=0x26c
#include "Vector.h"
#include "QAngle.h"
#include "C_BaseEntity.h"
#include "CGameTrace.h"

struct EntityV_1007df80 { bool sub_1007df80(); };
struct SCopy { SCopy &sub_1010f390(const SCopy &o); float m_f[4]; char m_c[4]; };
struct TraceSurf { const char *name; int props; };
struct TraceView
{
	Vector startpos;
	Vector endpos;
	SCopy plane;
	float fraction;
	int contents;
	short dispFlags;
	bool allsolid;
	bool startsolid;
	float fractionleftsolid;
	TraceSurf surface;
	int hitgroup;
	short physicsbone;
	void *ent;
	int hitbox;

	TraceView &operator=(const TraceView &src)
	{
		startpos = src.startpos;
		endpos.sub_10039080(src.endpos);
		plane.sub_1010f390(src.plane);
		fraction = src.fraction;
		contents = src.contents;
		dispFlags = src.dispFlags;
		allsolid = src.allsolid;
		startsolid = src.startsolid;
		fractionleftsolid = src.fractionleftsolid;
		surface = src.surface;
		hitgroup = src.hitgroup;
		physicsbone = src.physicsbone;
		ent = src.ent;
		hitbox = src.hitbox;
		return *this;
	}
};

extern Vector g_104d4970;
extern QAngle g_104d5190;

#define ENT_VEL(e) (*(Vector *)((char *)(e) + 0xa8))
#define ENT_AVEL(e) (*(QAngle *)((char *)(e) + 0xc0))

void C_BaseEntity::sub_1011a950()
{
	sub_1011c5c0();
	if (!sub_100a29b0(0))
		return;

	if (ENT_VEL(this).z > 0.0f || !vfunc104() || !((EntityV_1007df80 *)vfunc104())->sub_1007df80())
		vfunc103(0);

	Vector origin = GetAbsOrigin();
	Vector vel = ENT_VEL(this);
	QAngle angles = GetAbsAngles();
	QAngle avel = ENT_AVEL(this);
	vfunc96((int)&origin, (int)&vel, (int)&angles, (int)&avel);
	ENT_VEL(this) = vel;
	sub_100a2100(angles);
	ENT_AVEL(this) = avel;

	Vector move;
	VectorSubtract(origin, GetAbsOrigin(), move);
	TraceView trace;
	trace = (const TraceView &)vfunc105(move);
	sub_1011c7f0();

	if (trace.allsolid)
	{
		ENT_VEL(this) = g_104d4970;
		ENT_AVEL(this) = g_104d5190;
		return;
	}
	sub_1011cf40();
}
// END FUNCTION

// FUNCTION: 0x1011abc0 size=0x15
namespace lifted {
struct C100a29b0 { int sub_100a29b0(int); };
}
struct CUnknown1011abc0 { int sub_1011abc0(); };
int CUnknown1011abc0::sub_1011abc0()
{
    ((lifted::C100a29b0 *)this)->sub_100a29b0(2);
    return ((lifted::C100a29b0 *)this)->sub_100a29b0(1);
}
// END FUNCTION

// FUNCTION: 0x1011abe0 size=0x8
namespace lifted {
int __stdcall sub_100a29b0(int);
}
int sub_1011abe0()
{
    return lifted::sub_100a29b0(0);
}
// END FUNCTION

// FUNCTION: 0x1011abf0 size=0x8
namespace lifted {
int __stdcall sub_100a29b0(int);
}
int sub_1011abf0()
{
    return lifted::sub_100a29b0(0);
}
// END FUNCTION

// FUNCTION: 0x1011ac00 size=0x8
namespace lifted {
int __stdcall sub_100a29b0(int);
}
int sub_1011ac00()
{
    return lifted::sub_100a29b0(0);
}
// END FUNCTION

// FUNCTION: 0x1011ac10 size=0x8
namespace lifted {
int __stdcall sub_100a29b0(int);
}
int sub_1011ac10()
{
    return lifted::sub_100a29b0(0);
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

// FUNCTION: 0x1011ac80 size=0x7
struct CUnknown1011ac80 { char sub_1011ac80(); };
char CUnknown1011ac80::sub_1011ac80()
{
    return *(char *)((char *)this + 0xd8);
}
// END FUNCTION

// FUNCTION: 0x1011ac90 size=0xd7
#include "engineclient.h"
#include "C_BaseEntity.h"
#include "ConVar.h"
#include "type_info.h"
extern ConVar g_104e0ad8;
extern type_info g_102c0dfc;
extern void (*g_101e3108)(const char *, ...);
typedef void (C_BaseEntity::*BASEPTR)();
void C_BaseEntity::sub_1011ac90(BASEPTR thinkFunc, int a, int b)
{
	float thinkLimit = g_104e0ad8.GetFloat();
	float startTime = 0.0f;
	if (thinkLimit)
		startTime = engine->vfunc38();
	if (thinkFunc)
		(this->*thinkFunc)();
	if (thinkLimit) {
		float time = (engine->vfunc38() - startTime) * 1000.0f;
		if (time > thinkLimit)
			g_101e3108("CLIENT:  %s(%s) thinking for %.02f ms!!!\n", vfunc114(), g_102c0dfc.raw_name(), time);
	}
}
// END FUNCTION

// FUNCTION: 0x1011ad70 size=0xa
#include "ConVar.h"
ConVar g_104e0ad8("think_limit", "10", 8192, "Maximum think time in milliseconds, warning is printed if this is exceeded.");
// END FUNCTION

// FUNCTION: 0x1011aea0 size=0x221
#include "ScopeTrace.h"
#include "CDataObjectAccessSystem.h"

struct HashView_1011e890 { void sub_1011e890(int, int, int, void *, void *); };
struct HashView_1011e9a0 { void sub_1011e9a0(int, int, int, void *, void *); };
struct HashView_1011eab0 { void sub_1011eab0(int, int, int, void *, void *); };
struct HashView_1011ebc0 { void sub_1011ebc0(int, int, int, void *, void *); };
struct STView_1011b0d0 { void sub_1011b0d0(const char *, const char *, const char *); };

struct RawInst_100 { void *vptr; char hash[0x24]; };

extern char vt_10235b4c[];
extern char vt_10235b38[];
extern char vt_10235b24[];
extern char vt_10235b10[];
extern char vt_10235afc[];
extern char sub_1011e7d0[];
extern char sub_1011e7f0[];
extern char sub_1011e800[];
extern char sub_1011e820[];
extern char sub_1011e830[];
extern char sub_1011e850[];
extern char sub_1011e860[];
extern char sub_1011e880[];

// TARGET: ?vfunc0@CDataObjectAccessSystem@@UAE_NXZ
bool CDataObjectAccessSystem::vfunc0()
{
	ScopeTrace initTrace("CDataObjectAccessSystem::Init", g_102de300, g_102de300);
	RawInst_100 *p = (RawInst_100 *)operator new(0x28);
	RawInst_100 *q;
	if (p)
	{
		p->vptr = vt_10235b4c;
		((HashView_1011e890 *)p->hash)->sub_1011e890(0x40, 0, 0, sub_1011e7d0, sub_1011e7f0);
		p->vptr = vt_10235b38;
		q = p;
	}
	else
		q = 0;
	{
		ScopeTrace t("CDataObjectAccessSystem::AddDataAccessor", g_102de300, g_102de300);
		if (!m_data[1])
			m_data[1] = q;
	}
	p = (RawInst_100 *)operator new(0x28);
	if (p)
	{
		p->vptr = vt_10235b4c;
		((HashView_1011e9a0 *)p->hash)->sub_1011e9a0(0x40, 0, 0, sub_1011e800, sub_1011e820);
		p->vptr = vt_10235b24;
		q = p;
	}
	else
		q = 0;
	{
		ScopeTrace t("CDataObjectAccessSystem::AddDataAccessor", g_102de300, g_102de300);
		if (!m_data[0])
			m_data[0] = q;
	}
	p = (RawInst_100 *)operator new(0x28);
	if (p)
	{
		p->vptr = vt_10235b4c;
		((HashView_1011eab0 *)p->hash)->sub_1011eab0(0x40, 0, 0, sub_1011e830, sub_1011e850);
		p->vptr = vt_10235b10;
		q = p;
	}
	else
		q = 0;
	{
		char tbuf[1];
		((STView_1011b0d0 *)tbuf)->sub_1011b0d0("CDataObjectAccessSystem::AddDataAccessor", g_102de300, g_102de300);
		if (!m_data[2])
			m_data[2] = q;
		(g_ScopeTraceStackDepth)--;
	}
	p = (RawInst_100 *)operator new(0x28);
	if (p)
	{
		p->vptr = vt_10235b4c;
		((HashView_1011ebc0 *)p->hash)->sub_1011ebc0(0x40, 0, 0, sub_1011e860, sub_1011e880);
		p->vptr = vt_10235afc;
		q = p;
	}
	else
		q = 0;
	sub_1011b1d0(3, q);
	return true;
}
// END FUNCTION

// FUNCTION: 0x1011b0d0 size=0x59
#pragma inline_depth(0)
#include "ScopeTrace.h"
// TARGET: ScopeTrace::ScopeTrace
void sub_f(const char *a, const char *b, const char *c)
{
	ScopeTrace t(a, b, c);
}
// END FUNCTION

// FUNCTION: 0x1011b130 size=0x20
#include "IEntityDataInstantiator.h"
namespace lifted {
extern char g_10235b4c;
int sub_101d1296(int);
}
void * IEntityDataInstantiator::vfunc0(char a0)
{
    *(int *)this = (int)&lifted::g_10235b4c;
    if ((a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x1011b150 size=0x77
#include "ScopeTrace.h"
extern char g_102de300[];
struct IObj { virtual ~IObj(); };
struct Sys {
    char pad[8];
    IObj *m_pObjects[32];
};

void __fastcall sub_1011b150(Sys *self)
{
    g_ScopeTraceStack[g_ScopeTraceStackDepth].name = "CDataObjectAccessSystem::Shutdown";
    g_ScopeTraceStack[g_ScopeTraceStackDepth].entity = g_102de300;
    g_ScopeTraceStack[g_ScopeTraceStackDepth].extra = g_102de300;
    (g_ScopeTraceStackDepth)++;
    for (int i = 0; i < 32; i++) {
        delete self->m_pObjects[i];
        self->m_pObjects[i] = 0;
    }
    (g_ScopeTraceStackDepth)--;
}
// END FUNCTION

// FUNCTION: 0x1011b1d0 size=0x77
#include "ScopeTrace.h"
#include "CDataObjectAccessSystem.h"

extern char g_102de300[];

void CDataObjectAccessSystem::sub_1011b1d0(int index, void *pData)
{
    g_ScopeTraceStack[g_ScopeTraceStackDepth].name = "CDataObjectAccessSystem::AddDataAccessor";
    g_ScopeTraceStack[g_ScopeTraceStackDepth].entity = g_102de300;
    g_ScopeTraceStack[g_ScopeTraceStackDepth].extra = g_102de300;
    ++g_ScopeTraceStackDepth;
    if (index >= 0 && index < 32 && m_data[index] == 0)
        m_data[index] = pData;
    --g_ScopeTraceStackDepth;
}
// END FUNCTION

// FUNCTION: 0x1011b250 size=0x1e
#include "CDataObjectAccessSystem.h"
namespace lifted {
int sub_100f3f80();
int sub_101d1296(int);
}
CAutoGameSystem * CDataObjectAccessSystem::vfunc8(unsigned int a0)
{
    int t0 = lifted::sub_100f3f80();
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x1011b290 size=0x84
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
// TARGET: C_BaseEntity::sub_1011b290
bool C_BaseEntity::sub_1011b290(int type)
{
	ScopeTrace t("CBaseEntity::HasDataObjectType", this ? "clientside entity" : "NULL CLIENT ENTITY");
	return (*(unsigned int *)((char *)this + 0x3e8) & (1 << type)) != 0;
}
// END FUNCTION

// FUNCTION: 0x1011b320 size=0x83
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
// TARGET: C_BaseEntity::sub_1011b320
void C_BaseEntity::sub_1011b320(int type)
{
	ScopeTrace t("CBaseEntity::AddDataObjectType", this ? "clientside entity" : "NULL CLIENT ENTITY");
	*(unsigned int *)((char *)this + 0x3e8) |= 1 << type;
}
// END FUNCTION

// FUNCTION: 0x1011b3b0 size=0x85
#include "C_BaseEntity.h"
#include "ScopeTrace.h"
void C_BaseEntity::sub_1011b3b0(int type)
{
	ScopeTrace trace("CBaseEntity::RemoveDataObjectType", this ? "clientside entity" : "NULL CLIENT ENTITY");
	*(unsigned int *)((char *)this + 0x3e8) &= ~(1 << type);
}
// END FUNCTION

// FUNCTION: 0x1011b440 size=0x178
#include "C_BaseEntity.h"
#include "ScopeTrace.h"

struct DataObjMgr
{
	virtual void s0();
	virtual void *GetDataObject(C_BaseEntity *pEnt);
};
extern DataObjMgr *g_104e0ba8[32];

static inline bool IsValidType(int type)
{
	ScopeTrace st("CDataObjectAccessSystem::IsValidType", g_102de300);
	if (type < 0 || type >= 32)
		return false;
	if (!g_104e0ba8[type])
		return false;
	return true;
}

static inline void *AccessGetDataObject(int type, C_BaseEntity *pEnt)
{
	ScopeTrace st("CDataObjectAccessSystem::GetDataObject", g_102de300);
	if (!IsValidType(type))
		return 0;
	return g_104e0ba8[type]->GetDataObject(pEnt);
}

// TARGET: C_BaseEntity::sub_1011b440
TouchLink *C_BaseEntity::sub_1011b440(int type)
{
	ScopeTrace st("CBaseEntity::GetDataObject", this ? "clientside entity" : "NULL CLIENT ENTITY");
	if (!sub_1011b290(type))
		return 0;
	return (TouchLink *)AccessGetDataObject(type, this);
}
// END FUNCTION

// FUNCTION: 0x1011b5c0 size=0x169
#include "C_BaseEntity.h"
#include "ScopeTrace.h"

struct DataObjMgr_1011b5c0
{
	virtual void s0();
	virtual void s1();
	virtual void *CreateDataObject(C_BaseEntity *pEnt);
};
extern DataObjMgr_1011b5c0 *g_104e0ba8[32];

static inline bool IsValidType(int type)
{
	ScopeTrace st("CDataObjectAccessSystem::IsValidType", g_102de300);
	if (type < 0 || type >= 32)
		return false;
	if (!g_104e0ba8[type])
		return false;
	return true;
}

static inline void *AccessCreateDataObject(int type, C_BaseEntity *pEnt)
{
	ScopeTrace st("CDataObjectAccessSystem::CreateDataObject", g_102de300);
	if (!IsValidType(type))
		return 0;
	return g_104e0ba8[type]->CreateDataObject(pEnt);
}

// TARGET: C_BaseEntity::sub_1011b5c0
void *C_BaseEntity::sub_1011b5c0(int type)
{
	ScopeTrace st("CBaseEntity::CreateDataObject", this ? "clientside entity" : "NULL CLIENT ENTITY");
	sub_1011b320(type);
	return AccessCreateDataObject(type, this);
}
// END FUNCTION

// FUNCTION: 0x1011b730 size=0x160
#include "C_BaseEntity.h"
#include "ScopeTrace.h"

struct DataObj_1011b730 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void vfunc3(C_BaseEntity *pEnt); };
struct DataSys_1011b730
{
	void *m_pad[2];
	DataObj_1011b730 *m_data[32];
	bool IsValidType(int type)
	{
		ScopeTrace st("CDataObjectAccessSystem::IsValidType", g_102de300);
		if (type < 0 || type >= 32)
			return false;
		if (m_data[type])
			return true;
		return false;
	}
	void DestroyDataObject(int type, C_BaseEntity *pEnt)
	{
		ScopeTrace st("CDataObjectAccessSystem::DestroyDataObject", g_102de300);
		if (!IsValidType(type))
			return;
		m_data[type]->vfunc3(pEnt);
	}
};
extern DataSys_1011b730 g_104e0ba0;

void C_BaseEntity::sub_1011b730(int type)
{
	ScopeTrace st("CBaseEntity::DestroyDataObject", this ? "clientside entity" : "NULL CLIENT ENTITY");
	if (sub_1011b290(type))
	{
		g_104e0ba0.DestroyDataObject(type, this);
		sub_1011b3b0(type);
	}
}
// END FUNCTION

// FUNCTION: 0x1011b890 size=0x85
#include "C_BaseEntity.h"
#include "ScopeTrace.h"

void C_BaseEntity::sub_1011b890()
{
	ScopeTrace st("CBaseEntity::DestroyAllDataObjects", this ? "clientside entity" : "NULL CLIENT ENTITY");
	for (int i = 0; i < 4; i++)
	{
		if (sub_1011b290(i))
			sub_1011b730(i);
	}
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
