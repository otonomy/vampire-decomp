// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 25 blocks
#include "client.h"

// FUNCTION: 0x100bddb0 size=0x68
#include "C_RecipientFilter.h"

C_RecipientFilter::C_RecipientFilter() {}

// TARGET: ??_GC_RecipientFilter@@UAEPAXI@Z
C_RecipientFilter *pcd_emit_100bddb0()
{
	return new C_RecipientFilter;
}
// END FUNCTION

// FUNCTION: 0x100bde20 size=0x1e
struct CUnknown100bde20 { int sub_100bde20(); };
int CUnknown100bde20::sub_100bde20()
{
    *(char *)((char *)this + 4) = 0;
    *(char *)((char *)this + 5) = 0;
    *(int *)((char *)this + 0x1c) = 0;
    *(int *)((char *)this + 0x20) = -1;
    *(int *)((char *)this + 0x24) = -1;
    *(int *)((char *)this + 0x14) = 0;
    *(char *)((char *)this + 0x28) = 0;
    *(char *)((char *)this + 0x29) = 0;
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100bde40 size=0xe
struct CUnknown100bde40 { void sub_100bde40(); };
void CUnknown100bde40::sub_100bde40()
{
    if ((*(int *)((char *)this + 0x24)) == -1) {
        *(int *)((char *)this + 0x24) = 1;
    }
}
// END FUNCTION

// FUNCTION: 0x100bde50 size=0x5
struct CUnknown100bde50 { void sub_100bde50(); };
void CUnknown100bde50::sub_100bde50()
{
    *(char *)((char *)this + 4) = 1;
}
// END FUNCTION

// FUNCTION: 0x100bde60 size=0x4
#include "C_RecipientFilter.h"
// TARGET: C_RecipientFilter::vfunc1
bool C_RecipientFilter::vfunc1()
{
	return m_bReliable;
}
// END FUNCTION

// FUNCTION: 0x100bde70 size=0x4
#include "C_RecipientFilter.h"

// TARGET: C_RecipientFilter::vfunc2
int C_RecipientFilter::vfunc2()
{
	return m_Recipients.Count();
}
// END FUNCTION

// FUNCTION: 0x100bde80 size=0x28
#include "C_RecipientFilter.h"
int C_RecipientFilter::vfunc3(int slot)
{
	if (slot >= 0 && slot < vfunc2())
		return m_Recipients[slot];
	return -1;
}
// END FUNCTION

// FUNCTION: 0x100bdeb0 size=0x1c
#include "C_BasePlayer.h"
namespace lifted {
int __stdcall sub_100bded0(int);
}
struct CUnknown100bdeb0 { void sub_100bdeb0(); };
void CUnknown100bdeb0::sub_100bdeb0()
{
    if (C_BasePlayer::GetLocalPlayer() != 0) {
        *(int *)((char *)this + 0x14) = 0;
        lifted::sub_100bded0(((int)C_BasePlayer::GetLocalPlayer()));
    }
}
// END FUNCTION

// FUNCTION: 0x100bded0 size=0xbe
#include "C_RecipientFilter.h"
#include "engineclient.h"
extern "C" void *__cdecl memmove(void *, const void *, unsigned int);
extern int g_104a3a4c;
struct PredSys100bded0
{
	bool m_bSuppressEvent;
	static bool DisableFiltering() { return (g_104a3a4c > 0) ? true : false; }
	bool CanPredict() const
	{
		if (DisableFiltering())
			return false;
		return !m_bSuppressEvent;
	}
};
extern PredSys100bded0 g_104a3a44;
struct VecV100bded0 {
    int *m_pMemory;
    int m_allocationCount;
    int m_growSize;
    int m_size;
    int *m_pElements;
    void sub_100be200(int num);
    int Find(const int &src)
    {
        for (int i = 0; i < m_size; i++)
            if (m_pMemory[i] == src)
                return i;
        return -1;
    }
    int AddToTail(const int &src)
    {
        int elem = m_size;
        if (m_size + 1 > m_allocationCount)
            sub_100be200(m_size + 1 - m_allocationCount);
        m_size++;
        m_pElements = m_pMemory;
        int n = m_size - elem - 1;
        if (n > 0)
            memmove(&m_pMemory[elem + 1], &m_pMemory[elem], n * 4);
        int *p = &m_pMemory[elem];
        if (p)
            *p = src;
        return elem;
    }
};

void C_RecipientFilter::sub_100bded0(int iPlayer)
{
	int index = *(int *)(iPlayer + 0x44);
	if (m_bUsingPredictionRules)
	{
		if (!g_104a3a44.CanPredict())
			return;
	}
	VecV100bded0 &v = *(VecV100bded0 *)&m_Recipients;
	if (v.Find(index) != -1)
		return;
	if (index != engine->vfunc34())
		return;
	v.AddToTail(index);
}
// END FUNCTION

// FUNCTION: 0x100bdf90 size=0x5a
#include "C_RecipientFilter.h"

struct CEntityArg
{
	char m_pad[0x44];
	int m_i44;
};

// TARGET: C_RecipientFilter::sub_100bdf90
void C_RecipientFilter::sub_100bdf90(void *pPlayer)
{
	if (!pPlayer)
		return;
	int key = ((CEntityArg *)pPlayer)->m_i44;
	m_Recipients.FindAndRemove(key);
}
// END FUNCTION

// FUNCTION: 0x100bdff0 size=0x37
#include "C_BasePlayer.h"
namespace lifted {
extern int g_104a57d4;
struct C100bded0 { int sub_100bded0(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual int f34(); };
}
struct CUnknown100bdff0 { void sub_100bdff0(int); };
void CUnknown100bdff0::sub_100bdff0(int a0)
{
    int t0 = ((lifted::V *)lifted::g_104a57d4)->f34();
    if (((1 << t0) & a0) != 0) {
        if (C_BasePlayer::GetLocalPlayer() != 0) {
            ((lifted::C100bded0 *)this)->sub_100bded0(((int)C_BasePlayer::GetLocalPlayer()));
        }
    }
}
// END FUNCTION

// FUNCTION: 0x100be030 size=0x8
namespace lifted {
int sub_100bdeb0();
}
int __stdcall sub_100be030(int a0)
{
    return lifted::sub_100bdeb0();
}
// END FUNCTION

// FUNCTION: 0x100be040 size=0x8
namespace lifted {
int sub_100bdeb0();
}
int __stdcall sub_100be040(int a0)
{
    return lifted::sub_100bdeb0();
}
// END FUNCTION

// FUNCTION: 0x100be050 size=0x11
struct CUnknown100be050 { int sub_100be050(int); };
int CUnknown100be050::sub_100be050(int a0)
{
    *(int *)((char *)this + 0x1c) = 1;
    *(int *)((char *)this + 0x20) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100be070 size=0x8
#include "C_RecipientFilter.h"

// TARGET: C_RecipientFilter::vfunc4
bool C_RecipientFilter::vfunc4()
{
	if (m_nBufSize == 1)
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x100be080 size=0x4
#include "C_RecipientFilter.h"

// TARGET: C_RecipientFilter::vfunc5
int C_RecipientFilter::vfunc5()
{
	return m_unk20;
}
// END FUNCTION

// FUNCTION: 0x100be090 size=0x11
#include "C_RecipientFilter.h"
struct CUnknown100bde40 { int pad[9]; int m_unk24; void sub_100bde40(); };
void CUnknown100bde40::sub_100bde40()
{
	if (m_unk24 == -1)
		m_unk24 = 1;
}
// TARGET: ?vfunc6@C_RecipientFilter@@UAE_NXZ
bool C_RecipientFilter::vfunc6()
{
	((CUnknown100bde40 *)this)->sub_100bde40();
	if (m_unk24 == m_Recipients.Count())
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x100be0b0 size=0x4
#include "C_RecipientFilter.h"
bool C_RecipientFilter::vfunc7() { return m_bInitMessage; }
// END FUNCTION

// FUNCTION: 0x100be0c0 size=0x5
struct CUnknown100be0c0 { void sub_100be0c0(); };
void CUnknown100be0c0::sub_100be0c0()
{
    *(char *)((char *)this + 5) = 1;
}
// END FUNCTION

// FUNCTION: 0x100be0d0 size=0x56
#include "C_RecipientFilter.h"
#include "C_TempEntsSystem.h"

extern void *g_104a0d50;
extern C_TempEntsSystem g_104a3a3c;

class G1027View
{
public:
	virtual void v0() = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void v10() = 0;
	virtual void v11() = 0;
	virtual bool v12() = 0;
};

extern G1027View *g_1027bbf4;

// TARGET: C_RecipientFilter::sub_100be0d0
void C_RecipientFilter::sub_100be0d0()
{
	if (m_bUsingPredictionRules)
		return;
	if (!g_1027bbf4->v12())
		return;
	void *pPlayer = g_104a0d50;
	if (!pPlayer)
		return;
	m_bUsingPredictionRules = true;
	if (!vfunc2())
		return;
	if (g_104a3a3c.m_nSuppressCount <= 0 && g_104a3a3c.CanPredict())
		return;
	sub_100bdf90(pPlayer);
}

/* judged with these header patches (not saved):
[
 {
  "new": "\tvoid sub_100bdf90(void *pPlayer);\n\tvoid sub_100be0d0();",
  "old": "\tvoid sub_100bdf90(void *pPlayer);",
  "path": "C_RecipientFilter.h"
 }
]
*/
// END FUNCTION

// FUNCTION: 0x100be130 size=0x4
struct CUnknown100be130 { char sub_100be130(); };
char CUnknown100be130::sub_100be130()
{
    return *(char *)((char *)this + 0x28);
}
// END FUNCTION

// FUNCTION: 0x100be140 size=0x4
struct CUnknown100be140 { char sub_100be140(); };
char CUnknown100be140::sub_100be140()
{
    return *(char *)((char *)this + 0x29);
}
// END FUNCTION

// FUNCTION: 0x100be150 size=0xa
struct CUnknown100be150 { char sub_100be150(char); };
char CUnknown100be150::sub_100be150(char a0)
{
    *(char *)((char *)this + 0x29) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100be160 size=0x23
#include "C_BasePlayer.h"
namespace lifted {
extern char g_10232160;
struct C100bdd80 { int sub_100bdd80(); };
struct C100bded0 { int sub_100bded0(int); };
}
struct CUnknown100be160 { void * sub_100be160(); };
void * CUnknown100be160::sub_100be160()
{
    int t0 = ((lifted::C100bdd80 *)this)->sub_100bdd80();
    *(int *)this = (int)&lifted::g_10232160;
    if (C_BasePlayer::GetLocalPlayer() != 0) {
        ((lifted::C100bded0 *)this)->sub_100bded0(((int)C_BasePlayer::GetLocalPlayer()));
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x100be190 size=0x68
#include "C_RecipientFilter.h"

// TARGET: ??_GCLocalPlayerFilter@@UAEPAXI@Z
CLocalPlayerFilter *pcd_emit_100be190()
{
	return new CLocalPlayerFilter;
}
// END FUNCTION
