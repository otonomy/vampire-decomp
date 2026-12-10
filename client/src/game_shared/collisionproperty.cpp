// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 61 blocks
#include "client.h"

// FUNCTION: 0x10042c30 size=0x68
#include "CDirtySpatialPartitionEntityList.h"
#include "utlvector.h"

void __cdecl sub_101d1296(void *p);

CAutoGameSystem *CDirtySpatialPartitionEntityList::vfunc8(unsigned int flags)
{
	((CUtlVector<int> *)((char *)this + 0xc))->~CUtlVector<int>();
	sub_100f3f80();
	if (flags & 1)
		sub_101d1296(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x10042ca0 size=0x27
extern int g_104a5808;

struct CDirtyIfaceView {
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
    virtual void vfunc9();
    virtual void vfunc10(int p);
};

bool __fastcall sub_10042ca0(char *p)
{
    int a;
    if (p != 0) {
        a = (int)(p + 8);
    } else {
        a = 0;
    }
    ((CDirtyIfaceView *)g_104a5808)->vfunc10(a);
    return true;
}
// END FUNCTION

// FUNCTION: 0x10042cd0 size=0x23
#include "engineclient.h"
#include "CDirtySpatialPartitionEntityList.h"


struct CDirtyList100dbc20 { char pad[8]; int m_8; };

// TARGET: CDirtySpatialPartitionEntityList::vfunc1
void CDirtySpatialPartitionEntityList::vfunc1()
{
	CDirtyList100dbc20 *p = (CDirtyList100dbc20 *)this;
	partition->vfunc11(p ? &p->m_8 : 0);
}
// END FUNCTION

// FUNCTION: 0x10042d00 size=0xb3
#include "CUtlVector4.h"
extern void *(__cdecl *g_101e3100)(unsigned int);
extern void *(__cdecl *g_101e3104)(void *, unsigned int);
struct HandleEntV { virtual int v0(); virtual const int *v1(); };
struct HandleList
{
	int m_unk0, m_unk4, m_unk8;
	CUtlVector4 m_List;
	void sub_10042d00(HandleEntV *pEnt);
};
void HandleList::sub_10042d00(HandleEntV *pEnt)
{
	const int *src = pEnt->v1();
	int elem = m_List.m_size;
	int num = 1;
	int req = m_List.m_size + num;
	if (req > m_List.m_allocationCount && m_List.m_growSize != -1) {
		int alloc = m_List.m_allocationCount;
		if (alloc < req) {
			do {
				if (alloc) {
					if (m_List.m_growSize)
						alloc += m_List.m_growSize;
					else
						alloc += alloc;
				} else
					alloc = 8;
			} while (alloc < req);
			m_List.m_allocationCount = alloc;
		}
		if (m_List.m_pMemory)
			m_List.m_pMemory = (int *)g_101e3104(m_List.m_pMemory, m_List.m_allocationCount * 4);
		else
			m_List.m_pMemory = (int *)g_101e3100(m_List.m_allocationCount * 4);
	}
	m_List.m_size += num;
	m_List.m_pElements = m_List.m_pMemory;
	int n = m_List.m_size - elem - num;
	if (n > 0)
		memmove(&m_List.m_pMemory[elem + num], &m_List.m_pMemory[elem], n * 4);
	int *p = &m_List.m_pMemory[elem];
	if (p)
		*p = *src;
}
// END FUNCTION

// FUNCTION: 0x10042dc0 size=0x8
#include "CDirtySpatialPartitionEntityList.h"
void CDirtySpatialPartitionEntityList::vfunc5()
{
    *(int *)((char *)this + 0x18) = 0;
}
// END FUNCTION

// FUNCTION: 0x10042dd0 size=0x45
#include "CCollisionHandleList.h"
#include "CClientEntityList.h"
#include "CCollisionProperty.h"
void CCollisionHandleList::sub_10042dd0()
{
	for (int i = m_list.m_size - 1; i >= 0; i--)
	{
		CBaseHandle h = *m_list.sub_100445d0(i);
		C_BaseEntity *e = cl_entitylist->sub_100d0dc0(h);
		if (e)
			((CCollisionProperty *)((char *)e + 0x190))->sub_100444b0();
	}
	m_list.m_size = 0;
}
// END FUNCTION

// FUNCTION: 0x10042e20 size=0xa
#include "RecvTable.h"
RecvTable g_103ecc30;
// END FUNCTION

// FUNCTION: 0x10042e60 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_CollisionProperty { struct ignored; }
template <> int ClientClassInit<DT_CollisionProperty::ignored>(DT_CollisionProperty::ignored *);
int g_103ecc2c = ClientClassInit((DT_CollisionProperty::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10042e80 size=0x131
#include "RecvTable.h"
extern RecvTable g_103ecc30;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void sub_10043000(const CRecvProxyData *, void *, void *);
void sub_10043020(const CRecvProxyData *, void *, void *);
void sub_10042fc0(const CRecvProxyData *, void *, void *);
void sub_10042fe0(const CRecvProxyData *, void *, void *);
void sub_10043070(const CRecvProxyData *, void *, void *);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void sub_10043090(const CRecvProxyData *, void *, void *);
void sub_10043040(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_CollisionProperty { struct ignored; }
template <> int ClientClassInit<DT_CollisionProperty::ignored>(DT_CollisionProperty::ignored *)
{
	char *pRecvTableName = "DT_CollisionProperty";
	RecvTable &RecvTable = g_103ecc30;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropVector("m_vecMins", 4, 12, 0, sub_10043000),
		RecvPropVector("m_vecMaxs", 16, 12, 0, sub_10043020),
		RecvPropInt("solid", 0, -1, 0, sub_10042fc0),
		RecvPropInt("solidflags", 0, -1, 0, sub_10042fe0),
		RecvPropInt("m_nSurroundType", 28, 1, 0, sub_10043070),
		RecvPropFloat("m_flTriggerBloat", 32, 4, 0, sub_10043090),
		RecvPropVector("m_vecSpecifiedSurroundingMins", 36, 12, 0, sub_10043040),
		RecvPropVector("m_vecSpecifiedSurroundingMaxs", 48, 12, 0, sub_10043040),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10042fc0 size=0x12
namespace lifted {
struct C10043230 { int sub_10043230(int); };
}
int sub_10042fc0(int a0, int a1)
{
    return ((lifted::C10043230 *)a1)->sub_10043230(*(int *)((char *)a0 + 4));
}
// END FUNCTION

// FUNCTION: 0x10042fe0 size=0x12
namespace lifted {
struct C100432a0 { int sub_100432a0(int); };
}
int sub_10042fe0(int a0, int a1)
{
    return ((lifted::C100432a0 *)a1)->sub_100432a0(*(int *)((char *)a0 + 4));
}
// END FUNCTION

// FUNCTION: 0x10043000 size=0x1e
namespace lifted {
struct C100433c0 { int sub_100433c0(int, int); };
struct V { virtual void u0(); virtual void u1(); virtual int f2(); };
}
int sub_10043000(int a0, int a1)
{
    return ((lifted::C100433c0 *)a1)->sub_100433c0(a0 + 4, ((lifted::V *)a1)->f2());
}
// END FUNCTION

// FUNCTION: 0x10043020 size=0x1e
#include "CCollisionProperty.h"
void sub_10043020(char *a, CCollisionProperty *p)
{
	p->sub_100433c0(&p->vfunc1(), a + 4);
}
// END FUNCTION

// FUNCTION: 0x10043040 size=0x22
namespace lifted {
struct C100442b0 { int sub_100442b0(); };
}
int sub_10043040(int a0, int a1, int a2)
{
    *(int *)((char *)a2) = *(int *)((char *)a0 + 4);
    *(int *)((char *)a2 + 4) = *(int *)((char *)a0 + 8);
    *(int *)((char *)a2 + 8) = *(int *)((char *)a0 + 0xc);
    return ((lifted::C100442b0 *)a1)->sub_100442b0();
}
// END FUNCTION

// FUNCTION: 0x10043070 size=0x16
namespace lifted {
struct C100442b0 { int sub_100442b0(); };
}
int sub_10043070(int a0, int a1, int a2)
{
    *(int *)((char *)a2) = *(int *)((char *)a0 + 4);
    return ((lifted::C100442b0 *)a1)->sub_100442b0();
}
// END FUNCTION

// FUNCTION: 0x10043090 size=0x16
namespace lifted {
struct C100442b0 { int sub_100442b0(); };
}
int sub_10043090(int a0, int a1, int a2)
{
    *(int *)((char *)a2) = *(int *)((char *)a0 + 4);
    return ((lifted::C100442b0 *)a1)->sub_100442b0();
}
// END FUNCTION

// FUNCTION: 0x100430c0 size=0x1a
namespace lifted {
extern char g_10227adc;
int __stdcall sub_10043150(int);
}
struct CUnknown100430c0 { void * sub_100430c0(); };
void * CUnknown100430c0::sub_100430c0()
{
    *(int *)this = (int)&lifted::g_10227adc;
    *(short *)((char *)this + 0x46) = 0xffff;
    lifted::sub_10043150(0);
    return this;
}
// END FUNCTION

// FUNCTION: 0x100430e0 size=0xb
namespace lifted {
extern char g_10227adc;
int sub_10044420();
}
struct CUnknown100430e0 { int sub_100430e0(); };
int CUnknown100430e0::sub_100430e0()
{
    *(int *)this = (int)&lifted::g_10227adc;
    return lifted::sub_10044420();
}
// END FUNCTION

// FUNCTION: 0x100430f0 size=0x60
#include "CCollisionProperty.h"
#include "engineclient.h"
__declspec(dllimport) void DevMsg(const char *, ...);
// TARGET: CCollisionProperty::sub_100430f0
void CCollisionProperty::sub_100430f0(int arg)
{
	if (!partition)
	{
		DevMsg("ERROR: partition not initialized when it was needed.\n");
		return;
	}
	if (m_unk46 == 0xffff)
	{
		sub_100444b0();
		if (m_unk46 == 0xffff)
		{
			DevMsg("ERROR: m_Partition failed to initialized.\n");
			return;
		}
	}
	partition->vfunc0(m_unk46, arg);
}
// END FUNCTION

// FUNCTION: 0x10043150 size=0x76
extern int g_104d4970, g_104d4974, g_104d4978;
struct Rec64 {
    int m00;
    int m04, m08, m0c, m10, m14, m18;
    char m1c;
    int m20, m24, m28, m2c, m30, m34, m38;
    int m3c;
    int m40;
    short m44;
    int m48;
    int m4c, m50, m54;
    int m58, m5c, m60;
    void sub_10043150(int v);
};
void Rec64::sub_10043150(int v)
{
    m3c = v;
    m04 = 0;
    m08 = 0;
    m0c = 0;
    m10 = 0;
    m14 = 0;
    m18 = 0;
    m48 = 0;
    m20 = 0;
    m44 = 0;
    m40 = 0;
    m1c = 0;
    m4c = g_104d4970;
    m50 = g_104d4974;
    m54 = g_104d4978;
    m58 = g_104d4970;
    m5c = g_104d4974;
    m60 = g_104d4978;
    m24 = 0;
    m28 = 0;
    m2c = 0;
    m30 = 0;
    m34 = 0;
    m38 = 0;
}
// END FUNCTION

// FUNCTION: 0x100431d0 size=0x4
#include "CCollisionProperty.h"

// TARGET: CCollisionProperty::vfunc0
void *CCollisionProperty::vfunc0()
{
	return m_unk3c;
}
// END FUNCTION

// FUNCTION: 0x100431e0 size=0xb
#include "CCollisionProperty.h"
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); };
void __fastcall sub_100431e0(CCollisionProperty *self, int edx) { ((V *)((char *)self->m_unk3c + 0xc))->v12(); }
// END FUNCTION

// FUNCTION: 0x100431f0 size=0x1a
#include "CCollisionProperty.h"
// TARGET: CCollisionProperty::vfunc16
bool CCollisionProperty::vfunc16()
{
	bool notSolid = (m_unk44 >> 3) & 1;
	if (!notSolid && vfunc14() != 1)
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x10043210 size=0xa
#include "CCollisionProperty.h"
namespace lifted {
struct V { virtual int f0(); };
}
void CCollisionProperty::vfunc13()
{
    ((lifted::V *)((*(int *)((char *)this + 0x3c)) + 4))->f0();
}
// END FUNCTION

// FUNCTION: 0x10043220 size=0x1
void sub_10043220()
{
}
// END FUNCTION

// FUNCTION: 0x10043230 size=0x60
#include "CCollisionProperty.h"
#include "ehandle.h"
#include "C_BaseEntity.h"
void CCollisionProperty::sub_10043230(int state)
{
	if (m_unk40 == state)
		return;
	sub_100442b0();
	if (state == 1)
	{
		CBaseHandle *h = (CBaseHandle *)((char *)m_unk3c + 0x208);
		if (h->Get())
			state = 6;
	}
	m_unk40 = state;
	((C_BaseEntity *)m_unk3c)->vfunc111();
}
// END FUNCTION

// FUNCTION: 0x10043290 size=0x4
#include "CCollisionProperty.h"
// TARGET: CCollisionProperty::vfunc11
int CCollisionProperty::vfunc11()
{
	return m_unk40;
}
// END FUNCTION

// FUNCTION: 0x100432a0 size=0x3b
#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct COuter10044460 {
	virtual void v0();
	D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) D4(l) D4(m) D4(n) D4(o) D4(p) D4(q) D4(r) D4(s) D4(t) D4(u) D4(v) D4(w) D4(x) D4(y) D4(z)
	D4(A) 
	virtual void pad1(); virtual void pad2();
	virtual void v111();
};
struct CUnknown10044460 {
	char m_pad0000[0x3c];
	COuter10044460 *m_pOuter;
	int m_n40;
	unsigned short m_w44;
	void sub_100442b0();
	void sub_100432a0(unsigned int v);
};
void CUnknown10044460::sub_100432a0(unsigned int v)
{
	unsigned int old = m_w44;
	m_w44 = (unsigned short)v;
	unsigned short n = v;
	if (old != n) {
		if ((n ^ old) & 0x180)
			sub_100442b0();
		m_pOuter->v111();
	}
}
// END FUNCTION

// FUNCTION: 0x100432e0 size=0x8
#include "CCollisionProperty.h"
#include "C_BaseEntity.h"

// TARGET: CCollisionProperty::vfunc8
const Vector &CCollisionProperty::vfunc8()
{
	return ((C_BaseEntity *)m_unk3c)->GetAbsOrigin();
}
// END FUNCTION

// FUNCTION: 0x100432f0 size=0x2e
#include "CCollisionProperty.h"
struct IEntV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual int *v10(); };
extern int g_104d5190;
int *CCollisionProperty::sub_100432f0(char a)
{
	if (!a) {
		if ((m_unk44 & 0x80) || m_unk40 == 2 || m_unk40 == 0)
			return &g_104d5190;
	}
	return ((IEntV *)m_unk3c)->v10();
}
// END FUNCTION

// FUNCTION: 0x10043320 size=0x88
#include "CCollisionProperty.h"
#include "matrix3x4_t.h"
#include "C_BaseEntity.h"
void sub_10109420(matrix3x4_t *);
void sub_10108540(const Vector &, int, matrix3x4_t *);
struct CMatRing { matrix3x4_t m[4]; ~CMatRing() {} };
// TARGET: CCollisionProperty::vfunc10
const matrix3x4_t &CCollisionProperty::vfunc10()
{
	static CMatRing s_Matrix;
	static int s_nIndex = 0;
	matrix3x4_t &matResult = s_Matrix.m[s_nIndex];
	s_nIndex = (s_nIndex + 1) & 3;
	if (m_unk44 & 0x80 || m_unk40 == 2 || m_unk40 == 0)
	{
		sub_10109420(&matResult);
		sub_10108540(vfunc8(), 3, &matResult);
		return matResult;
	}
	C_BaseEntity *pEnt = (C_BaseEntity *)m_unk3c;
	pEnt->sub_1009f8a0();
	return *(matrix3x4_t *)((char *)pEnt + 0x26c);
}
// END FUNCTION

// FUNCTION: 0x100433c0 size=0x74
#include "Vector.h"
struct CUnknown10044460
{
	int m_unk0;
	Vector m_vecMins;
	Vector m_vecMaxs;
	int m_unk1c[11];
	float m_flRadius;
	void sub_100442b0();
	void sub_100433c0(const Vector &mins, const Vector &maxs);
};
// TARGET: CUnknown10044460::sub_100433c0
void CUnknown10044460::sub_100433c0(const Vector &mins, const Vector &maxs)
{
	m_vecMins = mins;
	m_vecMaxs = maxs;
	Vector d = maxs - mins;
	float s = d.z * d.z;
	s += d.x * d.x;
	s += d.y * d.y;
	m_flRadius = FastSqrt(s) * 0.5f;
	sub_100442b0();
}
// END FUNCTION

// FUNCTION: 0x10043440 size=0x4
#include "CCollisionProperty.h"

// TARGET: CCollisionProperty::vfunc1
Vector &CCollisionProperty::vfunc1()
{
	return m_vecMins;
}
// END FUNCTION

// FUNCTION: 0x10043450 size=0x4
#include "CCollisionProperty.h"

// TARGET: CCollisionProperty::vfunc2
void *CCollisionProperty::vfunc2()
{
	return &m_unk10;
}
// END FUNCTION

// FUNCTION: 0x10043460 size=0x5f
#include "CCollisionProperty.h"
// TARGET: CCollisionProperty::vfunc3
void CCollisionProperty::vfunc3(Vector *pWorldMins, Vector *pWorldMaxs)
{
	sub_10043860(m_vecMins, *(Vector *)&m_unk10, pWorldMins, pWorldMaxs);
	if (vfunc12x() & 0x100) {
		pWorldMins->x -= m_flBloat;
		pWorldMins->y -= m_flBloat;
		pWorldMaxs->x = m_flBloat + pWorldMaxs->x;
		pWorldMaxs->y += m_flBloat;
		pWorldMaxs->z += m_flBloat * 0.5f;
	}
}
// END FUNCTION

// FUNCTION: 0x100434c0 size=0x33
struct CUnknown10044460
{
	int m_unk0[8];
	int m_n20;
	int m_unk24[8];
	unsigned short m_usSolidFlags;
	void sub_100432a0(int flags);
	void sub_100434c0(bool bSet, int n);
};
// TARGET: CUnknown10044460::sub_100434c0
void CUnknown10044460::sub_100434c0(bool bSet, int n)
{
	m_n20 = n;
	if (bSet)
		sub_100432a0(m_usSolidFlags | 0x100);
	else
		sub_100432a0(m_usSolidFlags & ~0x100);
}
// END FUNCTION

// FUNCTION: 0x10043500 size=0xb
#include "CCollisionProperty.h"
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
virtual void v50(); virtual void v51(); };
void __fastcall sub_10043500(CCollisionProperty *self, int edx) { ((V *)self->m_unk3c)->v51(); }
// END FUNCTION

// FUNCTION: 0x10043510 size=0xb
#include "CCollisionProperty.h"
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
void __fastcall sub_10043510(CCollisionProperty *self, int edx) { ((V *)((char *)self->m_unk3c + 4))->v8(); }
// END FUNCTION

// FUNCTION: 0x10043520 size=0xa
#include "CCollisionProperty.h"
struct V { virtual void v0(); };
void CCollisionProperty::vfunc4() { ((V *)((char *)m_unk3c + 0xc))->v0(); }
// END FUNCTION

// FUNCTION: 0x10043530 size=0x8
#include "CCollisionProperty.h"
struct CColView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); };
void CCollisionProperty::vfunc5() { ((CColView *)m_unk3c)->v27(); }
// END FUNCTION

// FUNCTION: 0x10043540 size=0x36
#include "Vector.h"
struct CCollView {
	int m_unk0;
	Vector m_mins;
	Vector m_maxs;
	Vector *sub_10043540(const Vector &in, Vector *out);
};
Vector *CCollView::sub_10043540(const Vector &in, Vector *out)
{
	out->x = in.x * (m_maxs.x - m_mins.x) + m_mins.x;
	out->y = in.y * (m_maxs.y - m_mins.y) + m_mins.y;
	out->z = in.z * (m_maxs.z - m_mins.z) + m_mins.z;
	return out;
}
// END FUNCTION

// FUNCTION: 0x10043580 size=0xfa
#include "CUnknown100dc9f0.h"
#include "TempVector.h"

float *CUnknown100dc9f0::sub_10043580(const float *pPoint, float *pOut)
{
	Vector &vecTemp = AllocTempVector();
	VectorSubtract(m_maxs, m_mins, vecTemp);
	Vector vecSize = vecTemp;
	pOut[0] = (vecSize.x != 0.0f) ? (pPoint[0] - m_mins.x) / vecSize.x : 0.5f;
	pOut[1] = (vecSize.y != 0.0f) ? (pPoint[1] - m_mins.y) / vecSize.y : 0.5f;
	pOut[2] = (vecSize.z != 0.0f) ? (pPoint[2] - m_mins.z) / vecSize.z : 0.5f;
	return pOut;
}
// END FUNCTION

// FUNCTION: 0x10043680 size=0xb5
#include "vector.h"
struct matrix3x4_t;
struct CCollView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual const Vector &v8();
	virtual const Vector &v9(int);
	virtual const matrix3x4_t &v10();
	Vector m_vecMins;
	Vector m_vecMaxs;
	int m_unk1c[(0x40 - 0x1c) / 4];
	int m_nSolid;
	unsigned char m_flags;
	Vector *sub_10043540(const Vector &in, Vector *out);
	Vector *sub_10043680(const Vector &in, Vector *out);
};
extern Vector g_104d5190;
void sub_10107f80(const Vector &in, const matrix3x4_t &m, Vector &out);
typedef const Vector &(__stdcall *PFNANG)(int);
Vector *CCollView::sub_10043680(const Vector &in, Vector *out)
{
	Vector tmp;
	sub_10043540(in, &tmp);
	if (!(m_flags & 0x80) && m_nSolid != 2 && m_nSolid != 0 && (*(PFNANG *)(*(int *)this + 0x24))(0) != g_104d5190) {
		const matrix3x4_t &m = v10();
		sub_10107f80(tmp, m, *out);
		return out;
	}
	const Vector &o = v8();
	out->x = tmp.x + o.x;
	out->y = tmp.y + o.y;
	out->z = tmp.z + o.z;
	return out;
}
// END FUNCTION

// FUNCTION: 0x10043740 size=0xb0
#include "CUnknown100dc9f0.h"

extern Vector g_104d5190;
void sub_10108080(const float *in1, const void *in2, float *out);

struct CCollProp_10043740
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual const Vector &GetCollisionOrigin();         // slot 8 (+0x20)
	virtual const Vector &GetCollisionAngles(int a);    // slot 9 (+0x24)
	virtual const void *CollisionToWorldTransform();    // slot 10 (+0x28)

	char pad04[0x3c];
	int m_nSolidType;             // 0x40
	unsigned short m_usSolidFlags; // 0x44

	bool IsBoundsDefinedInEntitySpace()
	{
		return ((m_usSolidFlags & 0x80) == 0) && (m_nSolidType != 2) && (m_nSolidType != 0);
	}

	void WorldToCollisionSpace(const Vector &in, Vector *pResult)
	{
		if (!IsBoundsDefinedInEntitySpace() || (GetCollisionAngles(0) == g_104d5190))
		{
			VectorSubtract(in, GetCollisionOrigin(), *pResult);
		}
		else
		{
			const void *pMat = CollisionToWorldTransform();
			sub_10108080(&in.x, pMat, &pResult->x);
		}
	}

	const Vector &sub_10043740(const Vector &in, Vector *pResult);
};

// TARGET: CCollProp_10043740::sub_10043740
const Vector &CCollProp_10043740::sub_10043740(const Vector &in, Vector *pResult)
{
	Vector vecCollisionSpace;
	WorldToCollisionSpace(in, &vecCollisionSpace);
	((CUnknown100dc9f0 *)this)->sub_10043580(&vecCollisionSpace.x, &pResult->x);
	return *pResult;
}
// END FUNCTION

// FUNCTION: 0x100437f0 size=0x6d
#include "engineclient.h"
#include "CUnknown100dcd00.h"


// TARGET: CUnknown100dcd00::sub_100437f0
void CUnknown100dcd00::sub_100437f0(const float *pA, const float *pB, int arg)
{
	float v[3];
	v[0] = enginerandom->RandomFloat(pA[0], pB[0]);
	v[1] = enginerandom->RandomFloat(pA[1], pB[1]);
	v[2] = enginerandom->RandomFloat(pA[2], pB[2]);
	sub_10043680(v, arg);
}
// END FUNCTION

// FUNCTION: 0x10043860 size=0xc8
#include "CCollisionProperty.h"
#include "QAngle.h"
struct matrix3x4_t;
extern QAngle g_104d5190;
void sub_1010b210(const matrix3x4_t &, const Vector &, const Vector &, Vector &, Vector &);
// TARGET: CCollisionProperty::sub_10043860
void CCollisionProperty::sub_10043860(const Vector &mins, const Vector &maxs, Vector *pWorldMins, Vector *pWorldMaxs)
{
	if (!(m_unk44 & 0x80) && m_unk40 != 2 && m_unk40 != 0 && !(vfunc9(0) == g_104d5190)) {
		sub_1010b210(vfunc10(), mins, maxs, *pWorldMins, *pWorldMaxs);
	} else {
		VectorAdd(mins, vfunc8(), *pWorldMins);
		VectorAdd(maxs, vfunc8(), *pWorldMaxs);
	}
}
// END FUNCTION

// FUNCTION: 0x10043930 size=0x103
#include "CCollisionProperty.h"
extern QAngle g_104d5190;
void sub_10108080(const Vector &, const struct matrix3x4_t &, Vector &);

// TARGET: CCollisionProperty::sub_10043930
bool CCollisionProperty::sub_10043930(const Vector &pt)
{
	Vector ptLocal;
	const QAngle *pAng;
	const Vector &maxs = *(const Vector *)&m_unk10;
	if (!(m_unk44 & 0x80) && m_unk40 != 2 && m_unk40 != 0 &&
		((pAng = &vfunc9(0)), g_104d5190.x != pAng->x || g_104d5190.y != pAng->y || g_104d5190.z != pAng->z))
	{
		const matrix3x4_t &m = vfunc10();
		sub_10108080(pt, m, ptLocal);
	}
	else
		VectorSubtract(pt, vfunc8(), ptLocal);
	return ptLocal.x >= m_vecMins.x && ptLocal.x <= maxs.x &&
		ptLocal.y >= m_vecMins.y && ptLocal.y <= maxs.y &&
		ptLocal.z >= m_vecMins.z && ptLocal.z <= maxs.z;
}
// END FUNCTION

// FUNCTION: 0x10043a40 size=0x14a
#include "CCollisionProperty.h"

extern QAngle g_104d5190;	// vec3_angle
void sub_10108080(const Vector &in, const matrix3x4_t &matrix, Vector &out);
void sub_10107f80(const Vector &in, const matrix3x4_t &matrix, Vector &out);
void sub_1010ba80(const Vector &mins, const Vector &maxs, const Vector &p, Vector &closest);

// TARGET: CCollisionProperty::sub_10043a40
void CCollisionProperty::sub_10043a40(const Vector &vecWorldPt, Vector *pVecNearestWorldPt)
{
	Vector localPt, localClosestPoint;

	if (!(*((unsigned char *)this + 0x44) & 0x80) && m_unk40 != 2 && m_unk40 != 0 && vfunc9(0) != g_104d5190)
	{
		const matrix3x4_t &m = vfunc10();
		sub_10108080(vecWorldPt, m, localPt);
	}
	else
	{
		const Vector &origin = vfunc8();
		localPt.x = vecWorldPt.x - origin.x;
		localPt.y = vecWorldPt.y - origin.y;
		localPt.z = vecWorldPt.z - origin.z;
	}

	sub_1010ba80(m_vecMins, *(Vector *)&m_unk10, localPt, localClosestPoint);

	if (!(*((unsigned char *)this + 0x44) & 0x80) && m_unk40 != 2 && m_unk40 != 0 && vfunc9(0) != g_104d5190)
	{
		const matrix3x4_t &m = vfunc10();
		sub_10107f80(localClosestPoint, m, *pVecNearestWorldPt);
	}
	else
	{
		const Vector &origin = vfunc8();
		pVecNearestWorldPt->x = localClosestPoint.x + origin.x;
		pVecNearestWorldPt->y = localClosestPoint.y + origin.y;
		pVecNearestWorldPt->z = localClosestPoint.z + origin.z;
	}
}
// END FUNCTION

// FUNCTION: 0x10043b90 size=0xef
#include "CCollisionProperty.h"

extern QAngle g_104d5190;
void sub_10108080(const Vector *, const matrix3x4_t *, Vector *);
void sub_1010ba80(const Vector &, const Vector &, const Vector &, Vector &);

float CCollisionProperty::sub_10043b90(const Vector *pPoint)
{
    Vector vA;
    Vector vB;

    if (!(m_unk44 & 0x80 || m_unk40 == 2 || m_unk40 == 0))
    {
        const QAngle &q = vfunc9(0);
        if (q != g_104d5190)
        {
            const matrix3x4_t &mat = vfunc10();
            sub_10108080(pPoint, &mat, &vA);
            goto done;
        }
    }
    VectorSubtract(*pPoint, vfunc8(), vA);

done:
    sub_1010ba80(m_vecMins, *(Vector *)&m_unk10, vA, vB);
    return (vA - vB).Length();
}
// END FUNCTION

// FUNCTION: 0x10043c80 size=0x118
#include "CCollisionProperty.h"
extern QAngle g_104d5190;
void sub_101082f0(const Vector *in, const void *m, Vector *out);
float CCollisionProperty::sub_10043c80(const Vector *dir)
{
	Vector local;
	const QAngle *a = 0;
	if (!(((unsigned char *)this)[0x44] & 0x80) && m_unk40 != 2 && m_unk40 != 0 &&
		(a = &vfunc9(0), (g_104d5190.x != a->x || g_104d5190.y != a->y || g_104d5190.z != a->z)))
	{
		const void *m = &vfunc10();
		sub_101082f0(dir, m, &local);
	}
	else
		local = *dir;
	const Vector &o = vfunc8();
	float r = o.z * dir->z + o.y * dir->y + o.x * dir->x;
	r += (local.x >= 0 ? *(float *)((char *)this + 0x10) : m_vecMins.x) * local.x;
	r += (local.y >= 0 ? *(float *)((char *)this + 0x14) : m_vecMins.y) * local.y;
	r += (local.z >= 0 ? *(float *)((char *)this + 0x18) : *(float *)((char *)this + 0xc)) * local.z;
	return r;
}
// END FUNCTION

// FUNCTION: 0x10043da0 size=0x148
#include "CCollisionProperty.h"
#include "engineclient.h"

struct PhysObjView_10043da0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
	virtual const void *vfunc49();
};

// TARGET: CCollisionProperty::sub_10043da0
void CCollisionProperty::sub_10043da0(Vector *pMins, Vector *pMaxs)
{
	PhysObjView_10043da0 *pObj = *(PhysObjView_10043da0 **)((char *)m_unk3c + 0xec);
	if (pObj != 0)
	{
		physcollision->vfunc18(*pMins, *pMaxs, pObj->vfunc49(), vfunc8(), vfunc9(0));
	}
	else
	{
		*pMins = vfunc8();
		*pMaxs = *pMins;
	}
	if (*((unsigned char *)this + 0x45) & 1)
	{
		Vector localMins, localMaxs;
		vfunc3(&localMins, &localMaxs);
		pMins->x = (localMins.x < pMins->x) ? localMins.x : pMins->x;
		pMins->y = (localMins.y < pMins->y) ? localMins.y : pMins->y;
		pMins->z = (localMins.z < pMins->z) ? localMins.z : pMins->z;
		pMaxs->x = (localMaxs.x > pMaxs->x) ? localMaxs.x : pMaxs->x;
		pMaxs->y = (localMaxs.y > pMaxs->y) ? localMaxs.y : pMaxs->y;
		pMaxs->z = (localMaxs.z > pMaxs->z) ? localMaxs.z : pMaxs->z;
	}
}
// END FUNCTION

// FUNCTION: 0x10043ef0 size=0x18
struct CUnknown10095d00 { bool sub_10095d00(int a, int b); };
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct CUnknown10043ef0Iface {
V8(a) V8(b) V8(c)
virtual CUnknown10095d00 *v24();
};
struct CUnknown10043ef0 { int m_unk[15]; CUnknown10043ef0Iface *m_pIface; bool sub_10043ef0(int a, int b); };
bool CUnknown10043ef0::sub_10043ef0(int a, int b)
{
	CUnknown10095d00 *p = m_pIface->v24();
	if (p)
		return p->sub_10095d00(a, b);
	return false;
}
// END FUNCTION

// FUNCTION: 0x10043f10 size=0x158
#include "CCollisionProperty.h"

inline unsigned long const& FloatBits( float const& f )
{
	return *reinterpret_cast<unsigned long const*>(&f);
}

inline float BitsToFloat( unsigned long i )
{
	return *reinterpret_cast<float*>(&i);
}

inline float FloatMakePositive( float f )
{
	return BitsToFloat( FloatBits(f) & 0x7FFFFFFF );
}

#ifndef max
#define max(a,b)  (((a) > (b)) ? (a) : (b))
#endif

class CCollisionProperty10043f10 : public CCollisionProperty
{
public:
	bool IsBoundsDefinedInEntitySpace() const
	{
		return (( m_unk44 & 0x80 ) == 0 ) &&
				( m_unk40 != 2 ) && ( m_unk40 != 0 );
	}
	const Vector &maxs() const { return *(const Vector *)&m_unk10; }
	void sub_10043f10( Vector *pVecWorldMins, Vector *pVecWorldMaxs );
};

// TARGET: CCollisionProperty10043f10::sub_10043f10
void CCollisionProperty10043f10::sub_10043f10( Vector *pVecWorldMins, Vector *pVecWorldMaxs )
{
	if ( !IsBoundsDefinedInEntitySpace() )
	{
		*pVecWorldMins = m_vecMins;
		*pVecWorldMaxs = maxs();
	}
	else
	{
		float flMaxVal;
		flMaxVal = max( FloatMakePositive(m_vecMins.x), FloatMakePositive(maxs().x) );
		pVecWorldMins->x = -flMaxVal;
		pVecWorldMaxs->x = flMaxVal;

		flMaxVal = max( FloatMakePositive(m_vecMins.y), FloatMakePositive(maxs().y) );
		pVecWorldMins->y = -flMaxVal;
		pVecWorldMaxs->y = flMaxVal;

		flMaxVal = max( FloatMakePositive(m_vecMins.z), FloatMakePositive(maxs().z) );
		pVecWorldMins->z = -flMaxVal;
		pVecWorldMaxs->z = flMaxVal;
	}
}
// END FUNCTION

// FUNCTION: 0x10044070 size=0x2c
namespace lifted {
struct C10043da0 { int sub_10043da0(int, int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int, int); };
}
struct CUnknown10044070 { int sub_10044070(char, int, int); };
int CUnknown10044070::sub_10044070(char a0, int a1, int a2)
{
    if (a0 != 0) {
        return ((lifted::C10043da0 *)this)->sub_10043da0(a1, a2);
    }
    return ((lifted::V *)this)->f3(a1, a2);
}
// END FUNCTION

// FUNCTION: 0x100440a0 size=0x198
#include "CCollisionProperty.h"
#include "Vector.h"

struct IPhysicsObjectV { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual bool IsAsleep(); };
struct MoveTypeV { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual int GetMoveType(); };
// the owning entity as ComputeSurroundingBox reaches it: slot 38, the move type through the part at +0xc, the
// physics object at +0xec
struct OuterView {
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
	virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
	virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
	virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37();
	virtual void ComputeWorldSpaceSurroundingBox(Vector *pVecWorldMins, Vector *pVecWorldMaxs);
	char p4[0xc - 4]; MoveTypeV m_move; char p10[0xec - 0x10]; IPhysicsObjectV *m_pPhysicsObject;
	IPhysicsObjectV *VPhysicsGetObject() const { return m_pPhysicsObject; }
};

// TARGET: CCollisionProperty::sub_100440a0
void CCollisionProperty::sub_100440a0(Vector *pVecWorldMins, Vector *pVecWorldMaxs)
{
	if ((vfunc11x() == 5) && (m_nSurroundType != 4))
	{
		*pVecWorldMins = vfunc8();
		*pVecWorldMaxs = *pVecWorldMins;
		return;
	}

	switch (m_nSurroundType)
	{
	case 0:
		{
			bool bUseVPhysics = false;
			if ((vfunc11x() == 6) && (((OuterView *)GetOuter())->m_move.GetMoveType() == 7))
			{
				IPhysicsObjectV *pPhysics = ((OuterView *)GetOuter())->VPhysicsGetObject();
				bUseVPhysics = pPhysics && pPhysics->IsAsleep();
			}
			sub_10044070(bUseVPhysics, pVecWorldMins, pVecWorldMaxs);
		}
		break;

	case 1:
		sub_10044070((vfunc11x() == 6), pVecWorldMins, pVecWorldMaxs);
		break;

	case 6:
		sub_10044070(false, pVecWorldMins, pVecWorldMaxs);
		break;

	case 2:
		sub_10043ef0(pVecWorldMins, pVecWorldMaxs);
		break;

	case 5:
		sub_10043f10(pVecWorldMins, pVecWorldMaxs);
		break;

	case 3:
		VectorAdd(vfunc8(), m_vecSpecifiedSurroundingMins, *pVecWorldMins);
		VectorAdd(vfunc8(), m_vecSpecifiedSurroundingMaxs, *pVecWorldMaxs);
		break;

	case 4:
		((OuterView *)GetOuter())->ComputeWorldSpaceSurroundingBox(pVecWorldMins, pVecWorldMaxs);
		return;
	}
}
// END FUNCTION

// FUNCTION: 0x10044240 size=0x65
#include "CCollisionProperty.h"
#include "Vector.h"

// TARGET: CCollisionProperty::sub_10044240
void CCollisionProperty::sub_10044240(int type, const Vector *pMins, const Vector *pMaxs)
{
	m_nSurroundType = type;
	if (type != 3)	// USE_SPECIFIED_BOUNDS
	{
		sub_100442b0();	// MarkSurroundingBoundsDirty
	}
	else
	{
		m_vecSpecifiedSurroundingMins = *pMins;
		m_vecSpecifiedSurroundingMaxs = *pMaxs;
		m_vecMinsOff = *pMins;
		m_vecMaxsOff = *pMaxs;
	}
}
// END FUNCTION

// FUNCTION: 0x100442b0 size=0x12
struct CUnknown10044460_Outer { char m_pad[0x184]; unsigned int m_flags184; };
struct CUnknown10044460 {
	char m_pad0000[0x3c];
	CUnknown10044460_Outer *m_pOuter;
	void sub_10044460();
	void sub_100442b0();
};
void CUnknown10044460::sub_100442b0()
{
	m_pOuter->m_flags184 |= 0x14000;
	sub_10044460();
}
// END FUNCTION

// FUNCTION: 0x100442d0 size=0x70
#include "CCollisionProperty.h"

struct CollSlotView {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual void d8(); virtual void d9(); virtual void d10();
	virtual int vfunc11();
};

struct SubView8 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual int vfunc8();
};

// TARGET: sub_100442d0
bool CCollisionProperty::sub_100442d0()
{
	switch ( *(unsigned char *)((char *)this + 0x1c) )
	{
	case 0:
		return ((CollSlotView *)this)->vfunc11() == 6
			&& ((SubView8 *)((char *)m_unk3c + 0xc))->vfunc8() == 7
			&& *(int *)((char *)m_unk3c + 0xec) != 0;
	case 1:
	case 4:
		return true;
	case 2:
	case 3:
	case 5:
	case 6:
		return false;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10044340 size=0xb7
#include "CCollisionProperty.h"
#include "C_BaseEntity.h"

#define EFL_DIRTY_SURROUNDING_COLLISION_BOUNDS (1<<14)

// TARGET: CCollisionProperty::vfunc15
// WorldSpaceSurroundingBounds: the surrounding bounds, recomputed when the outer entity marked them dirty
void CCollisionProperty::vfunc15(Vector &vecMins, Vector &vecMaxs)
{
	const Vector &vecAbsOrigin = vfunc8();	// GetCollisionOrigin()
	if (GetOuter()->IsEFlagSet(EFL_DIRTY_SURROUNDING_COLLISION_BOUNDS))
	{
		GetOuter()->RemoveEFlags(EFL_DIRTY_SURROUNDING_COLLISION_BOUNDS);
		sub_100440a0(&vecMins, &vecMaxs);	// ComputeSurroundingBox
		VectorSubtract(vecMins, vecAbsOrigin, m_vecMinsOff);
		VectorSubtract(vecMaxs, vecAbsOrigin, m_vecMaxsOff);
	}
	else
	{
		VectorAdd(m_vecMinsOff, vecAbsOrigin, vecMins);
		VectorAdd(m_vecMaxsOff, vecAbsOrigin, vecMaxs);
	}
}
// END FUNCTION

// FUNCTION: 0x10044630 size=0x1
#include "CCollisionProperty.h"

// TARGET: CCollisionProperty::vfunc17
void CCollisionProperty::vfunc17()
{
}
// END FUNCTION

// FUNCTION: 0x10044640 size=0x7
#include "CCollisionProperty.h"

// TARGET: CCollisionProperty::vfunc12
int CCollisionProperty::vfunc12()
{
	return m_unk44;
}
// END FUNCTION
