// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 18 blocks
#include "client.h"

// FUNCTION: 0x1010de60 size=0x58
#include "CMeasureSection.h"
struct CUnknown102477a0 { void sub_1010df20(); };
struct CUnknown102477c0 { void sub_1010df30(); };
extern CMeasureSection *g_104df6fc;
extern int g_104df700;
CMeasureSection::CMeasureSection(int nName)
    : m_n08(0), m_n0c(0), m_n10(0), m_n14(0), m_n18(0), m_n1c(0)
{
    m_n20 = nName;
    ((CUnknown102477a0 *)this)->sub_1010df20();
    ((CUnknown102477c0 *)this)->sub_1010df30();
    m_n10 = 0;
    m_n14 = 0;
    m_pNext24 = g_104df6fc;
    g_104df6fc = this;
    g_104df700++;
}
// END FUNCTION

// FUNCTION: 0x1010dec0 size=0x1e
#include "CMeasureSection.h"
namespace lifted {
int sub_1010dee0();
int sub_101d1296(int);
}
CMeasureSection * CMeasureSection::vfunc0(unsigned int a0)
{
    int t0 = lifted::sub_1010dee0();
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x1010dee0 size=0x14
#include "CMeasureSection.h"
extern int g_104df700;
CMeasureSection::~CMeasureSection()
{
	m_pNext24 = 0;
	g_104df700--;
}
// END FUNCTION

// FUNCTION: 0x1010df00 size=0x1f
struct CUnk10247770
{
    char m_pad0000[8];
    __int64 m_n08;
    __int64 m_n10;
    void sub_1010df00();
};
void CUnk10247770::sub_1010df00()
{
    if (m_n10 < m_n08)
        m_n10 = m_n08;
}
// END FUNCTION

// FUNCTION: 0x1010df20 size=0x9
struct CUnknown1010df20 { int sub_1010df20(); };
int CUnknown1010df20::sub_1010df20()
{
    *(int *)((char *)this + 8) = 0;
    *(int *)((char *)this + 0xc) = 0;
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010df30 size=0x9
struct CUnknown1010df30 { int sub_1010df30(); };
int CUnknown1010df30::sub_1010df30()
{
    *(int *)((char *)this + 0x18) = 0;
    *(int *)((char *)this + 0x1c) = 0;
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010df40 size=0x4
struct CUnknown1010df40 { int sub_1010df40(); };
int CUnknown1010df40::sub_1010df40()
{
    return *(int *)((char *)this + 0x20);
}
// END FUNCTION

// FUNCTION: 0x1010df50 size=0x4
struct CUnknown1010df50 { char * sub_1010df50(); };
char * CUnknown1010df50::sub_1010df50()
{
    return (char *)this + 0x18;
}
// END FUNCTION

// FUNCTION: 0x1010df60 size=0x4
struct CUnknown1010df60 { char * sub_1010df60(); };
char * CUnknown1010df60::sub_1010df60()
{
    return (char *)this + 8;
}
// END FUNCTION

// FUNCTION: 0x1010df70 size=0x4
struct CUnknown1010df70 { char * sub_1010df70(); };
char * CUnknown1010df70::sub_1010df70()
{
    return (char *)this + 0x10;
}
// END FUNCTION

// FUNCTION: 0x1010df80 size=0x33
struct CAccum64View {
    char pad0[8];
    __int64 m_qwA;
    char pad1[8];
    __int64 m_qwB;
    void sub_1010df80(const __int64 *pValue);
};

// TARGET: CAccum64View::sub_1010df80
void CAccum64View::sub_1010df80(const __int64 *pValue)
{
    m_qwA += *pValue;
    m_qwB += *pValue;
}
// END FUNCTION

// FUNCTION: 0x1010dfc0 size=0x4
struct CUnknown1010dfc0 { int sub_1010dfc0(); };
int CUnknown1010dfc0::sub_1010dfc0()
{
    return *(int *)((char *)this + 0x24);
}
// END FUNCTION

// FUNCTION: 0x1010dfd0 size=0x6
namespace lifted {
extern int g_104df6fc;
}
int sub_1010dfd0()
{
    return lifted::g_104df6fc;
}
// END FUNCTION

// FUNCTION: 0x1010dfe0 size=0x84
#include <string.h>
#include <stdlib.h>

extern int g_104df700;

namespace block_102478f0 {
#pragma auto_inline(off)
struct CMeasureSection2 {
	char m_pad[0x24];
	CMeasureSection2 *m_pNext;
	CMeasureSection2 *sub_1010dfc0();
};
extern CMeasureSection2 *g_104df6fc;
CMeasureSection2 *CMeasureSection2::sub_1010dfc0()
{
	return m_pNext;
}
CMeasureSection2 *sub_1010dfd0()
{
	return g_104df6fc;
}
#pragma auto_inline(on)
}
using namespace block_102478f0;
int __cdecl sub_1010e070(const void *a, const void *b);

void sub_1010dfe0()
{
	if (g_104df700 <= 1)
		return;

	CMeasureSection2 *sortarray[128];
	CMeasureSection2 *ms;
	memset(sortarray, 512, (size_t)0.0);

	ms = sub_1010dfd0();
	int c = 0;
	while (ms) {
		sortarray[c++] = ms;
		ms = ms->sub_1010dfc0();
	}

	qsort(sortarray, c, sizeof(CMeasureSection2 *), sub_1010e070);

	int i;
	for (i = 0; i < c - 1; i++)
		sortarray[i]->m_pNext = sortarray[i + 1];
	sortarray[i]->m_pNext = 0;

	g_104df6fc = sortarray[0];
}
// END FUNCTION

// FUNCTION: 0x1010e070 size=0x38
namespace block_102479b0 {
#pragma auto_inline(off)
struct CUnknown10247800
{
	char m_pad0000[0x18];
	__int64 m_key;
	__int64 *sub_1010df50();
};
__int64 *CUnknown10247800::sub_1010df50() { return &m_key; }
#pragma auto_inline(on)
}
using namespace block_102479b0;

// TARGET: sub_1010e070
int sub_1010e070(CUnknown10247800 **pA, CUnknown10247800 **pB)
{
	__int64 *a = (*pA)->sub_1010df50();
	__int64 *b = (*pB)->sub_1010df50();
	if (*a < *b)
		return 1;
	return -1;
}
// END FUNCTION

// FUNCTION: 0x1010e0b0 size=0x6c
#include "CMeasureSectionInstance.h"
struct ConVarA { virtual void v0(); virtual bool v1(); int pad[10]; int m_n; };
extern ConVarA *g_105fad5c;
extern ConVarA *g_104df674;
CMeasureSectionInstance::CMeasureSectionInstance(int section)
{
    m_section = section;
    if (g_105fad5c->v1() || g_105fad5c->m_n < 3) {
        if (g_104df674->v1() || g_104df674->m_n == 0)
            return;
    }
    CMeasureTsc *p = &m_tsc;
    __asm {
        mov ecx, p
        rdtsc
        mov [ecx], eax
        mov [ecx + 4], edx
    }
}
// END FUNCTION

// FUNCTION: 0x1010e120 size=0x1e
#include "CMeasureSectionInstance.h"
namespace lifted {
int sub_1010e140();
int sub_101d1296(int);
}
CMeasureSectionInstance * CMeasureSectionInstance::vfunc0(unsigned int a0)
{
    int t0 = lifted::sub_1010e140();
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x1010e140 size=0x8e
#include "CMeasureSectionInstance.h"

struct MeasureProfiler
{
	virtual void v0();
	virtual bool vfunc1();
	char m_pad[0x2c - 4];
	int m_nLevel;
};
struct MeasureTarget { void sub_1010df80(CMeasureTsc *pTsc); };

extern MeasureProfiler *g_105fad5c;
extern MeasureProfiler *g_104df674;

struct CycleCount
{
	unsigned __int64 m_Int64;
	CycleCount() { m_Int64 = 0; }
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm {
			mov ecx, pSample
			rdtsc
			mov [ecx], eax
			mov [ecx + 4], edx
		}
	}
};

CMeasureSectionInstance::~CMeasureSectionInstance()
{
	if (g_105fad5c->vfunc1() || g_105fad5c->m_nLevel < 3) {
		if (g_104df674->vfunc1() || g_104df674->m_nLevel == 0)
			return;
	}
	CMeasureTsc *p = &m_tsc;
	CycleCount now;
	now.Sample();
	*(unsigned __int64 *)p = now.m_Int64 - *(unsigned __int64 *)p;
	((MeasureTarget *)m_section)->sub_1010df80(p);
}
// END FUNCTION
