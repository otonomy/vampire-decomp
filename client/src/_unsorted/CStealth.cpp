// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100622c0 size=0x200
#include "CStealth.h"
int sub_100cd100();
int sub_100cd0f0();
char *sub_1018c870(const char *);
// TARGET: ??0CStealth@@QAE@H@Z
CStealth::CStealth(int a)
    : CManagedHudElement(a, (int)"VStealth")
{
    sub_10062610();
    vfunc63(0);
    m_n198 = (int)(100 * (sub_100cd100() * 0.0015625));
    m_n19c = (int)(50 * (sub_100cd0f0() * 0.0020833333333333333));
    m_n1a0 = (int)(50 * (sub_100cd100() * 0.0015625));
    m_n1a4 = (int)(50 * (sub_100cd0f0() * 0.0020833333333333333));
    m_n1a8 = (int)(15 * (sub_100cd0f0() * 0.0020833333333333333));
    sub_101a9890(m_n178, m_n17c);
    m_b186 = false;
    m_b184 = true;
    m_b185 = true;
    m_n180 = 0;
    m_b190 = false;
    m_b192 = false;
    m_b191 = false;
    m_n188 = 0;
    m_b195 = false;
    m_b194 = false;
    m_b193 = false;
    m_n18c = 0;
    m_p1b0 = 0;
    int i;
    for (i = 0; i < 5; i++)
        m_arr1b4[i] = 0;
    m_p1c8 = 0;
    m_unk1cc = 0;
    m_p1d0 = 0;
    m_p1d4 = 0;
    m_p1d8 = 0;
    m_p1dc = 0;
    m_p1e0 = 0;
    m_p1e4 = 0;
    m_p1fc = 0;
    m_p200 = 0;
    m_p204 = 0;
    for (i = 0; i < 4; i++)
        m_arr1e8[i] = 0;
    IFontLike *p = sub_101ac830();
    m_unk1f8 = p->GetFont(sub_1018c870("Copperplate"));
    m_n1ac = -1;
}
// END FUNCTION

// FUNCTION: 0x100624e0 size=0x1e
#include "CStealth.h"

// VC6 writes CStealth's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CStealth *pcd_emit_100624e0(const CStealth &other) { return new CStealth(other); }

// TARGET: ??_GCStealth@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10062500 size=0x110
#include "CStealth.h"
// TARGET: ??1CStealth@@UAE@XZ
CStealth::~CStealth()
{
	CBasePanel::sub_101a9ff0(0);
	if (m_p1b0) {
		delete m_p1b0;
		for (int i = 0; i < 5; i++)
			if (m_arr1b4[i]) delete m_arr1b4[i];
		if (m_p1c8) delete m_p1c8;
	}
	if (m_p1d0) delete m_p1d0;
	if (m_p1d4) delete m_p1d4;
	if (m_p1d8) delete m_p1d8;
	if (m_p1dc) delete m_p1dc;
	if (m_p1e0) delete m_p1e0;
	if (m_p1e4) delete m_p1e4;
	for (int j = 0; j < 4; j++)
		if (m_arr1e8[j]) delete m_arr1e8[j];
	if (m_p1fc) delete m_p1fc;
	if (m_p200) delete m_p200;
	if (m_p204) delete m_p204;
}
// END FUNCTION

// FUNCTION: 0x10062660 size=0x23
#include "CStealth.h"
bool sub_10163bf0();
struct IUnkG286860 { virtual void v0(); virtual void v1(); virtual bool Check(int); };
extern IUnkG286860 *g_10286860;
bool CStealth::ShouldDraw()
{
	return sub_10163bf0() && !g_10286860->Check(0);
}
// END FUNCTION

// FUNCTION: 0x10062690 size=0xb78
#include <stdio.h>
#include <stdlib.h>
#include "CStealth.h"
#include "CHUDSprite.h"
#include "C_BasePlayer.h"
#include "CHud.h"
#include "engineclient.h"
#include "Tier1.h"

int sub_100cd0f0();
int sub_100cd100();
float sub_100cd9e0(float cur, float target, float dt, float speed);
void __cdecl sub_1004c530();
extern unsigned char g_10680f94;
extern CVStatList_t g_10680fa0;

#define XRES(x) ((x) * (sub_100cd100() * (1.0 / 1024)))
#define YRES(y) ((y) * (sub_100cd0f0() * (1.0 / 768)))

struct wrect_stealth
{
    int left;
    int right;
    int top;
    int bottom;
};

inline CVStatList_t *FindStatList(CVStatListManager_t *m, int type)
{
    for (int i = 0; i < m->m_nLists; i++)
    {
        if (m->m_pLists[i]->m_field10 == type)
            return m->m_pLists[i];
    }
    if (!(g_10680f94 & 1))
    {
        g_10680f94 |= 1;
        g_10680fa0.CVStatList_t::CVStatList_t(-1);
        atexit(sub_1004c530);
    }
    return &g_10680fa0;
}

void CStealth::vfunc98()
{
    if (!ShouldDraw())
        return;
    C_BasePlayer *player = C_BasePlayer::GetLocalPlayer();
    if (!player)
        return;

    char buf[512];
    int (*pfnSnprintf)(char *, int, const char *, ...) = g_101e3190;
    if (player->m_c15f4 & 1)
    {
        pfnSnprintf(buf, 512, "LIGHT:");
        gHUD.sub_100f2c40(m_n178, m_n17c, sub_100cd100(), buf, 0x80, 0x80, 0x80, 0);
        pfnSnprintf(buf, 512, "ST(%3d) * LI(%3d)", player->m_n15f8, player->m_n15fc);
        gHUD.sub_100f2c40(m_n178 + 0x40, m_n17c, sub_100cd100(), buf, 0xc0, 0xc0, 0xc0, 0);
        pfnSnprintf(buf, 512, "-> LIs(%3.0f%%)", (1.0 - player->m_fl1604) * 100.0);
        gHUD.sub_100f2c40(m_n178 + 0x100, m_n17c, sub_100cd100(), buf, 0x40, 0x40, 0x96, 0);
    }
    if (player->m_c15f4 & 2)
    {
        pfnSnprintf(buf, 512, "SOUND:");
        gHUD.sub_100f2c40(m_n178, m_n17c + 0x20, sub_100cd100(), buf, 0x80, 0x80, 0x80, 0);
        pfnSnprintf(buf, 512, "ST(%3d)", player->m_n15f8);
        gHUD.sub_100f2c40(m_n178 + 0x40, m_n17c + 0x20, sub_100cd100(), buf, 0xc0, 0xc0, 0xc0, 0);
        pfnSnprintf(buf, 512, "-> SNd(%5.0f)", player->m_fl1608);
        gHUD.sub_100f2c40(m_n178 + 0x100, m_n17c + 0x20, sub_100cd100(), buf, 0x40, 0x40, 0x96, 0);
        pfnSnprintf(buf, 512, "SN(%3d) - SNd(%5.0f)", player->m_n1600, player->m_fl1608);
        gHUD.sub_100f2c40(m_n178 + 0x40, m_n17c + 0x40, sub_100cd100(), buf, 0xc0, 0xc0, 0xc0, 0);
        pfnSnprintf(buf, 512, "-> %3d", player->m_n1600 - (int)player->m_fl1608);
        gHUD.sub_100f2c40(m_n178 + 0x100, m_n17c + 0x40, sub_100cd100(), buf, 0x40, 0x40, 0x96, 0);
    }

    int wide, tall;
    sub_101a98c0(&wide, &tall);

    int v = FindStatList(&player->m_StatListManager, 3)->sub_1015dbd0(8);
    bool bActive = player->sub_100aa320(1, 0) && !player->sub_100aa320(0x40, 0);
    sub_100635d0(bActive);
    sub_10063630(player->sub_100aa320(0x40, 0));

    float ft = engine->vfunc41(1);

    if (m_b185 && m_fl180 < 255.0f)
        m_fl180 = sub_100cd9e0(m_fl180, 240.0f, ft, 120.0f);
    else if (m_b186 && m_fl180 > 0.0f)
        m_fl180 = sub_100cd9e0(m_fl180, 0.0f, ft, 120.0f);
    else
    {
        m_b185 = false;
        m_b186 = false;
    }

    if (m_b191 && m_fl188 < 255.0f)
        m_fl188 = sub_100cd9e0(m_fl188, 255.0f, ft, 255.0f);
    else if (m_b192 && m_fl188 > 0.0f)
        m_fl188 = sub_100cd9e0(m_fl188, 0.0f, ft, 255.0f);
    else
    {
        m_b191 = false;
        m_b192 = false;
    }

    if (m_b194 && m_fl18c < 255.0f)
        m_fl18c = sub_100cd9e0(m_fl18c, 255.0f, ft, 255.0f);
    else if (m_b195 && m_fl18c > 0.0f)
        m_fl18c = sub_100cd9e0(m_fl18c, 0.0f, ft, 255.0f);
    else
    {
        m_b194 = false;
        m_b195 = false;
    }

    m_fl180 = m_fl180 > 240.0f ? 240.0f : (m_fl180 < 0.0f ? 0.0f : m_fl180);
    m_fl188 = m_fl188 > 255.0f ? 255.0f : (m_fl188 < 0.0f ? 0.0f : m_fl188);
    m_fl18c = m_fl18c > 255.0f ? 255.0f : (m_fl18c < 0.0f ? 0.0f : m_fl18c);

    if (!m_b184 && !m_b185 && !m_b186)
        return;

    sub_10063210();

    if (m_n1ac < 0)
    {
        m_n1ac = player->m_n15fc;
    }
    else
    {
        int target = player->m_n15fc * 10;
        if (m_n1ac < target)
        {
            m_n1ac += 3;
            if (m_n1ac > target)
                m_n1ac = target;
        }
        else if (m_n1ac > target)
        {
            m_n1ac -= 3;
            if (m_n1ac < target)
                m_n1ac = target;
        }
    }

    if (player->sub_100a2450() & 2)
    {
        int y = (m_n1ac - 100) * 297 / 100 + 404;
        int iOfs = YRES(y);
        ((CHUDSprite *)m_p1fc)->sub_10059b70(XRES(30), YRES(128), XRES(64), YRES(404), (int)m_fl180);

        wrect_stealth rc;
        rc.left = 0;
        rc.right = 64;
        rc.bottom = 404;
        rc.top = y;
        ((CHUDSprite *)m_p200)->sub_1005c430(XRES(30), YRES(128) + iOfs, XRES(64), YRES(404) - iOfs, (int)&rc, (int)m_fl180);

        ((CHUDSprite *)m_p204)->sub_10059b70(XRES(31), YRES(110), XRES(64), YRES(512), (int)m_fl180);

        if (!v || !bActive)
        {
            int idx = (player->m_Local.m_n16b4 >> 8) & 0x7f;
            if (m_b193)
                idx = 3;
            ((CHUDSprite *)m_arr1e8[idx])->sub_10059b70(XRES(31), YRES(187), XRES(64), YRES(64), (int)m_fl180);
            if (idx != 3)
            {
                int x = XRES(52);
                int ty = YRES(204);
                sub_100cd100();
                char num[32];
                sprintf(num, "%d", player->m_Local.m_n16b4 & 0x7f);
                int w = g_pMatSystemSurface->vfunc15(m_unk1f8, num);
                int h;
                g_pMatSystemSurface->vfunc14(m_unk1f8, w, &h, num);
                g_pMatSystemSurface->vfunc12(m_unk1f8, x - w / 2, ty - h / 2, 1, 1, 1, (int)m_fl180, num);
            }
        }
    }

    if (v > 0 && bActive && !m_b193)
        ((CHUDSprite *)m_p1dc)->sub_1005a080(XRES(31), YRES(183), XRES(64), YRES(64), (int)m_fl188);
}
// END FUNCTION

// FUNCTION: 0x10063580 size=0x1
#include "CStealth.h"
void CStealth::vfunc97()
{
}
// END FUNCTION
