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
