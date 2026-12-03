// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10174800 size=0x14a
#include "VCharWizardUI.h"
class IVScheme { public: virtual int v0(); virtual void *LoadScheme(const char *); };
IVScheme *sub_101ac8c0();
extern char g_102de300[];
extern char g_105fb201, g_105fb1fe, g_105fb1fc, g_105fb1fd;
extern VCharWizardUI *g_105fb1f8;
extern void (*g_101e3108)(const char *pMsg, ...);
extern "C" int sub_100cd0f0();
extern "C" int sub_100cd100();
VCharWizardUI::VCharWizardUI(int a)
    : CHudElement(a), CBasePanel(0, a), m_bkg(this, "BkgFrame", g_102de300), m_txt(this, "Text")
{
	g_105fb201 = 0;
	void *scheme = sub_101ac8c0()->LoadScheme("Resource/VampireScheme.res");
	if (!scheme)
		g_101e3108("Error loading '%s'\n", "Resource/VampireScheme.res");
	CBasePanel::sub_101aa230(scheme);
	CBasePanel::sub_10174c00(0);
	CBasePanel::vfunc39(0);
	CBasePanel::vfunc54(2);
	CBasePanel::sub_101a9950(0, 0, (int)(1024.0 * (sub_100cd100() * 0.0009765625)), (int)(768.0 * (sub_100cd0f0() * 0.0013020833333333333)));
	CBasePanel::sub_101aa0a0(0x4b0);
	m_bkg.sub_101aa230(scheme);
	m_txt.sub_101aa230(scheme);
	g_105fb1fe = 1;
	g_105fb1f8 = this;
	g_105fb1fc = 0;
	g_105fb1fd = 0;
	CBasePanel::vfunc101();
}
// END FUNCTION

// FUNCTION: 0x10174950 size=0x1e
#include "VCharWizardUI.h"

// VC6 writes VCharWizardUI's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
VCharWizardUI *pcd_emit_10174950(const VCharWizardUI &other) { return new VCharWizardUI(other); }

// TARGET: ??_GVCharWizardUI@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10174970 size=0x48
#include "VCharWizardUI.h"
extern int g_105fb1f8;
typedef vgui2::TextEntry TE;
typedef vgui2::Label LB;
// TARGET: ??1VCharWizardUI@@UAE@XZ
VCharWizardUI::~VCharWizardUI()
{
	sub_10174b20();
	g_105fb1f8 = 0;
	((TE *)((char *)this + 0x238))->TE::~TE();
	((LB *)((char *)this + 0x180))->LB::~LB();
}
// END FUNCTION

// FUNCTION: 0x10174b50 size=0x25
#include "VCharWizardUI.h"
int sub_1016a6b0();
void VCharWizardUI::sub_10174b50()
{
	int n = sub_1016a6b0();
	((CBasePanel *)((char *)this + 0x10))->vfunc33(n);
	((CBasePanel *)((char *)this + 0x10))->sub_101aa0a0(0x4b0);
}
// END FUNCTION

// FUNCTION: 0x10174b80 size=0x7a
#include "VCharWizardUI.h"

extern int sub_100cd0f0();
extern int sub_100cd100();
#define XRES(x) ((int)((x) * (sub_100cd100() * 0.0009765625)))
#define YRES(y) ((int)((y) * (sub_100cd0f0() * 0.0013020833333333333)))

// TARGET: VCharWizardUI::vfunc2
void VCharWizardUI::vfunc2()
{
	sub_10174b20();
	CBasePanel *p = (CBasePanel *)((char *)this + 0x10);
	p->sub_101a9950(0, 0, XRES(1024.0), YRES(768.0));
	p->vfunc54(2);
	p->sub_101aa0a0(0x4b0);
	sub_101749c0();
}
// END FUNCTION

// FUNCTION: 0x10174c30 size=0x1
#include "VCharWizardUI.h"
void VCharWizardUI::Think() {}
// END FUNCTION

// FUNCTION: 0x10174c60 size=0x1b
#include "VCharWizardUI.h"
extern bool g_105fb201;
int VCharWizardUI::sub_10174c60() { if (sub_100f05b0() && g_105fb201) return 1; return 0; }
// END FUNCTION

// FUNCTION: 0x101760b0 size=0x8
#include "VCharWizardUI.h"

// The vtable of VCharWizardUI's base at +0x10 holds the this-adjusting thunk (this -= 0x10) of VCharWizardUI::Think; VC6 writes it
// with the class's vtables, which `new` in a function nothing calls emits here
VCharWizardUI *pcd_emit_101760b0(const VCharWizardUI &other) { return new VCharWizardUI(other); }

// TARGET: ?Think@VCharWizardUI@@WBA@AEXXZ
// END FUNCTION
