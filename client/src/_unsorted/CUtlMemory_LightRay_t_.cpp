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

// FUNCTION: 0x1004a350 size=0x70
#include "CUtlMemoryLightRay.h"
extern void *(__cdecl *g_101e3104)(void *, unsigned int);
extern void *(__cdecl *g_101e3100)(unsigned int);

void CUtlMemory<LightRay_t>::Grow(int num)
{
	if (m_growSize == -1)
		return;
	int nAllocationRequested = m_allocationCount + num;
	if (m_allocationCount < nAllocationRequested)
	{
		int count = m_allocationCount;
		do
		{
			if (count != 0)
			{
				if (m_growSize != 0)
					count += m_growSize;
				else
					count += count;
			}
			else
				count = 1;
		} while (count < nAllocationRequested);
		m_allocationCount = count;
	}
	if (m_pMemory)
		m_pMemory = (char *)g_101e3104(m_pMemory, m_allocationCount * sizeof(LightRay_t));
	else
		m_pMemory = (char *)g_101e3100(m_allocationCount * sizeof(LightRay_t));
}
// END FUNCTION
