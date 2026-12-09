// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 29 blocks
#include "client.h"

// FUNCTION: 0x10124b20 size=0x37
#include "CPlayerProximityProxy.h"
#include "CKeyValuesX.h"
bool CPlayerProximityProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	m_flRadius = ((CKeyValuesX *)pKeyValues)->sub_10128540("scale", 0.002f);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10124b60 size=0x6b
#include "C_BasePlayer.h"
#include "CPlayerProximityProxy.h"
#include "Vector.h"


// TARGET: CPlayerProximityProxy::vfunc1
void CPlayerProximityProxy::vfunc1(int arg)
{
	void *pC_BaseEntity = (void *)arg;
	if (pC_BaseEntity)
	{
		C_BaseEntity *pLocal = ((C_BaseEntity *)C_BasePlayer::GetLocalPlayer());
		C_BaseEntity *pEnt = (C_BaseEntity *)((char *)pC_BaseEntity - 4);
		if (pLocal)
		{
			Vector delta;
			delta = pEnt->GetAbsOrigin() - pLocal->GetAbsOrigin();
			sub_100e33c0(FastSqrt(delta.x * delta.x + (delta.y * delta.y + delta.z * delta.z)) * m_flRadius);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10124bd0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10124c00(void);
InterfaceReg g_104e17f0(sub_10124c00, "PlayerProximity_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x10124c00 size=0x26
namespace lifted {
extern char g_10235c4c;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_10124c00()
{
    int t0 = lifted::sub_101d12a1(0x10);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10235c4c;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10124c30 size=0x1e
#include "CPlayerProximityProxy.h"

// VC6 writes CPlayerProximityProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CPlayerProximityProxy *pcd_emit_10124c30() { return new CPlayerProximityProxy; }

// TARGET: ??_GCPlayerProximityProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10124c50 size=0x37
#include "CPlayerViewProxy.h"
#include "CKeyValuesX.h"
bool CPlayerViewProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	m_flScale = ((CKeyValuesX *)pKeyValues)->sub_10128540("scale", 2.0f);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10124c90 size=0xa6
#include "CPlayerViewProxy.h"
#include "Vector.h"
#include "C_BasePlayer.h"
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
// TARGET: CPlayerViewProxy::vfunc1
void CPlayerViewProxy::vfunc1(void *pArg)
{
    if (!pArg)
        return;
    C_BaseEntity *pEntity = (C_BaseEntity *)((char *)pArg - 4);
    C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
    if (!pPlayer)
        return;
    const Vector &a = pPlayer->GetAbsOrigin();
    const Vector &b = pEntity->GetAbsOrigin();
    Vector vecDelta;
    vecDelta.x = b.x - a.x;
    vecDelta.y = b.y - a.y;
    vecDelta.z = b.z - a.z;
    VectorNormalize(vecDelta);
    Vector forward;
    sub_101090a0(pPlayer->GetAbsAngles(), &forward, 0, 0);
    sub_100e33c0(DotProduct(forward, vecDelta) * m_flScale);
}
// END FUNCTION

// FUNCTION: 0x10124d40 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10124d70(void);
InterfaceReg g_104e1820(sub_10124d70, "PlayerView_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x10124d70 size=0x26
namespace lifted {
extern char g_10235c60;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_10124d70()
{
    int t0 = lifted::sub_101d12a1(0x10);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10235c60;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10124da0 size=0x1e
#include "CPlayerViewProxy.h"

// VC6 writes CPlayerViewProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CPlayerViewProxy *pcd_emit_10124da0() { return new CPlayerViewProxy; }

// TARGET: ??_GCPlayerViewProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10124dc0 size=0x37
#include "CPlayerSpeedProxy.h"
#include "CKeyValuesX.h"
bool CPlayerSpeedProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	m_flScale = ((CKeyValuesX *)pKeyValues)->sub_10128540("scale", 0.005f);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10124e00 size=0x4f
#include "C_BasePlayer.h"
#include "CPlayerSpeedProxy.h"
#include "Vector.h"

struct SpeedEntView
{
	char pad[0xa8];
	Vector m_vecVelocity;
};

struct SpeedProxyView
{
	void *vt;
	int m_unk04;
	int m_unk08;
	float m_flScale;
	void sub_100e33c0(float);
};


// TARGET: CPlayerSpeedProxy::vfunc1
void CPlayerSpeedProxy::vfunc1(int)
{
	SpeedEntView *e = (SpeedEntView *)C_BasePlayer::GetLocalPlayer();
	SpeedProxyView *self = (SpeedProxyView *)this;
	if (e)
		self->sub_100e33c0(e->m_vecVelocity.Length() * self->m_flScale);
}
// END FUNCTION

// FUNCTION: 0x10124e50 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10124e80(void);
InterfaceReg g_104e1808(sub_10124e80, "PlayerSpeed_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x10124e80 size=0x26
namespace lifted {
extern char g_10235c74;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_10124e80()
{
    int t0 = lifted::sub_101d12a1(0x10);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10235c74;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10124eb0 size=0x1e
#include "CPlayerSpeedProxy.h"

// VC6 writes CPlayerSpeedProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CPlayerSpeedProxy *pcd_emit_10124eb0() { return new CPlayerSpeedProxy; }

// TARGET: ??_GCPlayerSpeedProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10124ed0 size=0x37
#include "CPlayerPositionProxy.h"
#include "CKeyValuesX.h"
bool CPlayerPositionProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	m_flScale = ((CKeyValuesX *)pKeyValues)->sub_10128540("scale", 0.005f);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10124f10 size=0x52
#include "C_BasePlayer.h"
#include "CPlayerPositionProxy.h"
#include "C_BasePlayer.h"
#include "Vector.h"

struct ResultVarView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void SetVecValue(const float *pVal, int nComps);
};

// TARGET: CPlayerPositionProxy::vfunc1
void CPlayerPositionProxy::vfunc1(int a)
{
	if (C_BasePlayer::GetLocalPlayer()) {
		float scale = *(float *)((char *)this + 0xc);
		Vector v;
		VectorMultiply(C_BasePlayer::GetLocalPlayer()->GetAbsOrigin(), scale, v);
		((ResultVarView *)*(void **)((char *)this + 4))->SetVecValue(v.Base(), 3);
	}
}
// END FUNCTION

// FUNCTION: 0x10124f70 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10124fa0(void);
InterfaceReg g_104e1814(sub_10124fa0, "PlayerPosition_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x10124fa0 size=0x26
namespace lifted {
extern char g_10235c88;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_10124fa0()
{
    int t0 = lifted::sub_101d12a1(0x10);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10235c88;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10124fd0 size=0x1e
#include "CPlayerPositionProxy.h"

// VC6 writes CPlayerPositionProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CPlayerPositionProxy *pcd_emit_10124fd0() { return new CPlayerPositionProxy; }

// TARGET: ??_GCPlayerPositionProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10124ff0 size=0x51
#include "Vector.h"
#include "CEntitySpeedProxy.h"

struct EntityView {
	char pad[0xa4];
	Vector m_vec;
};
struct ResultVarView {
	virtual void v0();
	virtual void v1();
	virtual void v2SetFloatValue(float);
};

// TARGET: CEntitySpeedProxy::vfunc1
void CEntitySpeedProxy::vfunc1(int a)
{
	if (a) {
		Vector *v = &((EntityView *)a)->m_vec;
		((ResultVarView *)*(void **)((char *)this + 4))->v2SetFloatValue(v->Length());
	}
}
// END FUNCTION

// FUNCTION: 0x10125050 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10125080(void);
InterfaceReg g_104e17e4(sub_10125080, "EntitySpeed_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x10125080 size=0x26
namespace lifted {
extern char g_10235c9c;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_10125080()
{
    int t0 = lifted::sub_101d12a1(0xc);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10235c9c;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101250b0 size=0x1e
#include "CEntitySpeedProxy.h"

// VC6 writes CEntitySpeedProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CEntitySpeedProxy *pcd_emit_101250b0() { return new CEntitySpeedProxy; }

// TARGET: ??_GCEntitySpeedProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x101250d0 size=0x3d
#include "CEntityRandomProxy.h"
#include "CClampProxy.h"
bool CEntityRandomProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	if (!m_Input.sub_100e3140(pMaterial, pKeyValues, "scale", 1.0f))
		return false;
	return true;
}
// END FUNCTION

// FUNCTION: 0x10125110 size=0x36
#include "CEntityRandomProxy.h"

// TARGET: CEntityRandomProxy::vfunc1
void CEntityRandomProxy::vfunc1(int pEntity)
{
	if ( !pEntity )
		return;
	float flValue = *(float *)((char *)pEntity + 0x178);
	m_pResultVar->SetFloatValue(flValue * m_Input.sub_100e3270());
}
// END FUNCTION

// FUNCTION: 0x10125150 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_10125180(void);
InterfaceReg g_104e17fc(sub_10125180, "EntityRandom_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x10125180 size=0x26
namespace lifted {
extern char g_10235cb0;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_10125180()
{
    int t0 = lifted::sub_101d12a1(0x18);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10235cb0;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101251b0 size=0x1e
#include "CEntityRandomProxy.h"

// VC6 writes CEntityRandomProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CEntityRandomProxy *pcd_emit_101251b0() { return new CEntityRandomProxy; }

// TARGET: ??_GCEntityRandomProxy@@UAEPAXI@Z
// END FUNCTION
