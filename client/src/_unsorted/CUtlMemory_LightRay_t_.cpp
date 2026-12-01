// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1004a140 size=0x36
#include "CUtlMemoryLightRay.h"
extern void *(__cdecl *g_101e3100)(unsigned int);
CUtlMemory<LightRay_t>::CUtlMemory(int growSize, int allocationCount)
{
	m_pMemory = 0;
	m_allocationCount = allocationCount;
	m_growSize = growSize;
	if (allocationCount)
		m_pMemory = (char *)g_101e3100(allocationCount * 44);
}
// END FUNCTION
