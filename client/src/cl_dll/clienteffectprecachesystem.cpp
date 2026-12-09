// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 10 blocks
#include "client.h"

// FUNCTION: 0x100d0710 size=0x31
#include "engineclient.h"
#include "CClientEffectPrecacheSystem.h"
struct XEff { virtual void d(int); };
struct XCEP { int u0; XEff **m_pList; char u1[8]; int m_n; };
// TARGET: CClientEffectPrecacheSystem::vfunc2
void CClientEffectPrecacheSystem::vfunc2()
{
	XCEP *p = (XCEP *)this;
	for (int i = 0; i < p->m_n; i++)
		p->m_pList[i]->d(1);
	materials->vfunc41();
}
// END FUNCTION

// FUNCTION: 0x100d0750 size=0x1
#include "CClientEffectPrecacheSystem.h"
void CClientEffectPrecacheSystem::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x100d0760 size=0x24
#include "CClientEffectPrecacheSystem.h"
struct E100d0760 { virtual void v0(int); };
void CClientEffectPrecacheSystem::vfunc5()
{
	E100d0760 **p = *(E100d0760 ***)((char *)this + 4);
	for (int i = 0; i < *(int *)((char *)this + 0x10); i++)
		(*(E100d0760 ***)((char *)this + 4))[i]->v0(0);
}
// END FUNCTION

// FUNCTION: 0x100d0790 size=0x41
#include "CClientEffectPrecacheSystem.h"
extern "C" __declspec(dllimport) void Plat_Free(void *);
void CClientEffectPrecacheSystem::vfunc1()
{
    *(int *)((char *)this + 0x10) = 0;
    if ((*(int *)((char *)this + 0xc)) != -1) {
        if ((*(int *)((char *)this + 4)) != 0) {
            Plat_Free((void *)(*(int *)((char *)this + 4)));
            *(int *)((char *)this + 4) = 0;
        }
        *(int *)((char *)this + 8) = 0;
        *(int *)((char *)this + 0x14) = *(int *)((char *)this + 4);
        return;
    }
    *(int *)((char *)this + 0x14) = *(int *)((char *)this + 4);
}
// END FUNCTION

// FUNCTION: 0x100d07e0 size=0xa7
#include "CUnknown100d07e0.h"

extern "C" void *memmove(void *, const void *, unsigned int);
extern "C" __declspec(dllimport) void *Plat_Alloc(unsigned int);
extern "C" __declspec(dllimport) void *Plat_Realloc(void *, unsigned int);

void CUnknown100d07e0::sub_100d07e0(int value)
{
	int elem = m_size;
	if (1 + m_size > m_allocationCount && m_growSize != -1) {
		int newSize = m_allocationCount + (1 + m_size - m_allocationCount);
		while (m_allocationCount < newSize) {
			if (m_allocationCount != 0) {
				if (m_growSize != 0)
					m_allocationCount += m_growSize;
				else
					m_allocationCount += m_allocationCount;
			} else {
				m_allocationCount = 8;
			}
		}
		if (m_pMemory)
			m_pMemory = (int *)Plat_Realloc(m_pMemory, m_allocationCount * 4);
		else
			m_pMemory = (int *)Plat_Alloc(m_allocationCount * 4);
	}
	m_size += 1;
	m_pElements = m_pMemory;
	int numToMove = m_size - elem - 1;
	if (numToMove > 0)
		memmove(m_pMemory + elem + 1, m_pMemory + elem, numToMove * 4);
	int *p = m_pMemory + elem;
	if (p)
		*p = value;
}
// END FUNCTION

// FUNCTION: 0x100d0890 size=0x3
#include "CClientEffectPrecacheSystem.h"
bool CClientEffectPrecacheSystem::vfunc0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100d08a0 size=0x1
#include "CClientEffectPrecacheSystem.h"
void CClientEffectPrecacheSystem::vfunc3()
{
}
// END FUNCTION

// FUNCTION: 0x100d08b0 size=0x3
// TARGET: sub_100d08b0
void __stdcall sub_100d08b0(int)
{
}
// END FUNCTION

// FUNCTION: 0x100d08c0 size=0x1
#include "CClientEffectPrecacheSystem.h"
void CClientEffectPrecacheSystem::vfunc6()
{
}
// END FUNCTION

// FUNCTION: 0x100d08d0 size=0x6e
#include "CClientEffectPrecacheSystem.h"

// TARGET: ??_GCClientEffectPrecacheSystem@@UAEPAXI@Z
CClientEffectPrecacheSystem *pcd_emit_100d08d0()
{
	return new CClientEffectPrecacheSystem;
}
// END FUNCTION
