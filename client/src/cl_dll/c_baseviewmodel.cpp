// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 39 blocks
#include "client.h"

// FUNCTION: 0x1007f600 size=0x9b
#include "C_BaseViewModel.h"
void sub_100aaf40(C_BaseViewModel *);
C_BaseViewModel::C_BaseViewModel()
{
	m_unk7f0 = 0;
	*(int *)((char *)this + 0x400) = (int)this;
	*(char *)((char *)this + 0x790) = 0;
	sub_100aaf40(this);
	*(unsigned char *)((char *)this + 0x53) = 255;
	*(unsigned char *)((char *)this + 0x52) = 255;
	*(unsigned char *)((char *)this + 0x51) = 255;
	*(unsigned char *)((char *)this + 0x50) = 255;
	m_unk7e8 = 0;
	m_unk7ec = 0;
	m_unk7d4 = 0;
	m_unk7e4 = 0;
}
// END FUNCTION

// FUNCTION: 0x1007f6a0 size=0x2d
#include "CBaseEntityList.h"
#include "C_BaseViewModel.h"
#include "CBaseEntityList.h"
void *C_BaseViewModel::vfunc145()
{
	unsigned int h = *(unsigned int *)((char *)this + 0x7d8);
	if (h != 0xffffffff) {
		CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[h & 0x1fff];
		if (e->m_SerialNumber == (int)(h >> 13))
			return e->m_pEntity;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x1007f6d0 size=0x3
#include "C_BaseViewModel.h"
int C_BaseViewModel::vfunc86()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007f6e0 size=0x3
char sub_1007f6e0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007f6f0 size=0x1e
#include "C_BaseViewModel.h"

// VC6 writes C_BaseViewModel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseViewModel *pcd_emit_1007f6f0(const C_BaseViewModel &other) { return new C_BaseViewModel(other); }

// TARGET: ??_GC_BaseViewModel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1007f710 size=0x9c
#include "C_BaseViewModel.h"
extern "C" __declspec(dllimport) void Plat_Free(void *);
void sub_100ab050(C_BaseViewModel *);
// TARGET: ??1C_BaseViewModel@@UAE@XZ
C_BaseViewModel::~C_BaseViewModel()
{
	sub_100ab050(this);
	m_size = 0;
	if (m_growSize != -1) {
		if (m_pMem) {
			Plat_Free(m_pMem);
			m_pMem = 0;
		}
		m_allocCount = 0;
	}
	m_pElements = m_pMem;
	if (m_growSize != -1) {
		if (m_pMem) {
			Plat_Free(m_pMem);
			m_pMem = 0;
		}
		m_allocCount = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x1007f7b0 size=0x1
#include "C_BaseViewModel.h"
void C_BaseViewModel::vfunc21()
{
}
// END FUNCTION

// FUNCTION: 0x1007f7c0 size=0x6f
#include "C_BaseViewModel.h"
#include "CCollisionProperty.h"
void C_BaseViewModel::vfunc19()
{
	vfunc21();
	Vector maxs(8.0f, 4.0f, 2.0f);
	Vector mins(-8.0f, -4.0f, -2.0f);
	sub_100a2850(&mins, &maxs);
	((CCollisionProperty *)((char *)this + 0x190))->sub_10043230(0);
	*(unsigned int *)((char *)this + 0x184) &= ~0x40000;
}
// END FUNCTION

// FUNCTION: 0x1007f830 size=0x2a
namespace lifted {
struct V { virtual void u0(); virtual int f1(); };
}
struct CUnknown1007f830 { void sub_1007f830(int); };
void CUnknown1007f830::sub_1007f830(int a0)
{
    if (a0 != 0) {
        *(int *)((char *)this + 0x7d8) = *(int *)((char *)(((lifted::V *)a0)->f1()));
        return;
    }
    *(int *)((char *)this + 0x7d8) = -1;
}
// END FUNCTION

// FUNCTION: 0x1007f860 size=0xd
struct CUnknown1007f860 { int sub_1007f860(int); };
int CUnknown1007f860::sub_1007f860(int a0)
{
    *(int *)((char *)this + 0x7d4) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x1007f870 size=0x7
struct CUnknown1007f870 { int sub_1007f870(); };
int CUnknown1007f870::sub_1007f870()
{
    return *(int *)((char *)this + 0x7d4);
}
// END FUNCTION

// FUNCTION: 0x1007f890 size=0x53
#include "CGlobalVarsBase.h"
#include "Vector.h"
#include "C_BaseViewModel.h"
#define F(T, off) (*(T *)((char *)this + off))
// TARGET: C_BaseViewModel::vfunc143
void C_BaseViewModel::vfunc143(int a)
{
	if (vfunc51())
	{
		F(int, 0x63c) = a;
		F(int, 0x7e4) = (F(int, 0x7e4) + 1) & 7;
		F(int, 0x7f0) = F(int, 0x7e4);
		F(float, 0x6c) = F(float, 0x70) = gpGlobals->curtime;
		F(int, 0x648) = 0;
		sub_10095880();
	}
}
// END FUNCTION

// FUNCTION: 0x1007f920 size=0x1b
namespace lifted {
struct C1007f600 { int sub_1007f600(); };
int sub_100a1eb0(int);
}
int sub_1007f920()
{
    int t0 = lifted::sub_100a1eb0(0x7f8);
    if (t0 != 0) {
        return ((lifted::C1007f600 *)t0)->sub_1007f600();
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007f940 size=0x6
#include "C_BaseViewModel.h"
namespace lifted {
extern char g_102acde4;
}
int C_BaseViewModel::vfunc16()
{
    return (int)&lifted::g_102acde4;
}
// END FUNCTION

// FUNCTION: 0x1007f950 size=0x3
#include "C_BaseViewModel.h"
int C_BaseViewModel::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1007f960 size=0x6
namespace lifted {
extern char g_10486a78;
}
int sub_1007f960()
{
    return (int)&lifted::g_10486a78;
}
// END FUNCTION

// FUNCTION: 0x1007f9c0 size=0x39
#include "C_BaseViewModel.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_BaseViewModel; its ClientClass's initializer stores its address
IClientNetworkable *_C_BaseViewModel_CreateObject(int entnum, int serialNum)
{
	C_BaseViewModel *pRet = new C_BaseViewModel;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1007fa00 size=0xa
#include "RecvTable.h"
RecvTable g_10486a60;
// END FUNCTION

// FUNCTION: 0x1007fa40 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseViewModel { struct ignored; }
template <> int ClientClassInit<DT_BaseViewModel::ignored>(DT_BaseViewModel::ignored *);
int g_10486a5c = ClientClassInit((DT_BaseViewModel::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1007fa60 size=0x131
#include "RecvTable.h"
extern RecvTable g_10486a60;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_BaseViewModel { struct ignored; }
template <> int ClientClassInit<DT_BaseViewModel::ignored>(DT_BaseViewModel::ignored *)
{
	char *pRecvTableName = "DT_BaseViewModel";
	RecvTable &RecvTable = g_10486a60;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropInt("m_nModelIndex", 128, 4, 0, 0),
		RecvPropInt("m_nSkin", 1372, 4, 0, 0),
		RecvPropInt("m_nBody", 1376, 4, 0, 0),
		RecvPropInt("m_nSequence", 1596, 4, 0, 0),
		RecvPropInt("m_nViewModelIndex", 2004, 4, 0, 0),
		RecvPropFloat("m_flPlaybackRate", 1600, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_fEffects", 116, 4, 0, 0),
		RecvPropInt("m_nAnimationParity", 2020, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1007fbb0 size=0x6
#include "C_BaseViewModel.h"
namespace lifted {
extern char g_102acd28;
}
int C_BaseViewModel::vfunc17()
{
    return (int)&lifted::g_102acd28;
}
// END FUNCTION

// FUNCTION: 0x100ab250 size=0x59
#include "C_BaseViewModel.h"
struct SubObj8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual bool v8(); };
extern "C" void sub_100ab050(void *);
extern "C" void sub_100aaf40(void *);
// TARGET: C_BaseViewModel::vfunc29
void C_BaseViewModel::vfunc29(char a)
{
	SubObj8 *p = (SubObj8 *)((char *)this + 8);
	if (!p->v8() && a)
		sub_100ab050(this);
	else if (p->v8() && !a)
		sub_100aaf40(this);
	C_BaseEntity::vfunc29(a);
}
// END FUNCTION

// FUNCTION: 0x100ab2b0 size=0x1b9
#include "Vector.h"
#include <math.h>

#define M_PI 3.14159265358979323846

struct CViewSetupX { char m_pad[0x28]; float fov; float fovViewmodel; char m_pad30[8]; Vector origin; };
struct IViewX
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual const CViewSetupX *vfunc14();	// GetViewSetup
};
extern IViewX *g_102d43d8;
const Vector &sub_1018f360();	// MainViewForward
const Vector &sub_1018f370();	// MainViewRight
const Vector &sub_1018f380();	// MainViewUp

// TARGET: sub_100ab2b0
void sub_100ab2b0(Vector &vOrigin, bool bInverse)
{
	// Presumably, SetUpView has been called so we know our FOV and render origin.
	const CViewSetupX *pViewSetup = g_102d43d8->vfunc14();

	float worldx = tan( pViewSetup->fov * M_PI/360.0 );
	float viewx = tan( pViewSetup->fovViewmodel * M_PI/360.0 );

	float factor = worldx / viewx;

	Vector tmp = vOrigin - pViewSetup->origin;
	Vector vTransformed( sub_1018f370().Dot( tmp ), sub_1018f380().Dot( tmp ), sub_1018f360().Dot( tmp ) );

	if ( bInverse )
	{
		vTransformed.x *= 1.0f / factor;
		vTransformed.y *= 1.0f / factor;
	}
	else
	{
		vTransformed.x *= factor;
		vTransformed.y *= factor;
	}

	Vector vOut = (sub_1018f370() * vTransformed.x) + (sub_1018f380() * vTransformed.y) + (sub_1018f360() * vTransformed.z);
	vOrigin = pViewSetup->origin + vOut;
}
// END FUNCTION

// FUNCTION: 0x100ab470 size=0x81
#include "C_BaseViewModel.h"
#include "Vector.h"
void sub_100ab2b0(Vector &v, bool b);
void sub_10108510(int *m, int col, int *out);
void sub_10108540(int *v, int col, int *m);
// TARGET: C_BaseViewModel::vfunc141
void C_BaseViewModel::vfunc141()
{
	for (int i = 0; i < *(int *)(*(char **)((char *)this + 0x6ac) + 0x148); i++)
	{
		int m[12];
		Vector v;
		sub_10091910(i + 1, (int)m);
		sub_10108510(m, 3, (int *)&v);
		sub_100ab2b0(v, false);
		sub_10108540((int *)&v, 3, m);
		sub_10095ac0(i + 1, (int)m);
	}
}
// END FUNCTION

// FUNCTION: 0x100ab500 size=0x3
#include "C_BaseViewModel.h"
bool C_BaseViewModel::vfunc142()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100ab510 size=0x12
#include "C_BaseViewModel.h"
namespace lifted {
int sub_100ab2b0(int, int);
}
int C_BaseViewModel::vfunc139(int a0)
{
    return lifted::sub_100ab2b0(a0, 1);
}
// END FUNCTION

// FUNCTION: 0x100ab530 size=0x2aa
#include "Vector.h"
#include "QAngle.h"
#include "C_BaseViewModel.h"
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"
#include <stdio.h>
#include <stdlib.h>

struct ITempEnts_1028073c
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18();
	virtual void EjectBrass(const Vector &pos, const QAngle &angles, const QAngle &gunAngles, int type, void *p);
};
extern ITempEnts_1028073c *g_1028073c;
C_BaseCombatWeapon *sub_1009b210();
extern "C" __declspec(dllimport) void Msg(const char *fmt, ...);

void C_BaseViewModel::vfunc127(const Vector &origin, const QAngle &angles, int event, const char *options)
{
	if (m_fl650 < 0.0f && m_fl654 >= 0.9)
	{
		Vector attachOrigin;
		QAngle attachAngles;
		switch (event)
		{
		case 6001: case 6002: case 6003: case 6004:
		{
			int iAttachment = event - 6001;
			if (iAttachment > -1 && iAttachment < 4)
			{
				C_BasePlayer *pOwner = sub_100ac070();
				if (pOwner && !pOwner->sub_100a5910())
				{
					int type, count;
					type = count = 1;
					sscanf(options, "%d %d", &type, &count);
					if (!vfunc57(iAttachment + 1, (int)&attachOrigin, (int)&attachAngles))
					{
						Msg("weapon does not have attachment for shell ejection!\n");
						attachOrigin = *(const Vector *)vfunc43();
						attachAngles = *(const QAngle *)vfunc45();
					}
					for (int i = 0; i < count; i++)
						g_1028073c->EjectBrass(attachOrigin, attachAngles, GetAbsAngles(), type, &m_unka8);
					return;
				}
			}
			break;
		}
		case 6011: case 6012: case 6013: case 6014:
		{
			int iAttachment = event - 6011;
			if (iAttachment > -1 && iAttachment < 4)
			{
				int type = atoi(options);
				C_BasePlayer *pOwner = sub_100ac070();
				if (pOwner && !pOwner->sub_100a5910())
				{
					if (!vfunc57(iAttachment + 1, (int)&attachOrigin, (int)&attachAngles))
					{
						Msg("weapon does not have attachment for clip ejection!\n");
						attachOrigin = *(const Vector *)vfunc43();
						attachAngles = *(const QAngle *)vfunc45();
					}
					g_1028073c->EjectBrass(attachOrigin, attachAngles, GetAbsAngles(), type, &m_unka8);
					return;
				}
			}
			break;
		}
		}
	}
	C_BaseCombatWeapon *pWeapon = sub_1009b210();
	if (pWeapon && !pWeapon->vfunc234(this, origin, angles, event, options))
		sub_100935a0(origin, angles, event, options);
}
// END FUNCTION

// FUNCTION: 0x100ab7e0 size=0x64
struct CUnknown100ab7e0 { int sub_100ab7e0(int, int, int, int, char); };
int CUnknown100ab7e0::sub_100ab7e0(int a0, int a1, int a2, int a3, char a4)
{
    *(char *)((char *)this + 0x790) = 1;
    *(int *)((char *)this + 0x794) = *(int *)((char *)a0);
    *(int *)((char *)this + 0x798) = *(int *)((char *)a0 + 4);
    *(int *)((char *)this + 0x79c) = *(int *)((char *)a0 + 8);
    *(int *)((char *)this + 0x7a0) = *(int *)((char *)a1);
    *(int *)((char *)this + 0x7a4) = *(int *)((char *)a1 + 4);
    *(int *)((char *)this + 0x7a8) = *(int *)((char *)a1 + 8);
    *(int *)((char *)this + 0x7ac) = a2;
    *(int *)((char *)this + 0x7b4) = a3;
    *(char *)((char *)this + 0x7b0) = a4;
    return a3;
}
// END FUNCTION

// FUNCTION: 0x100ab850 size=0x37
#include "C_BaseViewModel.h"
namespace lifted {
struct C100ab990 { int sub_100ab990(int); };
struct C100ac070 { int sub_100ac070(); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual int f118(int); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual int f148(); };
}
void C_BaseViewModel::vfunc118(int a0)
{
    int t0 = ((lifted::C100ac070 *)this)->sub_100ac070();
    if (t0 != 0) {
        int t1 = ((lifted::V *)t0)->f148();
        if (t1 != 0) {
            ((lifted::V *)t1)->f118(a0);
        }
    }
    ((lifted::C100ab990 *)this)->sub_100ab990(a0);
}
// END FUNCTION

// FUNCTION: 0x100ab890 size=0xfa
#include "C_BaseViewModel.h"
#include "utlvector.h"

struct SubModelView { void sub_100a2970(void *p); };

// TARGET: C_BaseViewModel::sub_100ab890
void C_BaseViewModel::sub_100ab890(void *p)
{
	CUtlVector<void *> &vec = *(CUtlVector<void *> *)&m_pMem;
	for (int i = 0; i < vec.m_Size; i++)
		if (vec.m_Memory.m_pMemory[i] == p)
			return;
	((SubModelView *)p)->sub_100a2970(this);
	vec.AddToTail(p);
}
// END FUNCTION

// FUNCTION: 0x100ab990 size=0x64
extern "C" void *memmove(void *, const void *, unsigned int);
struct SubModelView { void sub_100a2970(int); };
template <class T> class Vec_100ab990
{
public:
	T &operator[](int i) { return m_pMemory[i]; }
	T &Element(int i) { return m_pMemory[i]; }
	int Count() const { return m_Size; }
	void FastRemove(int elem)
	{
		if (m_Size > 0)
		{
			memmove(&Element(elem), &Element(m_Size - 1), sizeof(T));
			--m_Size;
		}
	}
	T *m_pMemory; int m_nAllocationCount; int m_nGrowSize; int m_Size; T *m_pElements;
};
struct CUnknown100ab990
{
	char pad[0x7bc];
	Vec_100ab990<SubModelView *> m_vec;
	void sub_100ab990(SubModelView *p);
};

void CUnknown100ab990::sub_100ab990(SubModelView *p)
{
	for (int i = 0; i < m_vec.Count(); )
	{
		if (m_vec[i] == p)
			m_vec.FastRemove(i);
		else
			++i;
	}
	p->sub_100a2970(0);
}
// END FUNCTION

// FUNCTION: 0x100aba00 size=0x3a9
#include "C_BaseViewModel.h"
#include "engineclient.h"
#include "CHud.h"
#include "C_BasePlayer.h"
#include "C_BaseCombatWeapon.h"

#define VMRV(n) virtual void v##n();
#define VMRV10(p) VMRV(p##0) VMRV(p##1) VMRV(p##2) VMRV(p##3) VMRV(p##4) VMRV(p##5) VMRV(p##6) VMRV(p##7) VMRV(p##8) VMRV(p##9)

struct RenderView_100aba00
{
	VMRV(0) VMRV(1) VMRV(2) VMRV(3) VMRV(4) VMRV(5)
	virtual void SetBlend(float blend);
	VMRV(7)
	virtual void SetColorModulation(const float *color);
};
struct ModelRender_100aba00
{
	VMRV(0) VMRV(1)
	virtual int DrawModel(int flags, void *pRenderable, unsigned short instance, int model, const Vector &origin, const QAngle &angles, int skin, int body, int a8);
	virtual void ForcedMaterialOverride(void *pMaterial);
	virtual void SetFn(void (*pfn)());
};
struct MatSys_100aba00
{
	VMRV(0) VMRV(1) VMRV(2) VMRV(3) VMRV(4) VMRV(5) VMRV(6) VMRV(7) VMRV(8) VMRV(9) VMRV10(1)
	VMRV(20) VMRV(21) VMRV(22) VMRV(23) VMRV(24) VMRV(25) VMRV(26) VMRV(27) VMRV(28)
	virtual void vfunc29(int);
};
struct TempEnts_100aba00
{
	VMRV(0) VMRV(1) VMRV(2) VMRV(3) VMRV(4) VMRV(5)
	virtual void MuzzleFlash(const Vector *pos, const QAngle *angles, int a, int b, char c, int d, int e, void *pEnt, int f);
};
extern TempEnts_100aba00 *g_1028073c;
struct MatRef_100aba00 { VMRV(0) VMRV(1) VMRV(2) VMRV(3) VMRV(4) VMRV(5) VMRV(6) VMRV(7) VMRV(8) VMRV(9) VMRV10(1) VMRV10(2) VMRV(30) VMRV(31) VMRV(32) VMRV(33) VMRV(34) VMRV(35) virtual void *vfunc36(); };
extern MatRef_100aba00 *g_102d43d8;
void sub_100abff0();

struct PlayerV_100aba00
{
	VMRV(0) VMRV(1) VMRV(2) VMRV(3) VMRV(4) VMRV(5) VMRV(6) VMRV(7) VMRV(8) VMRV(9)
	VMRV10(1) VMRV10(2) VMRV10(3) VMRV10(4) VMRV10(5) VMRV10(6) VMRV10(7) VMRV10(8) VMRV10(9)
	VMRV10(10) VMRV10(11) VMRV10(12) VMRV10(13)
	VMRV(140) VMRV(141) VMRV(142) VMRV(143) VMRV(144) VMRV(145) VMRV(146) VMRV(147)
	virtual C_BaseCombatWeapon *vfunc148();
	VMRV(149) VMRV10(15) VMRV10(16)
	VMRV(170) VMRV(171) VMRV(172) VMRV(173)
	virtual bool vfunc174();
	virtual int vfunc175(void *pEntity, int flags);
	float sub_100a9de0();
	float sub_10099ac0(int);
	char m_pad[0x4c - 4];
	int m_n4c;
	char m_pad50[0x64c - 0x50];
	float m_fl64c;
};

struct WeaponV_100aba00 { char *sub_1007b160(); };
C_BaseCombatWeapon *sub_1009b210();

struct RendBase_100aba00 { virtual void r0(); };

#define VM_INT(off) (*(int *)((char *)this + (off)))
#define VM_FLOAT(off) (*(float *)((char *)this + (off)))
#define VM_BOOL(off) (*(bool *)((char *)this + (off)))

int C_BaseViewModel::DrawModel(int flags, int a1)
{
	PlayerV_100aba00 *pPlayer;

	if (!VM_BOOL(0xe0))
		return 0;
	if (gHUD.sub_100f10d0(1))
		return 0;

	if (VM_BOOL(0x790))
	{
		pPlayer = (PlayerV_100aba00 *)C_BasePlayer::GetLocalPlayer();
		if (pPlayer)
		{
			C_BaseCombatWeapon *pWeapon = pPlayer->vfunc148();
			if (pWeapon)
				g_1028073c->MuzzleFlash((Vector *)((char *)this + 0x794), (QAngle *)((char *)this + 0x7a0), 0, VM_INT(0x7ac), *((char *)this + 0x7b0),
					(int)(((WeaponV_100aba00 *)pWeapon)->sub_1007b160() + 0x50270),
					(int)(((WeaponV_100aba00 *)pWeapon)->sub_1007b160() + 0x502f0),
					this, VM_INT(0x7b4));
		}
		VM_BOOL(0x790) = false;
	}

	float blend = 1.0f;
	float color[3];
	if (flags & 1)
	{
		blend = ComputeFxBlend() * (1.0f / 255.0f);
		if (blend <= 0.0f)
			return 0;
		render->vfunc6(blend);
		GetColorModulation(color);
		render->vfunc8(color);
	}

	pPlayer = (PlayerV_100aba00 *)C_BasePlayer::GetLocalPlayer();
	if (m_unk7f0 != m_unk7e4)
	{
		VM_INT(0x648) = 0;
		VM_FLOAT(0x6c) = VM_FLOAT(0x70) = pPlayer ? pPlayer->sub_100a9de0() : (float)engine->Time(0);
	}

	int ret;
	if (pPlayer && pPlayer->vfunc174())
		ret = pPlayer->vfunc175(this, flags);
	else
		ret = C_BaseAnimating::DrawModel(flags, a1);

	materials->vfunc29(0);

	if (ret && pPlayer)
	{
		if (pPlayer->m_n4c == 0x18)
		{
			float f = 1.0 - (engine->Time(0) - pPlayer->m_fl64c) * 0.5;
			if (f > 0.01f)
			{
				render->vfunc6(f * blend);
				modelrender->vfunc4((void *)sub_100abff0);
				modelrender->vfunc2(flags, this, *(unsigned short *)((char *)this + 0x164), *(const void **)((char *)this + 0x40), GetRenderOrigin(), GetRenderAngles(), GetSequence(), VM_INT(0x560), (const Vector *)a1);
				modelrender->vfunc3(0);
				render->vfunc6(blend);
			}
		}
		if (pPlayer->sub_10099ac0(0) > 0.0f)
		{
			render->vfunc6(pPlayer->sub_10099ac0(0));
			modelrender->vfunc3(g_102d43d8->vfunc36());
			modelrender->vfunc2(flags, this, *(unsigned short *)((char *)this + 0x164), *(const void **)((char *)this + 0x40), GetRenderOrigin(), GetRenderAngles(), GetSequence(), VM_INT(0x560), (const Vector *)a1);
			modelrender->vfunc3(0);
			render->vfunc6(blend);
		}
	}

	if (flags & 1)
	{
		if (m_unk7f0 != m_unk7e4)
			m_unk7f0 = m_unk7e4;
		C_BaseCombatWeapon *pWeapon = sub_1009b210();
		if (pWeapon)
			pWeapon->vfunc236((int)this);
	}
	return ret;
}
// END FUNCTION

// FUNCTION: 0x100abdb0 size=0x31
#include "C_BasePlayer.h"
namespace lifted {
struct C100a1400 { int sub_100a1400(); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual void u155(); virtual void u156(); virtual void u157(); virtual void u158(); virtual void u159(); virtual void u160(); virtual void u161(); virtual void u162(); virtual void u163(); virtual void u164(); virtual void u165(); virtual void u166(); virtual void u167(); virtual void u168(); virtual void u169(); virtual void u170(); virtual void u171(); virtual void u172(); virtual void u173(); virtual bool f174(); virtual void u175(); virtual void u176(); virtual void u177(); virtual int f178(); };
}
struct CUnknown100abdb0 { int sub_100abdb0(); };
int CUnknown100abdb0::sub_100abdb0()
{
    int t0 = ((int)C_BasePlayer::GetLocalPlayer());
    if (t0 != 0) {
        bool t1 = ((lifted::V *)t0)->f174();
        if (t1 != 0) {
            return ((lifted::V *)t0)->f178();
        }
    }
    return ((lifted::C100a1400 *)this)->sub_100a1400();
}
// END FUNCTION

// FUNCTION: 0x100abdf0 size=0x31
#include "C_BasePlayer.h"
namespace lifted {
struct C10095f90 { int sub_10095f90(); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual void u155(); virtual void u156(); virtual void u157(); virtual void u158(); virtual void u159(); virtual void u160(); virtual void u161(); virtual void u162(); virtual void u163(); virtual void u164(); virtual void u165(); virtual void u166(); virtual void u167(); virtual void u168(); virtual void u169(); virtual void u170(); virtual void u171(); virtual void u172(); virtual void u173(); virtual bool f174(); virtual void u175(); virtual void u176(); virtual int f177(); };
}
struct CUnknown100abdf0 { int sub_100abdf0(); };
int CUnknown100abdf0::sub_100abdf0()
{
    int t0 = ((int)C_BasePlayer::GetLocalPlayer());
    if (t0 != 0) {
        bool t1 = ((lifted::V *)t0)->f174();
        if (t1 != 0) {
            return ((lifted::V *)t0)->f177();
        }
    }
    return ((lifted::C10095f90 *)this)->sub_10095f90();
}
// END FUNCTION

// FUNCTION: 0x100abe30 size=0x4f
#include "C_BasePlayer.h"
#include "engineclient.h"
#include "C_BasePlayer.h"
#include "C_BaseViewModel.h"


struct CUnknown100a9de0
{
	float sub_100a9de0();
};


float C_BaseViewModel::vfunc122()
{
	float scale = 1.0f;
	float result = engine->Time(0);
	C_BasePlayer *p = C_BasePlayer::GetLocalPlayer();
	if (p)
	{
		scale = p->vfunc176();
		result = ((CUnknown100a9de0 *)p)->sub_100a9de0();
	}
	float v = (result - *(float *)((char *)this + 0x70)) * 10.0f;
	return v * scale;
}
// END FUNCTION

// FUNCTION: 0x100abe80 size=0x10a
#include "C_BaseAnimating.h"
#include "C_BasePlayer.h"
struct PoseV_100abe80 { int m_a; int m_b; int m_c; int m_d; };
struct BaseV_100abe80
{
	void sub_100a06f0(int);
	PoseV_100abe80 *sub_10096830(int);
};
struct WpnV_100abe80
{
	char *sub_1007b160();
};
extern WpnV_100abe80 *sub_1009b210();
extern int g_104a0d7c;
extern int g_105fbf3c;
extern int g_105fbf40;
extern float g_105fbf44;
struct NetV_100abe80
{
	char m_pad[0x78];
	int m_n78;
	char m_pad2[0x62c - 0x7c];
	int m_n62c;
	int m_n630;
	int m_n634;
	char m_pad3[0x7b0 - 0x638];
	int m_n7b0;
	void sub_100abe80(int updateType);
};
void NetV_100abe80::sub_100abe80(int updateType)
{
	C_BasePlayer *pLocal = C_BasePlayer::GetLocalPlayer();
	if (m_n78 != m_n7b0)
	{
		((BaseV_100abe80 *)((char *)this - 8))->sub_100a06f0(m_n78);
		m_n7b0 = m_n78;
	}
	if (m_n634 != m_n62c && pLocal)
	{
		PoseV_100abe80 *p = ((BaseV_100abe80 *)((char *)this - 8))->sub_10096830(m_n634);
		if (p)
		{
			int v = p->m_d;
			if (!g_104a0d7c || v == 0xb4 || v == 0xb6 || v == 0x3a7 || v == 0x3b5)
			{
				g_104a0d7c = 0;
				if (!*((char *)pLocal + 0x14d5))
				{
					g_104a0d7c = 1;
					WpnV_100abe80 *w = sub_1009b210();
					if (!w)
						goto done;
					if (!*(int *)(w->sub_1007b160() + 0x244c))
						goto done;
				}
				else
				{
					WpnV_100abe80 *w = sub_1009b210();
					if (w)
					{
						char *x = w->sub_1007b160();
						g_105fbf3c = *(int *)(x + 0x4fe8c);
						g_105fbf40 = *(int *)(x + 0x4fe90);
						g_105fbf44 = -*(float *)(x + 0x4fe94);
					}
				}
			}
			g_104a0d7c = 0;
		}
	}
done:
	((C_BaseAnimating *)((char *)this - 8))->C_BaseAnimating::OnDataChanged(updateType);
}
// END FUNCTION

// FUNCTION: 0x100abf90 size=0x3
char sub_100abf90()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100abfa0 size=0x1c
#include "C_BaseViewModel.h"
namespace lifted {
bool __stdcall sub_1009f140(int);
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual int f132(int); };
}
void C_BaseViewModel::vfunc37()
{
    bool t0 = lifted::sub_1009f140(0x10);
    if (t0 != 0) {
        ((lifted::V *)this)->f132(0);
    }
}
// END FUNCTION

// FUNCTION: 0x100abfc0 size=0x25
#include "C_BaseViewModel.h"
namespace lifted {
int sub_1009b210();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual void u142(); virtual void u143(); virtual void u144(); virtual void u145(); virtual void u146(); virtual void u147(); virtual void u148(); virtual void u149(); virtual void u150(); virtual void u151(); virtual void u152(); virtual void u153(); virtual void u154(); virtual void u155(); virtual void u156(); virtual void u157(); virtual void u158(); virtual void u159(); virtual void u160(); virtual void u161(); virtual void u162(); virtual void u163(); virtual void u164(); virtual void u165(); virtual void u166(); virtual void u167(); virtual void u168(); virtual void u169(); virtual void u170(); virtual void u171(); virtual void u172(); virtual void u173(); virtual void u174(); virtual void u175(); virtual void u176(); virtual void u177(); virtual void u178(); virtual void u179(); virtual void u180(); virtual void u181(); virtual void u182(); virtual void u183(); virtual void u184(); virtual void u185(); virtual void u186(); virtual void u187(); virtual void u188(); virtual void u189(); virtual void u190(); virtual void u191(); virtual void u192(); virtual void u193(); virtual void u194(); virtual void u195(); virtual void u196(); virtual void u197(); virtual void u198(); virtual void u199(); virtual void u200(); virtual void u201(); virtual void u202(); virtual void u203(); virtual void u204(); virtual void u205(); virtual void u206(); virtual void u207(); virtual void u208(); virtual void u209(); virtual void u210(); virtual void u211(); virtual void u212(); virtual void u213(); virtual void u214(); virtual void u215(); virtual void u216(); virtual void u217(); virtual void u218(); virtual void u219(); virtual void u220(); virtual void u221(); virtual void u222(); virtual void u223(); virtual void u224(); virtual void u225(); virtual void u226(); virtual void u227(); virtual void u228(); virtual void u229(); virtual void u230(); virtual void u231(); virtual void u232(); virtual void u233(); virtual void u234(); virtual void u235(); virtual void u236(); virtual void u237(); virtual void u238(); virtual void u239(); virtual void u240(); virtual void u241(); virtual void u242(); virtual void u243(); virtual void u244(); virtual void u245(); virtual void u246(); virtual void u247(); virtual int f248(int, int, int); };
}
void C_BaseViewModel::vfunc120(int a0, int a1)
{
    int t0 = lifted::sub_1009b210();
    if (t0 != 0) {
        ((lifted::V *)t0)->f248((int)this, a0, a1);
    }
}
// END FUNCTION
