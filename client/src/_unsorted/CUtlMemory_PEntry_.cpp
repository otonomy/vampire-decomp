// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10123210 size=0x72
struct PEntry { char data[0x104]; };
extern void *(*g_101e3104)(void *, int);
extern void *(*g_101e3100)(int);

template <class T> class CUtlMemory
{
public:
	void Grow(int num);
	T *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
};

template <class T> void CUtlMemory<T>::Grow(int num)
{
	if (m_nGrowSize == -1)
		return;
	int nAllocationRequested = m_nAllocationCount + num;
	if (m_nAllocationCount < nAllocationRequested) {
		int count = m_nAllocationCount;
		do {
			if (count != 0) {
				if (m_nGrowSize != 0)
					count += m_nGrowSize;
				else
					count += count;
			} else
				count = 1;
		} while (count < nAllocationRequested);
		m_nAllocationCount = count;
	}
	if (m_pMemory)
		m_pMemory = (T *)g_101e3104(m_pMemory, m_nAllocationCount * sizeof(T));
	else
		m_pMemory = (T *)g_101e3100(m_nAllocationCount * sizeof(T));
}

template class CUtlMemory<PEntry>;
// TARGET: CUtlMemory<PEntry>::Grow
// END FUNCTION
