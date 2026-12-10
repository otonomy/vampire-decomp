// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1004c550 size=0x13b
#include "CBloodBar.h"

extern "C" int sub_100cd100();

// TARGET: ??0CBloodBar@@QAE@H@Z
CBloodBar::CBloodBar(int parent) : CManagedHudElement(parent, (int)"BloodBar")
{
    sub_1004c780();
    vfunc63(0);
    sub_101a9890((sub_100cd100() - (m_n178 * 15 + (m_n17c * 7 + m_n188 + m_n180) * 2)) / 2, m_n184);
    sub_101a98f0(m_n178 * 15 + (m_n17c * 7 + m_n188 + m_n180) * 2, m_n178);
    m_b1a0 = 1;
    m_b1a1 = 1;
    m_b1a2 = 0;
    m_n19c = 0;
    vfunc114(0);
    m_n198 = 0;
    m_p1a4 = 0;
    m_p1ac = 0;
    m_p1b0 = 0;
    m_p1b4 = 0;
    m_p1b8 = 0;
    m_p1bc = 0;
    m_p1c0 = 0;
    m_p1c4 = 0;
    m_p1c8 = 0;
    m_n1cc = 0;
    m_n1d0 = 0;
    m_flTime1d4 = 0;
    m_n1d8 = -1;
}
// END FUNCTION

// FUNCTION: 0x1004c690 size=0x1e
#include "CBloodBar.h"

// VC6 writes CBloodBar's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CBloodBar *pcd_emit_1004c690(const CBloodBar &other) { return new CBloodBar(other); }

// TARGET: ??_GCBloodBar@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1004c6b0 size=0xb2
#include "CBloodBar.h"
// TARGET: ??1CBloodBar@@UAE@XZ
CBloodBar::~CBloodBar()
{
	sub_101a9ff0(0);
	delete m_p1a4;
	delete m_p1ac;
	delete m_p1b0;
	delete m_p1b4;
	delete m_p1b8;
	delete m_p1bc;
	delete m_p1c0;
	delete m_p1c4;
	delete m_p1c8;
}
// END FUNCTION

// FUNCTION: 0x1004c770 size=0xb
#include "CBloodBar.h"
void CBloodBar::vfunc112()
{
    *(int *)((char *)this + 0x1d4) = 0;
}
// END FUNCTION

// FUNCTION: 0x1004c9c0 size=0x23
#include "CBloodBar.h"
struct CUnkIface10286860 { virtual void v0(); virtual void v1(); virtual bool v2(int); };
extern CUnkIface10286860 *g_10286860;
bool sub_10163bf0();
// TARGET: CBloodBar::vfunc107
bool CBloodBar::ShouldDraw()
{
	return sub_10163bf0() && !g_10286860->v2(0);
}
// END FUNCTION

// FUNCTION: 0x1004c9f0 size=0x8f4
#include "CBloodBar.h"
#include "CHUDSprite.h"
#include "C_BasePlayer.h"
#include "engineclient.h"

int sub_100cd0f0();
int sub_100cd100();
float sub_100cd9e0(float, float, float, float);

#define YRES(y) ((y) * ((float)sub_100cd0f0() / 768.0))
#define XRES(x) ((x) * ((float)sub_100cd100() / 1024.0))

void CBloodBar::vfunc98()
{
	if (!ShouldDraw())
		return;
	if (!m_p1a4)
	{
		m_p1a4 = new CHUDSprite("hud/new_ui/bloodbarframe", 0, 0x4c, 0x80, 0x2ed, 0x80, 0x400);
		m_p1ac = new CHUDSprite("hud/new_ui/bloodbariconbg", 0, 0, 0x80, 0x80, 0x80, 0x80);
		m_p1b0 = new CHUDSprite("hud/new_ui/blooduseglow", 0, 0, 0x40, 0x200, 0x40, 0x200);
		m_p1b4 = new CHUDSprite("hud/new_ui/blooduseiconglow", 0, 0, 0x80, 0x80, 0x80, 0x80);
		m_p1b8 = new CHUDSprite("hud/new_ui/bloodbar", 0, 0, 0x40, 0x200, 0x40, 0x200);
		m_p1bc = new CHUDSprite("hud/new_ui/bloodbar/bloodbar", 0, 0, 0x40, 0x200, 0x40, 0x200);
		m_p1c0 = new CHUDSprite("hud/new_ui/bloodbarbottom", 0, 0, 0x40, 0x40, 0x40, 0x40);
		m_p1c4 = new CHUDSprite("hud/new_ui/bloodbar", 0, 0, 0x40, 0x200, 0x40, 0x200);
		m_p1c8 = new CHUDSprite("hud/new_ui/bloodbarfill", 0, 0, 0x40, 0x40, 0x40, 0x40);
		sub_1004d300();
	}
	float frametime = engine->vfunc41(1);

	if (m_b1a1 && m_n19c < 255.0f)
		m_n19c = sub_100cd9e0(m_n19c, 255.0f, frametime, 127.5f);
	else if (m_b1a2 && m_n19c > 0.0f)
		m_n19c = sub_100cd9e0(m_n19c, 0.0f, frametime, 127.5f);
	else
	{
		m_b1a1 = 0;
		m_b1a2 = 0;
	}

	m_n19c = m_n19c > 255.0f ? 255.0f : (m_n19c < 0.0f ? 0.0f : m_n19c);
	if (m_n19c == 0.0f)
		return;

	int wide, tall;
	sub_101a98c0(&wide, &tall);

	int glow = 0;
	if (m_flTime1d4 > 0.0)
	{
		glow = (int)((1.0 - (engine->Time(0) - m_flTime1d4)) * 255.0);
		if (glow > 255)
			glow = 255;
	}

	m_p1ac->sub_10059b70((int)(sub_100cd100() - XRES(128)), (int)(sub_100cd0f0() - YRES(123)),
		(int)XRES(128), (int)YRES(128), (int)m_n19c);
	if (glow > 0)
		m_p1b4->sub_10059b70((int)(sub_100cd100() - XRES(128)), (int)(sub_100cd0f0() - YRES(123)),
			(int)XRES(128), (int)YRES(128), glow);

	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	int amount = m_n190;
	if (pPlayer && !pPlayer->sub_1008eb70())
		amount = m_n194;
	int target = amount * 10;
	if (m_n1d8 < 0)
		m_n1d8 = target;
	else if (m_n1d8 < target)
	{
		m_n1d8++;
		if (m_n1d8 > target)
			m_n1d8 = target;
	}
	else if (m_n1d8 > target)
	{
		m_n1d8--;
		if (m_n1d8 < target)
			m_n1d8 = target;
	}

	int rect[4];
	rect[0] = 46;
	rect[1] = 21;
	int level = m_n1d8;
	int y = (int)(YRES(421) - YRES(421) * level / 150.0);
	rect[2] = 43;
	rect[3] = level * 421 / 150 + 43;
	m_n1cc->sub_1005c430((int)(sub_100cd100() - XRES(39)), (int)(YRES(240) + y), (int)XRES(25),
		(int)(YRES(421) - y), (int)rect, (int)m_n19c);

	y = (int)(y - (YRES(421) - 20.0));
	if (y < 0)
		y = 0;
	rect[3] = 42;
	rect[2] -= 445;
	if (rect[2] < 0)
		rect[2] = 0;
	rect[2] += 22;
	m_n1d0->sub_1005c430((int)(sub_100cd100() - XRES(39)), (int)(YRES(641) + y), (int)XRES(25),
		(int)(YRES(20) - y), (int)rect, (int)m_n19c);

	m_p1a4->sub_10059b70((int)(sub_100cd100() - XRES(128)), (int)YRES(39), (int)XRES(128),
		sub_100cd0f0() - 19, (int)m_n19c);
	if (glow > 0)
		m_p1b0->sub_10059b70((int)(sub_100cd100() - XRES(60)), (int)(sub_100cd0f0() - YRES(580)),
			(int)XRES(64), (int)YRES(512), glow);
}
// END FUNCTION

// FUNCTION: 0x1004d2f0 size=0x1
#include "CBloodBar.h"
void CBloodBar::vfunc97()
{
}
// END FUNCTION

// FUNCTION: 0x1004d390 size=0x27
#include "CBloodBar.h"
namespace lifted {
struct C1004d300 { int sub_1004d300(); };
struct C1004d460 { int sub_1004d460(); };
}
int CBloodBar::vfunc114(int a0)
{
    if ((*(int *)((char *)this + 0x190)) > a0) {
        ((lifted::C1004d460 *)this)->sub_1004d460();
    }
    *(int *)((char *)this + 0x190) = a0;
    return ((lifted::C1004d300 *)this)->sub_1004d300();
}
// END FUNCTION

// FUNCTION: 0x1004d3c0 size=0x27
#include "CBloodBar.h"
namespace lifted {
struct C1004d300 { int sub_1004d300(); };
struct C1004d460 { int sub_1004d460(); };
}
int CBloodBar::vfunc115(int a0)
{
    if ((*(int *)((char *)this + 0x194)) > a0) {
        ((lifted::C1004d460 *)this)->sub_1004d460();
    }
    *(int *)((char *)this + 0x194) = a0;
    return ((lifted::C1004d300 *)this)->sub_1004d300();
}
// END FUNCTION
