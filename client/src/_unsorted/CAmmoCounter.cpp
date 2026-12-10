// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1004bab0 size=0xb6
#include "CAmmoCounter.h"
char *sub_1018c870(const char *);
extern float g_103edde0;
// TARGET: ??0CAmmoCounter@@QAE@H@Z
CAmmoCounter::CAmmoCounter(int a)
    : CManagedHudElement(a, (int)"AmmoCounter")
{
	sub_1004bc40();
	vfunc63(0);
	sub_101a9890(m_n178, m_n17c);
	sub_101a98f0(m_n180, m_n184);
	m_b19c = 1;
	m_b19d = 1;
	m_b19e = 0;
	m_n198 = 0;
	sub_1004bdd0();
	IFontLike *p = sub_101ac830();
	m_nFont = p->GetFont(sub_1018c870("Copperplate"));
	g_103edde0 = 0.1f;
}
// END FUNCTION

// FUNCTION: 0x1004bbd0 size=0x1e
#include "CAmmoCounter.h"

// VC6 writes CAmmoCounter's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CAmmoCounter *pcd_emit_1004bbd0(const CAmmoCounter &other) { return new CAmmoCounter(other); }

// TARGET: ??_GCAmmoCounter@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1004bbf0 size=0x35
#include "CAmmoCounter.h"
CAmmoCounter::~CAmmoCounter()
{
	if (m_pUnk1a4)
		delete m_pUnk1a4;
	m_pUnk1a4 = 0;
}
// END FUNCTION

// FUNCTION: 0x1004bc30 size=0xb
#include "CAmmoCounter.h"
namespace lifted {
extern int g_103edde0;
}
void CAmmoCounter::vfunc112()
{
    lifted::g_103edde0 = 0;
}
// END FUNCTION

// FUNCTION: 0x1004bda0 size=0x23
#include "CAmmoCounter.h"
bool sub_10163bf0();
struct IUnkG286860 { virtual void v0(); virtual void v1(); virtual bool Check(int); };
extern IUnkG286860 *g_10286860;
bool CAmmoCounter::ShouldDraw()
{
	return sub_10163bf0() && !g_10286860->Check(0);
}
// END FUNCTION

// FUNCTION: 0x1004be40 size=0x457
#include "CAmmoCounter.h"
#include "CHUDSprite.h"
#include "C_BasePlayer.h"
#include "CHud.h"
#include "CVStatInfoList_t.h"
#include "CUnknown101e0f00.h"
#include "engineclient.h"

float sub_100cd9e0(float cur, float target, float dt, float speed);
int sub_100cd100();
int sub_100cd0f0();
extern "C" int sprintf(char *, const char *, ...);
extern CVStatInfoList_t g_105f8c60;
extern CUnknown101e0f00 g_105e80d0;
extern float g_103edde0;
extern char g_102de300[];

#define clamp(val, min, max) (((val) > (max)) ? (max) : (((val) < (min)) ? (min) : (val)))
#define XRES(x) ((x) * (sub_100cd100() / 1024.0))
#define YRES(y) ((y) * (sub_100cd0f0() / 768.0))

void CAmmoCounter::vfunc98()
{
	if (!ShouldDraw())
		return;
	sub_1004bde0();
	int x, y;
	sub_101a98c0(&x, &y);
	float frametime = engine->vfunc41(1);
	if (m_b19d && m_fl198 < 255.0f)
	{
		m_fl198 = sub_100cd9e0(m_fl198, 255.0f, frametime, 127.5f);
	}
	else if (m_b19e && m_fl198 > 0.0f)
	{
		m_fl198 = sub_100cd9e0(m_fl198, 0, frametime, 127.5f);
	}
	else
	{
		m_b19d = 0;
		m_b19e = 0;
	}
	m_fl198 = clamp(m_fl198, 0.0f, 255.0f);
	if (m_fl198 == 0.0f)
		return;

	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	if (!pPlayer)
		return;
	int disc = pPlayer->m_n14d8;
	int e0 = pPlayer->m_n14e0;
	if (disc == 31 || disc < 0)
		return;
	char buf[32];
	sprintf(buf, "discipline_%d", disc);
	CHudSub *icon = (CHudSub *)gHUD.GetIcon(buf);
	if (!icon->m_pObj)
		return;
	x += (m_n180 - m_n188) / 2;
	if ((!g_105f8c60.sub_1015cfe0(disc)->sub_1015bdb0() || !pPlayer->m_StatListManager.Find(3)->sub_1015dbd0(disc))
		&& pPlayer->sub_100a54c0(disc, e0))
		((CHUDSprite *)icon->m_pObj)->sub_10059b70(x, y, m_n188, m_n18c, (int)m_fl198);
	else
		((CHUDSprite *)icon->m_pObj)->sub_1005a9e0(x, y, m_n188, m_n18c, 0, 170, 200, 125);

	if (g_103edde0 > 0.0)
	{
		float dt = engine->Time(0) - g_103edde0;
		int a;
		if (dt < 3.0)
			a = 255;
		else if (dt < 4.0)
			a = (int)((1.0 - (dt - 3.0)) * 255.0);
		else
			a = 0;
		if (a > 0)
			((CHUDSprite *)m_pUnk1a4)->sub_10059b70((int)(sub_100cd100() - XRES(127)), (int)(sub_100cd0f0() - YRES(200)), (int)XRES(128), (int)YRES(256), a);
	}

	const char **ppName;
	if ((char)(g_105f8c60.sub_1015cfe0(pPlayer->m_n14d8)->m_flags >> 1) & 1)
	{
		ppName = &g_105f8c60.sub_1015cfe0(pPlayer->m_n14d8)->m_pszTitle;
	}
	else
	{
		int idx = g_105e80d0.sub_10149d40(pPlayer->m_n14d8, pPlayer->m_n14e0);
		if (idx == -1)
			return;
		ppName = &g_105e80d0.sub_10149ce0(idx)->m_pszName;
	}
	const char *psz = *ppName;
	{ if (*(short *)&psz == -1) sub_1004c2f0(psz ? psz : g_102de300); else sub_1004c2f0(psz ? psz : g_102de300); }
}
// END FUNCTION

// FUNCTION: 0x1004c2a0 size=0x1
#include "CAmmoCounter.h"
void CAmmoCounter::vfunc97()
{
}
// END FUNCTION
