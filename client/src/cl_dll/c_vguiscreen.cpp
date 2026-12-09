// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 34 blocks
#include "client.h"

// FUNCTION: 0x100c8c80 size=0x1e
#include "CVGuiScreenPanel.h"

// VC6 writes CVGuiScreenPanel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CVGuiScreenPanel *pcd_emit_100c8c80(const CVGuiScreenPanel &other) { return new CVGuiScreenPanel(other); }

// TARGET: ??_GCVGuiScreenPanel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100c8ca0 size=0x2c
namespace lifted {
extern char g_102337a4;
struct C101b46e0 { int sub_101b46e0(int, int, int); };
}
struct CUnknown100c8ca0 { void * sub_100c8ca0(int, int, int); };
void * CUnknown100c8ca0::sub_100c8ca0(int a0, int a1, int a2)
{
    int t0 = ((lifted::C101b46e0 *)this)->sub_101b46e0(a0, a1, a2);
    *(int *)((char *)this + 0x78) = -1;
    *(int *)this = (int)&lifted::g_102337a4;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100c8cd0 size=0x90
#include "CVGuiScreenPanel.h"
#include "C_BaseEntity.h"
#include "CKeyValuesX.h"
struct VGuiScreenInitData_t { C_BaseEntity *m_pEntity; };
struct IV {
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
	virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9();
	virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9();
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
	virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9();
	virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7(); virtual void h8(); virtual void h9();
	virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8(); virtual void i9();
	virtual void j0(); virtual void j1(); virtual void j2(); virtual void j3(); virtual void j4(); virtual void j5(); virtual void j6(); virtual void j7(); virtual void j8(); virtual void j9();
	virtual void k0(); virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5(); virtual void k6();
	virtual void LoadControlSettings(const char *);
};
bool CVGuiScreenPanel::vfunc118(int a1, int a2)
{
	CKeyValuesX *pKeyValues = (CKeyValuesX *)a1;
	VGuiScreenInitData_t *pInitData = (VGuiScreenInitData_t *)a2;
	if (pInitData->m_pEntity)
		m_unk78 = *pInitData->m_pEntity->vfunc1();
	else
		m_unk78 = -1;
	const char *pResFile = pKeyValues->sub_10128590("resfile", "");
	if (pResFile[0] != 0)
		((IV *)this)->LoadControlSettings(pResFile);
	int nWidth = pKeyValues->sub_101284c0("pixelswide", 240);
	int nHeight = pKeyValues->sub_101284c0("pixelshigh", 160);
	if (nWidth <= 0 || nHeight <= 0)
		return false;
	sub_101a9950(0, 0, nWidth, nHeight);
	return true;
}
// END FUNCTION

// FUNCTION: 0x100c8d60 size=0x62
#include <stddef.h>
#include "CVGuiScreenPanel.h"
#include "CBitmapButton.h"

void *sub_101ac650(size_t size);
extern int (*g_101e31bc)(const char *, const char *, int);

// TARGET: sub_100c8d60
vgui2::Panel *CVGuiScreenPanel::sub_100c8d60(vgui2::Panel *parent, const char *controlName)
{
	if (!g_101e31bc(controlName, "MaterialButton", 20))
	{
		CBitmapButton *p = (CBitmapButton *)sub_101ac650(0x224);
		if (p)
			return p->sub_10164210(parent, "BitmapButton", "");
		return 0;
	}
	return sub_101b5230(parent, controlName);
}
// END FUNCTION

// FUNCTION: 0x100c8e10 size=0x6
#include "C_VGuiScreen.h"

// TARGET: C_VGuiScreen::vfunc16
int C_VGuiScreen::vfunc16()
{
	return (int)"C_VGuiScreen";
}
// END FUNCTION

// FUNCTION: 0x100c8e20 size=0x3
#include "C_VGuiScreen.h"
int C_VGuiScreen::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100c8e30 size=0x6
namespace lifted {
extern char g_104a5438;
}
int sub_100c8e30()
{
    return (int)&lifted::g_104a5438;
}
// END FUNCTION

// FUNCTION: 0x100c8e90 size=0x39
#define PCDECOMP_C_VGUISCREEN_OUTLINE_CTOR
#include "C_VGuiScreen.h"

IClientNetworkable *_C_VGuiScreen_CreateObject(int entnum, int serialNum)
{
	C_VGuiScreen *pRet = new C_VGuiScreen;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100c8ed0 size=0xa
#include "RecvTable.h"
RecvTable g_104a5424;
// END FUNCTION

// FUNCTION: 0x100c8f10 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_VGuiScreen { struct ignored; }
template <> int ClientClassInit<DT_VGuiScreen::ignored>(DT_VGuiScreen::ignored *);
int g_104a5420 = ClientClassInit((DT_VGuiScreen::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100c8f30 size=0x11e
#include "RecvTable.h"
extern RecvTable g_104a5424;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102af67c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_VGuiScreen { struct ignored; }
template <> int ClientClassInit<DT_VGuiScreen::ignored>(DT_VGuiScreen::ignored *)
{
	char *pRecvTableName = "DT_VGuiScreen";
	RecvTable &RecvTable = g_104a5424;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102af67c, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_flWidth", 1048, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flHeight", 1052, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_fScreenFlags", 1092, 4, 0, 0),
		RecvPropInt("m_nPanelName", 1056, 4, 0, 0),
		RecvPropInt("m_nAttachmentIndex", 1084, 4, 0, 0),
		RecvPropInt("m_nOverlayMaterial", 1088, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100c9060 size=0xa0
#include "C_VGuiScreen.h"

#pragma inline_depth(0)

// TARGET: ??0C_VGuiScreen@@QAE@XZ
C_VGuiScreen *pcd_emit_100c9060()
{
	return new C_VGuiScreen;
}
// END FUNCTION

// FUNCTION: 0x100c9100 size=0x3
char sub_100c9100()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100c9110 size=0x41
#include "C_VGuiScreen.h"
C_VGuiScreen *pcd_emit_100c9110() { return new C_VGuiScreen; }
// TARGET: ??_GC_VGuiScreen@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100c9160 size=0x29
namespace lifted {
int __stdcall sub_100a0240(int);
}
struct CUnknown100c9160 { int sub_100c9160(int); };
int CUnknown100c9160::sub_100c9160(int a0)
{
    int t0 = lifted::sub_100a0240(a0);
    int t1 = *(int *)((char *)this + 0x418);
    int t2 = *(int *)((char *)this + 0x438);
    *(int *)((char *)this + 0x440) = t1;
    *(int *)((char *)this + 0x444) = t2;
    return t0;
}
// END FUNCTION

// FUNCTION: 0x100c9190 size=0x8c
#include "C_VGuiScreen.h"

extern "C" const char *sub_100cc070(int index);

// TARGET: C_VGuiScreen::OnDataChanged
void C_VGuiScreen::OnDataChanged(int type)
{
	C_BaseEntity::OnDataChanged(type);
	if (type == 0 || m_nPanelName != m_nOldPanelName)
	{
		sub_100c9270(sub_100c93a0());
		m_unk424 = 0;
	}
	if (m_nOldOverlayMaterial != m_nOverlayMaterial)
	{
		m_b.sub_100cd260();
		const char *name = sub_100cc070(m_nOverlayMaterial);
		if (name)
			m_b.Init(name);
		else
			m_b.Init(m_a);
	}
}
// END FUNCTION

// FUNCTION: 0x100c9220 size=0x4e
#include "C_VGuiScreen.h"

struct ResV57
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
	virtual int vfunc57(int, int, int);
};

int C_VGuiScreen::vfunc64(int a1, int a2, int a3)
{
	C_BaseEntity *pEntity = (C_BaseEntity *)a1;
	C_BaseEntity *pRenderable = pEntity->GetBaseEntity();
	if (pRenderable && this->m_n43c > 0)
		return ((ResV57 *)pRenderable)->vfunc57(this->m_n43c, a2, a3);
	return C_BaseEntity::vfunc64(a1, a2, a3);
}
// END FUNCTION

// FUNCTION: 0x100c9270 size=0x79
#include "C_VGuiScreen.h"

class CUnknown100c92f0
{
public:
	void sub_100c92f0();
};

class CUnknown10110450
{
public:
	void sub_10110450(int, int, int, void *);
};

class CUnknown101104a0
{
public:
	void *sub_101104a0();
};

class CUnknown101a9980
{
public:
	void sub_101a9980(void *, void *, void *, void *);
};

struct Pair
{
	void *a;
	void *b;
};

void C_VGuiScreen::sub_100c9270(int a)
{
	((CUnknown100c92f0 *)this)->sub_100c92f0();

	Pair local;
	local.a = this;

	((CUnknown10110450 *)((char *)this + 0x498))->sub_10110450(a, 0, 0, &local);

	void *p = ((CUnknown101104a0 *)((char *)this + 0x498))->sub_101104a0();
	if (p)
	{
		((CUnknown101a9980 *)p)->sub_101a9980(&local.b, &a,
			(char *)this + 0x410, (char *)this + 0x414);
	}
	else
	{
		*(int *)((char *)this + 0x414) = 0;
		*(int *)((char *)this + 0x410) = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100c92f0 size=0xb
namespace lifted {
struct C10110480 { int sub_10110480(); };
}
struct CUnknown100c92f0 { int sub_100c92f0(); };
int CUnknown100c92f0::sub_100c92f0()
{
    return ((lifted::C10110480 *)(this + 0x498))->sub_10110480();
}
// END FUNCTION

// FUNCTION: 0x100c9300 size=0xa
struct CUnknown100c9300 { int sub_100c9300(); };
int CUnknown100c9300::sub_100c9300()
{
    return (*(int *)((char *)this + 0x444)) & 1;
}
// END FUNCTION

// FUNCTION: 0x100c9310 size=0xc
struct CUnknown100c9310 { int sub_100c9310(); };
int CUnknown100c9310::sub_100c9310()
{
    return ((unsigned)(*(int *)((char *)this + 0x444)) >> 1) & 1;
}
// END FUNCTION

// FUNCTION: 0x100c9320 size=0x5
char __stdcall sub_100c9320(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100c9330 size=0xe
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual int f83(int); };
}
struct CUnknown100c9330 { int sub_100c9330(); };
int CUnknown100c9330::sub_100c9330()
{
    return ((lifted::V *)this)->f83(-996040704);
}
// END FUNCTION

// FUNCTION: 0x100c9340 size=0x1c
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual int f83(int); };
}
struct CUnknown100c9340 { int sub_100c9340(); };
int CUnknown100c9340::sub_100c9340()
{
    int t0 = ((lifted::V *)this)->f83(-1082130432);
    *(int *)((char *)this + 0x438) = 0;
    return t0;
}
// END FUNCTION

// FUNCTION: 0x100c9360 size=0x37
struct CUnknown100c9360 { int sub_100c9360(int); };
int CUnknown100c9360::sub_100c9360(int a0)
{
    *(int *)((char *)this + 0x438) = *(int *)((char *)this + 0x424);
    *(int *)((char *)this + 0x424) = a0;
    *(int *)((char *)this + 0x428) = ((*(int *)((char *)this + 0x438)) ^ a0) & a0;
    *(int *)((char *)this + 0x42c) = (~a0) & ((*(int *)((char *)this + 0x438)) ^ a0);
    return (~a0) & ((*(int *)((char *)this + 0x438)) ^ a0);
}
// END FUNCTION

// FUNCTION: 0x100c93a0 size=0x1b
namespace lifted {
extern int g_102b848c;
extern int g_104a5804;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(int, int); };
}
struct CUnknown100c93a0 { int sub_100c93a0(); };
int CUnknown100c93a0::sub_100c93a0()
{
    return ((lifted::V *)lifted::g_104a5804)->f4(lifted::g_102b848c, *(int *)((char *)this + 0x420));
}
// END FUNCTION

// FUNCTION: 0x100c93c0 size=0x2bb
#include "C_VGuiScreen.h"
#include "C_BasePlayer.h"
#include "Ray_t.h"
#include "engineclient.h"

struct IClientMode_105f99d8
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32();
	virtual void ActivateInGameVGuiContext(void *pPanel);
	virtual void DeactivateInGameVGuiContext();
};
extern IClientMode_105f99d8 *g_105f99d8;

struct IInputInternal_101ac8b0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual void InternalCursorMoved(int x, int y);
	virtual void InternalMousePressed(int code);
	virtual void v17();
	virtual void InternalMouseReleased(int code);
};
IInputInternal_101ac8b0 *sub_101ac8b0();

void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
void sub_10108fd0(const Vector &start, float scale, const Vector &direction, Vector &dest);

void C_VGuiScreen::ClientThink()
{
	C_BaseEntity::ClientThink();

	void *pPanel = m_c.sub_101104a0();
	if (!pPanel)
		return;

	C_BasePlayer *pLocalPlayer = C_BasePlayer::GetLocalPlayer();
	if (!pLocalPlayer)
		return;

	Vector vecEyePosition;
	VectorAdd(pLocalPlayer->GetAbsOrigin(), *(Vector *)((char *)pLocalPlayer + 0x148), vecEyePosition);

	QAngle viewAngles;
	engine->GetViewAngles(viewAngles);

	Vector viewDir, endPos;
	sub_101090a0(viewAngles, &viewDir, 0, 0);
	sub_10108fd0(vecEyePosition, 1000.0f, viewDir, endPos);

	Ray_t lookDir;
	lookDir.Init(vecEyePosition, endPos);

	float u, v;
	if (!sub_100c9740(lookDir, &u, &v, 0))
		return;

	if ((u < 0) || (v < 0) || (u > 1) || (v > 1))
		return;

	g_105f99d8->ActivateInGameVGuiContext(pPanel);

	int px = (int)(u * m_nPixelWidth + 0.5f);
	int py = (int)(v * m_nPixelHeight + 0.5f);

	if ((px != m_nOldPx) || (py != m_nOldPy))
	{
		sub_101ac8b0()->InternalCursorMoved(px, py);
		m_nOldPx = px;
		m_nOldPy = py;
	}

	if (m_nButtonPressed & 1)
		sub_101ac8b0()->InternalMousePressed(0);
	if (m_nButtonPressed & 0x800)
		sub_101ac8b0()->InternalMousePressed(1);
	if (m_nButtonReleased & 1)
		sub_101ac8b0()->InternalMouseReleased(0);
	if (m_nButtonReleased & 0x800)
		sub_101ac8b0()->InternalMouseReleased(1);

	g_105f99d8->DeactivateInGameVGuiContext();
}
// END FUNCTION

// FUNCTION: 0x100c9680 size=0xb8
#include "C_VGuiScreen.h"
#include "Vector.h"
#include "QAngle.h"

void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
void sub_10108fd0(const float *start, float scale, const float *dir, float *dest);

void C_VGuiScreen::sub_100c9680(Vector &v1, Vector &v2, Vector &v3)
{
	Vector forward;
	Vector origin = GetAbsOrigin();
	Vector right;
	sub_101090a0(GetAbsAngles(), &forward, &right, 0);
	right *= -1.0f;
	v3 = origin;
	sub_10108fd0(origin.Base(), *(float *)((char *)this + 0x41c), right.Base(), v1.Base());
	sub_10108fd0(v1.Base(), *(float *)((char *)this + 0x418), forward.Base(), v2.Base());
}
// END FUNCTION

// FUNCTION: 0x100c9740 size=0x45
#include "C_VGuiScreen.h"
#include "Vector.h"
struct Ray_t;
bool sub_100da400(const Ray_t &ray, Vector *a, Vector *b, Vector *c, float *u, float *v, float *t);
// TARGET: C_VGuiScreen::sub_100c9740
bool C_VGuiScreen::sub_100c9740(const Ray_t &ray, float *u, float *v, float *t)
{
	Vector a, b, c;
	sub_100c9680(a, b, c);
	return sub_100da400(ray, &a, &b, &c, u, v, t);
}
// END FUNCTION

// FUNCTION: 0x100c9790 size=0x83
#include "C_BaseEntity.h"
#include "Vector.h"
#include "QAngle.h"

extern void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

class CVGuiScreen_100c9790 : public C_BaseEntity
{
public:
	int sub_100c9790(const Vector &origin);
};

// TARGET: CVGuiScreen_100c9790::sub_100c9790
int CVGuiScreen_100c9790::sub_100c9790(const Vector &origin)
{
	Vector delta;
	VectorSubtract(GetAbsOrigin(), origin, delta);

	Vector normal;
	sub_101090a0(GetAbsAngles(), 0, 0, &normal);

	if (DotProduct(normal, delta) > 0.0f)
		return 1;
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100c9820 size=0x39
#include "C_VGuiScreen.h"

// TARGET: C_VGuiScreen::sub_100c9820
void C_VGuiScreen::sub_100c9820()
{
	Vector a;
	Vector b;
	Vector c;
	sub_100c9680(a, c, b);
	m_matrix.sub_101a2290(a, GetAbsAngles());
}
// END FUNCTION

// FUNCTION: 0x100c9860 size=0x372
#include "engineclient.h"
#include "C_VGuiScreen.h"

struct MeshView_100c9860
{
	virtual void LockMesh(int numVerts, int numIndices, void *desc);
	virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void SetPrimitiveType(int type);
	virtual void v11();
	virtual void Draw(int firstIndex, int numIndices);
};

struct MeshBuilder_100c9860
{
	int m_VertexSize_Position;	// 0x00
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int m_VertexSize_Normal;	// 0x0c
	int m_VertexSize_Color;	// 0x10
	int m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];	// 0x18
	int m_unk28[(0x80 - 0x28) / 4];
	MeshView_100c9860 *m_pMesh;	// 0x80
	bool m_b84;
	int m_NumVerts;	// 0x88
	int m_NumIndices;	// 0x8c
	int m_NumVertices;	// 0x90
	int m_n94;
	int m_CurrentVertex;	// 0x98
	int m_n9c;
	int m_Type;	// 0xa0
	bool m_GenerateIndices;	// 0xa4
	float *m_pCurrPosition;	// 0xa8
	float *m_pCurrNormal;	// 0xac
	float *m_pCurrTexCoord[4];	// 0xb0
	unsigned char *m_pCurrColor;	// 0xc0

	MeshBuilder_100c9860()
	{
		m_pMesh = 0;
		m_NumVerts = 0; m_NumIndices = 0; m_NumVertices = 0; m_n94 = 0; m_CurrentVertex = 0; m_n9c = 0;
		m_GenerateIndices = false;
	}

	void sub_100421f0(int type, int numPrimitives);	// ComputeNumVertsAndIndices
	void sub_100422e0();
	void sub_100319d0(float x, float y, float z);	// Position3f
	void sub_10031a20(int stage, float s, float t);	// TexCoord2f
	void sub_100052c0(const unsigned char *rgba);	// Color4ubv
	void sub_10005230();	// AdvanceVertex
	void sub_10041c90(bool bSpewData, bool bDraw);	// End

	void Begin(MeshView_100c9860 *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_b84 = false;
		sub_100421f0(type, numPrimitives);
		m_n94 = 0;
		m_NumVertices = 0;
		m_GenerateIndices = true;
		m_Type = type;
		m_pMesh->SetPrimitiveType(2);
		m_pMesh->LockMesh(m_NumVerts, m_NumIndices, this);
		sub_100422e0();
	}
	void Position3f(float x, float y, float z)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
	void TexCoord2f(int stage, float s, float t)
	{
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}
	void Color4ubv(const unsigned char *rgba)
	{
		int col = rgba[2] | (rgba[1] << 8) | (rgba[0] << 16) | (rgba[3] << 24);
		*(int *)m_pCurrColor = col;
	}
	void AdvanceVertex()
	{
		if (++m_CurrentVertex > m_NumVertices)
			m_NumVertices = m_CurrentVertex;
		m_pCurrPosition = (float *)((char *)m_pCurrPosition + m_VertexSize_Position);
		m_pCurrNormal = (float *)((char *)m_pCurrNormal + m_VertexSize_Normal);
		m_pCurrTexCoord[0] = (float *)((char *)m_pCurrTexCoord[0] + m_VertexSize_TexCoord[0]);
		m_pCurrTexCoord[1] = (float *)((char *)m_pCurrTexCoord[1] + m_VertexSize_TexCoord[1]);
		m_pCurrTexCoord[2] = (float *)((char *)m_pCurrTexCoord[2] + m_VertexSize_TexCoord[2]);
		m_pCurrTexCoord[3] = (float *)((char *)m_pCurrTexCoord[3] + m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}
};

void C_VGuiScreen::sub_100c9860()
{
	materials->vfunc70(10);
	materials->vfunc71();
	materials->vfunc74(m_matrix);

	void *pMaterial = (void *)m_b.m_unk0;
	unsigned char color[4];
	color[0] = 0xff;
	color[1] = 0xff;
	color[2] = 0xff;
	color[3] = 0xff;

	MeshBuilder_100c9860 meshBuilder;
	MeshView_100c9860 *pMesh = (MeshView_100c9860 *)materials->GetDynamicMesh(true, 0, 0, pMaterial);
	meshBuilder.Begin(pMesh, 7, 1);

	meshBuilder.Position3f(0.0f, 0.0f, 0.0f);
	meshBuilder.TexCoord2f(0, 0.0f, 0.0f);
	meshBuilder.Color4ubv(color);
	meshBuilder.AdvanceVertex();

	meshBuilder.Position3f(m_flWidth, 0.0f, 0.0f);
	meshBuilder.TexCoord2f(0, 1.0f, 0.0f);
	meshBuilder.Color4ubv(color);
	meshBuilder.sub_10005230();

	meshBuilder.Position3f(m_flWidth, -m_flHeight, 0.0f);
	meshBuilder.TexCoord2f(0, 1.0f, 1.0f);
	meshBuilder.Color4ubv(color);
	meshBuilder.sub_10005230();

	meshBuilder.sub_100319d0(0.0f, -m_flHeight, 0.0f);
	meshBuilder.sub_10031a20(0, 0.0f, 1.0f);
	meshBuilder.sub_100052c0(color);
	meshBuilder.sub_10005230();

	meshBuilder.sub_10041c90(false, false);
	pMesh->Draw(-1, 0);

	materials->vfunc72();
}
// END FUNCTION

// FUNCTION: 0x100c9be0 size=0xaa
#include "C_VGuiScreen.h"
#include "C_BasePlayer.h"
#include "engineclient.h"
#include "vgui2__Panel.h"

bool __stdcall sub_100c9320(int nTeam);
int sub_10198d30();

int C_VGuiScreen::DrawModel(int flags, int a1)
{
	vgui2::Panel *pPanel = (vgui2::Panel *)m_c.sub_101104a0();
	if (!pPanel || !sub_100c9300())
		return 0;
	if (!C_BasePlayer::GetLocalPlayer() || !sub_100c9320(-1))
		return 0;
	if (sub_100c9790(sub_10198d30()))
		return 0;
	sub_100c9820();
	g_pMatSystemSurface->vfunc16(pPanel->vfunc0(), m_matrix, m_nPixelWidth, m_nPixelHeight, m_flWidth, m_flHeight);
	sub_100c9860();
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100c9c90 size=0xa5
#include "CVGuiScreenEnumerator.h"
#include "C_VGuiScreen.h"
#include "C_BaseEntity.h"
#include "CHandle.h"
#include "ehandle.h"
#include "utlvector.h"

// TARGET: CVGuiScreenEnumerator::vfunc0
int CVGuiScreenEnumerator::vfunc0(IHandleEntity *pHandleEntity)
{
	C_BaseEntity *pEnt = (C_BaseEntity *)pHandleEntity;
	if (pEnt == 0)
		return 0;

	C_VGuiScreen *pScreen = dynamic_cast<C_VGuiScreen *>(pEnt);
	if (pScreen)
	{
		CUtlVector< CHandle< C_VGuiScreen > > &screens = *(CUtlVector< CHandle< C_VGuiScreen > > *)&m_VguiScreens;
		int i = screens.AddToTail();
		screens[i].Set(pScreen);
	}
	return 0;
}
// END FUNCTION
