// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10063750 size=0x203
#include "CTargeted.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
char *sub_1018c870(const char *);
int sub_100cd0f0();
int sub_100cd100();
extern char g_103eef44, g_103eef04, g_103eef68, g_103eef9c, g_103eee68;
extern int g_103eef48, g_103eef38, g_103eef00, g_103eef98, g_103eee5c, g_103eee54;
extern int g_103eeedc, g_103eeeec;
extern float g_103eefec;
extern int g_103eef6c[10];
extern int g_103eeeb4[];
extern double g_10227ec8, g_1022b2a8, g_10227eb8, g_1022b2a0;
CTargeted::CTargeted(int a)
    : CManagedHudElement(a, (int)"Targeted")
{
	sub_10063a70();
	vfunc63(0);
	sub_101a9890(m_n178, m_n17c);
	sub_101a98f0(m_n180, m_n184);
	g_103eef44 = 0;
	g_103eef04 = 0;
	g_103eef68 = 0;
	g_103eef48 = 0xff;
	m_p1bc = 0;
	m_p1b8 = 0;
	m_p1b4 = 0;
	m_p1cc = 0;
	m_p1c8 = 0;
	m_p1c0 = 0;
	m_p1c4 = 0;
	g_103eef38 = 0;
	g_103eef00 = 0;
	g_103eef98 = 0;
	int *p = g_103eeeb4;
	memset(g_103eef6c, 0, sizeof(g_103eef6c));
	do {
		int a, b;
		if ((int)p < (int)&g_103eeedc)
			a = b = 0x100;
		else if ((int)p < (int)&g_103eeeec)
			a = b = 0x80;
		else
			a = b = 0x40;
		p[-1] = a;
		p[0] = b;
		p += 2;
	} while ((int)p < (int)&g_103eef04);
	g_103eee5c = 0;
	g_103eee68 = 0;
	g_103eee54 = -1;
	g_103eef9c = 0;
	IFontLike *f = sub_101ac830();
	m_nFont1a8 = f->GetFont(sub_1018c870("PercolatorMedium"));
	m_nFont1ac = f->GetFont(sub_1018c870("BenguiatBig"));
	m_nFont1b0 = f->GetFont(sub_1018c870("Copperplate"));
	sub_10063d40();
	m_n1d8 = (int)(sub_100cd100() * g_1022b2a8 * g_10227ec8);
	m_n1dc = (int)(sub_100cd0f0() - sub_100cd0f0() * g_1022b2a0 * g_10227eb8);
	m_n1d0 = 0;
	m_p220 = 0;
	g_103eefec = 0.0f;
}
// END FUNCTION

// FUNCTION: 0x10063980 size=0x1e
#include "CTargeted.h"

// VC6 writes CTargeted's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CTargeted *pcd_emit_10063980(const CTargeted &other) { return new CTargeted(other); }

// TARGET: ??_GCTargeted@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100639a0 size=0xd0
#include "CTargeted.h"
struct CTgtObj { virtual ~CTgtObj() {} };
extern CTgtObj *g_103eee5c;
extern CTgtObj *g_103eef6c[10];
// TARGET: ??1CTargeted@@UAE@XZ
CTargeted::~CTargeted()
{
	CBasePanel::sub_101a9ff0(0);
	delete m_p1b4;
	delete m_p1b8;
	delete m_p1bc;
	delete m_p1c0;
	delete m_p1c4;
	delete m_p1c8;
	delete m_p1cc;
	for (int i = 0; i < 10; i++)
		delete g_103eef6c[i];
	delete g_103eee5c;
	delete m_p220;
}
// END FUNCTION

// FUNCTION: 0x10063c80 size=0xb4
#include "CTargeted.h"
#include "C_BasePlayer.h"

struct CvarQV {
	virtual void d0();
	virtual bool vfunc1();
	char m_pad[0x2c - 4];
	int m_field2c;
};
struct CvarV {
	int m_unk0;
	CvarQV *m_q;
};
struct CvarSystemV {
	virtual void d0(); virtual void d1();
	virtual CvarV *v2(const char *name);
};
struct GV52 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
	virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
	virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
	virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
	virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
	virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34();
	virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
	virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44();
	virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49();
	virtual void d50(); virtual void d51();
	virtual float v52();
};
struct GV2 {
	virtual void d0(); virtual void d1();
	virtual bool v2(int);
};

extern C_BasePlayer *g_104a0d50;
extern CvarSystemV *g_104a57e0;
extern GV52 *g_1027ba58;
extern GV2 *g_10286860;

bool CTargeted::vfunc107()
{
	if (g_104a0d50 && g_104a0d50->sub_100a7890())
		return false;
	static CvarV *s_p = g_104a57e0->v2("v_hidevgui");
	CvarV *pCvar = s_p;
	if (pCvar && !pCvar->m_q->vfunc1() && pCvar->m_q->m_field2c)
		return false;
	if (g_1027ba58->v52() > 0.0f)
		return false;
	return sub_10163bf0() && !g_10286860->v2(0);
}
// END FUNCTION

// FUNCTION: 0x10063d40 size=0x23
#include "CTargeted.h"
extern char g_103eee68;
extern char g_103eef9d;
extern float g_103eefec;
// TARGET: CTargeted::vfunc112
void CTargeted::vfunc112()
{
	g_103eee68 = 0;
	g_103eef9d = 0;
	vfunc5_hud(false);
	g_103eefec = 0.0f;
}
// END FUNCTION

// FUNCTION: 0x10064ab0 size=0x1
#include "CTargeted.h"
void CTargeted::vfunc97()
{
}
// END FUNCTION
