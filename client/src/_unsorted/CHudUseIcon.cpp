// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1005e020 size=0xd1
#include "engineclient.h"
#include "CHudUseIcon.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern CHudUseIcon *g_103eede0;
// TARGET: ??0CHudUseIcon@@QAE@H@Z
CHudUseIcon::CHudUseIcon(int parent) : CManagedHudElement(parent, (int)"CHudUseIcon")
{
	sub_1005e1a0();
	vfunc63(0);
	sub_101a9890(m_unk194, m_unk198);
	sub_101a98f0(m_unk19c, m_unk1a0);
	vfunc64(1);
	m_pChild1 = 0;
	m_pChild2 = 0;
	m_pChild3 = 0;
	m_unk1c0 = 0;
	m_b1ac = 1;
	m_unk1c4 = 0;
	m_unk1a4 = 0;
	m_f1a8 = engine->Time(0);
	memset(m_arr1c9, 0, sizeof(m_arr1c9));
	m_pChild4 = 0;
	m_pChild5 = 0;
	g_103eede0 = this;
}
// END FUNCTION

// FUNCTION: 0x1005e100 size=0x1e
#include "CHudUseIcon.h"

// VC6 writes CHudUseIcon's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CHudUseIcon *pcd_emit_1005e100(const CHudUseIcon &other) { return new CHudUseIcon(other); }

// TARGET: ??_GCHudUseIcon@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1005e120 size=0x7c
#include "CHudUseIcon.h"
extern int g_103eede0;
// TARGET: ??1CHudUseIcon@@UAE@XZ
CHudUseIcon::~CHudUseIcon()
{
	g_103eede0 = 0;
	sub_101a9ff0(0);
	delete m_pChild1;
	delete m_pChild2;
	delete m_pChild3;
	delete m_pChild4;
	delete m_pChild5;
}
// END FUNCTION

// FUNCTION: 0x1005e3d0 size=0x30
#include "C_BasePlayer.h"
#include "CHudUseIcon.h"
bool sub_1018c770();
bool sub_10170bf0();
bool CHudUseIcon::ShouldDraw()
{
	if (!m_b1ac)
		return false;
	if (sub_1018c770())
		return false;
	if (sub_10170bf0())
		return false;
	bool b = C_BasePlayer::GetLocalPlayer() != 0;
	return b;
}
// END FUNCTION

// FUNCTION: 0x1005e8f0 size=0x3f3
#include "CHudUseIcon.h"
#include "CHUDSprite.h"
#include "C_BasePlayer.h"
#include "CClientEntityList.h"
#include "CViewSetup.h"
#include "IViewRender.h"
#include "engineclient.h"

extern IViewRender *g_102d43d8;	// view
extern bool g_103eeddc;
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
float sub_100cda70(const Vector &origin, const Vector &target, const Vector &forward);
float sub_100cd9e0(float flCurrent, float flTarget, float flFrameTime, float flSpeed);

// TARGET: CHudUseIcon::vfunc98
void CHudUseIcon::vfunc98()
{
	CViewSetup *pView;
	C_BaseEntity *pTarget;
	float flFrameTime = engine->Time(0) - m_f1a8;
	m_f1a8 = engine->Time(0);
	g_103eeddc = false;

	if (!ShouldDraw())
		return;

	float flAlpha;
	C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
	int iTarget = *(int *)((char *)pPlayer + 0x16ac);
	if (iTarget > 0) {
		int iType = *(int *)((char *)pPlayer + 0x16c0);
		pTarget = cl_entitylist->sub_100d0cf0(iTarget);
		pView = (CViewSetup *)g_102d43d8->vfunc14();
		if (iType == 15 || iType == 14 || iType == 17 || iType == 62 || iType == 63) {
			g_103eeddc = true;
			flAlpha = 255.0f;
		} else if (!pTarget || !pView || sub_1005e720(pTarget)) {
			g_103eeddc = true;
			flAlpha = 255.0f;
		} else {
			Vector vecTarget;
			if (*(int *)((char *)pTarget + 0x3f0))
				vecTarget = pTarget->vfunc107();
			else
				vecTarget = pTarget->vfunc23();
			Vector forward;
			sub_101090a0(pView->angles, &forward, 0, 0);
			float flDot = sub_100cda70(pView->origin, vecTarget, forward);
			flAlpha = (flDot - 0.85) * 6.666666666666666;
			flAlpha = flAlpha * 255.0;
			if (flAlpha > 255.0f)
				flAlpha = 255.0f;
			else if (flAlpha < 0.0f)
				flAlpha = 0.0f;
		}
		sub_1005e4a0(true);
	} else {
		flAlpha = 0.0f;
		sub_1005e4a0(false);
	}

	flAlpha = sub_100cd9e0(*(float *)&m_unk1a4, flAlpha, flFrameTime, 424.99997f);
	*(float *)&m_unk1a4 = flAlpha;

	if (m_pad1c8) {
		if (!m_pChild1 || !m_pChild2 || !m_pChild3)
			return;
		((CHUDSprite *)m_pChild4)->sub_10059b70(m_unk210, m_unk214, m_unk184, m_unk188, (int)flAlpha);
		((CHUDSprite *)m_pChild5)->sub_10059b70(m_unk210, m_unk214, m_unk184, m_unk188, (int)*(float *)&m_unk1a4);
		((CHUDSprite *)m_pChild2)->sub_10059b70(m_unk194, m_unk198, m_unk19c, m_unk1a0, (int)*(float *)&m_unk1a4);
		((CHUDSprite *)m_pChild1)->sub_10059b70(m_unk1b0, m_unk1b4, m_unk1b8, m_unk1bc, (int)*(float *)&m_unk1a4);
		((CHUDSprite *)m_pChild3)->sub_10059b70(m_unk194, m_unk198, m_unk19c, m_unk1a0, (int)*(float *)&m_unk1a4);
		g_pMatSystemSurface->vfunc12(m_unk20c, 0, m_unk1a0, 255, 255, 255, (int)*(float *)&m_unk1a4, m_arr1c9);
	} else {
		if (!m_pChild1)
			return;
		((CHUDSprite *)m_pChild4)->sub_10059b70(m_unk210, m_unk214, m_unk184, m_unk188, (int)flAlpha);
		((CHUDSprite *)m_pChild5)->sub_10059b70(m_unk210, m_unk214, m_unk184, m_unk188, (int)*(float *)&m_unk1a4);
		((CHUDSprite *)m_pChild1)->sub_10059b70(m_unk194, m_unk198, m_unk19c, m_unk1a0, (int)*(float *)&m_unk1a4);
	}
}
// END FUNCTION
