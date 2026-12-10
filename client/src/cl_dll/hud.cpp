// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 33 blocks
#include "client.h"

// FUNCTION: 0x100bbd80 size=0x1
#include "CHudElement.h"
void CHudElement::vfunc1()
{
}
// END FUNCTION

// FUNCTION: 0x100bbd90 size=0x1
#include "CHudElement.h"
void CHudElement::vfunc2()
{
}
// END FUNCTION

// FUNCTION: 0x100bbda0 size=0x1
#include "CHudElement.h"
void CHudElement::vfunc3()
{
}
// END FUNCTION

// FUNCTION: 0x100bbdb0 size=0x1
#include "CHudElement.h"
void CHudElement::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x100bbdc0 size=0x1
#include "CHudElement.h"
void CHudElement::Think()
{
}
// END FUNCTION

// FUNCTION: 0x100bbdd0 size=0x1
#include "CHudElement.h"
void CHudElement::vfunc7()
{
}
// END FUNCTION

// FUNCTION: 0x100bbde0 size=0x4
#include "CHudElement.h"
int CHudElement::vfunc8()
{
    return *(int *)((char *)this + 8);
}
// END FUNCTION

// FUNCTION: 0x100bbdf0 size=0x4
#include "CHudElement.h"
bool CHudElement::vfunc10()
{
    return *(bool *)((char *)this + 4);
}
// END FUNCTION

// FUNCTION: 0x100f0540 size=0x3
#include "CHudElement.h"
void CHudElement::vfunc5(float flTime)
{
}
// END FUNCTION

// FUNCTION: 0x100f0550 size=0x1e
#include "CHudElement.h"

// VC6 writes CHudElement's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CHudElement *pcd_emit_100f0550(const CHudElement &other) { return new CHudElement(other); }

// TARGET: ??_GCHudElement@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100f0570 size=0x12
namespace lifted {
extern char g_10234d64;
extern char g_104cfe38;
struct C100f1060 { int sub_100f1060(int); };
}
struct CUnknown100f0570 { int sub_100f0570(); };
int CUnknown100f0570::sub_100f0570()
{
    *(int *)this = (int)&lifted::g_10234d64;
    return ((lifted::C100f1060 *)((int)&lifted::g_104cfe38))->sub_100f1060((int)this);
}
// END FUNCTION

// FUNCTION: 0x100f0590 size=0xa
#include "CHudElement.h"
bool CHudElement::vfunc11(char a0)
{
    *(char *)((char *)this + 4) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x100f05a0 size=0xa
#include "CHudElement.h"
int CHudElement::vfunc12(int a0)
{
    *(int *)((char *)this + 0xc) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100f05b0 size=0x14
#include "CHudElement.h"
#include "CHud.h"
bool CHudElement::sub_100f05b0()
{
	return !gHUD.sub_100f10d0(m_unkc);
}
// END FUNCTION

// FUNCTION: 0x100f0610 size=0x1a
namespace lifted {
extern char g_104cfe38;
struct C100f0ea0 { int sub_100f0ea0(int, int, int); };
}
int sub_100f0610(int a0, int a1, int a2)
{
    return ((lifted::C100f0ea0 *)((int)&lifted::g_104cfe38))->sub_100f0ea0(a0, a1, a2);
}
// END FUNCTION

// FUNCTION: 0x100f0630 size=0x1a
namespace lifted {
extern char g_104cfe38;
struct C100f2770 { int sub_100f2770(int, int, int); };
}
int sub_100f0630(int a0, int a1, int a2)
{
    return ((lifted::C100f2770 *)((int)&lifted::g_104cfe38))->sub_100f2770(a0, a1, a2);
}
// END FUNCTION

// FUNCTION: 0x100f0650 size=0x1a
namespace lifted {
extern char g_104cfe38;
struct C100f27a0 { int sub_100f27a0(int, int, int); };
}
int sub_100f0650(int a0, int a1, int a2)
{
    return ((lifted::C100f27a0 *)((int)&lifted::g_104cfe38))->sub_100f27a0(a0, a1, a2);
}
// END FUNCTION

// FUNCTION: 0x100f0670 size=0x1a
namespace lifted {
extern char g_104cfe38;
struct C100f27b0 { int sub_100f27b0(int, int, int); };
}
int sub_100f0670(int a0, int a1, int a2)
{
    return ((lifted::C100f27b0 *)((int)&lifted::g_104cfe38))->sub_100f27b0(a0, a1, a2);
}
// END FUNCTION

// FUNCTION: 0x100f0690 size=0x1a
namespace lifted {
extern char g_104cfe38;
struct C100f27e0 { int sub_100f27e0(int, int, int); };
}
int sub_100f0690(int a0, int a1, int a2)
{
    return ((lifted::C100f27e0 *)((int)&lifted::g_104cfe38))->sub_100f27e0(a0, a1, a2);
}
// END FUNCTION

// FUNCTION: 0x100f06b0 size=0x1d
struct CUnknown100f06b0 { void * sub_100f06b0(); };
void * CUnknown100f06b0::sub_100f06b0()
{
    *(int *)((char *)this + 0x20) = 0;
    *(int *)((char *)this + 0x40) = 0;
    *(int *)((char *)this + 0x44) = 0;
    *(int *)((char *)this + 0x48) = 0;
    *(int *)((char *)this + 0x4c) = 0;
    *(int *)((char *)this + 0x50) = 0;
    *(int *)((char *)this + 0x64) = 0;
    *(int *)((char *)this + 0x54) = 0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100f06d0 size=0xc1
#include "CHud.h"
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct EngHook {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) virtual void s28();
    virtual void HookMessage(const char *name, void *pfn);
};
struct ElemV { virtual void s0(); virtual void Init(); };
struct XHud { void sub_100f2770(int, int, int); };
extern EngHook *g_104a57d4;
void sub_100f0610();
void sub_100f0630();
void sub_100f0650();
void sub_100f0670();
void sub_100f0690();
void sub_100f2750();
// TARGET: CHud::sub_100f06d0
void CHud::sub_100f06d0()
{
    g_104a57d4->HookMessage("Logo", sub_100f0610);
    g_104a57d4->HookMessage("ResetHUD", sub_100f0630);
    g_104a57d4->HookMessage("GameMode", sub_100f0670);
    g_104a57d4->HookMessage("InitHUD", sub_100f0650);
    g_104a57d4->HookMessage("TeamChange", sub_100f0690);
    sub_100f07a0();
    *(char *)((char *)this + 0x5c) = 0;
    m_unk20 = 0;
    m_unk60 = 0;
    *(float *)&m_unk4 = 1.0f;
    sub_100f2750();
    for (int i = 0; i < m_HudListSize; i++)
        ((ElemV *)m_HudListMem[i])->Init();
    ((XHud *)this)->sub_100f2770(0, 0, 0);
    *(char *)this = 0;
}
// END FUNCTION

// FUNCTION: 0x100f07a0 size=0x42
namespace lifted {
extern char g_102bbf34;
extern int g_104cfefc;
int sub_101ac8d0();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual int f61(); virtual int f62(int, int, int, int, int, int, int, int); };
}
int sub_100f07a0()
{
    lifted::g_104cfefc = ((lifted::V *)(lifted::sub_101ac8d0()))->f61();
    return ((lifted::V *)(lifted::sub_101ac8d0()))->f62(lifted::g_104cfefc, (int)&lifted::g_102bbf34, 0x18, 0x384, 0, 0, 0xff, 1);
}
// END FUNCTION

// FUNCTION: 0x100f07f0 size=0x67
#include "CHud.h"
#include <stdlib.h>
extern void (*g_101e30fc)(void *);
// TARGET: CHud::sub_100f07f0
void CHud::sub_100f07f0()
{
	for (int i = m_HudListSize; --i >= 0; ) {
		if (m_HudListMem[i])
			delete (IDel *)m_HudListMem[i];
	}
	m_HudListSize = 0;
	if (m_HudListGrow != -1) {
		if (m_HudListMem) {
			g_101e30fc(m_HudListMem);
			m_HudListMem = 0;
		}
		m_HudListAlloc = 0;
	}
	m_unk50 = (int)m_HudListMem;
	sub_100f0860();
	free((void *)m_unk60);
}
// END FUNCTION

// FUNCTION: 0x100f0860 size=0x6b
#include "CHud.h"
void sub_10064d50(int, int, int);
// TARGET: CHud::sub_100f0860
void CHud::sub_100f0860()
{
	if (m_pSubs) {
		for (int i = 0; i < m_nSubs; i++) {
			CHudSub *p = &m_pSubs[i];
			if (p->m_pObj) {
				delete p->m_pObj;
				p->m_pObj = 0;
			}
		}
		delete m_pSubs;
		m_pSubs = 0;
	}
	sub_10064d50(0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x100f08d0 size=0x23
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(); };
}
struct CUnknown100f08d0 { int sub_100f08d0(); };
int CUnknown100f08d0::sub_100f08d0()
{
    int r0;
    int r1;
    r0 = 0;
    r1 = *(int *)((char *)this + 0x4c);
    if (r1 > 0) {
        do {
            ((lifted::V *)(*(int *)((char *)(*(int *)((char *)this + 0x40)) + r0 * 4)))->f3();
            r1 = *(int *)((char *)this + 0x4c);
            r0 = r0 + 1;
        } while (r0 < r1);
    }
    return r1;
}
// END FUNCTION

// FUNCTION: 0x100f0900 size=0x23
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(); };
}
struct CUnknown100f0900 { int sub_100f0900(); };
int CUnknown100f0900::sub_100f0900()
{
    int r0;
    int r1;
    r0 = 0;
    r1 = *(int *)((char *)this + 0x4c);
    if (r1 > 0) {
        do {
            ((lifted::V *)(*(int *)((char *)(*(int *)((char *)this + 0x40)) + r0 * 4)))->f4();
            r1 = *(int *)((char *)this + 0x4c);
            r0 = r0 + 1;
        } while (r0 < r1);
    }
    return r1;
}
// END FUNCTION

// FUNCTION: 0x100f0930 size=0x4d
extern "C" __declspec(dllimport) void __cdecl Plat_Free(void *);

struct HudVecOwner {
    int m_unk0[0x40 / 4];
    void *m_pMemory;
    int m_allocationCount;
    int m_growSize;
    int m_size;
    void *m_pElements;
};

// TARGET: sub_100f0930
void __fastcall sub_100f0930(HudVecOwner *self, int edx)
{
    self->m_size = 0;
    if (self->m_growSize != -1) {
        if (self->m_pMemory) {
            Plat_Free(self->m_pMemory);
            self->m_pMemory = 0;
        }
        self->m_allocationCount = 0;
    }
    self->m_pElements = self->m_pMemory;
    if (self->m_growSize != -1) {
        if (self->m_pMemory) {
            Plat_Free(self->m_pMemory);
            self->m_pMemory = 0;
        }
        self->m_allocationCount = 0;
    }
}
// END FUNCTION

// FUNCTION: 0x100f0980 size=0x4e
#include "CHud.h"
#include <string.h>

int CHud::sub_100f0980(const char *pName)
{
	for (int i = 0; i < *(int *)((char *)this + 0x64); i++)
	{
		char *pElem = (char *)*(int *)((char *)this + 0x54) + i * 0x98;
		if (strncmp(pName, pElem, 0x80) == 0)
			return i;
	}
	return -1;
}
// END FUNCTION

// FUNCTION: 0x100f09d0 size=0x109
#include "CHud.h"
#include "CHUDSprite.h"
extern const char *sub_100ccea0(const char *fmt, ...);
extern "C" char *strchr(const char *, int);
struct ISprLoader_100f09d0
{
	virtual void v0();
	virtual void v1();
	virtual int vfunc2(const char *name);
};
struct IElem_100f09d0
{
	virtual void v0();
	virtual void v1();
	virtual void vfunc2();
};
struct Ent98_100f09d0
{
	char m_pad[0x40];
	char m_name[0x58];
};
extern ISprLoader_100f09d0 *g_102bc800;
void CHud::sub_100f09d0()
{
	int i;
	Ent98_100f09d0 *p = *(Ent98_100f09d0 **)((char *)this + 0x60);
	for (i = 0; i < *(int *)((char *)this + 0x68); i++, p++)
	{
		if (!strchr(p->m_name, '/'))
		{
			m_pSubs[i].m_u[32] = g_102bc800->vfunc2(sub_100ccea0("sprites/%s.vmt", p->m_name));
			m_pSubs[i].m_pObj = 0;
		}
		else
		{
			CHudSub *pSub = &m_pSubs[i];
			pSub->m_pObj = (IDel *)new CHUDSprite(p->m_name, pSub->m_t[0], pSub->m_t[2], pSub->m_t[1], pSub->m_t[3], pSub->m_t[1], pSub->m_t[3]);
			pSub->m_u[32] = 0;
		}
	}
	for (i = 0; i < m_HudListSize; i++)
		((IElem_100f09d0 *)m_HudListMem[i])->vfunc2();
}
// END FUNCTION

// FUNCTION: 0x100f0ae0 size=0x202
#include "CHUDSprite.h"
#include "CVStatInfo_t.h"

extern "C" char *strchr(const char *, int);
extern "C" int __cdecl _strcmpi(const char *, const char *);
extern "C" int memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
extern "C" __declspec(dllimport) char *Q_strncpy(char *, const char *, int);
const char *sub_100ccea0(const char *fmt, const char *arg);

struct IMatSys {
	virtual void v0();
	virtual void v1();
	virtual void *vfunc2(const char *);
};
extern IMatSys *g_102bc800;

struct wrect_t {
	int left, right, top, bottom;
};

struct HudEntry {
	char name[0x80];
	void *mat;
	CHUDSprite *sprite;
	wrect_t rect;
};

struct HudIconList {
	char pad[0x54];
	HudEntry *m_pEntries;
	char pad2[0x64 - 0x58];
	int m_nCount;
	int pad68;
	int m_nMax;
	HudEntry *sub_100f0ae0(const char *name, const wrect_t *rect);
};

// TARGET: HudIconList::sub_100f0ae0
HudEntry *HudIconList::sub_100f0ae0(const char *name, const wrect_t *rect)
{
	CHUDSprite *pSprite;
	void *pMat;

	if (!strchr(name, '/'))
	{
		pMat = g_102bc800->vfunc2(sub_100ccea0("sprites/%s.vmt", name));
		pSprite = 0;
	}
	else
	{
		pSprite = new CHUDSprite(name, rect->left, rect->top, rect->right, rect->bottom, rect->right, rect->bottom);
		pMat = 0;
	}

	for (int i = 0; i < m_nCount; i++)
	{
		if (pMat == m_pEntries[i].mat && pMat)
		{
			if (!memcmp(rect, &m_pEntries[i].rect, sizeof(wrect_t)))
			{
				delete pSprite;
				return &m_pEntries[i];
			}
		}
		if (!pMat && m_pEntries[i].sprite && !_strcmpi(name, ((CVStatInfo_t *)m_pEntries[i].sprite)->sub_1005d750()))
		{
			delete pSprite;
			return &m_pEntries[i];
		}
	}

	if (m_nCount >= m_nMax)
		return 0;

	m_pEntries[m_nCount].mat = pMat;
	m_pEntries[m_nCount].sprite = pSprite;
	m_pEntries[m_nCount].rect = *rect;
	m_pEntries[m_nCount].name[0] = 0;
	Q_strncpy(m_pEntries[m_nCount].name, name, sizeof(m_pEntries[m_nCount].name));
	m_nCount++;

	return &m_pEntries[m_nCount - 1];
}
// END FUNCTION

// FUNCTION: 0x100f0cf0 size=0x1a2
// TARGET: ?sub_100f0cf0@CHud@@QAEXXZ
extern "C" void free(void *);
extern "C" __declspec(dllimport) char *Q_strncpy(char *, const char *, int);

extern void sub_100cd110();
extern int sub_100cd100();
extern int sub_100ccde0(int);
extern char *sub_100ccea0(const char *, ...);

struct wrect_t
{
	int left;
	int right;
	int top;
	int bottom;
};

struct HudSprite_t
{
	char szName[128];
	int field_80;
	void *pSprite;
	wrect_t rc;
};

extern HudSprite_t *sub_101a7c80(const char *, int *);
extern int g_102bbe60[];
extern int g_102bbe84;
extern int g_104cfe68;

class CHud
{
public:
	int m_pad00[8];            // 0x00..0x1c
	int m_iRes;                // 0x20
	int m_i24;                 // 0x24
	int m_i28;                 // 0x28
	int m_i2c;                 // 0x2c
	HudSprite_t *m_pNum0;      // 0x30
	HudSprite_t *m_pNum0s;     // 0x34
	HudSprite_t *m_pNum0g;     // 0x38
	HudSprite_t *m_pNum0sg;    // 0x3c
	int m_pad40[5];            // 0x40..0x50
	HudSprite_t *m_rghSprites; // 0x54
	int m_i58;                 // 0x58
	int m_i5c;                 // 0x5c
	HudSprite_t *m_pSpriteList;// 0x60
	int m_iSpriteCount;        // 0x64
	int m_i68;                 // 0x68
	int m_iSpriteCountAllRes;  // 0x6c

	void sub_100f0860();
	void sub_100f09d0();
	HudSprite_t *sub_100f11d0(const char *);
	void sub_100f0cf0();
};

void CHud::sub_100f0cf0()
{
	sub_100cd110();
	int nOldRes = m_iRes;
	m_i68 = 0;
	sub_100f0860();

	for (int i = g_102bbe84 - 1; i >= 0; i--)
	{
		if (sub_100cd100() >= g_102bbe60[i])
		{
			if (nOldRes == g_102bbe60[i] && m_pSpriteList)
			{
				sub_100f09d0();
				return;
			}
			free(m_pSpriteList);
			m_pSpriteList = sub_101a7c80(sub_100ccea0("scripts/%d_hud.txt", g_102bbe60[i]), &m_i68);
			m_iSpriteCount = m_i68;
			if (m_pSpriteList)
			{
				m_iRes = g_102bbe60[i];
				break;
			}
		}
	}

	sub_100f0860();

	m_rghSprites = new HudSprite_t[m_iSpriteCount + 300];
	m_iSpriteCountAllRes = m_iSpriteCount + 300;
	HudSprite_t *p = m_pSpriteList;
	if (p)
	{
		for (int i = 0; i < m_iSpriteCount; i++, p++)
		{
			m_rghSprites[i].rc = p->rc;
			Q_strncpy(m_rghSprites[i].szName, p->szName, 128);
		}
	}

	sub_100f09d0();
	m_pNum0 = sub_100f11d0("number_0");
	m_pNum0s = sub_100f11d0("number_0s");
	m_pNum0g = sub_100f11d0("number_0g");
	m_pNum0sg = sub_100f11d0("number_0sg");
	m_i58 = 0;
	m_i28 = sub_100ccde0(g_104cfe68);
}
// END FUNCTION

// FUNCTION: 0x100f0ea0 size=0x26
void sub_10114660(int, int);
int sub_10114690();
struct VHud { char pad[0x5c]; bool m_b5c; void sub_100f0ea0(int a, int b, int c); };
// TARGET: ?sub_100f0ea0@VHud@@QAEXHHH@Z
void VHud::sub_100f0ea0(int a, int b, int c) { sub_10114660(c, b); m_b5c = sub_10114690() != 0; }
// END FUNCTION

// FUNCTION: 0x100f0ed0 size=0x58
#include "CHud.h"
#include "CHudElement.h"
extern "C" int _strcmpi(const char *, const char *);
extern void (*g_101e3120)(int, const char *, ...);
CHudElement *CHud::sub_100f0ed0(const char *pName)
{
	for (int i = 0; i < m_HudListSize; i++) {
		if (_strcmpi((const char *)m_HudListMem[i]->vfunc8(), pName) == 0)
			return m_HudListMem[i];
	}
	g_101e3120(1, "Could not find Hud Element: %s\n", pName);
	return 0;
}
// END FUNCTION
