// CUtlMemory<LightRay_t>: the memory part of the CLightRays vector (elements of 44 bytes).
#pragma once

struct LightRay_t { char m_data[44]; };

template <class T> class CUtlMemory;
template <> class CUtlMemory<LightRay_t>
{
public:
	CUtlMemory(int growSize = 0, int allocationCount = 0);
	void Grow(int num);
	char *m_pMemory;
	int m_allocationCount;
	int m_growSize;
};
