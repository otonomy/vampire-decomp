// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10050f80 size=0xca
#include "CHealthAnkh.h"
extern CHealthAnkh *g_103ede9c;
// TARGET: ??0CHealthAnkh@@QAE@H@Z
CHealthAnkh::CHealthAnkh(int parent) : CManagedHudElement(parent, (int)"HealthAnkh")
{
	sub_10051100();
	vfunc63(0);
	sub_101a9890(m_unk178, m_unk17c);
	sub_101a98f0(m_unk180, m_unk184);
	m_unk18c = 1;
	m_unk18d = 1;
	m_unk18e = 0;
	m_unk188 = 0;
	vfunc114(100);
	vfunc64(1);
	g_103ede9c = this;
	m_unk198 = -1;
	m_unk19c = -1;
	m_unk1a0 = 0;
	m_unk1a4 = 0;
	m_unk1a8 = 0;
	m_unk1ac = 0;
	m_unk190 = 0;
	m_unk194 = 0;
}
// END FUNCTION

// FUNCTION: 0x10051050 size=0x1e
#include "CHealthAnkh.h"

// VC6 writes CHealthAnkh's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CHealthAnkh *pcd_emit_10051050(const CHealthAnkh &other) { return new CHealthAnkh(other); }

// TARGET: ??_GCHealthAnkh@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10051070 size=0x62
#include "CHealthAnkh.h"
struct CHealthAnkhOwned { virtual ~CHealthAnkhOwned(); };
// TARGET: ??1CHealthAnkh@@UAE@XZ
CHealthAnkh::~CHealthAnkh()
{
	sub_101a9ff0(0);
	delete (CHealthAnkhOwned *)m_unk1a0;
	delete (CHealthAnkhOwned *)m_unk1a4;
	delete (CHealthAnkhOwned *)m_unk1a8;
	delete (CHealthAnkhOwned *)m_unk1ac;
}
// END FUNCTION

// FUNCTION: 0x100510e0 size=0x1e
struct V10e0 { char pad[0x190]; int a, b, c, d; void sub_100510e0(); };
void V10e0::sub_100510e0() { c = -1; d = -1; a = 0; b = 0; }
// END FUNCTION

// FUNCTION: 0x100511b0 size=0x20
#include "CHealthAnkh.h"
namespace lifted {
int sub_10167af0();
}
void CHealthAnkh::vfunc114(int a0)
{
    if (a0 < (*(int *)((char *)this + 0x190))) {
        lifted::sub_10167af0();
    }
    *(int *)((char *)this + 0x190) = a0;
}
// END FUNCTION

// FUNCTION: 0x100511d0 size=0x36
#include "CHealthAnkh.h"
#include "CVStatInfoList_t.h"
extern CVStatInfoList_t g_105f9220;
// TARGET: CHealthAnkh::vfunc115
void CHealthAnkh::vfunc115(int a)
{
	int d = g_105f9220.sub_1015cfe0(0x11)->DefaultValue();
	m_unk194 = a * 100 / d;
}
// END FUNCTION

// FUNCTION: 0x10051210 size=0x23
#include "CHealthAnkh.h"
bool sub_10163bf0();
struct IUnkG286860 { virtual void v0(); virtual void v1(); virtual bool Check(int); };
extern IUnkG286860 *g_10286860;
bool CHealthAnkh::ShouldDraw()
{
	return sub_10163bf0() && !g_10286860->Check(0);
}
// END FUNCTION

// FUNCTION: 0x10051240 size=0x887
#include "CHealthAnkh.h"
#include "CHUDSprite.h"
#include "C_BasePlayer.h"
#include "engineclient.h"

int sub_100cd0f0();
int sub_100cd100();
float sub_100cd9e0(float, float, float, float);

#define YRES(y) ((y) * ((float)sub_100cd0f0() / 768.0))
#define XRES(x) ((x) * ((float)sub_100cd100() / 1024.0))

void CHealthAnkh::vfunc98()
{
	if (!ShouldDraw())
		return;
	if (!m_unk1a0)
	{
		m_unk1a0 = new CHUDSprite("hud/new_ui/healthbarframe", 0, 0x4c, 0x80, 0x2f4, 0x80, 0x400);
		m_unk1a4 = new CHUDSprite("hud/new_ui/healthbarfillbg", 0, 0, 0x40, 0x200, 0x40, 0x200);
		m_unk1a8 = new CHUDSprite("hud/new_ui/healthbariconbg", 0, 0, 0x80, 0x80, 0x80, 0x80);
		m_unk1ac = new CHUDSprite("hud/new_ui/healthbar/healthbar", 0, 0, 0x40, 0x200, 0x40, 0x200);
	}
	if (!C_BasePlayer::GetLocalPlayer())
	{
		vfunc5_hud(false);
		return;
	}
	int wide, tall;
	sub_101a98c0(&wide, &tall);
	float frametime = engine->vfunc41(1);

	if (m_unk18d && m_unk188 < 255)
		m_unk188 = (int)sub_100cd9e0((float)m_unk188, 255.0f, frametime, 127.5f);
	else if (m_unk18d)
		m_unk18d = 0;
	else if (m_unk18e && m_unk188 > 0)
		m_unk188 = (int)sub_100cd9e0((float)m_unk188, 0.0f, frametime, 127.5f);
	else if (m_unk18e)
		m_unk18e = 0;
	else if (m_unk18c)
		m_unk188 = 255;
	else
		m_unk188 = 0;

	m_unk188 = m_unk188 > 255 ? 255 : (m_unk188 < 0 ? 0 : m_unk188);

	if (m_unk198 < 0)
		m_unk198 = m_unk190;
	else if (m_unk198 < m_unk190)
	{
		m_unk198 += 3;
		if (m_unk198 > m_unk190)
			m_unk198 = m_unk190;
	}
	else if (m_unk198 > m_unk190)
	{
		m_unk198 -= 3;
		if (m_unk198 < m_unk190)
			m_unk198 = m_unk190;
	}

	m_unk1a4->sub_10059b70(0, (int)(sub_100cd0f0() - YRES(555)),
		(int)XRES(64), (int)YRES(512), m_unk188);
	m_unk1a8->sub_10059b70(0, (int)(sub_100cd0f0() - YRES(130)),
		(int)XRES(128), (int)YRES(128), m_unk188);

	if (m_unk188)
	{
		int colors[3][3] = { { 0x7c, 0xee, 0xff }, { 0x6f, 0x97, 0x9c }, { 0xff, 0x29, 0x16 } };
		int from, to, frac;
		if (m_unk198 > 50)
		{
			from = 0;
			to = 1;
			frac = m_unk198 * 2 - 100;
		}
		else
		{
			from = 1;
			to = 2;
			frac = m_unk198 * 2;
		}
		int rect[4];
		rect[0] = 46;
		rect[1] = 21;
		int r = colors[to][0] + (colors[from][0] - colors[to][0]) * frac / 100;
		int g = colors[to][1] + (colors[from][1] - colors[to][1]) * frac / 100;
		int b = colors[to][2] + (colors[from][2] - colors[to][2]) * frac / 100;

		int hi, lo;
		if (m_unk190 < m_unk198)
		{
			hi = m_unk198;
			lo = m_unk190;
		}
		else
		{
			hi = m_unk190;
			lo = m_unk198;
		}

		int y = (int)(YRES(421) - YRES(421) * hi * 0.01);
		if (m_unk190 != m_unk198)
		{
			rect[3] = 467 - lo * 421 / 100;
			rect[2] = 467 - hi * 421 / 100;
			m_unk1ac->sub_1005cda0((int)XRES(18), (int)(YRES(259) + y), (int)XRES(25), (int)(YRES(421) - y),
				rect, r, 255, b, m_unk188);
		}
		if (m_unk194 > 0)
		{
			int extra = m_unk194;
			int h = (int)(YRES(421) * extra * 0.01);
			rect[3] = 467 - hi * 421 / 100;
			rect[2] = rect[3] - extra * 421 / 100;
			m_unk1ac->sub_1005cda0((int)XRES(18), (int)(YRES(259) + y - h), (int)XRES(25), h,
				rect, 255, 0xb5, 0x1c, m_unk188);
		}
		y = (int)(YRES(421) - YRES(421) * lo * 0.01);
		rect[3] = 467;
		rect[2] = 467 - lo * 421 / 100;
		m_unk1ac->sub_1005cda0((int)XRES(18), (int)(YRES(259) + y), (int)XRES(25), (int)(YRES(421) - y),
			rect, r, g, b, m_unk188);
	}
	m_unk1a0->sub_10059b70(0, 12, (int)XRES(128), sub_100cd0f0() - 12, m_unk188);
}
// END FUNCTION

// FUNCTION: 0x10051ad0 size=0x1
#include "CHealthAnkh.h"
void CHealthAnkh::vfunc97()
{
}
// END FUNCTION
