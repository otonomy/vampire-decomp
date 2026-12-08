// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10097df0 size=0xc8
#include "C_BaseCombatCharacter.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// TARGET: ??0C_BaseCombatCharacter@@QAE@XZ
C_BaseCombatCharacter::C_BaseCombatCharacter() : C_BaseFlex()
{
	memset(m_arr0fdc, 0, sizeof(m_arr0fdc));
	m_i1074 = 0;
	m_i10bc = -100;
	m_i10c0 = -100;
	m_f1078 = 1.0f;
	m_f10c4 = 255.0f;
	m_f10c8 = 255.0f;
	m_i106c = 0;
	m_i1070 = 0;
	m_i10a8 = 0;
	m_i10ac = 0;
	m_i10b0 = 0;
	m_i0fc8 = 0;
	m_c0fcc = 0;
	m_i1068 = -1;
	*(C_BaseCombatCharacter **)((char *)this + 0x3f0) = this;
}
// END FUNCTION

// FUNCTION: 0x10097ec0 size=0x1e
#include "C_BaseCombatCharacter.h"

// VC6 writes C_BaseCombatCharacter's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseCombatCharacter *pcd_emit_10097ec0(const C_BaseCombatCharacter &other) { return new C_BaseCombatCharacter(other); }

// TARGET: ??_GC_BaseCombatCharacter@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10097ee0 size=0x27
#include "C_BaseCombatCharacter.h"
// TARGET: ??1C_BaseCombatCharacter@@UAE@XZ
C_BaseCombatCharacter::~C_BaseCombatCharacter()
{
}
// END FUNCTION

// FUNCTION: 0x10097fa0 size=0x2d
#include "CBaseEntityList.h"
#include "C_BaseCombatCharacter.h"
#include "CBaseEntityList.h"
void *C_BaseCombatCharacter::vfunc148()
{
	unsigned int h = *(unsigned int *)((char *)this + 0x105c);
	if (h != 0xffffffff) {
		CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[h & 0x1fff];
		if (e->m_SerialNumber == (int)(h >> 13))
			return e->m_pEntity;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10098120 size=0xa8
#include "CBaseEntityList.h"
#include "C_BaseCombatCharacter.h"
#include "C_BaseCombatWeapon.h"
#include "ehandle.h"

inline C_BaseCombatWeapon *GetAW10098120(char *self)
{
	unsigned int h = *(unsigned int *)(self + 0x105c);
	if (h != 0xffffffff)
	{
		CBaseEntityListEntry &e = g_pEntityList->m_EntPtrArray[h & 0x1fff];
		if (e.m_SerialNumber == (int)(h >> 13))
			return (C_BaseCombatWeapon *)e.m_pEntity;
	}
	return 0;
}

bool C_BaseCombatCharacter::vfunc147(C_BaseCombatWeapon *pWeapon, int)
{
	if (!pWeapon->vfunc185())
		return false;
	if (((CBaseHandle *)((char *)this + 0x105c))->Get() && !GetAW10098120((char *)this)->vfunc189((int)pWeapon))
		return false;
	((CBaseHandle *)((char *)this + 0x105c))->m_Index = *pWeapon->vfunc1();
	pWeapon->vfunc188();
	return true;
}
// END FUNCTION

// FUNCTION: 0x100981d0 size=0x6
#include "C_BaseCombatCharacter.h"
namespace lifted {
extern char g_102ae7ac;
}
int C_BaseCombatCharacter::vfunc16()
{
    return (int)&lifted::g_102ae7ac;
}
// END FUNCTION

// FUNCTION: 0x100981e0 size=0x3
#include "C_BaseCombatCharacter.h"
int C_BaseCombatCharacter::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10098710 size=0x6
#include "C_BaseCombatCharacter.h"
namespace lifted {
extern char g_102ae794;
}
int C_BaseCombatCharacter::vfunc17()
{
    return (int)&lifted::g_102ae794;
}
// END FUNCTION

// FUNCTION: 0x10099850 size=0x14
#include "C_BaseCombatCharacter.h"
namespace lifted {
extern char g_102aea5c;
extern char g_102aea78;
bool sub_10099870();
}
int C_BaseCombatCharacter::vfunc143()
{
    bool t0 = lifted::sub_10099870();
    if (t0 != 0) {
        return (int)&lifted::g_102aea78;
    }
    return (int)&lifted::g_102aea5c;
}
// END FUNCTION

// FUNCTION: 0x10099c00 size=0x21f
#include "engineclient.h"
#include "Vector.h"
#include "C_BaseCombatCharacter.h"
struct CUnknown10094ec0 { int sub_10094ec0(const char *); };
struct Q8_Obj { void sub_100af150(); };
extern int sub_100b47b0(const char *, int, int, int, int, int, float, float, float, float);
struct Q8_Weap
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
	virtual bool vfunc57(int, int, int);
	int sub_1007b160();
};
struct Q8_Temp { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void vfunc6(int, int, int, int, int, int, int, int, int); };
extern Q8_Temp *g_1028073c;
extern int g_104d5190;
extern "C" int atoi(const char *);

void C_BaseCombatCharacter::vfunc127(const Vector &origin, const QAngle &angles, int event, const char *options)
{
	Vector vA, vB, vC, vD;
	int hTime = render->vfunc39();
	int idx;
	switch (event)
	{
	case 5003: idx = 0; break;
	case 5013: idx = 1; break;
	case 5023: idx = 2; break;
	case 5033: idx = 3; break;
	default: goto other;
	}
	if (*(int *)((char *)this + 0x77c) > idx)
	{
		Q8_Weap *pW = (Q8_Weap *)vfunc148();
		if (!pW || !pW->vfunc57(idx + 1, (int)&vB, (int)&vA))
			vfunc57(idx + 1, (int)&vB, (int)&vA);
		pW = (Q8_Weap *)vfunc148();
		if (pW)
		{
			g_1028073c->vfunc6((int)&vB, (int)&vA, atoi(options), hTime, 0, pW->sub_1007b160() + 0x50270, pW->sub_1007b160() + 0x502f0, (int)pW, 1);
		}
		else
			g_1028073c->vfunc6((int)&vB, (int)&vA, atoi(options), hTime, 0, 0, 0, 0, 0);
		return;
	}
other:
	if (event != 0x1400)
	{
		C_BaseAnimating::sub_100935a0(origin, angles, event, options);
	}
	else
	{
		if (!(*(int *)((char *)this + 0x74) & 0x300))
		{
			Q8_Weap *pW = (Q8_Weap *)vfunc148();
			if (pW)
			{
				int i = ((CUnknown10094ec0 *)pW)->sub_10094ec0("slampoint");
				if (i >= 0 && pW->vfunc57(i, (int)&vC, (int)&vD))
				{
					Q8_Obj *p = (Q8_Obj *)sub_100b47b0(options, (int)&vC, (int)&g_104d5190, 0, 6, i, 1.0f, 1.0f, 1.0f, 1.0f);
					if (p)
						p->sub_100af150();
				}
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10099e20 size=0x1e1
#include "C_BaseCombatCharacter.h"
#include "ehandle.h"
#include <math.h>
extern "C" double floor(double);
struct PoseDesc1008fa70 { int a, b; int flags; };
int sub_1008d930(int, int);
struct AnimBase1008fa70 { float sub_1008fa70(int, int, float *, float, float); };

// TARGET: C_BaseCombatCharacter::vfunc121
float C_BaseCombatCharacter::vfunc121(int a1, int iSequence, float *poseParameter, float cycle, float a5)
{
	C_BaseEntity *pOwner = (C_BaseEntity *)((CBaseHandle *)((char *)this + 0x109c))->Get();
	if (pOwner)
	{
		C_BaseAnimating *pAnim = *(C_BaseAnimating **)((char *)pOwner + 0x3f0);
		if (pAnim && iSequence == *(int *)((char *)this + 0x63c))
		{
			float flTime = pAnim->vfunc122();
			int hdr = pAnim->sub_1008f900(-1);
			float pose[24];
			for (int i = 0; i < 24; i++)
			{
				if (!sub_1008d930(hdr, i))
					break;
				pose[i] = pAnim->vfunc129(i, *(float *)((char *)pAnim + 0x574 + i * 4), *(float *)((char *)pAnim + 0x5d4 + i * 4), flTime);
			}
			float newCycle = pAnim->vfunc121(*(int *)((char *)pAnim + 0x648), *(int *)((char *)pAnim + 0x63c), pose, *(float *)((char *)pAnim + 0x640), flTime * 0.1);
			float a = sub_10095910(iSequence, poseParameter);
			float b = pAnim->sub_10095910(*(int *)((char *)pAnim + 0x63c), pose);
			if ((float)fabs(a - b) <= 1e-7f)
				return newCycle;
			if (a > 0.0f && b > 0.0f)
			{
				PoseDesc1008fa70 *p = sub_10096830(iSequence);
				bool bLooping = p && (p->flags & 1);
				if (bLooping)
				{
					float x = b / a * newCycle;
					x -= floor(x);
				}
			}
		}
	}
	return ((AnimBase1008fa70 *)this)->sub_1008fa70(a1, iSequence, poseParameter, cycle, a5);
}
// END FUNCTION

// FUNCTION: 0x1009a010 size=0x29f
#include "C_BaseCombatCharacter.h"
#include "C_BaseAnimatingOverlay.h"
#include "Quaternion.h"
#include "Vector.h"
#include "QAngle.h"
#include "ehandle.h"
#include "engineclient.h"

struct SPoseHdr
{
	int sznameindex;
	char *pszName() { return (char *)this + sznameindex; }
};
SPoseHdr *sub_1008d930(SPoseHdr *, int);
float sub_1008b3e0(SPoseHdr *, int, float, float *);
void sub_10109340(const Vector &forward, QAngle &angles);
extern "C" int __cdecl _strcmpi(const char *, const char *);

struct CCollisionView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual void WorldSpaceAABB(Vector *pMins, Vector *pMaxs);
};

struct CombatAimView
{
	char m_pad0000[0x190];
	CCollisionView m_Collision;
	char m_pad0194[0x3f8 - 0x194];
	int m_n3f8;
	char m_pad03fc[0x5d4 - 0x3fc];
	float m_flPoseParameter[24];
	char m_pad0634[0x6ac - 0x634];
	SPoseHdr *m_pStudioHdr;
	char m_pad06b0[0x107c - 0x6b0];
	float m_flLastAimTime;
	float m_flAimYaw;
	float m_flAimPitch;
	bool m_bAiming;
	char m_pad1089[3];
	CBaseHandle m_hAimTarget;
	Vector m_vecAimOffset;
};

static inline float AimAngleNormalize(float a)
{
	return (float)((int)((a + 180.0f) * 182.04445f) & 0xffff) * 0.005493164f - 180.0f;
}

void C_BaseCombatCharacter::vfunc130(const CBitVecWords *boneMask, Vector *pos, Quaternion *q)
{
	CombatAimView *v = (CombatAimView *)this;
	if (!v->m_n3f8) {
		float now = engine->Time(0);
		float dt = now - v->m_flLastAimTime;
		v->m_flLastAimTime = now;
		if (dt > 0.0f && vfunc71()) {
			float yaw = 0;
			float pitch = 0.0f;
			if (v->m_bAiming) {
				Vector mins, maxs;
				v->m_Collision.WorldSpaceAABB(&mins, &maxs);
				Vector center((mins.x + maxs.x) * 0.5, (mins.y + maxs.y) * 0.5, mins.z * 0.25 + maxs.z * 0.75);
				Vector target = v->m_vecAimOffset;
				C_BaseEntity *pTarget = (C_BaseEntity *)v->m_hAimTarget.Get();
				if (pTarget)
					target += pTarget->GetAbsOrigin();
				Vector dir = target - center;
				QAngle ang;
				sub_10109340(dir, ang);
				yaw = ang[1] - GetAbsAngles()[1];
				pitch = ang[0];
			}
			QAngle aim(AimAngleNormalize(pitch), AimAngleNormalize(yaw) * 0.75f, 0.0f);
			v->m_flAimYaw = aim[1];
			v->m_flAimPitch = aim[0];
			for (int i = 0; i < 24; i++) {
				SPoseHdr *pPose = sub_1008d930(v->m_pStudioHdr, i);
				if (!pPose)
					break;
				if (!_strcmpi(pPose->pszName(), "aim_yaw"))
					sub_1008b3e0(v->m_pStudioHdr, i, v->m_flAimYaw, &v->m_flPoseParameter[i]);
				else if (!_strcmpi(pPose->pszName(), "aim_pitch"))
					sub_1008b3e0(v->m_pStudioHdr, i, v->m_flAimPitch, &v->m_flPoseParameter[i]);
			}
		}
	}
	C_BaseAnimatingOverlay::vfunc130(boneMask, pos, q);
}
// END FUNCTION

// FUNCTION: 0x1009a870 size=0x7c0
#include "C_BaseCombatCharacter.h"
#include "C_RecipientFilter.h"
#include "CCollisionProperty.h"
#include "ConVar.h"
#include "QAngle.h"
#include "matrix3x4_t.h"

struct CViewRender_1009a870 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual bool vfunc41(); };
extern CViewRender_1009a870 *g_102d43d8;

#define EV_S(n) virtual void s##n();
#define EV_S10(a) EV_S(a##0) EV_S(a##1) EV_S(a##2) EV_S(a##3) EV_S(a##4) EV_S(a##5) EV_S(a##6) EV_S(a##7) EV_S(a##8) EV_S(a##9)
struct CEntityEyeView_1009a870
{
	EV_S(0) EV_S(1) EV_S(2) EV_S(3) EV_S(4) EV_S(5) EV_S(6) EV_S(7) EV_S(8) EV_S(9)
	EV_S10(1) EV_S10(2) EV_S10(3) EV_S10(4) EV_S10(5) EV_S10(6) EV_S10(7) EV_S10(8) EV_S10(9)
	EV_S(100) EV_S(101) EV_S(102) EV_S(103) EV_S(104) EV_S(105) EV_S(106)
	virtual Vector vfunc107();
};

bool sub_10052ed0();
const Vector &sub_1018f340();
const QAngle &sub_1018f350();
float sub_10004d50(const Vector &v);
void sub_101094e0(const QAngle &angles, matrix3x4_t &matrix);
void sub_101080e0(const Vector &in, const matrix3x4_t &matrix, Vector &out);
void sub_1003f4e0(IRecipientFilter &filter, float delay, const Vector *pos, int modelIndex, float scale, int brightness, float size, const Vector *dir, bool b, int r, int g, int bl);

extern ConVar g_1049d7b8, g_1049d758, g_1049d638, g_1049d5f0, g_1049d560, g_1049d518, g_1049d8a8, g_1049d800, g_1049d3b8, g_1049d370;
extern ConVar g_1049d680, g_1049d710, g_1049d6c8, g_1049d4d0, g_1049d310, g_1049d2c8, g_1049d848;

template <class T> __forceinline T Lerp(float flPercent, T const &A, T const &B)
{
	return A + (B - A) * flPercent;
}

void C_BaseCombatCharacter::vfunc146(int a, int b, int c, int d)
{
	if (g_102d43d8->vfunc41())
		return;
	if (sub_10052ed0())
		return;

	Vector origin;
	origin = ((CEntityEyeView_1009a870 *)this)->vfunc107();
	if (origin == GetAbsOrigin())
	{
		CCollisionProperty *coll = (CCollisionProperty *)((char *)this + 0x190);
		origin.z += ((Vector *)coll->vfunc2())->z - coll->vfunc1().z;
	}

	CPASFilter filter(origin);

	Vector delta = origin - sub_1018f340();
	float dist = sub_10004d50(delta);

	float frac = (dist - g_1049d7b8.GetFloat()) / (g_1049d758.GetFloat() - g_1049d7b8.GetFloat());
	float size = Lerp(frac, g_1049d5f0.GetFloat(), g_1049d638.GetFloat()) * 0.5f;
	float scale = Lerp(frac, g_1049d518.GetFloat(), g_1049d560.GetFloat());

	Vector v1(0, 0, 0);
	v1.y = Lerp(frac, g_1049d800.GetFloat(), g_1049d8a8.GetFloat());
	Vector v2(0, 0, 0);
	v2.z = Lerp(frac, g_1049d370.GetFloat(), g_1049d3b8.GetFloat());

	QAngle ang;
	ang.y = sub_1018f350().y + 3.141592653589793;
	if (ang.y > 6.283185307179586)
		ang.y -= 6.283185307179586;
	ang.x = 0;
	ang.z = 0;

	matrix3x4_t matrix;
	Vector out;
	sub_101094e0(ang, matrix);
	sub_101080e0(v1, matrix, out);

	int r = g_1049d680.GetInt();
	int g = g_1049d710.GetInt();
	int bl = g_1049d6c8.GetInt();
	if (d < g_1049d4d0.GetInt())
	{
		float f = d;
		f *= 0.01f;
		r = Lerp(f, g_1049d310.GetInt(), g_1049d680.GetInt());
		g = Lerp(f, g_1049d2c8.GetInt(), g_1049d710.GetInt());
		bl = Lerp(f, g_1049d848.GetInt(), g_1049d6c8.GetInt());
	}

	if (c)
	{
		sub_1003f4e0(filter, 0, &origin, b, scale, 255, size, &v2, true, r, g, bl);
		origin -= out;
		sub_1003f4e0(filter, 0, &origin, a, scale, 255, size, &v2, true, r, g, bl);
		origin += out * 2;
		sub_1003f4e0(filter, 0, &origin, c, scale, 255, size, &v2, true, r, g, bl);
	}
	else if (b)
	{
		origin -= out * 0.4f;
		sub_1003f4e0(filter, 0, &origin, a, scale, 255, size, &v2, true, r, g, bl);
		origin += 2 * (out * 0.4f);
		sub_1003f4e0(filter, 0, &origin, b, scale, 255, size, &v2, true, r, g, bl);
	}
	else
	{
		sub_1003f4e0(filter, 0, &origin, a, scale, 255, size, &v2, true, r, g, bl);
	}
}

/* judged with this header patch (not saved; 2003/2004 SDK vector.h has FORCEINLINE operator-=, as Vector.h already has for +=):
 include/Vector.h:  "	Vector &operator-=(const Vector &v);"            -> "	__forceinline Vector &operator-=(const Vector &v);"
 include/Vector.h:  "inline Vector &Vector::operator-=(const Vector &v)" -> "__forceinline Vector &Vector::operator-=(const Vector &v)"
 score 0 with it (h45_inc_fs), 6 on today's headers (filter dtor RemoveAll out of line: the plain-inline -= is charged to the budget).
*/
// END FUNCTION
