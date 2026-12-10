// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 12 blocks
#include "client.h"

// FUNCTION: 0x100f00e0 size=0x2d
#include "CHudHistoryResource.h"
CHudHistoryResource::CHudHistoryResource(int a) : CHudElement(a)
{
}
// END FUNCTION

// FUNCTION: 0x100f0110 size=0x1e
#include "CHudHistoryResource.h"

// VC6 writes CHudHistoryResource's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CHudHistoryResource *pcd_emit_100f0110(const CHudHistoryResource &other) { return new CHudHistoryResource(other); }

// TARGET: ??_GCHudHistoryResource@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100f0130 size=0x2a
#include "CHudHistoryResource.h"
namespace lifted {
extern char g_100f00b0;
extern char g_102bbc8c;
extern int g_104a57d4;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual int f7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual int f29(int, int); };
}
void CHudHistoryResource::vfunc1()
{
    int t0 = ((lifted::V *)lifted::g_104a57d4)->f29((int)&lifted::g_102bbc8c, (int)&lifted::g_100f00b0);
    int t1 = *(int *)this;
    *(int *)((char *)this + 0x130) = 0;
    ((lifted::V *)this)->f7();
}
// END FUNCTION

// FUNCTION: 0x100f0160 size=0x17
struct S_100f0160 { char pad[0x10]; int a[0x48]; int c; int b; };
void __fastcall sub_100f0160(S_100f0160 *self)
{
	for (int i = 0; i < 0x48; i++)
		self->a[i] = 0;
	self->b = 0;
}
// END FUNCTION

// FUNCTION: 0x100f0180 size=0x17
struct CUnknown100f0180 { int sub_100f0180(int); };
int CUnknown100f0180::sub_100f0180(int a0)
{
    if (a0 > (*(int *)((char *)this + 0x130))) {
        *(int *)((char *)this + 0x130) = a0;
    }
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100f01a0 size=0xac
#include "CHudHistoryResource.h"
#include "CHud.h"
#include "ConVar.h"
extern ConVar g_10678d48;
int sub_100cd0f0();
static inline float CvarFloat()
{
	if (g_10678d48.m_pParent->vfunc1())
		return 0.0f;
	return g_10678d48.m_pParent->m_fValue;
}
// TARGET: CHudHistoryResource::sub_100f01a0
void CHudHistoryResource::sub_100f01a0(int iType, IHandleEntity *pWeapon, int iCount)
{
	if ((m_iCurrentHistorySlot + 2) * m_iHistoryGap + 32 > sub_100cd0f0() - 64 || m_iCurrentHistorySlot >= 12)
		m_iCurrentHistorySlot = 0;
	HistItem_t *freeslot = &m_Items[m_iCurrentHistorySlot++];
	freeslot->type = iType;
	freeslot->iId = -1;
	if (pWeapon)
		freeslot->m_hWeapon = *(CBaseHandle *)pWeapon->vfunc1();
	else
		freeslot->m_hWeapon.m_Index = 0xffffffff;
	freeslot->iCount = iCount;
	freeslot->DisplayTime = CvarFloat() + gHUD.m_flTime;
}
// END FUNCTION

// FUNCTION: 0x100f0250 size=0xb5
#include "CHudHistoryResource.h"
struct CGlobalsView100f0250 { virtual void v0(); virtual bool v1(); char pad[0x28 - 4]; float curtime; };
extern CGlobalsView100f0250 *g_10678d4c;
extern float g_104cfe3c;
int sub_100cd0f0();
struct HistItemView100f0250 { int type; float time; int count; int id; int unk10; int unk14; };
struct HistView100f0250 { char pad[0x10]; HistItemView100f0250 items[12]; int gap; int slot; };
static inline float Now100f0250()
{
	if (g_10678d4c->v1())
		return 0.0f;
	return g_10678d4c->curtime;
}
void CHudHistoryResource::sub_100f0250(int iType, int iId, int iCount)
{
	HistView100f0250 *h = (HistView100f0250 *)this;
	if (iType != 1 || iCount)
	{
		if (h->gap * (h->slot + 2) + 32 > sub_100cd0f0() - 64 || h->slot >= 12)
			h->slot = 0;
		HistItemView100f0250 *p = &h->items[h->slot++];
		p->type = iType;
		p->id = iId;
		p->unk10 = -1;
		p->count = iCount;
		p->time = Now100f0250() + g_104cfe3c;
	}
}
// END FUNCTION

// FUNCTION: 0x100f0310 size=0xc5
#include "ConVar.h"

int sub_100cd0f0();

struct XHud
{
	int m_unk0;
	float m_flTime;
	void *sub_100f11d0(const char *);
};

extern XHud g_104cfe38;
extern ConVar g_10678d48;

struct HistItem
{
	int type;
	float DisplayTime;
	int iCount;
	int bIsIcon;
	int iId;
	void *icon;
};

struct HistoryResource
{
	int m_unk0[4];
	HistItem m_rgHistory[12];
	int m_iHistoryGap;
	int m_iCurrentHistorySlot;

	void sub_100f0310(int iType, const char *szName, int iCount);
};

void HistoryResource::sub_100f0310(int iType, const char *szName, int iCount)
{
	if (iType != 3)
		return;

	if (32 + m_iHistoryGap * (m_iCurrentHistorySlot + 2) > sub_100cd0f0() - 64 || m_iCurrentHistorySlot >= 12)
	{
		m_iCurrentHistorySlot = 0;
	}

	HistItem *pItem = &m_rgHistory[m_iCurrentHistorySlot++];
	void *pIcon = g_104cfe38.sub_100f11d0(szName);
	if (!pIcon)
		return;

	pItem->bIsIcon = 1;
	pItem->icon = pIcon;
	pItem->type = iType;
	pItem->iId = -1;
	pItem->iCount = iCount;

	float fl = g_10678d48.GetFloat();
	pItem->DisplayTime = g_104cfe38.m_flTime + fl;
}
// END FUNCTION

// FUNCTION: 0x100f03e0 size=0x2a
void sub_10114660(int, int);
int sub_101146e0();
struct HistoryResource {
	void sub_100f0310(int, int, int);
	void sub_100f03e0(int a, int b, int c);
};
// TARGET: ?sub_100f03e0@HistoryResource@@QAEXHHH@Z
void HistoryResource::sub_100f03e0(int a, int b, int c)
{
	sub_10114660(c, b);
	int r = sub_101146e0();
	sub_100f0310(3, r, 0);
}
// END FUNCTION

// FUNCTION: 0x100f0410 size=0x1e
struct HE_100f0410 { int a, b, c, d, e, f; };
struct Hist_100f0410
{
	int m_unk0, m_unk4, m_unk8, m_unkc;
	HE_100f0410 m_e[12];
	int m_unk130;
	int m_unk134;
	void sub_100f0410();
};
// TARGET: Hist_100f0410::sub_100f0410
void Hist_100f0410::sub_100f0410()
{
	for (int i = 0; i < 12; i++)
	{
		if (m_e[i].a != 0)
			return;
	}
	m_unk134 = 0;
}
// END FUNCTION

// FUNCTION: 0x100f0430 size=0x21
#include "CHudHistoryResource.h"
// TARGET: CHudHistoryResource::sub_100f0430
bool CHudHistoryResource::sub_100f0430()
{
	return CHudElement::sub_100f05b0() && *(int *)((char *)this + 0x134) != 0;
}
// END FUNCTION

// FUNCTION: 0x100f0460 size=0x3
#include "CHudHistoryResource.h"
void CHudHistoryResource::vfunc5(float flTime)
{
}
// END FUNCTION
