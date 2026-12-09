// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 17 blocks
#include "client.h"

// FUNCTION: 0x10041440 size=0x6
#include "C_TestTraceline.h"
namespace lifted {
extern char g_10282744;
}
int C_TestTraceline::vfunc16()
{
    return (int)&lifted::g_10282744;
}
// END FUNCTION

// FUNCTION: 0x10041450 size=0x3
#include "C_TestTraceline.h"
int C_TestTraceline::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10041460 size=0x6
namespace lifted {
extern char g_103ec754;
}
int sub_10041460()
{
    return (int)&lifted::g_103ec754;
}
// END FUNCTION

// FUNCTION: 0x100414c0 size=0x39
#include "C_TestTraceline.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_TestTraceline; its ClientClass's initializer stores its address
IClientNetworkable *_C_TestTraceline_CreateObject(int entnum, int serialNum)
{
	C_TestTraceline *pRet = new C_TestTraceline;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10041500 size=0xa
#include "RecvTable.h"
RecvTable g_103ec9b0;
// END FUNCTION

// FUNCTION: 0x10041540 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_TestTraceline { struct ignored; }
template <> int ClientClassInit<DT_TestTraceline::ignored>(DT_TestTraceline::ignored *);
int g_103ec9ac = ClientClassInit((DT_TestTraceline::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10041560 size=0x16b
#include "RecvTable.h"
extern RecvTable g_103ec9b0;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_TestTraceline { struct ignored; }
template <> int ClientClassInit<DT_TestTraceline::ignored>(DT_TestTraceline::ignored *)
{
	char *pRecvTableName = "DT_TestTraceline";
	RecvTable &RecvTable = g_103ec9b0;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_clrRender.r", 80, 1, 0, 0),
		RecvPropInt("m_clrRender.g", 81, 1, 0, 0),
		RecvPropInt("m_clrRender.b", 82, 1, 0, 0),
		RecvPropInt("m_clrRender.a", 83, 1, 0, 0),
		RecvPropFloat("m_vecAbsOrigin[0]", 572, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_vecAbsOrigin[1]", 576, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_vecAbsOrigin[2]", 580, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_angAbsRotation[0]", 584, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_angAbsRotation[1]", 588, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_angAbsRotation[2]", 592, 4, 0, RecvProxy_FloatToFloat),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100416e0 size=0x48
namespace lifted {
extern char g_10227748;
extern char g_1022775c;
extern char g_10227798;
extern char g_102277cc;
extern char g_10227824;
extern char g_10282850;
extern int g_104a57ec;
int sub_1009db90();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual int f25(int, int, int); };
}
struct CUnknown100416e0 { void * sub_100416e0(); };
void * CUnknown100416e0::sub_100416e0()
{
    int t0 = lifted::sub_1009db90();
    *(int *)this = (int)&lifted::g_10227824;
    *(int *)((char *)this + 4) = (int)&lifted::g_102277cc;
    *(int *)((char *)this + 8) = (int)&lifted::g_10227798;
    *(int *)((char *)this + 0xc) = (int)&lifted::g_1022775c;
    *(int *)((char *)this + 0x10) = (int)&lifted::g_10227748;
    int t1 = ((lifted::V *)lifted::g_104a57ec)->f25((int)&lifted::g_10282850, 0, 1);
    *(int *)((char *)this + 0x410) = t1;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10041730 size=0x3
char sub_10041730()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x10041740 size=0x1e
#include "C_TestTraceline.h"

// VC6 writes C_TestTraceline's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TestTraceline *pcd_emit_10041740(const C_TestTraceline &other) { return new C_TestTraceline(other); }

// TARGET: ??_GC_TestTraceline@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10041760 size=0x27
#include "C_TestTraceline.h"
C_TestTraceline::~C_TestTraceline()
{
}
// END FUNCTION

// FUNCTION: 0x10041790 size=0x2d
namespace lifted {
struct C1009f6e0 { int sub_1009f6e0(); };
struct C1009f6f0 { int sub_1009f6f0(); };
struct C100a0450 { int sub_100a0450(); };
struct C100a2030 { int sub_100a2030(int); };
struct C100a2100 { int sub_100a2100(int); };
}
struct CUnknown10041790 { int sub_10041790(int); };
int CUnknown10041790::sub_10041790(int a0)
{
    ((lifted::C100a0450 *)((char *)this + -8))->sub_100a0450();
    ((lifted::C100a2030 *)((char *)this + -8))->sub_100a2030(((lifted::C1009f6e0 *)((char *)this + -8))->sub_1009f6e0());
    return ((lifted::C100a2100 *)((char *)this + -8))->sub_100a2100(((lifted::C1009f6f0 *)((char *)this + -8))->sub_1009f6f0());
}
// END FUNCTION

// FUNCTION: 0x100417c0 size=0x34b
#include "C_TestTraceline.h"
#include "CMeshBuilder.h"
#include "engineclient.h"

struct IMeshView	// the dynamic mesh materials->GetDynamicMesh returns
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void Draw(int firstIndex, int numIndices);	// slot 12
};

struct CIC
{
	void sub_100052c0(const unsigned char *rgba);	// Color4ubv
};

struct S10041e00
{
	void sub_10041e00(const float *v);	// Position3fv
};

struct CMeshBuilderLocal : public CMeshBuilder	// CMeshBuilder's inline constructor
{
	CMeshBuilderLocal()
	{
		m_unk80[0] = 0;
		m_unk80[2] = 0;
		m_unk80[3] = 0;
		m_n90 = 0;
		m_nCurrentIndex = 0;
		m_i98 = 0;
		m_nIndexCount = 0;
		*(bool *)&m_unka0[1] = false;
	}
};

#define CUBE_SIZE 5.0f

void C_TestTraceline::sub_100417c0(Vector &center, unsigned char *pColor)
{
	Vector facePoints[8];
	Vector bmins, bmaxs;

	bmins[0] = center[0] - CUBE_SIZE;
	bmins[1] = center[1] - CUBE_SIZE;
	bmins[2] = center[2] - CUBE_SIZE;

	bmaxs[0] = center[0] + CUBE_SIZE;
	bmaxs[1] = center[1] + CUBE_SIZE;
	bmaxs[2] = center[2] + CUBE_SIZE;

	facePoints[0][0] = bmins[0];
	facePoints[0][1] = bmins[1];
	facePoints[0][2] = bmins[2];

	facePoints[1][0] = bmins[0];
	facePoints[1][1] = bmins[1];
	facePoints[1][2] = bmaxs[2];

	facePoints[2][0] = bmins[0];
	facePoints[2][1] = bmaxs[1];
	facePoints[2][2] = bmins[2];

	facePoints[3][0] = bmins[0];
	facePoints[3][1] = bmaxs[1];
	facePoints[3][2] = bmaxs[2];

	facePoints[4][0] = bmaxs[0];
	facePoints[4][1] = bmins[1];
	facePoints[4][2] = bmins[2];

	facePoints[5][0] = bmaxs[0];
	facePoints[5][1] = bmins[1];
	facePoints[5][2] = bmaxs[2];

	facePoints[6][0] = bmaxs[0];
	facePoints[6][1] = bmaxs[1];
	facePoints[6][2] = bmins[2];

	facePoints[7][0] = bmaxs[0];
	facePoints[7][1] = bmaxs[1];
	facePoints[7][2] = bmaxs[2];

	int nFaces[6][4] =
	{
		{ 0, 2, 3, 1 },
		{ 0, 1, 5, 4 },
		{ 4, 5, 7, 6 },
		{ 2, 6, 7, 3 },
		{ 1, 3, 7, 5 },
		{ 0, 4, 6, 2 }
	};

	for (int nFace = 0; nFace < 6; nFace++)
	{
		int nP1, nP2, nP3, nP4;

		nP1 = nFaces[nFace][0];
		nP2 = nFaces[nFace][1];
		nP3 = nFaces[nFace][2];
		nP4 = nFaces[nFace][3];

		CMeshBuilderLocal meshBuilder;
		IMeshView *pMesh = (IMeshView *)materials->GetDynamicMesh(true, 0, 0, 0);
		meshBuilder.sub_10041b10(pMesh, 5, 4);

		float *pDst = (float *)meshBuilder.m_a8;
		const float *v = facePoints[nP1].Base();
		*pDst++ = *v++;
		*pDst++ = *v++;
		*pDst = *v;
		((CIC *)&meshBuilder)->sub_100052c0(pColor);
		meshBuilder.sub_10005230();

		pDst = (float *)meshBuilder.m_a8;
		v = facePoints[nP2].Base();
		*pDst++ = *v++;
		*pDst++ = *v++;
		*pDst = *v;
		((CIC *)&meshBuilder)->sub_100052c0(pColor);
		meshBuilder.sub_10005230();

		((S10041e00 *)&meshBuilder)->sub_10041e00(facePoints[nP3].Base());
		((CIC *)&meshBuilder)->sub_100052c0(pColor);
		meshBuilder.sub_10005230();

		((S10041e00 *)&meshBuilder)->sub_10041e00(facePoints[nP4].Base());
		((CIC *)&meshBuilder)->sub_100052c0(pColor);
		meshBuilder.sub_10005230();

		meshBuilder.sub_10041c90(false, false);
		pMesh->Draw(-1, 0);
	}
}
// END FUNCTION

// FUNCTION: 0x10041b10 size=0x178
#include "CMeshBuilder.h"

struct IMeshS
{
	virtual void LockMesh(int numVerts, int numIndices, void *desc);
	virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void SetPrimitiveType(int type);
};

struct MBView
{
	char m_pad0[0x44];
	int m44, m48, m4c, m50, m54, m58, m5c, m60, m64, m68;
	char m_pad1[0x80 - 0x6c];
	IMeshS *m_pMesh;	// 0x80
	char m_bGen;	// 0x84
	char m_pad2[3];
	int m_nVerts;	// 0x88
	int m_nIndices;	// 0x8c
	int m90, m94, m98, m9c, mA0;
	char mA4;
	char m_pad3[3];
	int ma8, mac, mb0, mb4, mb8, mbc, mc0;
};

// TARGET: CMeshBuilder::sub_10041b10
void CMeshBuilder::sub_10041b10(void *pMesh, int type, int numPrimitives)
{
	MBView *s = (MBView *)this;
	s->m_pMesh = (IMeshS *)pMesh;
	s->m_bGen = 0;
	switch (type)
	{
	case 0:
		s->m_nVerts = numPrimitives;
		s->m_nIndices = numPrimitives;
		break;
	case 1:
		s->m_nVerts = numPrimitives * 2;
		s->m_nIndices = numPrimitives * 2;
		break;
	case 4:
		s->m_nVerts = numPrimitives + 1;
		s->m_nIndices = numPrimitives * 2;
		break;
	case 5:
		s->m_nVerts = numPrimitives;
		s->m_nIndices = numPrimitives * 2;
		break;
	case 2:
		s->m_nVerts = numPrimitives * 3;
		s->m_nIndices = numPrimitives * 3;
		break;
	case 3:
		s->m_nVerts = numPrimitives + 2;
		s->m_nIndices = numPrimitives + 2;
		break;
	case 7:
		s->m_nVerts = numPrimitives * 4;
		s->m_nIndices = numPrimitives * 6;
		break;
	case 6:
		s->m_nVerts = numPrimitives;
		s->m_nIndices = numPrimitives * 3 - 6;
		break;
	}
	s->m94 = 0;
	s->m90 = 0;
	s->mA4 = 1;
	s->mA0 = type;
	if (type == 7 || type == 6)
		s->m_pMesh->SetPrimitiveType(2);
	else if (type == 4 || type == 5)
		s->m_pMesh->SetPrimitiveType(1);
	else
		s->m_pMesh->SetPrimitiveType(type);
	s->m_pMesh->LockMesh(s->m_nVerts, s->m_nIndices, this);
	s->ma8 = s->m44;
	s->mac = s->m50;
	s->mb0 = s->m5c;
	s->mb4 = s->m60;
	s->m98 = 0;
	s->m9c = 0;
	s->mb8 = s->m64;
	s->mbc = s->m68;
	s->mc0 = s->m54;
}
// END FUNCTION

// FUNCTION: 0x10041c90 size=0x166
#include "CMeshBuilder.h"

struct MeshView_10041c90
{
	virtual void vfunc0();
	virtual void vfunc1(int a, int b, void *pBuilder);
	virtual void vfunc2(); virtual void vfunc3();
	virtual void vfunc4(unsigned short *p, int n, int first);
	virtual void vfunc5(unsigned short *p, int n, int first);
	virtual void vfunc6(unsigned short *p, int n, int first);
	virtual void vfunc7(unsigned short *p, int n, int first);
	virtual void vfunc8(unsigned short *p, int n, int first);
	virtual void vfunc9(); virtual void vfunc10(); virtual void vfunc11();
	virtual void vfunc12(int a, int b);
	virtual void vfunc13(); virtual void vfunc14();
	virtual void vfunc15(int a, int b, void *pBuilder);
	virtual void vfunc16();
	virtual void vfunc17(void *pBuilder);
};

#define MESH (*(MeshView_10041c90 **)&m_unk80[0])
#define TYPE (*(int *)&m_unka0[0])
#define BEGUN (*((char *)&m_unka0[0] + 4))

void CMeshBuilder::sub_10041c90(bool bSpewData, bool bDraw)
{
	if (BEGUN)
	{
		int nIndices = m_n90;
		if (TYPE == 7)
			nIndices = nIndices * 6 / 4;
		else if (TYPE == 6)
			nIndices = nIndices * 3 - 6;
		else if (TYPE == 4)
			nIndices = nIndices * 2 - 2;
		else if (TYPE == 5)
			nIndices = nIndices * 2;
		m_nCurrentIndex = nIndices;
		if (TYPE == 7)
			MESH->vfunc5(m_pIndices, nIndices, *(int *)&m_wIndexOffset);
		else if (TYPE == 6)
			MESH->vfunc6(m_pIndices, nIndices, *(int *)&m_wIndexOffset);
		else if (TYPE == 4)
			MESH->vfunc7(m_pIndices, nIndices, *(int *)&m_wIndexOffset);
		else if (TYPE == 5)
			MESH->vfunc8(m_pIndices, nIndices, *(int *)&m_wIndexOffset);
		else if (TYPE != 0)
			MESH->vfunc4(m_pIndices, nIndices, *(int *)&m_wIndexOffset);
	}
	if (m_n90 > 0)
		MESH->vfunc17(this);
	if (bSpewData)
		MESH->vfunc15(m_n90, m_nCurrentIndex, this);
	MESH->vfunc1(m_n90, m_nCurrentIndex, this);
	if (bDraw)
		MESH->vfunc12(-1, 0);
	MESH = 0;
	m_unk80[3] = 0;
	m_unk80[2] = 0;
}
// END FUNCTION

// FUNCTION: 0x10041e00 size=0x22
struct S10041e00 {
	char pad[0xa8];
	float *m_pVec;
	void sub_10041e00(const float *s);
};
void S10041e00::sub_10041e00(const float *s)
{
	float *d = m_pVec;
	*d++ = *s++;
	*d++ = *s++;
	*d = *s;
}
// END FUNCTION

// FUNCTION: 0x10041e30 size=0x3a7
#include "C_TestTraceline.h"
#include "CMeshBuilder.h"
#include "CGameTrace.h"
#include "Ray_t.h"
#include "CTraceFilterSimple.h"
#include "ConVar.h"
#include "engineclient.h"

class CUnknown100421e0 { public: void sub_100421e0(); };

class IMeshView
{
public:
    virtual void LockMesh(int numVerts, int numIndices, CMeshBuilder *desc);
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void SetPrimitiveType(int type);
    virtual void v11();
    virtual void Draw(int firstIndex, int numIndices);
};

void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
void sub_101659b0(const float *start, const float *end, int r, int g, int b, bool noDepthTest, float duration);
extern ConVar g_103edd98;

#define MB(T, off) (*(T *)((char *)&meshBuilder + (off)))

static inline void UTIL_TraceLine(const Vector &vecAbsStart, const Vector &vecAbsEnd, unsigned int mask, const void *ignore, int collisionGroup, CGameTrace *ptr)
{
    Ray_t ray;
    ray.sub_10042370();
    ray.sub_10005e00(&vecAbsStart.x, &vecAbsEnd.x);
    CTraceFilterSimple traceFilter;
    traceFilter.sub_1004b5c0(ignore, collisionGroup);
    enginetrace->vfunc4((int)&ray, mask, &traceFilter, (int)ptr);
    if (g_103edd98.GetBool())
        sub_101659b0(ptr->m_startpos, ptr->m_endpos, 255, 0, 0, true, -1.0f);
}

int C_TestTraceline::DrawModel(int flags, int a1)
{
    CGameTrace tr;
    ((CUnknown100421e0 *)&tr)->sub_100421e0();
    Vector forward, right, up, endpos;
    sub_101090a0(GetAbsAngles(), &forward, &right, &up);
    endpos = GetAbsOrigin() + forward * 56755.84f;

    UTIL_TraceLine(GetAbsOrigin(), endpos, 0x400b, 0, 0, &tr);

    IMeshView *pMesh = (IMeshView *)materials->GetDynamicMesh(true, 0, 0, *(void **)((char *)this + 0x410));

    CMeshBuilder meshBuilder;
    MB(int, 0x88) = 0;
    MB(int, 0x8c) = 0;
    meshBuilder.m_n90 = 0;
    meshBuilder.m_nCurrentIndex = 0;
    meshBuilder.m_i98 = 0;
    meshBuilder.m_nIndexCount = 0;
    MB(bool, 0xa4) = false;

    MB(IMeshView *, 0x80) = pMesh;
    MB(bool, 0x84) = false;
    meshBuilder.sub_100421f0(1, 1);
    meshBuilder.m_nCurrentIndex = 0;
    meshBuilder.m_n90 = 0;
    MB(bool, 0xa4) = true;
    MB(int, 0xa0) = 1;
    MB(IMeshView *, 0x80)->SetPrimitiveType(1);
    MB(IMeshView *, 0x80)->LockMesh(MB(int, 0x88), MB(int, 0x8c), &meshBuilder);
    meshBuilder.sub_100422e0();

    {
        const float *v = &GetAbsOrigin().x;
        float *pDst = (float *)meshBuilder.m_a8;
        *pDst++ = *v++;
        *pDst++ = *v++;
        *pDst = *v;
    }
    *(int *)meshBuilder.m_pCurrColor = 0xffffffff;

    if (++meshBuilder.m_i98 > meshBuilder.m_n90)
        meshBuilder.m_n90 = meshBuilder.m_i98;
    meshBuilder.m_a8 += meshBuilder.m_i0;
    meshBuilder.m_ac += meshBuilder.m_ic;
    meshBuilder.m_b0 += meshBuilder.m_i18;
    meshBuilder.m_b4 += meshBuilder.m_i1c;
    meshBuilder.m_b8 += meshBuilder.m_i20;
    meshBuilder.m_bc += meshBuilder.m_i24;
    meshBuilder.m_c0 += meshBuilder.m_i10;

    {
        const float *v = tr.m_endpos;
        float *pDst = (float *)meshBuilder.m_a8;
        *pDst++ = *v++;
        *pDst++ = *v++;
        *pDst = *v;
    }
    meshBuilder.sub_10042330(255, 255, 255);
    meshBuilder.sub_10005230();
    meshBuilder.sub_10041c90(false, false);
    pMesh->Draw(-1, 0);

    if (tr.m_fraction != 1.0)
    {
        unsigned char color[3];
        color[0] = 0;
        color[1] = 255;
        color[2] = 0;
        sub_100417c0(*(Vector *)tr.m_endpos, color);
    }

    if (!tr.m_allsolid && tr.m_fractionleftsolid != 0.0)
    {
        unsigned char color[3];
        color[0] = 255;
        color[1] = 0;
        color[2] = 0;
        sub_100417c0(*(Vector *)tr.m_startpos, color);
    }
    return 1;
}
// END FUNCTION
