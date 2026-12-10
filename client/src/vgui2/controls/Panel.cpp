// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 153 blocks
#include "client.h"

// FUNCTION: 0x10029520 size=0x4
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc0()
{
    return *(int *)((char *)this + 4);
}
// END FUNCTION

// FUNCTION: 0x10029530 size=0x3
#include "vgui2__Panel.h"
void * vgui2::Panel::vfunc1()
{
    return this;
}
// END FUNCTION

// FUNCTION: 0x101a9460 size=0x1e
#include "vgui2__Panel.h"

// VC6 writes vgui2::Panel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
vgui2::Panel *pcd_emit_101a9460(const vgui2::Panel &other) { return new vgui2::Panel(other); }

// TARGET: ??_GPanel@vgui2@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x101a9480 size=0xa9
#include "vgui2__Panel.h"

struct SurfaceSizeView2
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
	virtual void v36(); virtual void v37(); virtual void v38();
	virtual void v39(int *, int *);
};

struct ParentView
{
	int sub_101aa220();
};

struct PanelSelfView2
{
	void sub_101aa230(int);
	void sub_101a9ff0(int);
};

int sub_101ac8d0();
extern void *vt_1024fd5c;

void *vgui2::Panel::sub_101a9480(void *parent)
{
	*(char *)((char *)this + 0x20) = 0;
	*(char *)((char *)this + 0x21) = 0;
	*(char *)((char *)this + 0x22) = 0;
	*(char *)((char *)this + 0x23) = 0;
	*(char *)((char *)this + 0x24) = 0;
	*(char *)((char *)this + 0x25) = 0;
	*(char *)((char *)this + 0x26) = 0;
	*(char *)((char *)this + 0x27) = 0;
	*(int *)((char *)this + 0x38) = 0;
	*(int *)((char *)this + 0x3c) = 0;
	*(int *)((char *)this + 0x40) = 0;

	*(void **)this = &vt_1024fd5c;

	SurfaceSizeView2 *pSurface = (SurfaceSizeView2 *)sub_101ac8d0();
	int nWide, nTall;
	pSurface->v39(&nTall, &nWide);

	double flW = nWide * 0.0013020833333333333;
	int nW = (int)(flW * 24.0);
	double flH = nTall * 0.0009765625;
	int nH = (int)(flH * 64.0);

	sub_101a96a0(0, 0, nH, nW);

	((PanelSelfView2 *)this)->sub_101a9ff0((int)parent);
	if (parent != 0)
	{
		int nValue = ((ParentView *)parent)->sub_101aa220();
		((PanelSelfView2 *)this)->sub_101aa230(nValue);
	}

	return this;
}
// END FUNCTION

// FUNCTION: 0x101a9530 size=0xb5
#include "vgui2__Panel.h"

struct SurfaceSizeView0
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
	virtual void v36(); virtual void v37(); virtual void v38();
	virtual void v39(int *, int *);
};

struct ParentView0
{
	int sub_101aa220();
};

struct PanelSelfView0
{
	void sub_101aa230(int);
	void sub_101a9ff0(int);
};

int sub_101ac8d0();

vgui2::Panel::Panel(Panel *parent, const char *name)
{
	SurfaceSizeView0 *pSurface = (SurfaceSizeView0 *)sub_101ac8d0();
	int nWide, nTall;
	pSurface->v39(&nTall, &nWide);

	double flW = nWide * 0.0013020833333333333;
	int nW = (int)(flW * 24.0);
	double flH = nTall * 0.0009765625;
	int nH = (int)(flH * 64.0);

	sub_101a96a0(0, 0, nH, nW);

	sub_101a9810(name);
	((PanelSelfView0 *)this)->sub_101a9ff0((int)parent);
	if (parent != 0)
	{
		int nValue = ((ParentView0 *)parent)->sub_101aa220();
		((PanelSelfView0 *)this)->sub_101aa230(nValue);
	}
}
// END FUNCTION

// FUNCTION: 0x101a95f0 size=0xac
#include "vgui2__Panel.h"

struct SurfaceSizeView3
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
	virtual void v36(); virtual void v37(); virtual void v38();
	virtual void v39(int *, int *);
};

struct PanelSelfView3
{
	void sub_101aa230(int);
	void sub_101a9ff0(int);
};

int sub_101ac8d0();

vgui2::Panel::Panel(Panel *parent, const char *name, int scheme)
{
	SurfaceSizeView3 *pSurface = (SurfaceSizeView3 *)sub_101ac8d0();
	int nWide, nTall;
	pSurface->v39(&nTall, &nWide);

	double flW = nWide * 0.0013020833333333333;
	int nW = (int)(flW * 24.0);
	double flH = nTall * 0.0009765625;
	int nH = (int)(flH * 64.0);

	sub_101a96a0(0, 0, nH, nW);

	sub_101a9810(name);
	((PanelSelfView3 *)this)->sub_101a9ff0((int)parent);
	((PanelSelfView3 *)this)->sub_101aa230(scheme);
}
// END FUNCTION

// FUNCTION: 0x101a96a0 size=0xdf
#include "vgui2__Panel.h"

struct PanelSurfaceView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual int v11();
};

struct PanelSchemeView
{
	virtual void v0(int, void *);
};

struct PanelInputView
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void *v3();
};

struct PanelSelfView
{
	void sub_101aa230(int);
};

int sub_101ac8f0();
int sub_101ac900();
int sub_101ac8c0();

struct Color4
{
	unsigned char r, g, b, a;
	Color4() {}
	Color4(unsigned char R, unsigned char G, unsigned char B, unsigned char A) { r = R; g = G; b = B; a = A; }
};

void vgui2::Panel::sub_101a96a0(int x, int y, int wide, int tall)
{
	PanelSurfaceView *pSurface = (PanelSurfaceView *)sub_101ac8f0();
	m_unk4[0] = pSurface->v11();

	PanelSchemeView *pScheme = (PanelSchemeView *)sub_101ac900();
	pScheme->v0(m_unk4[0], this);

	PanelInputView *pInput = (PanelInputView *)sub_101ac8c0();
	((PanelSelfView *)this)->sub_101aa230((int)pInput->v3());

	sub_101a9890(x, y);
	sub_101a98f0(wide, tall);

	Color4 c1;
	c1.r = 0;

	*(char *)((char *)this + 0x32) = 1;
	*(char *)((char *)this + 0x30) = 1;
	*(char *)((char *)this + 0x31) = 1;
	*(char *)((char *)this + 0x19) = 1;
	*(char *)((char *)this + 0x28) = 1;
	*(char *)((char *)this + 0x29) = 1;
	*(char *)((char *)this + 0x2a) = 1;

	c1.g = 0;
	c1.b = 0;
	c1.a = 0;

	*(char *)((char *)this + 0x18) = 0;
	*(char *)((char *)this + 0x10) = 0;
	*(int *)((char *)this + 0x48) = 0;
	*(int *)((char *)this + 0x44) = 0;
	*(int *)((char *)this + 0xc) = 2;
	*(int *)((char *)this + 0x14) = 0;
	*(int *)((char *)this + 0x1c) = 0;
	*(char *)((char *)this + 0x54) = 0;
	*(int *)((char *)this + 0x2c) = 0;
	*(int *)((char *)this + 0x34) = 0;
	*(char *)((char *)this + 0x4c) = 0;
	*(int *)((char *)this + 0x50) = 0;

	vfunc51(*(int *)&c1);

	Color4 c2(204, 204, 204, 0);
	vfunc50(*(int *)&c2);
}
// END FUNCTION

// FUNCTION: 0x101a9780 size=0x8f
#include "vgui2__Panel.h"
struct ISurf101ac8f0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(void *); };
ISurf101ac8f0 *sub_101ac8f0();
namespace vgui2 {
Panel::~Panel()
{
	char *self = (char *)this;
	self[0x32] = 0;
	self[0x10] = 1;
	sub_101aa050(0);
	while (vfunc36()) {
		Panel *c = sub_101aac10(0);
		c->vfunc32(0);
		if (c->vfunc40())
			delete c;
	}
	::operator delete(*(void **)(self + 0x2c));
	sub_101ac8f0()->v12(*(void **)(self + 4));
	*(int *)(self + 4) = 0;
	::operator delete(*(void **)(self + 0x40));
}
}
// END FUNCTION

// FUNCTION: 0x101a9810 size=0x4f
#include "vgui2__Panel.h"
#include <string.h>

void vgui2::Panel::sub_101a9810(const char *pszName)
{
	char *&pName = *(char **)((char *)this + 0x2c);
	if (pName)
	{
		::operator delete(pName);
		pName = 0;
	}
	if (pszName)
	{
		pName = (char *)::operator new(strlen(pszName) + 1);
		strcpy(pName, pszName);
	}
}
// END FUNCTION

// FUNCTION: 0x101a9860 size=0xd
#include "vgui2__Panel.h"
// TARGET: vgui2::Panel::vfunc18
const char *vgui2::Panel::vfunc18() { const char *s = *(const char **)((char *)this + 0x2c); return s ? s : ""; }
// END FUNCTION

// FUNCTION: 0x101a9870 size=0x16
#include "vgui2__Panel.h"
namespace lifted {
extern char g_102d813c;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual int f102(); };
}
int vgui2::Panel::vfunc19()
{
    int t0 = ((lifted::V *)this)->f102();
    if (t0 != 0) {
        return *(int *)((char *)t0 + 8);
    }
    return (int)&lifted::g_102d813c;
}
// END FUNCTION

// FUNCTION: 0x101a9890 size=0x2a
#include "vgui2__Panel.h"

struct IPanel_101ac900
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void SetPos(int vpanel, int x, int y);
};

IPanel_101ac900 *sub_101ac900();

void vgui2::Panel::sub_101a9890(int x, int y)
{
	sub_101ac900()->SetPos(vfunc0(), x, y);
}
// END FUNCTION

// FUNCTION: 0x101a98c0 size=0x2a
#include "vgui2__Panel.h"

struct IPanel_101ac900
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void SetSize(int vpanel, int *wide, int *tall);
};

IPanel_101ac900 *sub_101ac900();

void vgui2::Panel::sub_101a98c0(int *wide, int *tall)
{
	sub_101ac900()->SetSize(vfunc0(), wide, tall);
}
// END FUNCTION

// FUNCTION: 0x101a98f0 size=0x2a
#include "vgui2__Panel.h"

struct IPanel_101ac900
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void SetSize(int vpanel, int wide, int tall);
};

IPanel_101ac900 *sub_101ac900();

void vgui2::Panel::sub_101a98f0(int wide, int tall)
{
	sub_101ac900()->SetSize(vfunc0(), wide, tall);
}
// END FUNCTION

// FUNCTION: 0x101a9920 size=0x2a
#include "vgui2__Panel.h"

struct IPanel_101ac900
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4();
	virtual void GetSize(int vpanel, int *wide, int *tall);
};

IPanel_101ac900 *sub_101ac900();

void vgui2::Panel::sub_101a9920(int *wide, int *tall)
{
	sub_101ac900()->GetSize(vfunc0(), wide, tall);
}
// END FUNCTION

// FUNCTION: 0x101a9950 size=0x29
namespace lifted {
struct C101a9890 { int sub_101a9890(int, int); };
struct C101a98f0 { int sub_101a98f0(int, int); };
}
struct CUnknown101a9950 { int sub_101a9950(int, int, int, int); };
int CUnknown101a9950::sub_101a9950(int a0, int a1, int a2, int a3)
{
    ((lifted::C101a9890 *)this)->sub_101a9890(a0, a1);
    return ((lifted::C101a98f0 *)this)->sub_101a98f0(a2, a3);
}
// END FUNCTION

// FUNCTION: 0x101a9980 size=0x29
namespace lifted {
struct C101a98c0 { int sub_101a98c0(int, int); };
struct C101a9920 { int sub_101a9920(int, int); };
}
struct CUnknown101a9980 { int sub_101a9980(int, int, int, int); };
int CUnknown101a9980::sub_101a9980(int a0, int a1, int a2, int a3)
{
    ((lifted::C101a98c0 *)this)->sub_101a98c0(a0, a1);
    return ((lifted::C101a9920 *)this)->sub_101a9920(a2, a3);
}
// END FUNCTION

// FUNCTION: 0x101a99b0 size=0x3d
#include "vgui2__Panel.h"
struct Chain2 { virtual void c0(); virtual vgui2::Panel *Slot1(); };	// IClientPanel: GetPanel
struct Chain1 { virtual void c0(); virtual Chain2 *Slot1(int); };
struct SurfView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual int Slot18(int);
};
SurfView *sub_101ac900();
vgui2::Panel *vgui2::Panel::vfunc31()	// GetParent
{
	int h = sub_101ac900()->Slot18(vfunc0());
	if (h)
	{
		Chain1 *c = (Chain1 *)sub_101ac900();
		return (c->Slot1(h))->Slot1();
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x101a99f0 size=0x25
#include "vgui2__Panel.h"

struct IPanel_101ac900
{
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
	virtual void vfunc10();
	virtual void vfunc11();
	virtual void vfunc12();
	virtual int SetVisible(int vpanel, int state);
};

IPanel_101ac900 *sub_101ac900();

int vgui2::Panel::vfunc21(int state)
{
	return sub_101ac900()->SetVisible(vfunc0(), state);
}
// END FUNCTION

// FUNCTION: 0x101a9a20 size=0x1e
#include "vgui2__Panel.h"
namespace lifted {
int sub_101ac900();
struct V { virtual int f0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual int f14(int); };
}
int vgui2::Panel::vfunc22()
{
    return ((lifted::V *)(lifted::sub_101ac900()))->f14(((lifted::V *)this)->f0());
}
// END FUNCTION

// FUNCTION: 0x101a9a40 size=0x1e
#include "vgui2__Panel.h"
namespace lifted {
int sub_101ac900();
struct V { virtual int f0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(int); };
}
int vgui2::Panel::vfunc48()
{
    return ((lifted::V *)(lifted::sub_101ac900()))->f21(((lifted::V *)this)->f0());
}
// END FUNCTION

// FUNCTION: 0x101a9a60 size=0x25
#include "vgui2__Panel.h"
namespace lifted {
int sub_101ac8d0();
struct V { virtual int f0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual int f51(int); };
}
int vgui2::Panel::vfunc6()
{
    *(char *)((char *)this + 0x18) = 1;
    return ((lifted::V *)(lifted::sub_101ac8d0()))->f51(((lifted::V *)this)->f0());
}
// END FUNCTION

// FUNCTION: 0x101a9a90 size=0x55
#include "vgui2__Panel.h"

extern void *sub_101ac8d0();
extern void *sub_101ac900();

struct IFontView101a9a90
{
	virtual void f0();
	virtual void f1();
	virtual void f2();
	virtual void f3();
	virtual void f4();
	virtual void f5();
	virtual void f6();
};

struct ISurfView101a9a90
{
	virtual void s0();
	virtual IFontView101a9a90 *s1(int h);
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual int s16(int x);
	virtual int s17(int a, int b);
};

struct IOtherView101a9a90
{
	virtual void o0();
	virtual void o1();
	virtual void o2();
	virtual void o3();
	virtual void o4();
	virtual void o5();
	virtual int o6();
};

void vgui2::Panel::vfunc5()
{
	int b = ((IOtherView101a9a90 *)sub_101ac8d0())->o6();
	int n = ((ISurfView101a9a90 *)sub_101ac900())->s16(b);
	for (int i = 0; i < n; i++)
	{
		int h = ((ISurfView101a9a90 *)sub_101ac900())->s17(b, i);
		((ISurfView101a9a90 *)sub_101ac900())->s1(h)->f6();
	}
}
// END FUNCTION

// FUNCTION: 0x101a9af0 size=0x35
#include "vgui2__Panel.h"
struct IObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int v4(int); };
IObj *sub_101ac8c0();
// TARGET: vgui2::Panel::sub_101a9af0
void vgui2::Panel::sub_101a9af0()
{
  char *flag = (char *)this + 0x31;
  if (*flag) {
    IObj *o = sub_101ac8c0();
    int r = o->v4(sub_101aa220());
    vfunc74(r);
    *flag = 0;
  }
}
// END FUNCTION

// FUNCTION: 0x101a9b30 size=0x35
#include "vgui2__Panel.h"
namespace lifted {
struct C101a9af0 { int sub_101a9af0(); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual bool f22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual int f83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual int f101(); };
}
void vgui2::Panel::Think()
{
    ((lifted::V *)this)->f83();
    bool t0 = ((lifted::V *)this)->f22();
    if (t0 != 0) {
        if ((*(char *)((char *)this + 0x30)) != 0) {
            ((lifted::C101a9af0 *)this)->sub_101a9af0();
            *(char *)((char *)this + 0x30) = 0;
            ((lifted::V *)this)->f101(); return;
        }
    }
}
// END FUNCTION

// FUNCTION: 0x101a9b70 size=0xd
#include "vgui2__Panel.h"
// TARGET: vgui2::Panel::vfunc4
void vgui2::Panel::vfunc4()
{
	vfunc106(m_b18);
}
// END FUNCTION

// FUNCTION: 0x101a9b80 size=0x2f9
#include "vgui2__Panel.h"
#include "vgui2__BuildGroup.h"
#include "utlvector.h"

namespace vgui2
{

struct IPanel_Paint
{
	virtual void u0();
	virtual void u1();
	virtual void u2();
	virtual void u3();
	virtual void u4();
	virtual void u5();
	virtual void u6();
	virtual void u7();
	virtual void u8();
	virtual void u9();
	virtual void GetClipRect(unsigned int vpanel, int &x0, int &y0, int &x1, int &y1);
};

struct ISurface_Paint
{
	virtual void u0();
	virtual void u1();
	virtual void u2();
	virtual void u3();
	virtual void u4();
	virtual void u5();
	virtual void u6();
	virtual void u7();
	virtual void PushMakeCurrent(unsigned int vpanel, bool useInsets);
	virtual void PopMakeCurrent(unsigned int vpanel);
	virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14();
	virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19();
	virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24();
	virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29();
	virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34();
	virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39();
	virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44();
	virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49();
	virtual void SwapBuffers(unsigned int vpanel);
	virtual void Invalidate(unsigned int vpanel);
	virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56();
	virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61();
	virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66();
	virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71();
	virtual void u72(); virtual void u73(); virtual void u74();
	virtual bool ShouldPaintChildPanel(unsigned int vpanel);
};

struct PanelLayout
{
	virtual unsigned int GetVPanel();
	virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5();
	virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10();
	virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15();
	virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20();
	virtual void u21();
	virtual bool IsVisible();
	virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27();
	virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32();
	virtual void u33(); virtual void u34(); virtual void u35();
	virtual int GetChildCount();
	virtual PanelLayout *GetChild(int index);
	virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42();
	virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47();
	virtual bool IsPopup();
	virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53();
	virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58();
	virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63();
	virtual void u64(); virtual void u65(); virtual void u66();
	virtual bool IsBuildGroupEnabled();
	virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72();
	virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77();
	virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82();
	virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87();
	virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92();
	virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96();
	virtual void PaintBackground();
	virtual void Paint();
	virtual void PaintBorder();
	virtual void PaintBuildOverlay();
	virtual void u101(); virtual void u102();
	virtual void PostChildPaint();
	virtual void u104(); virtual void u105();
	virtual void PaintTraverse(bool repaint);

	int m_pad04[4];
	void *_border;                // +0x14
	bool _needsRepaint;           // +0x18
	char m_pad19[3];
	BuildGroup *_buildGroup;      // +0x1c
	int m_pad20[2];
	bool _paintBorderEnabled;     // +0x28
	bool _paintBackgroundEnabled; // +0x29
	bool _paintEnabled;           // +0x2a
	char m_pad2b[0x29];
	bool _postChildPaintEnabled;  // +0x54
};

struct PHandle_Paint
{
	unsigned int m_hPanel;
	PanelLayout *sub_101ac670();
};

}

vgui2::ISurface_Paint *sub_101ac8d0();
vgui2::IPanel_Paint *sub_101ac900();

// TARGET: ?vfunc106@Panel@vgui2@@UAEX_N@Z
void vgui2::Panel::vfunc106(bool repaint)
{
	PanelLayout *self = (PanelLayout *)this;

	if (!self->IsVisible())
	{
		return;
	}

	if (self->_needsRepaint)
	{
		repaint = true;
	}

	self->_needsRepaint = false;

	int clipRect[4];
	sub_101ac900()->GetClipRect(self->GetVPanel(), clipRect[0], clipRect[1], clipRect[2], clipRect[3]);

	if ((clipRect[2] <= clipRect[0]) || (clipRect[3] <= clipRect[1]))
	{
		repaint = false;
	}

	if (repaint && (self->_paintBorderEnabled || self->_paintBackgroundEnabled || self->_paintEnabled))
	{
		sub_101ac8d0()->PushMakeCurrent(self->GetVPanel(), false);
		if (self->_paintBackgroundEnabled)
		{
			self->PaintBackground();
		}
		sub_101ac8d0()->PopMakeCurrent(self->GetVPanel());

		sub_101ac8d0()->PushMakeCurrent(self->GetVPanel(), true);
		if (self->_paintEnabled)
		{
			self->Paint();
		}
		sub_101ac8d0()->PopMakeCurrent(self->GetVPanel());
	}

	int childCount = self->GetChildCount();
	for (int i = 0; i < childCount; i++)
	{
		PanelLayout *child = self->GetChild(i);
		if (!child->IsPopup())
		{
			if (sub_101ac8d0()->ShouldPaintChildPanel(child->GetVPanel()))
			{
				child->PaintTraverse(repaint);
			}
			else
			{
				sub_101ac8d0()->Invalidate(child->GetVPanel());
				if (repaint)
				{
					child->_needsRepaint = true;
				}
			}
		}
	}

	if (repaint)
	{
		if (self->_paintBorderEnabled && self->_border != 0)
		{
			sub_101ac8d0()->PushMakeCurrent(self->GetVPanel(), false);
			self->PaintBorder();
			sub_101ac8d0()->PopMakeCurrent(self->GetVPanel());
		}

		if (self->IsBuildGroupEnabled())
		{
			CUtlVector<PHandle_Paint> *controlGroup = (CUtlVector<PHandle_Paint> *)self->_buildGroup->vfunc14();
			for (int i = 0; i < controlGroup->Size(); ++i)
			{
				sub_101ac8d0()->PushMakeCurrent(((*controlGroup)[i].sub_101ac670())->GetVPanel(), false);
				((*controlGroup)[i].sub_101ac670())->PaintBuildOverlay();
				sub_101ac8d0()->PopMakeCurrent(((*controlGroup)[i].sub_101ac670())->GetVPanel());
			}
			self->_buildGroup->vfunc18();
		}

		if (self->_postChildPaintEnabled)
		{
			sub_101ac8d0()->PushMakeCurrent(self->GetVPanel(), false);
			self->PostChildPaint();
			sub_101ac8d0()->PopMakeCurrent(self->GetVPanel());
		}
	}

	sub_101ac8d0()->SwapBuffers(self->GetVPanel());
}
// END FUNCTION

// FUNCTION: 0x101a9e80 size=0x17
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual int f0(); virtual void u1(); virtual int f2(int); };
}
int vgui2::Panel::vfunc99()
{
    return ((lifted::V *)(*(int *)((char *)this + 0x14)))->f2(((lifted::V *)this)->f0());
}
// END FUNCTION

// FUNCTION: 0x101a9ea0 size=0x56
#include "vgui2__Panel.h"

extern void *sub_101ac8d0();

struct ISurfV97
{
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual void d8(); virtual void d9();
	virtual void s10(int a);
	virtual void d11();
	virtual void s12(int a, int b, int c, int d);
};

void vgui2::Panel::vfunc97()
{
	int a, b, c;
	sub_101a9920(&c, &b);
	vfunc52((int)&a);
	((ISurfV97 *)sub_101ac8d0())->s10(a);
	((ISurfV97 *)sub_101ac8d0())->s12(0, 0, c, b);
}
// END FUNCTION

// FUNCTION: 0x101a9f00 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc98()
{
}
// END FUNCTION

// FUNCTION: 0x101a9f10 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc103()
{
}
// END FUNCTION

// FUNCTION: 0x101a9f20 size=0x9b
#include "vgui2__Panel.h"
struct ISurfX {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual void SetColor(int, int, int, int);
	virtual void FillRect(int, int, int, int);
};
ISurfX *sub_101ac8d0();
// TARGET: vgui2::Panel::vfunc100
void vgui2::Panel::vfunc100()
{
	int w, t;
	sub_101a9920(&w, &t);
	sub_101ac8d0()->SetColor(0, 0, 0, 255);
	sub_101ac8d0()->FillRect(0, 0, w, 2);
	sub_101ac8d0()->FillRect(0, t - 2, w, t);
	sub_101ac8d0()->FillRect(0, 2, 2, t - 2);
	sub_101ac8d0()->FillRect(w - 2, 2, w, t - 2);
}
// END FUNCTION

// FUNCTION: 0x101a9fc0 size=0x21
#include "vgui2__Panel.h"
bool vgui2::Panel::vfunc73() { if ((char)vfunc22() && *((char *)this + 0x29) && *((unsigned char *)this + 0x27) == 0xff) return true; return false; }
// END FUNCTION

// FUNCTION: 0x101a9ff0 size=0x60
#include "vgui2__Panel.h"

struct SurfView {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
	virtual void s15(int, int);
};
int sub_101ac900();

void vgui2::Panel::vfunc33(int p)
{
	if (p)
	{
		SurfView *surf = (SurfView *)sub_101ac900();
		surf->s15(this->vfunc0(), ((vgui2::Panel *)p)->vfunc0());
		if (m_unk4[1] == 1)
			m_unk4[1] = ((vgui2::Panel *)p)->sub_101aa220();
	}
	else
	{
		SurfView *surf = (SurfView *)sub_101ac900();
		surf->s15(this->vfunc0(), 0);
	}
}
// END FUNCTION

// FUNCTION: 0x101aa050 size=0x25
#include "vgui2__Panel.h"

struct IPanel_101ac900
{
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
	virtual void vfunc10();
	virtual void vfunc11();
	virtual void vfunc12();
	virtual void vfunc13();
	virtual void vfunc14();
	virtual int SetEnabled(int vpanel, int state);
};

IPanel_101ac900 *sub_101ac900();

int vgui2::Panel::vfunc32(int state)
{
	return sub_101ac900()->SetEnabled(vfunc0(), state);
}
// END FUNCTION

// FUNCTION: 0x101aa080 size=0x3
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc10(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x101aa090 size=0x3
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc11(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x101aa0a0 size=0x25
#include "vgui2__Panel.h"

struct IPanel_101ac900
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4();
	virtual void vfunc5();
	virtual void vfunc6();
	virtual void vfunc7();
	virtual void vfunc8(int vpanel, int a);
};

IPanel_101ac900 *sub_101ac900();

void vgui2::Panel::sub_101aa0a0(int a)
{
	sub_101ac900()->vfunc8(vfunc0(), a);
}
// END FUNCTION

// FUNCTION: 0x101aa0d0 size=0x1e
#include "vgui2__Panel.h"
namespace lifted {
int sub_101ac900();
struct V { virtual int f0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual int f19(int); };
}
int vgui2::Panel::vfunc49()
{
    return ((lifted::V *)(lifted::sub_101ac900()))->f19(((lifted::V *)this)->f0());
}
// END FUNCTION

// FUNCTION: 0x101aa0f0 size=0x32
#include "vgui2__Panel.h"
namespace lifted {
int sub_101ac900();
struct V { virtual int f0(int); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual bool f20(int); };
}
bool vgui2::Panel::vfunc34(int a0)
{
    if (a0 == 0) {
        return 0;
    }
    int t0 = lifted::sub_101ac900();
    return ((lifted::V *)t0)->f20(((lifted::V *)this)->f0(a0));
}
// END FUNCTION

// FUNCTION: 0x101aa130 size=0x38
#include "vgui2__Panel.h"
struct IPanel_101aa130
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual bool HasParent(int vpanel, int potentialParent);
};
IPanel_101aa130 *sub_101ac900();
// TARGET: vgui2::Panel::vfunc35
// the SDK's Panel::HasParent, taking a Panel: ipanel()->HasParent(GetVPanel(), potentialParent->GetVPanel())
bool vgui2::Panel::vfunc35(vgui2::Panel *potentialParent)
{
	if (!potentialParent)
		return false;
	return sub_101ac900()->HasParent(vfunc0(), potentialParent->vfunc0());
}
// END FUNCTION

// FUNCTION: 0x101aa170 size=0x86
#include "vgui2__Panel.h"
extern "C" int _strcmpi(const char *, const char *);
// TARGET: vgui2::Panel::vfunc38
vgui2::Panel *vgui2::Panel::vfunc38(int name, bool recurse)
{
    int n = vfunc36();
    for (int i = 0; i < n; i++)
    {
        if (!_strcmpi(vfunc37(i)->vfunc18(), (const char *)name))
            return vfunc37(i);
        if (recurse)
        {
            Panel *p = vfunc37(i)->vfunc38(name, recurse);
            if (p)
                return p;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101aa200 size=0xa
#include "vgui2__Panel.h"
bool vgui2::Panel::vfunc39(char a0)
{
    *(char *)((char *)this + 0x32) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x101aa210 size=0x4
#include "vgui2__Panel.h"
bool vgui2::Panel::vfunc40()
{
    return *(bool *)((char *)this + 0x32);
}
// END FUNCTION

// FUNCTION: 0x101aa220 size=0x4
struct CUnknown101aa220 { int sub_101aa220(); };
int CUnknown101aa220::sub_101aa220()
{
    return *(int *)((char *)this + 8);
}
// END FUNCTION

// FUNCTION: 0x101aa230 size=0x1d
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual int f57(int, int); };
}
struct CUnknown101aa230 { void sub_101aa230(int); };
void CUnknown101aa230::sub_101aa230(int a0)
{
    if (a0 != (*(int *)((char *)this + 8))) {
        *(int *)((char *)this + 8) = a0;
        ((lifted::V *)this)->f57(0, 1);
    }
}
// END FUNCTION

// FUNCTION: 0x101aa250 size=0x5
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc72(unsigned short a0)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101aa260 size=0x6a
#include "vgui2__Panel.h"

class PanelV27View
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
	virtual void vfunc27(int *pa, int *pb);
};

class Member19View
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
	virtual void vfunc19(int a, int b, void *p);
};

class C101be7d0
{
public:
	void sub_101be760(void *pPanel);
};

void vgui2::Panel::sub_101aa260(int a, int b)
{
	if ( vfunc69() )
		return;

	if ( vfunc67() )
	{
		((Member19View *)*(void **)((char *)this + 0x1c))->vfunc19(a, b, this);
		return;
	}

	if ( *(void **)((char *)this + 0x50) )
		((C101be7d0 *)*(void **)((char *)this + 0x50))->sub_101be760(this);

	((PanelV27View *)this)->vfunc27(&a, &b);
	vfunc84(a, b);
}
// END FUNCTION

// FUNCTION: 0x101aa2d0 size=0x3f
namespace lifted {
struct C101be720 { int sub_101be720(); };
struct C101be760 { int sub_101be760(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual bool f67(); virtual void u68(); virtual bool f69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual int f85(); };
}
struct CUnknown101aa2d0 { void sub_101aa2d0(); };
void CUnknown101aa2d0::sub_101aa2d0()
{
    bool t0 = ((lifted::V *)this)->f69();
    if (t0 == 0) {
        bool t1 = ((lifted::V *)this)->f67();
        if (t1 == 0) {
            if ((*(int *)((char *)this + 0x50)) != 0) {
                ((lifted::C101be720 *)(*(int *)((char *)this + 0x50)))->sub_101be720();
                ((lifted::C101be760 *)(*(int *)((char *)this + 0x50)))->sub_101be760((int)this);
            }
            ((lifted::V *)this)->f85(); return;
        }
    }
}
// END FUNCTION

// FUNCTION: 0x101aa310 size=0x36
namespace lifted {
struct C101beb70 { int sub_101beb70(); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual bool f67(); virtual void u68(); virtual bool f69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual int f86(); };
}
struct CUnknown101aa310 { void sub_101aa310(); };
void CUnknown101aa310::sub_101aa310()
{
    bool t0 = ((lifted::V *)this)->f69();
    if (t0 == 0) {
        bool t1 = ((lifted::V *)this)->f67();
        if (t1 == 0) {
            if ((*(int *)((char *)this + 0x50)) != 0) {
                ((lifted::C101beb70 *)(*(int *)((char *)this + 0x50)))->sub_101beb70();
            }
            ((lifted::V *)this)->f86(); return;
        }
    }
}
// END FUNCTION

// FUNCTION: 0x101aa350 size=0x42
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual int f12(int, int); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual bool f67(); virtual void u68(); virtual bool f69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual int f87(int); };
}
struct CUnknown101aa350 { void sub_101aa350(int); };
void CUnknown101aa350::sub_101aa350(int a0)
{
    bool t0 = ((lifted::V *)this)->f69();
    if (t0 == 0) {
        bool t1 = ((lifted::V *)this)->f67();
        if (t1 != 0) {
            ((lifted::V *)(*(int *)((char *)this + 0x1c)))->f12(a0, (int)this); return;
        }
        ((lifted::V *)this)->f87(a0);
    }
}
// END FUNCTION

// FUNCTION: 0x101aa3a0 size=0x42
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual int f20(int, int); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual bool f67(); virtual void u68(); virtual bool f69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual int f88(int); };
}
struct CUnknown101aa3a0 { void sub_101aa3a0(int); };
void CUnknown101aa3a0::sub_101aa3a0(int a0)
{
    bool t0 = ((lifted::V *)this)->f69();
    if (t0 == 0) {
        bool t1 = ((lifted::V *)this)->f67();
        if (t1 != 0) {
            ((lifted::V *)(*(int *)((char *)this + 0x1c)))->f20(a0, (int)this); return;
        }
        ((lifted::V *)this)->f88(a0);
    }
}
// END FUNCTION

// FUNCTION: 0x101aa3f0 size=0x42
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual int f13(int, int); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual bool f67(); virtual void u68(); virtual bool f69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual int f89(int); };
}
struct CUnknown101aa3f0 { void sub_101aa3f0(int); };
void CUnknown101aa3f0::sub_101aa3f0(int a0)
{
    bool t0 = ((lifted::V *)this)->f69();
    if (t0 == 0) {
        bool t1 = ((lifted::V *)this)->f67();
        if (t1 != 0) {
            ((lifted::V *)(*(int *)((char *)this + 0x1c)))->f13(a0, (int)this); return;
        }
        ((lifted::V *)this)->f89(a0);
    }
}
// END FUNCTION

// FUNCTION: 0x101aa440 size=0x22
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual bool f67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual int f90(int); };
}
struct CUnknown101aa440 { void sub_101aa440(int); };
void CUnknown101aa440::sub_101aa440(int a0)
{
    bool t0 = ((lifted::V *)this)->f67();
    if (t0 == 0) {
        ((lifted::V *)this)->f90(a0);
    }
}
// END FUNCTION

// FUNCTION: 0x101aa470 size=0x17
struct CHost_101aa470 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(int a);
	void sub_101aa470(int a);
};
void CHost_101aa470::sub_101aa470(int a)
{
	if (a)
		v91(a);
}
// END FUNCTION

// FUNCTION: 0x101aa490 size=0x88
#include "vgui2__Panel.h"
struct CKeyInputView { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual bool IsKeyDown(int); };
struct CBuildGroupView { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void KeyCodeTyped(int, vgui2::Panel *); };
CKeyInputView *sub_101ac8b0();	// input()
// TARGET: vgui2::Panel::sub_101aa490
void vgui2::Panel::sub_101aa490(int code)
{
	if (!code)
		return;
	if (vfunc67())	// IsBuildGroupEnabled()
	{
		((CBuildGroupView *)m_unk1c[0])->KeyCodeTyped(code, this);
		return;
	}
	// handle focus change
	if (code == 0x43)	// KEY_TAB
	{
		// if shift is down goto previous tab position, otherwise goto next
		if (sub_101ac8b0()->IsKeyDown(0x4f) || sub_101ac8b0()->IsKeyDown(0x50))	// KEY_LSHIFT, KEY_RSHIFT
		{
			vfunc58(0);	// RequestFocusPrev()
		}
		else
		{
			vfunc59(0);	// RequestFocusNext()
		}
	}
	vfunc92(code);	// OnKeyCodeTyped(code)
}
// END FUNCTION

// FUNCTION: 0x101aa520 size=0x22
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual bool f67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual int f93(int); };
}
struct CUnknown101aa520 { void sub_101aa520(int); };
void CUnknown101aa520::sub_101aa520(int a0)
{
    bool t0 = ((lifted::V *)this)->f67();
    if (t0 == 0) {
        ((lifted::V *)this)->f93(a0);
    }
}
// END FUNCTION

// FUNCTION: 0x101aa550 size=0x17
struct CHost_101aa550 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(int a);
	void sub_101aa550(int a);
};
void CHost_101aa550::sub_101aa550(int a)
{
	if (a)
		v94(a);
}
// END FUNCTION

// FUNCTION: 0x101aa570 size=0x1c
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual bool f67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual bool f95(); };
}
struct CUnknown101aa570 { bool sub_101aa570(); };
bool CUnknown101aa570::sub_101aa570()
{
    bool t0 = ((lifted::V *)this)->f67();
    if (t0 == 0) {
        return ((lifted::V *)this)->f95();
    }
    return t0;
}
// END FUNCTION

// FUNCTION: 0x101aa590 size=0x30
#include "vgui2__Panel.h"
struct IP17 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual bool v17(); };
void vgui2::Panel::sub_101aa590()
{
	if (vfunc67()) {
		if ((*(IP17 **)((char *)this + 0x1c))->v17())
			vfunc4();
	} else
		vfunc96();
}
// END FUNCTION

// FUNCTION: 0x101aa5c0 size=0x58
#include "vgui2__Panel.h"
#include "vgui2__BuildGroup.h"

struct VGuiSystemView
{
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual int s9();
};

struct VGuiSchemeView
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
	virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
	virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
	virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
	virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
	virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
	virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
	virtual int s52(int);
};

int sub_101ac8b0();
int sub_101ac8d0();

int vgui2::Panel::vfunc12()
{
	int i = vfunc55();
	if (vfunc67())
		i = (*(vgui2::BuildGroup **)((char *)this + 0x1c))->vfunc22(this);

	if (((VGuiSystemView *)sub_101ac8b0())->s9() != 0)
		i = ((VGuiSystemView *)sub_101ac8b0())->s9();

	return ((VGuiSchemeView *)sub_101ac8d0())->s52(i);
}
// END FUNCTION

// FUNCTION: 0x101aa620 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc83()
{
}
// END FUNCTION

// FUNCTION: 0x101aa630 size=0x3
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc84(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x101aa640 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc85()
{
}
// END FUNCTION

// FUNCTION: 0x101aa650 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc86()
{
}
// END FUNCTION

// FUNCTION: 0x101aa660 size=0x3
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc87(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x101aa670 size=0x3
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc88(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x101aa680 size=0x3
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc89(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x101aa690 size=0x22
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual int f90(int); };
}
void vgui2::Panel::vfunc90(int a0)
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f90(a0); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101aa6c0 size=0x22
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual int f91(int); };
}
void vgui2::Panel::vfunc91(int a0)
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f91(a0); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101aa6f0 size=0x22
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual int f92(int); };
}
void vgui2::Panel::sub_101aa6f0(int a0)
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f92(a0); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101aa720 size=0x2a
#include "vgui2__Panel.h"
// vgui Panel::OnKeyTyped(wchar_t unichar): VtMB forwards the key to the parent
void vgui2::Panel::vfunc93(unsigned short unichar)
{
	if (vfunc31())
		((Panel *)vfunc31())->vfunc93(unichar);
}
// END FUNCTION

// FUNCTION: 0x101aa750 size=0x22
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual int f94(int); };
}
void vgui2::Panel::vfunc94(int a0)
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f94(a0); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101aa780 size=0x20
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual int f95(); };
}
void vgui2::Panel::vfunc95()
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f95(); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101aa7a0 size=0x20
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual int f96(); };
}
void vgui2::Panel::vfunc96()
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f96(); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101aa7c0 size=0x77
#include "vgui2__Panel.h"

int sub_101ac900();

struct SurfV
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void vfunc10(int, int *, int *, int *, int *);
};

struct SelfV
{
	virtual int vfunc0();
};

bool vgui2::Panel::vfunc25(int x, int y)
{
	int l, t, r, b;
	((SurfV *)sub_101ac900())->vfunc10(((SelfV *)this)->vfunc0(), &l, &t, &r, &b);
	if (x < l)
		return false;
	if (y < t)
		return false;
	if (x >= r)
		return false;
	bool inside = y < b;
	return inside;
}
// END FUNCTION

// FUNCTION: 0x101aa840 size=0x1b8
#include "vgui2__Panel.h"

#define V1(n) virtual void n();
#define V10(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3) V1(p##4) V1(p##5) V1(p##6) V1(p##7) V1(p##8) V1(p##9)
struct Target_101aa840
{
	V1(a0) V1(a1) V1(a2) V1(a3) V1(a4) V1(a5) V1(a6)
	virtual int vfunc7(int x, int y, bool bFlag);
};
struct IPanelV_101aa840
{
	V1(a0)
	virtual Target_101aa840 *vfunc1(int vpanel);
	V10(b)
	V1(c0) V1(c1) V1(c2) V1(c3) V1(c4)
	virtual int vfunc17(int vpanel, int index);
	V1(d0) V1(d1) V1(d2)
	virtual bool vfunc21(int vpanel);
};
extern IPanelV_101aa840 *sub_101ac900();

// TARGET: vgui2::Panel::vfunc7
// IsWithinTraverse(int x, int y, bool traversePopups)
int vgui2::Panel::vfunc7(int x, int y, bool traversePopups)
{
	// if this one is not visible, its children won't be either
	if (!(char)vfunc22())	// IsVisible() (bool: the header slot is still int)
		return 0;

	if (traversePopups)
	{
		int i, childCount = vfunc36();
		// check popups first
		for (i = childCount - 1; i >= 0; i--)
		{
			int panel = sub_101ac900()->vfunc17(vfunc0(), i);
			if (sub_101ac900()->vfunc21(panel))
			{
				panel = sub_101ac900()->vfunc1(panel)->vfunc7(x, y, true);
				if (panel != 0)
				{
					return panel;
				}
			}
		}

		// check children recursive, if you find one, just return first one
		for (i = childCount - 1; i >= 0; i--)
		{
			int panel = sub_101ac900()->vfunc17(vfunc0(), i);
			// we've already checked popups so ignore
			if (!sub_101ac900()->vfunc21(panel))
			{
				panel = sub_101ac900()->vfunc1(panel)->vfunc7(x, y, true);
				if (panel != 0)
				{
					return panel;
				}
			}
		}

		// check ourself
		if (vfunc25(x, y))
		{
			return vfunc0();
		}
	}
	else
	{
		// since we're not checking popups, it must be within us, so we can check ourself first
		if (vfunc25(x, y))
		{
			for (int i = vfunc36() - 1; i >= 0; i--)
			{
				int panel = sub_101ac900()->vfunc17(vfunc0(), i);
				// ignore popups
				if (!sub_101ac900()->vfunc21(panel))
				{
					panel = sub_101ac900()->vfunc1(panel)->vfunc7(x, y, false);
					if (panel != 0)
					{
						return panel;
					}
				}
			}
			return vfunc0();
		}
	}

	return 0;
}
// END FUNCTION

// FUNCTION: 0x101aaa00 size=0x48
#include "vgui2__Panel.h"
struct IPanelView {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual void GetAbsPos(int vguiPanel, int &x, int &y);
};
IPanelView *sub_101ac900();
void vgui2::Panel::vfunc26(int *x, int *y)
{
	int px, py;
	sub_101ac900()->GetAbsPos(vfunc0(), px, py);
	*x = *x + px;
	*y = *y + py;
}
// END FUNCTION

// FUNCTION: 0x101aaa50 size=0x48
#include "vgui2__Panel.h"

struct IPanel_101aaa50
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4();
	virtual void vfunc5();
	virtual void vfunc6();
	virtual void vfunc7();
	virtual void vfunc8();
	virtual void GetAbsPos(int vpanel, int &x, int &y);
};

IPanel_101aaa50 *sub_101ac900();

void vgui2::Panel::vfunc27(int *x, int *y)
{
	int px, py;
	sub_101ac900()->GetAbsPos(vfunc0(), px, py);

	*x = *x - px;
	*y = *y - py;
}
// END FUNCTION

// FUNCTION: 0x101aaaa0 size=0x2a
#include "vgui2__Panel.h"
#include "CheckImage.h"

struct ISurfacePopup_101aaaa0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
	virtual int CreatePopup(int panel, bool minimised, bool showTaskbarIcon);
};

int vgui2::Panel::vfunc28(bool showTaskbarIcon)
{
	return ((ISurfacePopup_101aaaa0 *)sub_101ac8d0())->CreatePopup(vfunc0(), false, showTaskbarIcon);
}
// END FUNCTION

// FUNCTION: 0x101aaad0 size=0xa
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc54(int a0)
{
    *(int *)((char *)this + 0xc) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101aaae0 size=0x4
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc55()
{
    return *(int *)((char *)this + 0xc);
}
// END FUNCTION

// FUNCTION: 0x101aaaf0 size=0x2a
#include "vgui2__Panel.h"

struct IPanel_101ac900
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4();
	virtual void vfunc5();
	virtual void SetMinimumSize(int vpanel, int wide, int tall);
};

IPanel_101ac900 *sub_101ac900();

void vgui2::Panel::sub_101aaaf0(int wide, int tall)
{
	sub_101ac900()->SetMinimumSize(vfunc0(), wide, tall);
}
// END FUNCTION

// FUNCTION: 0x101aab20 size=0x2a
struct IPanel_101aab20
{
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4();
	virtual void vfunc5();
	virtual void vfunc6();
	virtual void GetMinimumSize(int vpanel, int &wide, int &tall);
};

IPanel_101aab20 *sub_101ac900();

struct CUnknown101aab20
{
	virtual int GetVPanel();
	void sub_101aab20(int &wide, int &tall);	// GetMinimumSize
};

void CUnknown101aab20::sub_101aab20(int &wide, int &tall)
{
	sub_101ac900()->GetMinimumSize(GetVPanel(), wide, tall);
}
// END FUNCTION

// FUNCTION: 0x101aab50 size=0x7
struct CUnknown101aab50 { int sub_101aab50(); };
int CUnknown101aab50::sub_101aab50()
{
    return (*(char *)((char *)this + 0x4c)) & 1;
}
// END FUNCTION

// FUNCTION: 0x101aab60 size=0x11
struct CUnknown101aab60 { void sub_101aab60(char); };
void CUnknown101aab60::sub_101aab60(char a0)
{
    int t0 = (*(char *)((char *)this + 0x4c)) | (a0 & 1);
    *(char *)((char *)this + 0x4c) = (char)t0;
}
// END FUNCTION

// FUNCTION: 0x101aab80 size=0x8
struct S { int a[19]; unsigned char b0 : 1; unsigned char b1 : 1; unsigned char b2 : 1; bool sub_101aab80(); };
bool S::sub_101aab80() { return b1; }
// END FUNCTION

// FUNCTION: 0x101aab90 size=0x13
struct CUnknown101aab90 { void sub_101aab90(char); };
void CUnknown101aab90::sub_101aab90(char a0)
{
    int t0 = (*(char *)((char *)this + 0x4c)) | ((a0 & 1) + (a0 & 1));
    *(char *)((char *)this + 0x4c) = (char)t0;
}
// END FUNCTION

// FUNCTION: 0x101aabb0 size=0x34
#include "vgui2__Panel.h"
struct IPanelView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual int Slot10(int vpanel, int a, int b, int c, int d);
};
IPanelView *sub_101ac900();
// TARGET: vgui2::Panel::vfunc9
int vgui2::Panel::vfunc9(int a, int b, int c, int d)
{
	return sub_101ac900()->Slot10(vfunc0(), a, b, c, d);
}
// END FUNCTION

// FUNCTION: 0x101aabf0 size=0x1e
#include "vgui2__Panel.h"
namespace lifted {
int sub_101ac900();
struct V { virtual int f0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual int f16(int); };
}
int vgui2::Panel::vfunc36()
{
    return ((lifted::V *)(lifted::sub_101ac900()))->f16(((lifted::V *)this)->f0());
}
// END FUNCTION

// FUNCTION: 0x101aac10 size=0x45
#include "vgui2__Panel.h"
struct IT { virtual int t0(); virtual int t1(); };
struct IA { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9();
 virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(int, int); };
struct IB { virtual int v0(); virtual IT *v1(int); };
IA *sub_101ac900();
// TARGET: ?vfunc37@Panel@vgui2@@UAEPAV12@H@Z
vgui2::Panel *vgui2::Panel::vfunc37(int a)
{
	IA *s1 = sub_101ac900();
	IB *s2 = (IB *)sub_101ac900();
	return (vgui2::Panel *)s2->v1(s1->v17(vfunc0(), a))->t1();
}
// END FUNCTION

// FUNCTION: 0x101aac60 size=0x22
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual int f58(int); };
}
void vgui2::Panel::vfunc58(int a0)
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f58((int)this);
    }
}
// END FUNCTION

// FUNCTION: 0x101aac90 size=0x22
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual int f59(int); };
}
void vgui2::Panel::vfunc59(int a0)
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f59((int)this);
    }
}
// END FUNCTION

// FUNCTION: 0x101aacc0 size=0xc
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual int f105(int); };
}
int vgui2::Panel::vfunc15(int a0)
{
    a0 = (int)this;
    return ((lifted::V *)this)->f105(a0);
}
// END FUNCTION

// FUNCTION: 0x101aacd0 size=0x22
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual int f31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual int f105(int); };
}
void vgui2::Panel::vfunc105(Panel * a0)
{
    int t0 = ((lifted::V *)this)->f31();
    if (t0 != 0) {
        ((lifted::V *)(((lifted::V *)this)->f31()))->f105(*(int *)&a0); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101aad00 size=0x3
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc17()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101aad10 size=0x22
#include "vgui2__Panel.h"
struct ISurf { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); };
ISurf *sub_101ac8b0();
// TARGET: ?vfunc56@Panel@vgui2@@UAE_NXZ
bool vgui2::Panel::vfunc56() { ISurf *s = sub_101ac8b0(); int a = vfunc0(); return s->v3() == a ? true : false; }
// END FUNCTION

// FUNCTION: 0x101aad40 size=0xa
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc29(int a0)
{
    *(int *)((char *)this + 0x34) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101aad50 size=0x4
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc30()
{
    return *(int *)((char *)this + 0x34);
}
// END FUNCTION

// FUNCTION: 0x101aad60 size=0x3
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc13(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x101aad70 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc79()
{
}
// END FUNCTION

// FUNCTION: 0x101aad80 size=0xda
#include "vgui2__Panel.h"
#include <stdlib.h>
#include <string.h>

namespace
{
// vgui's Dar<ELEMTYPE> (public/vgui/Dar.h): count, capacity, data
template<class ELEMTYPE> class Dar
{
public:
	void EnsureCapacity(int wantedCapacity)
	{
		if(wantedCapacity<=_capacity){return;}

		//double capacity until it is >= wantedCapacity
		//this could be done with math, but iterative is just so much more fun
		int newCapacity=_capacity;
		if(newCapacity==0){newCapacity=1;}
		while(newCapacity<wantedCapacity){newCapacity*=2;}

		//allocate and zero newData
		ELEMTYPE* newData=new ELEMTYPE[newCapacity];
		if(newData==0){exit(0);return;}
		memset(newData,0,sizeof(ELEMTYPE)*newCapacity);
		_capacity=newCapacity;

		//copy data into newData
		for(int i=0;i<_count;i++){newData[i]=_data[i];}

		delete[] _data;
		_data=newData;
	}
	int GetCount()
	{
		return _count;
	}
	int AddElement(ELEMTYPE elem)
	{
		EnsureCapacity(_count+1);
		_data[_count]=elem;
		_count++;
		return _count - 1;
	}
	// returns the index of the element in the array, -1 if not found
	int FindElement(ELEMTYPE elem)
	{
		for(int i=0;i<_count;i++)
		{
			if(_data[i]==elem)
			{
				return i;
			}
		}
		return -1;
	}
	bool HasElement(ELEMTYPE elem)
	{
		if (FindElement(elem) >= 0)
		{
			return true;
		}
		return false;
	}
	void RemoveAll()
	{
		_count=0;
	}
	ELEMTYPE operator[](int index)
	{
		if((index<0)||(index>=_count))
		{
			return 0;
		}
		return _data[index];
	}
	int _count;
	int _capacity;
	ELEMTYPE *_data;
};
}

int sub_101ac8f0();	// ivgui()

struct IVGuiV_101aad80
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual int PanelToHandle(int panel);
};

// TARGET: vgui2::Panel::vfunc41
void vgui2::Panel::vfunc41(int arg)	// AddActionSignalTarget
{
	Panel *messageTarget = (Panel *)arg;
	int target = ((IVGuiV_101aad80 *)sub_101ac8f0())->PanelToHandle(messageTarget->vfunc0());
	if (!((Dar<int> *)((char *)this + 0x38))->HasElement(target))	// _actionSignalTargetDar
	{
		((Dar<int> *)((char *)this + 0x38))->AddElement(target);
	}
}
// END FUNCTION

// FUNCTION: 0x101aae60 size=0x65
struct P42Target
{
    virtual int vfunc0();
};

struct Surf42
{
    virtual void v0() = 0;  virtual void v1() = 0;  virtual void v2() = 0;  virtual void v3() = 0;
    virtual void v4() = 0;  virtual void v5() = 0;  virtual void v6() = 0;  virtual void v7() = 0;
    virtual void v8() = 0;  virtual void v9() = 0;  virtual void v10() = 0; virtual void v11() = 0;
    virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0;
    virtual int vfunc15(int) = 0;
};
Surf42 *sub_101ac8f0();

struct PanelV42
{
    char m_pad[0x38];
    int m_nCount;
    int m_nAlloc;
    int *m_pArray;

    int Find(int id)
    {
        for (int i = 0; i < m_nCount; i++)
            if (m_pArray[i] == id)
                return i;
        return -1;
    }
    bool IsValidIndex(int i) { return i >= 0 && i < m_nCount; }
    void sub_101aae60(P42Target *pTarget);
};

// TARGET: PanelV42::sub_101aae60
void PanelV42::sub_101aae60(P42Target *pTarget)
{
    int id = sub_101ac8f0()->vfunc15(pTarget->vfunc0());
    int i = Find(id);
    if (IsValidIndex(i))
    {
        for (int j = i; j < m_nCount - 1; j++)
            m_pArray[j] = m_pArray[j + 1];
        m_nCount--;
    }
}
// END FUNCTION

// FUNCTION: 0x101aaed0 size=0xd2
#include "vgui2__Panel.h"
#include "vgui2__KeyValues.h"

struct IVGui101aaed0
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual unsigned int HandleToPanel(int index);
	virtual void s17(); virtual void s18(); virtual void s19();
	virtual void PostMessage(unsigned int target, vgui2::KeyValues *params, unsigned int from, float delaySeconds = 0.0f);
};
IVGui101aaed0 *sub_101ac8f0();

template <class ELEMTYPE> class Dar101aaed0
{
public:
	int GetCount()
	{
		return _count;
	}
	ELEMTYPE operator[](int index)
	{
		if ((index < 0) || (index >= _count))
		{
			return 0;
		}
		return _data[index];
	}
	int _count;
	int _capacity;
	ELEMTYPE *_data;
};

struct PanelDarView101aaed0
{
	char pad[0x38];
	Dar101aaed0<int> _actionSignalTargetDar;
};

// TARGET: vgui2::Panel::vfunc43
void vgui2::Panel::vfunc43(void *pv)
{
	vgui2::KeyValues *message = (vgui2::KeyValues *)pv;
	// add who it was from the message
	message->vfunc17((int)"panel", (int)this);

	for (int i = ((PanelDarView101aaed0 *)this)->_actionSignalTargetDar.GetCount() - 1; i > 0; i--)
	{
		unsigned int panel = sub_101ac8f0()->HandleToPanel(((PanelDarView101aaed0 *)this)->_actionSignalTargetDar[i]);
		if (panel)
		{
			sub_101ac8f0()->PostMessage(panel, message->vfunc18(), vfunc0());
		}
	}

	// do this so we can save on one MakeCopy() call
	if (i == 0)
	{
		unsigned int panel = sub_101ac8f0()->HandleToPanel(((PanelDarView101aaed0 *)this)->_actionSignalTargetDar[i]);
		if (panel)
		{
			sub_101ac8f0()->PostMessage(panel, message, vfunc0());
		}
	}
	else
	{
		message->vfunc21();
	}
}
// END FUNCTION

// FUNCTION: 0x101aafb0 size=0x89
#include "vgui2__Panel.h"
struct PanelParentView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(int *, int *, int *, int *); };
struct PanelSurfaceView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(int, int, int, int, int); };
PanelSurfaceView *sub_101ac900();
// TARGET: vgui2::Panel::vfunc60
void vgui2::Panel::vfunc60(void *parent)
{
    if (*(void **)((char *)this + 0x14) == parent)
        return;
    *(void **)((char *)this + 0x14) = parent;
    if (parent)
    {
        int x, y, wide, tall;
        ((PanelParentView *)parent)->v4(&x, &y, &wide, &tall);
        sub_101ac900()->v11(vfunc0(), x, y, wide, tall);
    }
    else
    {
        sub_101ac900()->v11(vfunc0(), 0, 0, 0, 0);
    }
}
// END FUNCTION

// FUNCTION: 0x101ab040 size=0x4
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc61()
{
    return *(int *)((char *)this + 0x14);
}
// END FUNCTION

// FUNCTION: 0x101ab050 size=0xa
#include "vgui2__Panel.h"
bool vgui2::Panel::vfunc62(char a0)
{
    *(char *)((char *)this + 0x28) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x101ab060 size=0xa
#include "vgui2__Panel.h"
bool vgui2::Panel::vfunc63(char a0)
{
    *(char *)((char *)this + 0x29) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x101ab070 size=0xa
#include "vgui2__Panel.h"
bool vgui2::Panel::vfunc64(char a0)
{
    *(char *)((char *)this + 0x2a) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x101ab080 size=0xa
#include "vgui2__Panel.h"
bool vgui2::Panel::vfunc104(char a0)
{
    *(char *)((char *)this + 0x54) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x101ab090 size=0x34
#include "vgui2__Panel.h"
struct IPanelView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11();
	virtual int Slot12(int vpanel, int a, int b, int c, int d);
};
IPanelView *sub_101ac900();
// TARGET: vgui2::Panel::vfunc8
int vgui2::Panel::vfunc8(int a, int b, int c, int d)
{
	return sub_101ac900()->Slot12(vfunc0(), a, b, c, d);
}
// END FUNCTION

// FUNCTION: 0x101ab0d0 size=0x60
#include "vgui2__Panel.h"

struct VObj_101ab0d0 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4(int **a, int *b, int **c, int *d);
};

void vgui2::Panel::sub_101ab0d0(int *wide, int *tall)
{
	int *const t = tall;
	int *const w = wide;
	{ int a, b;
	sub_101a9920(wide, tall);
	VObj_101ab0d0 *o = *(VObj_101ab0d0 **)((char *)this + 0x14);
	if (o)
	{
		o->v4(&wide, &a, &tall, &b);
		*w -= (int)wide + (int)tall;
		*t -= a + b;
	} }
}
// END FUNCTION

// FUNCTION: 0x101ab130 size=0x32
#include "vgui2__Panel.h"
struct IPanelView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void GetSize(int vpanel, int &wide, int &tall);
};
IPanelView *sub_101ac900();
struct PV : vgui2::Panel {
	int sub_101ab130();
};
// TARGET: PV::sub_101ab130
int PV::sub_101ab130()
{
	int wide, tall;
	sub_101ac900()->GetSize(vfunc0(), wide, tall);
	return wide;
}
// END FUNCTION

// FUNCTION: 0x101ab170 size=0x2d
struct IPanel_101ab170
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(int vpanel, int a, int b);
};
IPanel_101ab170 *sub_101ac900();

struct PV
{
	virtual int vfunc0();
	int sub_101ab1a0();
	void sub_101ab170(int a);
};

// TARGET: PV::sub_101ab170
void PV::sub_101ab170(int a)
{
	sub_101ac900()->v4(vfunc0(), a, sub_101ab1a0());
}
// END FUNCTION

// FUNCTION: 0x101ab1a0 size=0x32
#include "vgui2__Panel.h"
struct IPanelView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void GetSize(int vpanel, int &wide, int &tall);
};
IPanelView *sub_101ac900();
struct PV : vgui2::Panel {
	int sub_101ab1a0();
};
// TARGET: PV::sub_101ab1a0
int PV::sub_101ab1a0()
{
	int tall, wide;
	sub_101ac900()->GetSize(vfunc0(), wide, tall);
	return tall;
}
// END FUNCTION

// FUNCTION: 0x101ab1e0 size=0x2d
#include "vgui2__Panel.h"
struct IPanelView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void SetSize(int vpanel, int wide, int tall);
};
IPanelView *sub_101ac900();
struct PV : vgui2::Panel {
	int sub_101ab130();
	void sub_101ab1e0(int tall);
};
// TARGET: PV::sub_101ab1e0
void PV::sub_101ab1e0(int tall)
{
	sub_101ac900()->SetSize(vfunc0(), sub_101ab130(), tall);
}
// END FUNCTION

// FUNCTION: 0x101ab210 size=0x4
#include "vgui2__Panel.h"
bool vgui2::Panel::vfunc47()
{
    return *(bool *)((char *)this + 0x19);
}
// END FUNCTION

// FUNCTION: 0x101ab220 size=0x1d
#include "vgui2__Panel.h"
void vgui2::Panel::sub_101ab220(char a) { if (a != m_c19) { m_c19 = a; vfunc57(0, 0); } }
// END FUNCTION

// FUNCTION: 0x101ab240 size=0x12
#include "vgui2__Panel.h"

// vgui2::BuildGroup: slot 11 is PanelAdded(Panel *)
struct BuildGroupView101ab240
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual int PanelAdded(vgui2::Panel *panel);
};

// SetBuildGroup
int vgui2::Panel::vfunc66(int buildGroup)
{
	m_unk1c[0] = buildGroup;
	return ((BuildGroupView101ab240 *)buildGroup)->PanelAdded(this);
}
// END FUNCTION

// FUNCTION: 0x101ab260 size=0xf
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual bool f1(); };
}
bool vgui2::Panel::vfunc67()
{
    if ((*(int *)((char *)this + 0x1c)) == 0) {
        return 0;
    }
    return ((lifted::V *)(*(int *)((char *)this + 0x1c)))->f1();
}
// END FUNCTION

// FUNCTION: 0x101ab270 size=0x1d
#include "vgui2__Panel.h"
struct VObj { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void f6(); };
void vgui2::Panel::vfunc68()
{
	if (vfunc31())
		((VObj *)vfunc31())->f6();
}
// END FUNCTION

// FUNCTION: 0x101ab290 size=0xa
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc50(int a0)
{
    *(int *)((char *)this + 0x24) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101ab2a0 size=0xa
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc51(int a0)
{
    *(int *)((char *)this + 0x20) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101ab2b0 size=0xc
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc52(int a0)
{
    *(int *)((char *)a0) = *(int *)((char *)this + 0x24);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101ab2c0 size=0xc
#include "vgui2__Panel.h"
int vgui2::Panel::vfunc53(int a0)
{
    *(int *)((char *)a0) = *(int *)((char *)this + 0x20);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101ab2d0 size=0x1e
namespace lifted {
int sub_101a9af0();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual int f6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual int f101(); };
}
struct CUnknown101ab2d0 { int sub_101ab2d0(); };
int CUnknown101ab2d0::sub_101ab2d0()
{
    lifted::sub_101a9af0();
    *(char *)((char *)this + 0x30) = 0;
    ((lifted::V *)this)->f101();
    return ((lifted::V *)this)->f6();
}
// END FUNCTION

// FUNCTION: 0x101ab2f0 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc101()
{
}
// END FUNCTION

// FUNCTION: 0x101ab300 size=0x71
#include "vgui2__Panel.h"

void vgui2::Panel::sub_101ab300(bool arg1, bool arg2)
{
	((char *)this)[0x30] = 1;
	if ( arg1 )
	{
		if ( arg2 )
			((char *)this)[0x31] = 1;
		sub_101ab2d0();
	}
	if ( arg2 )
	{
		((char *)this)[0x31] = 1;
		vfunc6();
		for ( int i = 0; i < vfunc36(); i++ )
			vfunc37(i)->vfunc57(0, 1);
	}
}
// END FUNCTION

// FUNCTION: 0x101ab380 size=0xe
#include "vgui2__Panel.h"
// TARGET: vgui2::Panel::vfunc69
bool vgui2::Panel::vfunc69() { if (vfunc55()) return false; return true; }
// END FUNCTION

// FUNCTION: 0x101ab390 size=0x32
#include "vgui2__Panel.h"
struct SurfView {
 virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
 virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
 virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
 virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
 virtual void s24(); virtual void s25(); virtual void s26();
 virtual void GetScreenSize(int &wide, int &tall);
};
SurfView *sub_101ac8b0();
// TARGET: vgui2::Panel::vfunc70
void vgui2::Panel::vfunc70()
{
    int wide, tall;
    sub_101ac8b0()->GetScreenSize(wide, tall);
    vfunc25(wide, tall);
}
// END FUNCTION

// FUNCTION: 0x101ab3d0 size=0x3
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc78(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x101ab3e0 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc80()
{
}
// END FUNCTION

// FUNCTION: 0x101ab3f0 size=0x1
#include "vgui2__Panel.h"
void vgui2::Panel::vfunc81()
{
}
// END FUNCTION

// FUNCTION: 0x101ab400 size=0x48
#include "vgui2__Panel.h"
namespace lifted {
int sub_101ac8f0();
struct V { virtual int f0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual bool f8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual int f17(int); virtual void u18(); virtual void u19(); virtual int f20(int); };
}
void vgui2::Panel::vfunc71()
{
    if ((*(char *)((char *)this + 0x10)) == 0) {
        *(char *)((char *)this + 0x10) = 1;
        *(char *)((char *)this + 0x32) = 0;
        bool t0 = ((lifted::V *)(lifted::sub_101ac8f0()))->f8();
        if (t0 != 0) {
            int t1 = lifted::sub_101ac8f0();
            ((lifted::V *)t1)->f17(((lifted::V *)this)->f0()); return;
        }
        ((lifted::V *)this)->f20(1);
    }
}
// END FUNCTION

// FUNCTION: 0x101ab450 size=0xa
struct CUnknown101ab450 { int sub_101ab450(int); };
int CUnknown101ab450::sub_101ab450(int a0)
{
    *(int *)((char *)this + 0x44) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101ab460 size=0x4
struct CUnknown101ab460 { int sub_101ab460(); };
int CUnknown101ab460::sub_101ab460()
{
    return *(int *)((char *)this + 0x44);
}
// END FUNCTION

// FUNCTION: 0x101ab470 size=0xa
struct CUnknown101ab470 { int sub_101ab470(int); };
int CUnknown101ab470::sub_101ab470(int a0)
{
    *(int *)((char *)this + 0x48) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101ab480 size=0x4
struct CUnknown101ab480 { int sub_101ab480(); };
int CUnknown101ab480::sub_101ab480()
{
    return *(int *)((char *)this + 0x48);
}
// END FUNCTION

// FUNCTION: 0x101ab490 size=0x49
#include "vgui2__Panel.h"
struct KVView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual int *v6(int *, const char *);
};
// TARGET: ?vfunc74@Panel@vgui2@@UAEHH@Z
int vgui2::Panel::vfunc74(int a)
{
	KVView *kv = (KVView *)a;
	int c;
	vfunc51(*kv->v6(&c, "FgColor"));
	return vfunc50(*kv->v6(&c, "BgColor"));
}
// END FUNCTION

// FUNCTION: 0x101ab4e0 size=0x267
#include "vgui2__Panel.h"
struct KVView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void *FindKey(const char *, int); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int GetInt(const char *, int); virtual void v10(); virtual const char *GetString(const char *, const char *); };
void *sub_101ac8d0();
struct VA { void sub_101ab470(int); };
struct VB { void sub_101ab450(int); };
struct VC { void sub_101ac6f0(const char *); };
struct SurfaceView { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();
virtual void b0();virtual void b1();virtual void b2();virtual void b3();virtual void b4();virtual void b5();virtual void b6();virtual void b7();virtual void b8();virtual void b9();
virtual void c0();virtual void c1();virtual void c2();virtual void c3();virtual void c4();virtual void c5();virtual void c6();virtual void c7();virtual void c8();virtual void c9();
virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8();
virtual void GetScreenSize(int &, int &); };
struct PV { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();
virtual void b0();virtual void b1();virtual void b2();virtual void b3();virtual void b4();virtual void b5();virtual void b6();virtual void b7();virtual void b8();virtual void b9();
virtual void c0();virtual void c1();virtual void c2();virtual void c3();virtual void c4();virtual void c5();virtual void c6();virtual void c7();virtual void c8();virtual void c9();
virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();
virtual void e0();virtual void e1();virtual void e2();virtual void e3();virtual void e4();virtual void e5();virtual void e6();virtual void e7();virtual void e8();virtual void e9();
virtual void SetEnabled(bool); };
// TARGET: vgui2::Panel::vfunc75
void vgui2::Panel::vfunc75(int p)
{
	KVView *kv = (KVView *)p;
	int sw, sh, x, y, wide, tall;
	((SurfaceView *)sub_101ac8d0())->GetScreenSize(sw, sh);
	sub_101a98c0(&x, &y);
	x = (int)(kv->GetInt("xpos", x) * (sw * (1.0 / 1024)));
	y = (int)(kv->GetInt("ypos", y) * (sh * (1.0 / 768)));
	sub_101a9890(x, y);
	if (kv->FindKey("zpos", 0))
		sub_101aa0a0(kv->GetInt("zpos", 0));
	sub_101a9920(&wide, &tall);
	wide = (int)(kv->GetInt("wide", wide) * (sw * (1.0 / 1024)));
	tall = (int)(kv->GetInt("tall", tall) * (sh * (1.0 / 768)));
	sub_101a98f0(wide, tall);
	((VA *)this)->sub_101ab470(kv->GetInt("AutoResize", 0));
	((VB *)this)->sub_101ab450(kv->GetInt("PinCorner", 0));
	if (kv->GetInt("IgnoreScheme", 0))
		sub_101a9af0();
	int state = kv->GetInt("visible", 1);
	if (state == 0)
		vfunc21(0);
	else if (state == 1)
		vfunc21(1);
	((PV *)this)->SetEnabled(kv->GetInt("enabled", 1));
	vfunc29(kv->GetInt("tabPosition", 0));
	((VC *)this)->sub_101ac6f0(kv->GetString("tooltiptext", 0));
	int b = kv->GetInt("paintbackground", -1);
	if (b >= 0)
		vfunc63(b != 0);
	int d = kv->GetInt("paintborder", -1);
	if (d >= 0)
		vfunc62(d != 0);
	const char *n = kv->GetString("fieldName", 0);
	if (n)
		sub_101a9810(n);
	vfunc68();
}
// END FUNCTION

// FUNCTION: 0x101ab750 size=0x10e
#include "vgui2__Panel.h"
struct CUnknown101ab480 { int pad[0x12]; int m_n48; int sub_101ab480(); };
struct CUnknown101ab460 { int pad[0x11]; int m_n44; int sub_101ab460(); };
int CUnknown101ab480::sub_101ab480() { return m_n48; }
int CUnknown101ab460::sub_101ab460() { return m_n44; }
struct KVX {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void SetString(const char *key, int val);
	virtual void SetInt(const char *key, int val);
};
#pragma warning(disable: 4716)
// TARGET: vgui2::Panel::vfunc76
int vgui2::Panel::vfunc76(int a)
{
	KVX *kv = (KVX *)a;
	int x, y, wide, tall;
	kv->SetString("ControlName", vfunc19());
	kv->SetString("fieldName", *(int *)((char *)this + 0x2c));
	sub_101a98c0(&x, &y);
	kv->SetInt("xpos", x);
	kv->SetInt("ypos", y);
	sub_101a9920(&wide, &tall);
	kv->SetInt("wide", wide);
	kv->SetInt("tall", tall);
	kv->SetInt("autoResize", ((CUnknown101ab480 *)this)->sub_101ab480());
	kv->SetInt("pinCorner", ((CUnknown101ab460 *)this)->sub_101ab460());
	kv->SetInt("visible", vfunc22() & 0xff);
	kv->SetInt("enabled", vfunc47() & 0xff);
	kv->SetInt("tabPosition", vfunc30());
}
// END FUNCTION

// FUNCTION: 0x101ab860 size=0x6
#include "vgui2__Panel.h"
namespace lifted {
extern int g_102d7be0;
}
int vgui2::Panel::vfunc77()
{
    return lifted::g_102d7be0;
}
// END FUNCTION

// FUNCTION: 0x101ab870 size=0xd
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual int f57(int, int); };
}
struct CUnknown101ab870 { int sub_101ab870(); };
int CUnknown101ab870::sub_101ab870()
{
    return ((lifted::V *)this)->f57(0, 0);
}
// END FUNCTION

// FUNCTION: 0x101ab880 size=0xd
#include "vgui2__Panel.h"
namespace lifted {
struct C101be7d0 { int sub_101be7d0(); };
}
void vgui2::Panel::vfunc2()
{
    if ((*(int *)((char *)this + 0x50)) != 0) {
        ((lifted::C101be7d0 *)(*(int *)((char *)this + 0x50)))->sub_101be7d0(); return;
    }
}
// END FUNCTION

// FUNCTION: 0x101abf60 size=0x6
#include "vgui2__Panel.h"
namespace lifted {
extern char g_102d8128;
}
int vgui2::Panel::vfunc102()
{
    return (int)&lifted::g_102d8128;
}
// END FUNCTION

// FUNCTION: 0x101abf70 size=0x4cc
#include "vgui2__Panel.h"
#pragma pointers_to_members(full_generality, virtual_inheritance)
struct MMItem {
	int p0; int id; int p8; int pc;
	void (vgui2::Panel::*func)();
	int numParams; int t1; const char *n1; int t2; const char *n2; int nameSymbol; int pad[2];
};
struct PMap { MMItem *items; int numFields; int p8; PMap *base; int processed; };
struct KVV {
	virtual const char *GetName(); virtual int GetNameSymbol();
	virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual int GetInt(const char *, int); virtual float GetFloat(const char *, float);
	virtual const char *GetString(const char *, const char *); virtual void *GetPtr(const char *, void *);
};
struct IVG { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void DPrintf(const char *, ...); };
IVG *sub_101ac8f0();
typedef void (vgui2::Panel::*F_Void)();
typedef void (vgui2::Panel::*F_II)(int, int);
typedef void (vgui2::Panel::*F_PI)(void *, int);
typedef void (vgui2::Panel::*F_SI)(const char *, int);
typedef void (vgui2::Panel::*F_SS)(const char *, const char *);
typedef void (vgui2::Panel::*F_IS)(int, const char *);
typedef void (vgui2::Panel::*F_PS)(void *, const char *);
typedef void (vgui2::Panel::*F_B)(bool);
typedef void (vgui2::Panel::*F_S)(const char *);
typedef void (vgui2::Panel::*F_I)(int);
typedef void (vgui2::Panel::*F_F)(float);
typedef void (vgui2::Panel::*F_P)(void *);
// TARGET: vgui2::Panel::vfunc16
void vgui2::Panel::vfunc16(void *pp, int from)
{
	KVV *params = (KVV *)pp;
	int id = params->GetInt("_id", 0);
	int iMessageName = params->GetNameSymbol();
	PMap *panelMap = (PMap *)vfunc102();
	if (!panelMap->processed)
		sub_101ac570(panelMap);
	for (; panelMap != 0; panelMap = panelMap->base)
	{
		MMItem *m = panelMap->items;
		for (int i = 0; i < panelMap->numFields; i++)
		{
			if ((id && m[i].id == id) || (iMessageName == m[i].nameSymbol))
			{
				switch (m[i].numParams)
				{
				case 2:
					if (m[i].t1 == 2 && m[i].t2 == 2)
						(this->*((F_II)m[i].func))(params->GetInt(m[i].n1, 0), params->GetInt(m[i].n2, 0));
					else if (m[i].t1 == 4 && m[i].t2 == 2)
						(this->*((F_PI)m[i].func))(params->GetPtr(m[i].n1, 0), params->GetInt(m[i].n2, 0));
					else if (m[i].t1 == 1 && m[i].t2 == 2)
						(this->*((F_SI)m[i].func))(params->GetString(m[i].n1, ""), params->GetInt(m[i].n2, 0));
					else if (m[i].t1 == 1 && m[i].t2 == 1)
						(this->*((F_SS)m[i].func))(params->GetString(m[i].n1, ""), params->GetString(m[i].n2, ""));
					else if (m[i].t1 == 2 && m[i].t2 == 1)
						(this->*((F_IS)m[i].func))(params->GetInt(m[i].n1, 0), params->GetString(m[i].n2, ""));
					else if (m[i].t1 == 4 && m[i].t2 == 1)
						(this->*((F_PS)m[i].func))(params->GetPtr(m[i].n1, 0), params->GetString(m[i].n2, ""));
					else
						sub_101ac8f0()->DPrintf("Message '%s', sent to '%s', has invalid parameter types\n", params->GetName(), vfunc18());
					break;
				case 1:
					switch (m[i].t1)
					{
					case 5:
						(this->*((F_B)m[i].func))(params->GetInt(m[i].n1, 0) != 0);
						break;
					case 1:
						(this->*((F_S)m[i].func))(params->GetString(m[i].n1, ""));
						break;
					case 2:
						(this->*((F_I)m[i].func))(params->GetInt(m[i].n1, 0));
						break;
					case 3:
						(this->*((F_F)m[i].func))(params->GetFloat(m[i].n1, 0));
						break;
					case 4:
						(this->*((F_P)m[i].func))(params->GetPtr(m[i].n1, 0));
						break;
					case 6:
						if (m[i].n1)
							(this->*((F_P)m[i].func))(params->GetPtr(m[i].n1, 0));
						else
							(this->*((F_P)m[i].func))(params);
						break;
					default:
						sub_101ac8f0()->DPrintf("Message '%s', sent to '%s', has an invalid parameter type\n", params->GetName(), vfunc18());
						break;
					}
					break;
				default:
					(this->*(m[i].func))();
					break;
				}
				break;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x101ac440 size=0x27
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual bool f14(int); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual int f38(int, int); };
}
bool vgui2::Panel::vfunc44(int a0, int a1)
{
    int t0 = ((lifted::V *)this)->f38(a0, 0);
    if (t0 != 0) {
        return ((lifted::V *)t0)->f14(a1);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101ac470 size=0x33
#include "vgui2__Panel.h"
struct IVGuiPM {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void PostMessage(int target, void *params, int from, float delaySeconds);
};
extern IVGuiPM *sub_101ac8f0();

// Panel::PostMessage(Panel *target, KeyValues *message, float delay) (vgui_controls/Panel.cpp)
// TARGET: vgui2::Panel::vfunc23
void vgui2::Panel::vfunc23(Panel *target, void *message, float delay)
{
	sub_101ac8f0()->PostMessage(target->vfunc0(), message, vfunc0(), delay);
}
// END FUNCTION

// FUNCTION: 0x101ac4b0 size=0x2f
#include "vgui2__Panel.h"

struct IVGuiView24
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void PostMessage(int target, int message, int from, float delay);	// slot 20
};
int sub_101ac8f0();

// PostMessage(target, message, delay): ivgui()->PostMessage(target, message, GetVPanel(), delay)
void vgui2::Panel::vfunc24(int target, int message, float delay)
{
	((IVGuiView24 *)sub_101ac8f0())->PostMessage(target, message, vfunc0(), delay);
}
// END FUNCTION

// FUNCTION: 0x101ac4e0 size=0x55
#include "vgui2__Panel.h"
struct IVGuiView101ac4e0
{
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
	virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
	virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
	virtual void PostMessage(int target, void *message, int from, float delay);
};
struct KeyValuesView101ac4e0
{
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
	virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
	virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
	virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
	virtual void d20();
	virtual void deleteThis();
};
IVGuiView101ac4e0 *sub_101ac8f0();
// TARGET: vgui2::Panel::vfunc45
void vgui2::Panel::vfunc45(int childName, void *message)
{
	Panel *child = vfunc38(childName, false);
	if (child)
	{
		sub_101ac8f0()->PostMessage(child->vfunc0(), message, vfunc0(), 0.0f);
	}
	else
	{
		((KeyValuesView101ac4e0 *)message)->deleteThis();
	}
}
// END FUNCTION

// FUNCTION: 0x101ac540 size=0x21
#include "vgui2__Panel.h"
#include "vgui2__KeyValues.h"
// TARGET: vgui2::Panel::vfunc14
// the SDK's Panel::RequestInfo(KeyValues *): ask the parent
bool vgui2::Panel::vfunc14(vgui2::KeyValues *data)
{
	if (vfunc31())
		return vfunc31()->vfunc14(data);
	return false;
}
// END FUNCTION

// FUNCTION: 0x101ac570 size=0xc1
struct ISymTable_101ac570
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual int GetSymbolForString(const char *name);
};

ISymTable_101ac570 *__cdecl sub_101ac930();

struct MessageMapItem_t_101ac570
{
	const char *name;        // +0x00
	char pad04[0x28 - 4];
	const char *firstparam;  // +0x28
	int pad2c;
	const char *secondparam; // +0x30
	int nameSymbol;          // +0x34
	int firstparamSymbol;    // +0x38
	int secondparamSymbol;   // +0x3c
};

struct PanelMessageMap_101ac570
{
	MessageMapItem_t_101ac570 *dataDesc; // +0x00
	int dataNumFields;                   // +0x04
	const char *dataClassName;           // +0x08
	PanelMessageMap_101ac570 *baseMap;   // +0x0c
	int processed;                       // +0x10
};

extern PanelMessageMap_101ac570 g_102d8128;

// TARGET: sub_101ac570
void __stdcall sub_101ac570(PanelMessageMap_101ac570 *map)
{
	while (map && !map->processed)
	{
		if (map->baseMap == (PanelMessageMap_101ac570 *)1)
		{
			map->baseMap = &g_102d8128;
		}

		for (int i = 0; i < map->dataNumFields; i++)
		{
			MessageMapItem_t_101ac570 *item = &map->dataDesc[i];
			if (item->name)
				item->nameSymbol = sub_101ac930()->GetSymbolForString(item->name);
			else
				item->nameSymbol = -1;

			if (item->firstparam)
				item->firstparamSymbol = sub_101ac930()->GetSymbolForString(item->firstparam);
			else
				item->firstparamSymbol = -1;

			if (item->secondparam)
				item->secondparamSymbol = sub_101ac930()->GetSymbolForString(item->secondparam);
			else
				item->secondparamSymbol = -1;
		}

		map->processed = 1;
		map = map->baseMap;
	}
}
// END FUNCTION

// FUNCTION: 0x101ac640 size=0xc
#include "vgui2__Panel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual int f20(int); };
}
void vgui2::Panel::vfunc82()
{
    if (((int)this) != 0) {
        ((lifted::V *)this)->f20(1);
    }
}
// END FUNCTION
