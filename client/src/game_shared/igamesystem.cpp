// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 15 blocks
#include "client.h"

// FUNCTION: 0x100445e0 size=0x1
#include "CDirtySpatialPartitionEntityList.h"
void CAutoGameSystem::vfunc2()
{
}
// END FUNCTION

// FUNCTION: 0x100445f0 size=0x1
#include "CDirtySpatialPartitionEntityList.h"
void CAutoGameSystem::vfunc3()
{
}
// END FUNCTION

// FUNCTION: 0x10044600 size=0x1
#include "CDirtySpatialPartitionEntityList.h"
void CAutoGameSystem::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x10044610 size=0x1
#include "CDirtySpatialPartitionEntityList.h"
void CAutoGameSystem::vfunc6()
{
}
// END FUNCTION

// FUNCTION: 0x10044620 size=0x3
// TARGET: sub_10044620
void __stdcall sub_10044620(int)
{
}
// END FUNCTION

// FUNCTION: 0x100d9b20 size=0x3
#include "CDirtySpatialPartitionEntityList.h"
bool CAutoGameSystem::vfunc0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100d9b30 size=0x1
#include "CDirtySpatialPartitionEntityList.h"
void CAutoGameSystem::vfunc1()
{
}
// END FUNCTION

// FUNCTION: 0x100d9b40 size=0x1
#include "CDirtySpatialPartitionEntityList.h"
void CAutoGameSystem::vfunc5()
{
}
// END FUNCTION

// FUNCTION: 0x100f3f60 size=0x1e
#include "CDirtySpatialPartitionEntityList.h"
namespace lifted {
int sub_100f3f80();
int sub_101d1296(int);
}
CAutoGameSystem * CAutoGameSystem::vfunc8(unsigned int a0)
{
    int t0 = lifted::sub_100f3f80();
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x100f3f80 size=0xe
#include "IGameSystem.h"
void sub_100f4060(IGameSystem *);
// TARGET: ??1IGameSystem@@UAE@XZ
IGameSystem::~IGameSystem() { sub_100f4060(this); }
// END FUNCTION

// FUNCTION: 0x100f3f90 size=0xcb
extern "C" void *__cdecl sub_101d0f30(void *, const void *, unsigned int);
extern void *(__cdecl *g_101e3100)(int);
extern void *(__cdecl *g_101e3104)(void *, int);

struct IntVec {
	int *pMemory;
	int allocationCount;
	int growSize;
	int size;
	int *pElements;
};
extern IntVec g_104d1038;

void sub_100f3f90(int src)
{
	int num = g_104d1038.size + 1;
	int elem = g_104d1038.size;
	if (num > g_104d1038.allocationCount && g_104d1038.growSize != -1) {
		while (g_104d1038.allocationCount < num) {
			if (g_104d1038.allocationCount) {
				if (g_104d1038.growSize)
					g_104d1038.allocationCount += g_104d1038.growSize;
				else
					g_104d1038.allocationCount += g_104d1038.allocationCount;
			} else {
				g_104d1038.allocationCount = 8;
			}
		}
		if (g_104d1038.pMemory)
			g_104d1038.pMemory = (int *)g_101e3104(g_104d1038.pMemory, g_104d1038.allocationCount * 4);
		else
			g_104d1038.pMemory = (int *)g_101e3100(g_104d1038.allocationCount * 4);
	}
	g_104d1038.size++;
	g_104d1038.pElements = g_104d1038.pMemory;
	int toMove = g_104d1038.size - elem - 1;
	if (toMove > 0)
		sub_101d0f30(g_104d1038.pMemory + num, g_104d1038.pMemory + elem, toMove * 4);
	int *p = g_104d1038.pMemory + elem;
	if (p)
		*p = src;
}
// END FUNCTION

// FUNCTION: 0x100f4060 size=0x55
#include "utlvector.h"

extern CUtlVector<void *> g_104d1038;

void sub_100f4060(void *pSystem)
{
	g_104d1038.FindAndRemove(pSystem);
}
// END FUNCTION

// FUNCTION: 0x100f40c0 size=0xb
namespace lifted {
extern int g_104d1044;
}
void sub_100f40c0()
{
    lifted::g_104d1044 = 0;
}
// END FUNCTION

// FUNCTION: 0x100f40d0 size=0x6
namespace lifted {
extern int g_104d104c;
}
int sub_100f40d0()
{
    return lifted::g_104d104c;
}
// END FUNCTION

// FUNCTION: 0x100f40e0 size=0x94
#include "Vector.h"
struct AutoSys {
	virtual bool Init();
	AutoSys *m_pNext;
};
extern AutoSys *g_104d1050;
extern AutoSys **g_104d1038;
extern int g_104d1044;
extern "C" __declspec(dllimport) void __cdecl DevWarning(int level, const char *fmt, ...);
void sub_100f3f90(AutoSys *sys);

static inline int FindSystem(AutoSys *sys)
{
	for (int i = 0; i < g_104d1044; i++) {
		if (g_104d1038[i] == sys)
			return i;
	}
	return -1;
}

bool sub_100f40e0()
{
	for (AutoSys *p = g_104d1050; p; p = p->m_pNext) {
		if (FindSystem(p) == -1)
			sub_100f3f90(p);
		else
			DevWarning(1, "AutoGameSystem already added to game system list!!!\n");
	}
	g_104d1050 = 0;
	for (int i = 0; i < g_104d1044; i++) {
		if (!g_104d1038[i]->Init())
			return false;
	}
	return true;
}
// END FUNCTION
