// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 23 blocks
#include "client.h"

// FUNCTION: 0x100ad720 size=0xe
extern int g_102b2178[];
// TARGET: sub_100ad720
int __stdcall sub_100ad720(int i)
{
	return g_102b2178[i];
}
// END FUNCTION

// FUNCTION: 0x100ad730 size=0xe
#include "C_ClientStats.h"
extern int g_102b2190[];
int C_ClientStats::sub_100ad730(int i) { return g_102b2190[i]; }
// END FUNCTION

// FUNCTION: 0x100ad760 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100ad790(void);
InterfaceReg g_104a0fc0(sub_100ad790, "ClientStats004");
// END FUNCTION

// FUNCTION: 0x100ad790 size=0x6
namespace lifted {
extern char g_104a0fd0;
}
int sub_100ad790()
{
    return (int)&lifted::g_104a0fd0;
}
// END FUNCTION

// FUNCTION: 0x100ad7a0 size=0x6
namespace lifted {
extern char g_104a0fd0;
}
int sub_100ad7a0()
{
    return (int)&lifted::g_104a0fd0;
}
// END FUNCTION

// FUNCTION: 0x100ad7b0 size=0x3d6
#include "C_ClientStats.h"

struct IClientStatsTextDisplay
{
	virtual void DrawStatsText(const char *fmt, ...) = 0;
	virtual void SetDrawColor(unsigned char r, unsigned char g, unsigned char b) = 0;
};

extern double *g_101e3144;
extern __int64 g_104e09b8;
extern int g_104e0760;

struct C_ClientStatsView
{
	void *vtable;
	int m_NumStatInFrame[31];
	double m_StatFrameTime[32];

	void sub_100ad7b0(IClientStatsTextDisplay *pDisplay, int category);
};

// TARGET: C_ClientStatsView::sub_100ad7b0
void C_ClientStatsView::sub_100ad7b0(IClientStatsTextDisplay *pDisplay, int category)
{
	unsigned char r, g, b;
	r = b = 50; g = 200;

	pDisplay->SetDrawColor(r, g, b);

	if (category == 10)
	{
		pDisplay->DrawStatsText("BuildWorldLists: %.1f ms\n", 1000.0f * m_StatFrameTime[15]);
		pDisplay->DrawStatsText("Build Render List: %.1f ms\n", 1000.0f * m_StatFrameTime[17]);
		pDisplay->DrawStatsText("Get visible fog volume: %.1f ms\n", 1000.0f * m_StatFrameTime[21]);
		pDisplay->DrawStatsText("Opaque World Render time: %.1f\n", 1000.0f * m_StatFrameTime[18]);
		pDisplay->DrawStatsText("Opaque Entity Render time: %.1f ms\n", 1000.0f * m_StatFrameTime[19]);
		pDisplay->DrawStatsText("    bone setup time: %.1f ms\n", 1000.0f * m_StatFrameTime[22]);
		pDisplay->DrawStatsText("Static Prop Render time: %.1f ms\n", 1000.0f * m_StatFrameTime[23]);
		pDisplay->DrawStatsText("Studio Model Render time: %.1f ms\n", 1000.0f * m_StatFrameTime[24]);
		pDisplay->DrawStatsText("Brush Model Render time: %.1f ms\n", 1000.0f * m_StatFrameTime[25]);
		pDisplay->DrawStatsText("Translucent World + Entity Render time: %.1f ms\n", 1000.0f * m_StatFrameTime[14]);
		pDisplay->DrawStatsText("Copy frame to texture time: %.1f ms count: %d\n", 1000.0f * m_StatFrameTime[20], (int)m_NumStatInFrame[2]);
		pDisplay->DrawStatsText("nParticles: %d, (%.3f) ms\n", g_104e0760, (double)g_104e09b8 * *g_101e3144);
		if (m_NumStatInFrame[3])
		{
			pDisplay->SetDrawColor(255, 0, 0);
			pDisplay->DrawStatsText("water visible: %d\n", (int)m_NumStatInFrame[3]);
			pDisplay->SetDrawColor(r, g, b);
		}
		else
		{
			pDisplay->DrawStatsText("water visible: %d\n", (int)m_NumStatInFrame[3]);
		}
	}

	if (category == 5)
	{
		pDisplay->DrawStatsText("CS Test 1: %.1f ms\n", 1000.0f * m_StatFrameTime[9]);
		pDisplay->DrawStatsText("CS Test 2: %.1f ms\n", 1000.0f * m_StatFrameTime[10]);
		pDisplay->DrawStatsText("CS Test 3: %.1f ms\n", 1000.0f * m_StatFrameTime[11]);
		pDisplay->DrawStatsText("CS Test 4: %.1f ms\n", 1000.0f * m_StatFrameTime[12]);
		pDisplay->DrawStatsText("CS Test 5: %.1f ms\n", 1000.0f * m_StatFrameTime[13]);
		pDisplay->DrawStatsText("Shadows Rendered: %d\n", m_NumStatInFrame[4]);
	}

	if (category == 6)
	{
		pDisplay->DrawStatsText("Netgraph: %.1f\n", 1000.0f * m_StatFrameTime[26]);
		pDisplay->DrawStatsText("Netgraph Count: %d\n", m_NumStatInFrame[5]);
	}

	if (category == 7)
	{
		pDisplay->DrawStatsText("add renderable time: %.1f ms\n", 1000.0f * m_StatFrameTime[5]);
		pDisplay->DrawStatsText("Add detail time: %.1f\n", 1000.0f * m_StatFrameTime[6]);
		pDisplay->DrawStatsText("leaf insert time: %.1f ms\n", 1000.0f * m_StatFrameTime[7]);
		pDisplay->DrawStatsText("leaf remove time: %.1f ms\n", 1000.0f * m_StatFrameTime[8]);
	}

	if (category == 9)
	{
		pDisplay->DrawStatsText("num tracer tris: %d (%.1f ms)\n", m_NumStatInFrame[0], 1000.0f * m_StatFrameTime[0]);
		pDisplay->DrawStatsText("Precipitation total time: %.1f\n", 1000.0f * m_StatFrameTime[2]);
		pDisplay->DrawStatsText("Precipitation physics time: %.1f\n", 1000.0f * m_StatFrameTime[4]);
		pDisplay->DrawStatsText("Precipitation setup time: %.1f\n", 1000.0f * m_StatFrameTime[3]);
		pDisplay->DrawStatsText("Tracer test time: %.1f\n", 1000.0f * m_StatFrameTime[1]);
	}
}
// END FUNCTION

// FUNCTION: 0x100adb90 size=0x6
#include "C_ClientStats.h"

// TARGET: C_ClientStats::vfunc6
int C_ClientStats::vfunc6()
{
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100adba0 size=0x8
#include "C_ClientStats.h"

// TARGET: C_ClientStats::vfunc7
int C_ClientStats::vfunc7(int)
{
	return (int)"";
}
// END FUNCTION

// FUNCTION: 0x100adbb0 size=0x3
// TARGET: sub_100adbb0
int sub_100adbb0()
{
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100adbc0 size=0x3
// TARGET: sub_100adbc0
void __stdcall sub_100adbc0(int)
{
}
// END FUNCTION

// FUNCTION: 0x100adbd0 size=0x6
#include "C_ClientStats.h"

// TARGET: C_ClientStats::vfunc10
int C_ClientStats::vfunc10()
{
	return 6;
}
// END FUNCTION

// FUNCTION: 0x100adbe0 size=0x6
#include "C_ClientStats.h"

// TARGET: C_ClientStats::vfunc11
int C_ClientStats::vfunc11()
{
	return 0x1b;
}
// END FUNCTION

// FUNCTION: 0x100adbf0 size=0xb
#include "C_ClientStats.h"
int C_ClientStats::vfunc14(int i) { return m_Stats[i]; }
// END FUNCTION

// FUNCTION: 0x100adc00 size=0xf
#include "C_ClientStats.h"
__int64 C_ClientStats::vfunc15(int i) { return ((__int64 *)&m_Stats[7])[i]; }
// END FUNCTION

// FUNCTION: 0x100adc10 size=0xb
#include "C_ClientStats.h"
// TARGET: C_ClientStats::vfunc16
int C_ClientStats::vfunc16(int i)
{
	return ((int *)this)[0x14 + i];
}
// END FUNCTION

// FUNCTION: 0x100adc20 size=0xb
#include "C_ClientStats.h"
// TARGET: C_ClientStats::vfunc17
int C_ClientStats::vfunc17(int i) { return (&m_Stats[25])[i]; }
// END FUNCTION

// FUNCTION: 0x100adc30 size=0xe
#include "C_ClientStats.h"
// TARGET: C_ClientStats::vfunc18
double C_ClientStats::vfunc18(int i) { return ((double *)((char *)this + 0x80))[i]; }
// END FUNCTION

// FUNCTION: 0x100adc40 size=0xe
#include "C_ClientStats.h"
double C_ClientStats::vfunc19(int i) { return ((double *)&m_Stats[0x8b])[i]; }
// END FUNCTION

// FUNCTION: 0x100adc50 size=0xd
#include "C_ClientStats.h"
void C_ClientStats::vfunc0(int v) { m_unk308 = v; }
// END FUNCTION

// FUNCTION: 0x100adc60 size=0x3c
#include "C_ClientStats.h"
struct StatsView { int vptr; char pad[0x1c]; __int64 m20[6]; int m50[6]; int m68[6]; char pad2[0x230 - 0x80]; int m230[0x36]; };
// TARGET: C_ClientStats::vfunc1
void C_ClientStats::vfunc1()
{
	StatsView *v = (StatsView *)this;
	int i;
	for (i = 0; i < 0x36; i++)
		v->m230[i] = 0;
	for (i = 0; i < 6; i++)
	{
		v->m20[i] = 0;
		v->m50[i] = 0x7fffffff;
		v->m68[i] = 0x80000000;
	}
}
// END FUNCTION

// FUNCTION: 0x100adca0 size=0x1
#include "C_ClientStats.h"

// TARGET: C_ClientStats::vfunc2
void C_ClientStats::vfunc2()
{
}
// END FUNCTION

// FUNCTION: 0x100adcb0 size=0x1e
#include "C_ClientStats.h"
// TARGET: C_ClientStats::vfunc3
void C_ClientStats::vfunc3()
{
	for (int i = 0; i < 0x36; i++)
		m_Stats[31 + i] = 0;
	for (int j = 0; j < 6; j++)
		m_Stats[j] = 0;
}
// END FUNCTION

// FUNCTION: 0x100adcd0 size=0x5e
#include "C_ClientStats.h"

struct BaseStatsV_100adcd0 {
	char m_pad00[4];
	int m_Count[6];
	int m_pad1c;
	__int64 m_Total[6];
	int m_Min[6];
	int m_Max[6];
	double m_Data1[27];
	char m_padA[0x230 - 0x80 - 27 * 8];
	double m_Data2[27];
};

void C_ClientStats::vfunc4()
{
	BaseStatsV_100adcd0 *s = (BaseStatsV_100adcd0 *)this;
	for (int i = 0; i < 27; i++)
		s->m_Data2[i] += s->m_Data1[i];

	for (int j = 0; j < 6; j++)
	{
		s->m_Total[j] += s->m_Count[j];
		if (s->m_Count[j] < s->m_Min[j])
			s->m_Min[j] = s->m_Count[j];
		if (s->m_Count[j] > s->m_Max[j])
			s->m_Max[j] = s->m_Count[j];
	}
}
// END FUNCTION
