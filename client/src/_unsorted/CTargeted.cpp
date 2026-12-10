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

bool CTargeted::ShouldDraw()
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

// FUNCTION: 0x10063d70 size=0x938
#include "CTargeted.h"
#include "CHUDSprite.h"
#include "C_BasePlayer.h"
#include "engineclient.h"
#include "ehandle.h"
#include <stdio.h>
#include <string.h>

int sub_100cd0f0();
int sub_100cd100();
int sub_1009b210();
void sub_100650c0();

#define TGT_XRES(x) ((x) * ((float)sub_100cd100() / 1024.0))
#define TGT_YRES(y) ((y) * ((float)sub_100cd0f0() / 768.0))

#define TGT_V10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct TgtNetView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int vfunc9(); };
struct TgtWeaponView
{
	TGT_V10(a0) TGT_V10(a1) TGT_V10(a2) TGT_V10(a3) TGT_V10(a4) TGT_V10(a5) TGT_V10(a6)
	TGT_V10(a7) TGT_V10(a8) TGT_V10(a9) TGT_V10(b0) TGT_V10(b1) TGT_V10(b2) TGT_V10(b3)
	virtual void c140(); virtual void c141(); virtual void c142(); virtual void c143(); virtual void c144(); virtual void c145(); virtual void c146(); virtual void c147();
	virtual int vfunc148(int);
	virtual void c149(); virtual void c150(); virtual void c151(); virtual void c152(); virtual void c153(); virtual void c154(); virtual void c155(); virtual void c156();
	virtual int vfunc157();
	int m_4; TgtNetView m_net;
	bool sub_1007cd80();
};
struct TgtPlayerView
{
	bool sub_100a5a80();
	char sub_1008eb70();
	int sub_10097f80(int);
};

extern char g_103eef68;
extern char g_103eef04;
extern int g_103eef48;
extern float g_103eefec;
extern CHUDSprite *g_103eef38;
extern CBaseHandle g_103eef34;
extern CHUDSprite *g_103eef98;
extern int g_10288098;
extern unsigned int g_1028809c;
extern unsigned char g_1028809d;
extern unsigned char g_1028809e;
extern unsigned char g_1028809f;
extern CHUDSprite *g_103eee5c;
extern CHUDSprite *g_103eef00;
extern CHUDSprite *g_103eef4c[4];
extern char g_103eef9c;
extern float g_103eefa0;
extern float g_103eef60;

struct TgtRect { int a, b, c, d; };

// TARGET: CTargeted::vfunc98
void CTargeted::vfunc98()
{
	if (!ShouldDraw())
		return;
	TgtPlayerView *pPlayer = (TgtPlayerView *)C_BasePlayer::GetLocalPlayer();
	if (pPlayer && pPlayer->sub_100a5a80())
	{
		static_cast<IManagedHudElement *>(this)->vfunc5_hud(false);
		return;
	}
	if (m_p220 == NULL)
		m_p220 = (CTgtObj *)new CHUDSprite("hud/new_ui/leftselecthighlight", 0, 0, 0x80, 0x100, 0x80, 0x100);
	if (m_p1b4 == NULL)
	{
		m_p1b4 = (CTgtObj *)new CHUDSprite("hud/AmmoDis_Frame_Top", 0, 0, 0x100, 0x40, 0x100, 0x40);
		m_p1b8 = (CTgtObj *)new CHUDSprite("hud/AmmoDis_Frame_Bottom_Dis", 0, 0, 0x100, 0x40, 0x100, 0x40);
		m_p1bc = (CTgtObj *)new CHUDSprite("hud/AmmoDis_Frame_Bottom_Ammo", 0, 0, 0x100, 0x40, 0x100, 0x40);
		m_p1c0 = (CTgtObj *)new CHUDSprite("hud/BloodDrop", 0, 0, 0x10, 0x10, 0x10, 0x10);
		m_p1c4 = (CTgtObj *)new CHUDSprite("hud/FaithDrop", 0, 0, 0x10, 0x10, 0x10, 0x10);
		m_p1c8 = (CTgtObj *)new CHUDSprite("hud/TargetedAttack_ProgressBar", 0, 0, m_n19c, m_n1a0, m_n19c, m_n1a0);
		m_p1cc = (CTgtObj *)new CHUDSprite("hud/TargetedAttack_ProgressLiquid", 0, 0, m_n19c, m_n1a0, m_n19c, m_n1a0);
	}
	if (pPlayer)
		pPlayer->sub_1008eb70();
	int wide, tall;
	sub_101a98c0(&wide, &tall);

	if (g_103eef68 && g_103eef48 < 255)
	{
		int a = g_103eef48 + 5;
		if (a > 255)
			g_103eef48 = 255;
		else
			g_103eef48 = a;
	}
	else if (g_103eef04 && g_103eef48 > 0)
	{
		int a = g_103eef48 - 5;
		g_103eef48 = a < 0 ? 0 : a;
	}
	if (!g_103eef68)
		return;

	TgtRect rc;
	rc.a = 0;
	rc.c = 0;
	rc.b = m_n180;
	rc.d = m_n184;
	TgtWeaponView *pWeapon = (TgtWeaponView *)sub_1009b210();
	if (pWeapon)
	{
		if (pWeapon->m_net.vfunc9() != m_pad1d4)
		{
			delete (CHUDSprite *)m_n1d0;
			m_pad1d4 = pWeapon->m_net.vfunc9();
			const char *pName = sub_10065230(m_pad1d4);
			if (pName && strlen(pName))
				m_n1d0 = (int)new CHUDSprite(pName, 0, 0, 0x80, 0x40, 0x80, 0x40);
			else
				m_n1d0 = 0;
		}
		if (m_n1d0)
		{
			((CHUDSprite *)m_n1d0)->sub_10059b70(m_n1d8, m_n1dc,
				(int)TGT_XRES(128),
				(int)TGT_YRES(64),
				g_103eef48);
			if (*(int *)((char *)pWeapon + 0x7a4) > 0 && pWeapon->sub_1007cd80())
			{
				int y1 = (int)(m_n17c - (sub_100cd0f0() - TGT_YRES(87)));
				int y2 = (int)(m_n17c - (sub_100cd0f0() - TGT_YRES(140)));
				int clip = *(int *)((char *)pWeapon + 0x7ac);
				if (clip < 0)
					clip = 0;
				char buf[32];
				int x;
				sprintf(buf, "%d/%d", clip, pWeapon->vfunc148(0));
				sub_10064c70(m_nFont1ac, buf, &x);
				g_pMatSystemSurface->vfunc12(m_nFont1b0, x, y1, 0xcc, 0xcc, 0x99, g_103eef48, buf);
				if (pPlayer)
				{
					sprintf(buf, "%d", pPlayer->sub_10097f80(*(int *)((char *)pWeapon + 0x7a4)));
					sub_10064c70(m_nFont1b0, buf, &x);
					g_pMatSystemSurface->vfunc12(m_nFont1b0, x, y2, 0xcc, 0xcc, 0x99, g_103eef48, buf);
				}
			}
		}
	}

	if (g_103eefec > 0.0)
	{
		float dt = engine->Time(0) - g_103eefec;
		int alpha;
		if (dt < 3.0)
			alpha = 255;
		else if (dt < 4.0)
			alpha = (int)((1.0 - (dt - 3.0)) * 255.0);
		else
			alpha = 0;
		if (alpha > 0)
		{
			TgtRect r2;
			r2.a = 0x78;
			r2.b = 4;
			r2.d = 0xbe;
			r2.c = 0x3b;
			((CHUDSprite *)m_p220)->sub_1005c430(0,
				(int)(sub_100cd0f0() - TGT_YRES(141)),
				(int)TGT_XRES(116),
				(int)TGT_YRES(131),
				(int)&r2, alpha);
		}
	}

	if (g_103eef38)
	{
		CHUDSprite *pSprite = g_103eef38;
		if (!g_103eef34.Get() && g_103eef98)
		{
			sub_10064960(g_103eef98, 0x5a);
		}
		else
		{
			if (g_10288098 > -1 && pWeapon && pWeapon->vfunc157())
				pSprite = g_103eee5c;
			sub_10064a00(pSprite, g_1028809c & 0xff, g_1028809d, g_1028809e, g_1028809f);
			sub_10064a00(g_103eef00, g_1028809c & 0xff, g_1028809d, g_1028809e, g_1028809f);
		}
	}

	float f = *(int *)((char *)pPlayer + 0x15e4) * 0.01010101f;
	for (int i = 0; i < 4; i++)
	{
		if (g_103eef4c[i])
			sub_10064700(g_103eef4c[i], i, f);
	}

	if (!g_103eef9c || !m_p1c8 || !m_p1cc)
		return;

	int x = sub_100cd100() / 2 - m_n190;
	int y = (int)TGT_YRES(525);
	float frac = engine->Time(0) - g_103eefa0;
	frac /= g_103eef60;
	int w = m_n190;
	int fill = (int)(w * frac);
	if (fill > w)
		fill = w;
	else if (fill < 0)
		fill = 0;
	int h = m_n19c;
	int fill2 = (int)(h * frac);
	if (fill2 >= h)
		fill2 = h - 1;
	else if (fill2 < 0)
		fill2 = 0;
	((CHUDSprite *)m_p1c8)->sub_10059b70(x, y, w, m_n194, g_103eef48);
	rc.a = m_n19c;
	rc.b = m_n19c - fill2;
	rc.c = 0;
	rc.d = m_n1a0;
	((CHUDSprite *)m_p1cc)->sub_1005c430(x + m_n190 - fill, y, fill, m_n194, (int)&rc, g_103eef48);
	x += m_n190;
	((CHUDSprite *)m_p1c8)->sub_1005d280(x, y, m_n190, m_n194);
	rc.a = m_n19c - fill2;
	rc.b = m_n19c;
	rc.c = 0;
	rc.d = m_n1a0;
	((CHUDSprite *)m_p1cc)->sub_1005c430(x, y, fill, m_n194, (int)&rc, g_103eef48);
	sub_100650c0();
}
// END FUNCTION

// FUNCTION: 0x10064ab0 size=0x1
#include "CTargeted.h"
void CTargeted::vfunc97()
{
}
// END FUNCTION
