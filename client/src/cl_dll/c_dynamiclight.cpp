// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 13 blocks
#include "client.h"

// FUNCTION: 0x100add30 size=0x6
#include "C_DynamicLight.h"
namespace lifted {
extern char g_102b2a04;
}
int C_DynamicLight::vfunc16()
{
    return (int)&lifted::g_102b2a04;
}
// END FUNCTION

// FUNCTION: 0x100add40 size=0x3
#include "C_DynamicLight.h"
int C_DynamicLight::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100add50 size=0x6
namespace lifted {
extern char g_104a1508;
}
int sub_100add50()
{
    return (int)&lifted::g_104a1508;
}
// END FUNCTION

// FUNCTION: 0x100addb0 size=0x39
#include "C_DynamicLight.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_DynamicLight; its ClientClass's initializer stores its address
IClientNetworkable *_C_DynamicLight_CreateObject(int entnum, int serialNum)
{
	C_DynamicLight *pRet = new C_DynamicLight;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100addf0 size=0xa
#include "RecvTable.h"
RecvTable g_104a12e4;
// END FUNCTION

// FUNCTION: 0x100ade30 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_DynamicLight { struct ignored; }
template <> int ClientClassInit<DT_DynamicLight::ignored>(DT_DynamicLight::ignored *);
int g_104a12e0 = ClientClassInit((DT_DynamicLight::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100ade50 size=0x15b
#include "RecvTable.h"
extern RecvTable g_104a12e4;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102af67c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_DynamicLight { struct ignored; }
template <> int ClientClassInit<DT_DynamicLight::ignored>(DT_DynamicLight::ignored *)
{
	char *pRecvTableName = "DT_DynamicLight";
	RecvTable &RecvTable = g_104a12e4;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102af67c, DataTableRecvProxy_StaticDataTable),
		RecvPropInt("m_Flags", 1040, 1, 0, 0),
		RecvPropInt("m_LightStyle", 1041, 1, 0, 0),
		RecvPropFloat("m_Radius", 1044, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_Exponent", 1048, 4, 0, 0),
		RecvPropFloat("m_InnerAngle", 1052, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_OuterAngle", 1056, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_SpotRadius", 1060, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nAttachment", 1064, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100adfc0 size=0x3c
namespace lifted {
extern char g_1022e974;
extern char g_1022e988;
extern char g_1022e9c4;
extern char g_1022e9fc;
extern char g_1022ea54;
int sub_1009db90();
}
struct CUnknown100adfc0 { void * sub_100adfc0(); };
void * CUnknown100adfc0::sub_100adfc0()
{
    lifted::sub_1009db90();
    *(int *)this = (int)&lifted::g_1022ea54;
    *(int *)((char *)this + 0x42c) = 0;
    *(int *)((char *)this + 0x430) = 0;
    *(int *)((char *)this + 4) = (int)&lifted::g_1022e9fc;
    *(int *)((char *)this + 8) = (int)&lifted::g_1022e9c4;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_1022e988;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_1022e974;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100ae000 size=0x1e
#include "C_DynamicLight.h"

// VC6 writes C_DynamicLight's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_DynamicLight *pcd_emit_100ae000(const C_DynamicLight &other) { return new C_DynamicLight(other); }

// TARGET: ??_GC_DynamicLight@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100ae020 size=0x36
#include "engineclient.h"
struct DLObj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
  virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(float);
};
struct DLNet {
  int pad[2];
  void sub_100ae020(int a);
};
// TARGET: DLNet::sub_100ae020
void DLNet::sub_100ae020(int a)
{
  if (!a) {
    DLObj *o = (DLObj *)((char *)this - 8);
    o->v83(engine->Time(0) + 0.05);
  }
}
// END FUNCTION

// FUNCTION: 0x100ae060 size=0x3
char sub_100ae060()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100ae070 size=0x49a
#include "C_DynamicLight.h"
#include "engineclient.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CTraceFilterSimple.h"
#include "ConVar.h"
#include "QAngle.h"

struct dlight_t
{
	int flags;		// 0x00
	Vector origin;		// 0x04
	float radius;		// 0x10
	unsigned char color[4];	// 0x14: r, g, b, exponent
	float die;		// 0x18
	float decay;		// 0x1c
	float minlight;		// 0x20
	int key;		// 0x24
	int style;		// 0x28
	Vector m_Direction;	// 0x2c
	float m_InnerAngle;	// 0x38
	float m_OuterAngle;	// 0x3c
};

extern ConVar *g_103edd9c;
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
void sub_10108fd0(const Vector &start, float scale, const Vector &dir, Vector &dest);
void sub_101659b0(const Vector &start, const Vector &end, int r, int g, int b, bool noDepthTest, float duration);

static inline void UTIL_TraceLine_100ae070(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
	Ray_t ray;
	ray.Init(vecAbsStart, vecAbsEnd);
	CTraceFilterSimple traceFilter;
	traceFilter.sub_1004b5c0(ignore, collisionGroup);
	enginetrace->vfunc4((int)&ray, mask, &traceFilter, (int)ptr);
	if ((g_103edd9c->vfunc1() ? 0 : g_103edd9c->m_nValue) != 0)
	{
		sub_101659b0(*(const Vector *)ptr->m_startpos, *(const Vector *)ptr->m_endpos, 255, 0, 0, true, -1.0f);
	}
}

void C_DynamicLight::ClientThink()
{
	Vector forward;
	sub_101090a0(GetAbsAngles(), &forward, 0, 0);

	if ((m_Flags & 2) == 0)
	{
		if (!m_pDynamicLight || m_pDynamicLight->key != m_index)
		{
			m_pDynamicLight = (dlight_t *)effects->CL_AllocDlight(m_index);
		}

		m_pDynamicLight->style = m_LightStyle;
		m_pDynamicLight->radius = m_Radius;
		m_pDynamicLight->flags = m_Flags;
		if (m_OuterAngle > 0)
			m_pDynamicLight->flags |= 1;
		m_pDynamicLight->color[0] = m_clrRender[0];
		m_pDynamicLight->color[1] = m_clrRender[1];
		m_pDynamicLight->color[2] = m_clrRender[2];
		m_pDynamicLight->color[3] = m_Exponent;
		m_pDynamicLight->origin = GetAbsOrigin();
		m_pDynamicLight->m_InnerAngle = m_InnerAngle;
		m_pDynamicLight->m_OuterAngle = m_OuterAngle;
		m_pDynamicLight->die = engine->Time(0) + 1e6;
		m_pDynamicLight->m_Direction = forward;
	}
	else
	{
		if (m_pDynamicLight)
		{
			m_pDynamicLight->die = engine->Time(0);
			m_pDynamicLight = 0;
		}
	}

	if ((m_OuterAngle > 0) && ((m_Flags & 1) == 0))
	{
		if (!m_pSpotlightEnd || m_pSpotlightEnd->key != -m_index)
		{
			m_pSpotlightEnd = (dlight_t *)effects->CL_AllocDlight(-m_index);
		}

		Vector end;
		sub_10108fd0(GetAbsOrigin(), m_Radius, forward, end);

		CGameTrace pm;
		UTIL_TraceLine_100ae070(GetAbsOrigin(), end, 0x2000b, 0, 0, &pm);
		m_pSpotlightEnd->origin = *(const Vector *)pm.m_endpos;

		if (pm.m_fraction == 1.0f)
		{
			m_pSpotlightEnd->die = engine->Time(0);
			m_pSpotlightEnd = 0;
		}
		else
		{
			float falloff = 1.0 - pm.m_fraction;
			falloff *= falloff;

			m_pSpotlightEnd->style = m_LightStyle;
			m_pSpotlightEnd->flags = 2;
			m_pSpotlightEnd->radius = m_SpotRadius;
			m_pSpotlightEnd->die = engine->Time(0) + 1e6;
			m_pSpotlightEnd->color[0] = m_clrRender[0] * falloff;
			m_pSpotlightEnd->color[1] = m_clrRender[1] * falloff;
			m_pSpotlightEnd->color[2] = m_clrRender[2] * falloff;
			m_pSpotlightEnd->color[3] = m_Exponent;

			m_pSpotlightEnd->m_Direction = forward;

			render->vfunc2(m_pSpotlightEnd);
		}
	}
	else
	{
		if (m_pSpotlightEnd)
		{
			m_pSpotlightEnd->die = engine->Time(0);
			m_pSpotlightEnd = 0;
		}
	}

	vfunc83(engine->Time(0) + 0.001);
}
// END FUNCTION

// FUNCTION: 0x100ae510 size=0x9a
#include "C_DynamicLight.h"
#include "ehandle.h"
#include "Vector.h"
#include "QAngle.h"

struct DynLightView
{
	char m_pad000[0x188];
	CBaseHandle m_hOwner;
	char m_pad18c[0x428 - 0x18c];
	int m_n428;
};

struct CBaseEntV77
{
	void sub_100a0e30();
};

void C_DynamicLight::vfunc77()
{
	DynLightView *v = (DynLightView *)this;
	if (v->m_n428 > 0)
	{
		C_BaseEntity *pOwner = (C_BaseEntity *)v->m_hOwner.Get();
		if (pOwner)
		{
			Vector origin;
			QAngle angles;
			pOwner->vfunc57(v->m_n428, (int)&origin, (int)&angles);
			SetLocalOrigin(origin);
			vfunc46((int)&angles);
			sub_100a2030(&origin);
			sub_100a2100(angles);
			return;
		}
	}
	((CBaseEntV77 *)this)->sub_100a0e30();
}
// END FUNCTION
