// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 42 blocks
#include "client.h"

// FUNCTION: 0x1007fce0 size=0x6
#include "C_Beam.h"
namespace lifted {
extern char g_102acf94;
}
int C_Beam::vfunc16()
{
    return (int)&lifted::g_102acf94;
}
// END FUNCTION

// FUNCTION: 0x1007fcf0 size=0x3
#include "C_Beam.h"
int C_Beam::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007fd00 size=0x6
namespace lifted {
extern char g_10487084;
}
int sub_1007fd00()
{
    return (int)&lifted::g_10487084;
}
// END FUNCTION

// FUNCTION: 0x1007fd60 size=0x39
#include "C_Beam.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_Beam; its ClientClass's initializer stores its address
IClientNetworkable *_C_Beam_CreateObject(int entnum, int serialNum)
{
	C_Beam *pRet = new C_Beam;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1007fda0 size=0xa
#include "RecvTable.h"
RecvTable g_104870cc;
// END FUNCTION

// FUNCTION: 0x1007fde0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BeamPredictableId { struct ignored; }
template <> int ClientClassInit<DT_BeamPredictableId::ignored>(DT_BeamPredictableId::ignored *);
int g_104870c8 = ClientClassInit((DT_BeamPredictableId::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1007fe00 size=0x83
#include "RecvTable.h"
extern RecvTable g_104870cc;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropPredictableId(char *, int, int);
template <typename T> int ClientClassInit(T *);
namespace DT_BeamPredictableId { struct ignored; }
template <> int ClientClassInit<DT_BeamPredictableId::ignored>(DT_BeamPredictableId::ignored *)
{
	char *pRecvTableName = "DT_BeamPredictableId";
	RecvTable &RecvTable = g_104870cc;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropPredictableId("m_PredictableID", 204, 4),
		RecvPropInt("m_bIsPlayerSimulated", 992, 1, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1007fea0 size=0xa
#include "RecvTable.h"
RecvTable g_104870a4;
// END FUNCTION

// FUNCTION: 0x1007fee0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Beam { struct ignored; }
template <> int ClientClassInit<DT_Beam::ignored>(DT_Beam::ignored *);
int g_104870a0 = ClientClassInit((DT_Beam::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1007ff00 size=0x309
#include "RecvTable.h"
extern RecvTable g_104870a4;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropEHandle(char *, int, int);
RecvProp InternalRecvPropArray(int, int, char *, void (*)(void *, int, int));
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
void sub_1007fc70(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
void sub_101277a0(const CRecvProxyData *, void *, void *);
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable g_104870cc;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
template <typename T> int ClientClassInit(T *);
namespace DT_Beam { struct ignored; }
template <> int ClientClassInit<DT_Beam::ignored>(DT_Beam::ignored *)
{
	char *pRecvTableName = "DT_Beam";
	RecvTable &RecvTable = g_104870a4;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_nBeamType", 1060, 4, 0, 0),
		RecvPropInt("m_nNumBeamEnts", 1052, 4, 0, 0),
		RecvPropEHandle("m_hAttachEntity[0]", 1064, 4),
		InternalRecvPropArray(10, 4, "m_hAttachEntity", 0),
		RecvPropInt("m_nAttachIndex[0]", 1104, 4, 0, 0),
		InternalRecvPropArray(10, 4, "m_nAttachIndex", 0),
		RecvPropInt("m_nHaloIndex", 1056, 4, 0, 0),
		RecvPropFloat("m_fHaloScale", 1156, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fWidth", 1144, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fEndWidth", 1148, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fFadeLength", 1152, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fAmplitude", 1160, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fStartFrame", 1164, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_fSpeed", 1168, 4, 0, sub_1007fc70),
		RecvPropFloat("m_flFrameRate", 1040, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_clrRender", 80, 4, 0, 0),
		RecvPropInt("m_nRenderFX", 76, 4, 0, 0),
		RecvPropInt("m_nRenderMode", 72, 4, 0, 0),
		RecvPropFloat("m_flFrame", 1172, 4, 0, RecvProxy_FloatToFloat),
		RecvPropVector("m_vecEndPos", 1176, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("m_nModelIndex", 128, 4, 0, 0),
		RecvPropVector("m_vecOrigin", 692, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("moveparent", 540, 4, 0, sub_101277a0),
		RecvPropDataTable("beampredictable_id", 0, 0, &g_104870cc, DataTableRecvProxy_StaticDataTable),
		RecvPropVector("m_vecFacingTarget", 1192, 12, 0, RecvProxy_VectorToVector),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10080220 size=0x46
#include "C_Beam.h"
C_Beam::C_Beam()
{
}
// END FUNCTION

// FUNCTION: 0x10080270 size=0x90
#include "C_Beam.h"
#include "Vector.h"

struct VD_10080270 : public Vector {
	~VD_10080270() {}
};

const Vector &C_Beam::vfunc56()
{
	static VD_10080270 s_Pos[128];
	static int nPos = 0;
	nPos = (nPos + 1) & 0x7f;
	Vector &out = s_Pos[nPos];
	VectorAdd(sub_10080650(), *(Vector *)sub_100806f0(), out);
	VectorScale(out, 0.5f, out);
	return out;
}
// END FUNCTION

// FUNCTION: 0x10080300 size=0x1e
#include "C_Beam.h"

// VC6 writes C_Beam's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_Beam *pcd_emit_10080300(const C_Beam &other) { return new C_Beam(other); }

// TARGET: ??_GC_Beam@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10080320 size=0x51
#include "engineclient.h"
#include "C_Beam.h"
__declspec(dllimport) void Msg(const char *, ...);
void C_Beam::vfunc120(const char *szModelName)
{
	int modelIndex = modelinfo->GetModelIndex( szModelName );
	void *model = modelinfo->GetModel( modelIndex );
	if ( model && modelinfo->GetModelType( model ) != 2 )
	{
		Msg( "Setting CBeam to non-sprite model %s\n", szModelName );
	}
	C_BaseEntity::sub_100a0710( szModelName );
}
// END FUNCTION

// FUNCTION: 0x10080380 size=0x32
#include "C_Beam.h"
namespace lifted {
struct C10043230 { int sub_10043230(int); };
int __stdcall sub_1009fc60(int, int);
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual int f111(); };
}
void C_Beam::vfunc19()
{
    lifted::sub_1009fc60(0, 0);
    ((lifted::C10043230 *)((char *)this + 0x190))->sub_10043230(0);
    *(int *)((char *)this + 0x48) = 2;
    ((lifted::V *)this)->f111();
    ((lifted::V *)this)->f21();
}
// END FUNCTION

// FUNCTION: 0x100803c0 size=0x8f
#include "CBaseEntityList.h"
#include "C_Beam.h"
#include "CBaseHandle.h"

struct CEntInfo_100803c0
{
	IHandleEntity *m_pEntity;
	int m_SerialNumber;
	int m_pPrev;
};

struct CBaseEntityList_100803c0
{
	void *vtable;
	CEntInfo_100803c0 m_EntPtrArray[1];
};


struct C_Beam_Helper_100803c0
{
	char pad_0[0x4a4];
	CBaseHandle m_hEndEntity;

	void sub_10080450(int pEntity);
	void sub_10080490(C_BaseEntity *pEntity);
};

inline C_BaseEntity *GetEntity_100803c0(const CBaseHandle &h)
{
	if (!h.IsValid())
		return 0;
	const CEntInfo_100803c0 *pInfo = &((CBaseEntityList_100803c0 *)g_pEntityList)->m_EntPtrArray[h.GetEntryIndex()];
	if (pInfo->m_SerialNumber == h.GetSerialNumber())
		return (C_BaseEntity *)pInfo->m_pEntity;
	return 0;
}

void C_Beam::vfunc21()
{
	if (Collideable_vfunc13())
	{
		((C_Beam_Helper_100803c0 *)this)->sub_10080450(Collideable_vfunc13());
	}

	C_Beam_Helper_100803c0 *pSelf = (C_Beam_Helper_100803c0 *)this;
	if (GetEntity_100803c0(pSelf->m_hEndEntity))
	{
		pSelf->sub_10080490(GetEntity_100803c0(pSelf->m_hEndEntity));
	}
}
// END FUNCTION

// FUNCTION: 0x10080450 size=0x3f
#include "C_Beam.h"
struct EntV { virtual void v0(); virtual int *Slot1(); };
void C_Beam::sub_10080450(EntV *pEnt)
{
	if (pEnt)
		*(int *)((char *)this + 0x428) = *pEnt->Slot1();
	else
		*(int *)((char *)this + 0x428) = -1;
	((CUnknown100a2de0 *)this)->sub_100a2de0((int)pEnt);
}
// END FUNCTION

// FUNCTION: 0x10080490 size=0x56
#include "C_Beam.h"

class IHandleEntityView10080490
{
public:
	virtual void v0();
	virtual unsigned int *GetRefEHandle();
};

struct CBaseHandleView10080490 { unsigned int m_Index; };

static __forceinline CBaseHandleView10080490 &SetHandle(CBaseHandleView10080490 &h, void *pEntity)
{
	if ( pEntity )
		h.m_Index = *(unsigned int *)((IHandleEntityView10080490 *)pEntity)->GetRefEHandle();
	else
		h.m_Index = 0xffffffff;
	return h;
}

// TARGET: C_Beam::sub_10080490
void C_Beam::sub_10080490(void *pEntity)
{
	int *pSlot = (int *)((char *)this + 0x424) + *(int *)((char *)this + 0x41c);
	SetHandle(*(CBaseHandleView10080490 *)pSlot, pEntity);
	SetHandle(*(CBaseHandleView10080490 *)((char *)this + 0x4a4), pEntity);
}
// END FUNCTION

// FUNCTION: 0x100804f0 size=0xa3
#include "C_Beam.h"
#include "ehandle.h"
#include "matrix3x4_t.h"

struct EntityView {
    char m_pad0[0x208];
    CBaseHandle m_hParent;      // 0x208
    char m_pad1[0x26c - 0x20c];
    matrix3x4_t m_frame;        // 0x26c
};

struct SubOwner700 { void sub_1009f700(void *p); };

void sub_10108450(const matrix3x4_t &src, matrix3x4_t &dst);
void sub_10107f80(const float *in, const float *matrix, float *out);

// TARGET: C_Beam::sub_100804f0
void C_Beam::sub_100804f0(char *arg)
{
    EntityView *v = (EntityView *)this;
    if (!v->m_hParent.Get())
    {
        ((SubOwner700 *)this)->sub_1009f700(arg);
        vfunc40(arg);
        return;
    }
    sub_1009f8a0();
    matrix3x4_t m;
    sub_10108450(v->m_frame, m);
    Vector out;
    sub_10107f80((const float *)arg, (const float *)&m, (float *)&out);
    ((SubOwner700 *)this)->sub_1009f700(&out);
    vfunc40((char *)&out);
}
// END FUNCTION

// FUNCTION: 0x100805a0 size=0xab
#include "C_Beam.h"
#include "ehandle.h"
#include "matrix3x4_t.h"
#include "Vector.h"

struct EntityView2 {
    char m_pad0[0x208];
    CBaseHandle m_hParent;      // 0x208
    char m_pad1[0x26c - 0x20c];
    matrix3x4_t m_frame;        // 0x26c
    char m_pad2[0x498 - 0x26c - sizeof(matrix3x4_t)];
    Vector m_vecEnd;            // 0x498
};

void sub_10108450(const matrix3x4_t &src, matrix3x4_t &dst);
void sub_10107f80(const float *in, const float *matrix, float *out);

// TARGET: C_Beam::sub_100805a0
void C_Beam::sub_100805a0(char *arg)
{
    EntityView2 *v = (EntityView2 *)this;
    if (!v->m_hParent.Get())
    {
        v->m_vecEnd = *(Vector *)arg;
        return;
    }
    sub_1009f8a0();
    matrix3x4_t m;
    sub_10108450(v->m_frame, m);
    Vector out;
    sub_10107f80((const float *)arg, (const float *)&m, (float *)&out);
    v->m_vecEnd = out;
}
// END FUNCTION

// FUNCTION: 0x10080650 size=0x8b
#include "CBaseEntityList.h"
#include "C_Beam.h"
#include "ehandle.h"
struct StaticBeamVec { float x, y, z; StaticBeamVec() {} ~StaticBeamVec() {} };
bool sub_10192d00(void *ent, int attach, void *out);
static inline void *BeamLookup(unsigned long h)
{
    if (h != 0xffffffff)
    {
        CBaseEntityListEntry &e = g_pEntityList->m_EntPtrArray[h & 0x1fff];
        if (e.m_SerialNumber == (int)(h >> 13))
            return e.m_pEntity;
    }
    return 0;
}
// TARGET: C_Beam::sub_10080650
const Vector &C_Beam::sub_10080650()
{
    static StaticBeamVec vecStart;
    int type = m_nBeamType & 0xf;
    if (type != 0 && type != 3)
    {
        if (sub_10192d00(BeamLookup(m_hStart.m_Index), m_nAttach, &vecStart))
            return *(Vector *)&vecStart;
    }
    return GetAbsOrigin();
}
// END FUNCTION

// FUNCTION: 0x100806f0 size=0xe7
#include "CBaseEntityList.h"
#include "C_Beam.h"
struct EntInfo { void *m_pEntity; unsigned int m_Serial; int m_unk8; };
struct EntList { int m_unk0; EntInfo m_Ents[1]; };
struct Vector3 { float x, y, z; Vector3() {} ~Vector3() {} };
bool sub_10192d00(void *pEnt, int nAttach, Vector3 *pOut);
void sub_10107f80(Vector3 *a, Vector3 *b, Vector3 *c);
struct BeamView { void sub_1009f8a0(); };

inline void *LookupHandle(unsigned int h)
{
	if (h != 0xffffffff)
	{
		EntInfo *e = &((EntList *)g_pEntityList)->m_Ents[h & 0x1fff];
		if (e->m_Serial == (h >> 13))
			return e->m_pEntity;
	}
	return 0;
}

// TARGET: C_Beam::sub_100806f0
Vector3 *C_Beam::sub_100806f0()
{
	static Vector3 vecStatic;
	char *self = (char *)this;
	int type = *(int *)(self + 0x424) & 0xf;
	if (type != 0 && type != 3)
	{
		int n = *(int *)(self + 0x41c);
		void *pEnt = LookupHandle(*(unsigned int *)(self + 0x424 + n * 4));
		if (sub_10192d00(pEnt, *(int *)(self + 0x44c + n * 4), &vecStatic))
			return &vecStatic;
	}
	if (!LookupHandle(*(unsigned int *)(self + 0x208)))
		return (Vector3 *)(self + 0x498);
	((BeamView *)this)->sub_1009f8a0();
	sub_10107f80((Vector3 *)(self + 0x498), (Vector3 *)(self + 0x26c), &vecStatic);
	return &vecStatic;
}
// END FUNCTION

// FUNCTION: 0x100807f0 size=0x4e
#include "C_Beam.h"

extern void *sub_100a2ab0(const char *);
extern void (*g_101e3114)(const char *, ...);

// TARGET: sub_100807f0
C_Beam *sub_100807f0(int a1, int a2)
{
	C_Beam *pBeam = dynamic_cast<C_Beam *>((C_BaseEntity *)sub_100a2ab0("beam"));
	if (!pBeam)
		g_101e3114("classname %s used to create wrong class type\n");
	pBeam->sub_10080890(a1, a2);
	return pBeam;
}
// END FUNCTION

// FUNCTION: 0x10080840 size=0x49
namespace lifted {
extern char g_102acf84;
struct C1007db80 { int sub_1007db80(int); };
struct C10080890 { int sub_10080890(int, int); };
int sub_100a2bb0(int, int, int);
struct C100a2de0 { int sub_100a2de0(int); };
}
int sub_10080840(int a0, int a1, int a2, int a3, int a4, int a5)
{
    int t0 = lifted::sub_100a2bb0((int)&lifted::g_102acf84, a0, a1);
    if (t0 != 0) {
        ((lifted::C10080890 *)t0)->sub_10080890(a3, a4);
        ((lifted::C100a2de0 *)t0)->sub_100a2de0(a5);
        ((lifted::C1007db80 *)t0)->sub_1007db80(a5);
    }
    return t0;
}
// END FUNCTION

// FUNCTION: 0x10080890 size=0xcc
#include "C_Beam.h"

struct color32_10080890 { unsigned char r, g, b, a; };
struct string_t_10080890 { const char *pszValue; };

#define V(n) virtual void f##n();
#define V10(a) V(a##0) V(a##1) V(a##2) V(a##3) V(a##4) V(a##5) V(a##6) V(a##7) V(a##8) V(a##9)
struct BeamEntV_10080890
{
	V10(a) V10(b) V10(c) V10(d) V(e0) V(e1) V(e2) V(e3) V(e4) V(e5) V(e6) V(e7) V(e8)
	virtual void SetModelName(string_t_10080890 name);	// 49
};
#undef V
#undef V10

// BeamInit(const char *pSpriteName, float width): the header still declares (int, int) for 0x100807f0's sake
void C_Beam::sub_10080890(int a1, int a2)
{
	const char *pSpriteName = (const char *)a1;
	color32_10080890 clr = *(color32_10080890 *)((char *)this + 0x50);
	color32_10080890 white;
	white.r = 255;
	white.g = 255;
	white.b = 255;
	white.a = clr.a;
	*(color32_10080890 *)((char *)this + 0x50) = white;
	sub_10080960(255, 255, 255, 255);

	*(int *)((char *)this + 0x488) = 0;
	*(int *)((char *)this + 0x48c) = 0;
	*(int *)((char *)this + 0x490) = 0;

	string_t_10080890 name;
	name.pszValue = *pSpriteName ? pSpriteName : 0;
	((BeamEntV_10080890 *)this)->SetModelName(name);
	*(int *)((char *)this + 0x48) = 2;
	sub_1009fbb0(sub_100a2900(pSpriteName));

	*(int *)((char *)this + 0x480) = 0;
	float width = *(float *)&a2;
	*(float *)((char *)this + 0x478) = width;
	*(float *)((char *)this + 0x47c) = width;

	int *p = (int *)((char *)this + 0x450);
	for (int i = 0; i < 10; i++)
	{
		p[-10] = -1;
		p[0] = 0;
		p++;
	}

	m_unk0420 = 0;
	*(float *)((char *)this + 0x484) = 10.0f;
	m_nBeamType = 0;
}
// END FUNCTION

// FUNCTION: 0x10080960 size=0x2a
#include "C_Beam.h"

struct color32_10080960 { unsigned char r, g, b, a; };

// TARGET: C_Beam::sub_10080960
void C_Beam::sub_10080960(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
	color32_10080960 clr;
	clr.r = r;
	clr.g = g;
	clr.b = b;
	clr.a = a;
	*(color32_10080960 *)((char *)this + 0x50) = clr;
}
// END FUNCTION

// FUNCTION: 0x10080990 size=0x74
#include "C_Beam.h"
#include "Vector.h"

struct CUnknown1009f700 { void sub_1009f700(const Vector &v); };

void C_Beam::sub_10080990(const Vector &start, const Vector &end)
{
	m_nNumBeamEnts = 2;
	m_nBeamType = m_nBeamType & 0xff0;
	((CUnknown1009f700 *)this)->sub_1009f700(start);
	vfunc40((char *)&start);
	*(Vector *)((char *)this + 0x498) = end;
	m_nAttach = 0;
	((int *)((char *)this + 0x44c))[m_nNumBeamEnts] = m_nAttach;
	sub_10080c70();
}
// END FUNCTION

// FUNCTION: 0x10080a10 size=0x75
#include "Vector.h"
#include "C_Beam.h"

struct CUnknown1009f700
{
	void sub_1009f700(const Vector &v);
};

// TARGET: C_Beam::sub_10080a10
void C_Beam::sub_10080a10(const Vector &start, const Vector &end)
{
	m_nNumBeamEnts = 2;
	m_nBeamType = (m_nBeamType & 0xff0) | 3;
	((CUnknown1009f700 *)this)->sub_1009f700(start);
	vfunc40((char *)&start);
	float *e = (float *)((char *)this + 0x498);
	e[0] = end.x;
	e[1] = end.y;
	e[2] = end.z;
	m_nAttach = 0;
	(&m_nAttach)[m_nNumBeamEnts - 1] = 0;
	sub_10080c70();
}
// END FUNCTION

// FUNCTION: 0x10080a90 size=0x63
namespace lifted {
struct C10080490 { int sub_10080490(int); };
struct C10080c70 { int sub_10080c70(); };
struct C1009f700 { int sub_1009f700(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual int f40(int); };
}
struct CUnknown10080a90 { int sub_10080a90(int, int); };
int CUnknown10080a90::sub_10080a90(int a0, int a1)
{
    *(int *)((char *)this + 0x41c) = 2;
    *(int *)((char *)this + 0x424) = ((*(int *)((char *)this + 0x424)) & 0xff0) | 1;
    ((lifted::C1009f700 *)this)->sub_1009f700(a0);
    ((lifted::V *)this)->f40(a0);
    ((lifted::C10080490 *)this)->sub_10080490(a1);
    *(int *)((char *)this + 0x450) = 0;
    *(int *)((char *)this + (*(int *)((char *)this + 0x41c)) * 4 + 0x44c) = 0;
    return ((lifted::C10080c70 *)this)->sub_10080c70();
}
// END FUNCTION

// FUNCTION: 0x10080b00 size=0x58
namespace lifted {
struct C10080450 { int sub_10080450(int); };
struct C10080490 { int sub_10080490(int); };
struct C10080c70 { int sub_10080c70(); };
}
struct CUnknown10080b00 { int sub_10080b00(int, int); };
int CUnknown10080b00::sub_10080b00(int a0, int a1)
{
    *(int *)((char *)this + 0x41c) = 2;
    *(int *)((char *)this + 0x424) = ((*(int *)((char *)this + 0x424)) & 0xff0) | 2;
    ((lifted::C10080450 *)this)->sub_10080450(a0);
    ((lifted::C10080490 *)this)->sub_10080490(a1);
    *(int *)((char *)this + 0x450) = 0;
    *(int *)((char *)this + (*(int *)((char *)this + 0x41c)) * 4 + 0x44c) = 0;
    return ((lifted::C10080c70 *)this)->sub_10080c70();
}
// END FUNCTION

// FUNCTION: 0x10080b60 size=0x58
namespace lifted {
struct C10080450 { int sub_10080450(int); };
struct C10080490 { int sub_10080490(int); };
struct C10080c70 { int sub_10080c70(); };
}
struct CUnknown10080b60 { int sub_10080b60(int, int); };
int CUnknown10080b60::sub_10080b60(int a0, int a1)
{
    *(int *)((char *)this + 0x41c) = 2;
    *(int *)((char *)this + 0x424) = ((*(int *)((char *)this + 0x424)) & 0xff0) | 5;
    ((lifted::C10080450 *)this)->sub_10080450(a0);
    ((lifted::C10080490 *)this)->sub_10080490(a1);
    *(int *)((char *)this + 0x450) = 0;
    *(int *)((char *)this + (*(int *)((char *)this + 0x41c)) * 4 + 0x44c) = 0;
    return ((lifted::C10080c70 *)this)->sub_10080c70();
}
// END FUNCTION

// FUNCTION: 0x10080bc0 size=0xa9
#include "C_BaseEntity.h"
#include "ehandle.h"
#include "Tier1.h"
struct C_BeamView10080bc0
{
	int m_unk0000[0x41c / 4];
	int m_nNumBeamEnts;	// 0x41c
	int m_unk0420;
	int m_nBeamType;	// 0x424
	CBaseHandle m_hAttachEntity[10];	// 0x428
	int m_nAttachIndex[10];	// 0x450
	void SetType(int type) { m_nBeamType = (m_nBeamType & 0xff0) | (type & 0xf); }
	void sub_10080c70();
	void sub_10080bc0(int nNumEnts, C_BaseEntity **pEntList, int *attachment);
};
// TARGET: C_BeamView10080bc0::sub_10080bc0
void C_BeamView10080bc0::sub_10080bc0(int nNumEnts, C_BaseEntity **pEntList, int *attachment)
{
	if (nNumEnts < 2)
	{
		g_101e3108("ERROR: Min of 2 ents required for spline beam.\n");
	}
	else if (nNumEnts > 10)
	{
		g_101e3108("ERROR: Max of %i ents allowed for spline beam.\n", 10);
	}
	SetType(4);

	for (int i = 0; i < nNumEnts; i++)
	{
		m_hAttachEntity[i].Set(pEntList[i]);
		m_nAttachIndex[i] = attachment[i];
	}
	m_nNumBeamEnts = nNumEnts;
	sub_10080c70();
}
// END FUNCTION

// FUNCTION: 0x10080c70 size=0x183
#include "C_Beam.h"
#include "Vector.h"

struct CUnknown10044460 { void sub_100433c0(const Vector &mins, const Vector &maxs); };

void C_Beam::sub_10080c70()
{
	const Vector &start = sub_10080650();
	const Vector &end = *(const Vector *)sub_100806f0();
	Vector mins, maxs;
	mins.x = start.x < end.x ? start.x : end.x;
	mins.y = start.y < end.y ? start.y : end.y;
	mins.z = start.z < end.z ? start.z : end.z;
	maxs.x = start.x > end.x ? start.x : end.x;
	maxs.y = start.y > end.y ? start.y : end.y;
	maxs.z = start.z > end.z ? start.z : end.z;
	((CUnknown10044460 *)((char *)this + 0x190))->sub_100433c0(mins - GetAbsOrigin(), maxs - GetAbsOrigin());
	sub_100a2850(&vfunc52(), &vfunc53());
	vfunc111();
}
// END FUNCTION

// FUNCTION: 0x10080e00 size=0x5
int __stdcall sub_10080e00(int a0)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10080e10 size=0x3
void __stdcall sub_10080e10(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x10080e20 size=0x1a
namespace lifted {
extern int g_102b8494;
int sub_10080c70();
}
struct CUnknown10080e20 { int sub_10080e20(int); };
int CUnknown10080e20::sub_10080e20(int a0)
{
    lifted::sub_10080c70();
    int t0 = lifted::g_102b8494;
    int t1 = *(int *)((char *)lifted::g_102b8494 + 0xc);
    *(int *)((char *)this + 0x414) = t1;
    return t0;
}
// END FUNCTION

// FUNCTION: 0x10080e40 size=0x3
#include "C_Beam.h"
int C_Beam::vfunc121()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10080e50 size=0x60
#include "C_Beam.h"
bool C_Beam::vfunc113(bool isbeingremoved, C_BaseEntity *predicted)
{
    C_BaseEntity::vfunc113(isbeingremoved, predicted);
    C_Beam *beam = dynamic_cast<C_Beam *>(predicted);
    if (!beam)
        return true;
    if (*(int *)((char *)beam + 0x184) & 1)
    {
        *(int *)((char *)this + 0x184) |= 1;
        return false;
    }
    return true;
}
// END FUNCTION

// FUNCTION: 0x10080eb0 size=0x29
namespace lifted {
extern int g_102d5050;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual int f5(int); };
}
struct CUnknown10080eb0 { int sub_10080eb0(int, int); };
int CUnknown10080eb0::sub_10080eb0(int a0, int a1)
{
    if ((*(char *)((char *)this + 0xdc)) != 0) {
        if (((*(char *)((char *)this + 0x180)) & 1) == 0) {
            ((lifted::V *)lifted::g_102d5050)->f5((int)this + -4);
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10080ee0 size=0x10c
#include "engineclient.h"
#include "C_Beam.h"
#include "C_BaseCombatWeapon.h"
#include "CBaseEntityList.h"
#include "ehandle.h"

struct CUnknown10080ee0 { void sub_10080ee0(int); };
struct CUnknown1009fc10 { void sub_1009fc10(int); };
struct CUnknown10044460 { void sub_100433c0(Vector *, Vector *); };
struct IRel { virtual void v0(); virtual IRel *v1(); };
IRel * __stdcall sub_100a9af0(int);

void CUnknown10080ee0::sub_10080ee0(int a)
{
	C_Beam *beam = (C_Beam *)((char *)this - 8);
	beam->sub_100a0450();
	((CUnknown1009fc10 *)beam)->sub_1009fc10((int)modelinfo->GetModel(beam->vfunc51()));
	CBaseHandle *p = (CBaseHandle *)((char *)this + 0x420);
	for (int i = 0; i < 10; i++, p++) {
		C_BaseEntity *e = (C_BaseEntity *)p->Get();
		if (e) {
			C_BaseCombatWeapon *w = dynamic_cast<C_BaseCombatWeapon *>(e);
			if (w && w->vfunc240()) {
				char *v = (char *)w->sub_1007bab0();
				if (v && *(int *)(v + 0x3f8)) {
					IRel *r = sub_100a9af0(0);
					if (r)
						*(int *)p = *(int *)r->v1();
				}
			}
		}
	}
	Vector a1, a2;
	beam->sub_10081060(&a1, &a2);
	((CUnknown10044460 *)((char *)this + 0x188))->sub_100433c0(&a1, &a2);
}
// END FUNCTION

// FUNCTION: 0x10080ff0 size=0x3
char sub_10080ff0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10081000 size=0x5b
#include "C_Beam.h"
#include "CCollisionProperty.h"
void C_Beam::vfunc37()
{
	IClientRenderable *r = (IClientRenderable *)((char *)this + 4);
	if (r->ShouldDraw())
	{
		if (m_nAttach || m_unk0454[0])
		{
			Vector a, b;
			sub_10081060(&b, &a);
			((CCollisionProperty *)((char *)this + 0x190))->sub_100433c0(&b, (char *)&a);
		}
		sub_100a02e0(false);
	}
}
// END FUNCTION
