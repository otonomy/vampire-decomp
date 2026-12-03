// BoneVec48: a CUtlVector of 48-byte matrix3x4_t elements (memory, allocation count, grow size, size, element pointer).
#pragma once

#include "matrix3x4_t.h"

extern "C" void *__cdecl memmove(void *, const void *, unsigned int);

class BoneVec48
{
public:
	matrix3x4_t *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	int m_size;
	matrix3x4_t *m_pElements;

	BoneVec48() { m_pMemory = 0; m_allocationCount = 0; m_growSize = 0; m_size = 0; m_pElements = 0; }
	void sub_10096fc0(int elem, int num, const matrix3x4_t *pSrc);	// "CUtlVector::InsertMultipleBefore": grows, shifts the tail up by num, copies pSrc

	int Count() const { return m_size; }
	matrix3x4_t *Base() { return m_pMemory; }
	matrix3x4_t &operator[](int i) { return Base()[i]; }
	void RemoveAll() { m_size = 0; }
	void AddMultipleToTail(int num) { sub_10096fc0(m_size, num, 0); }
	void SetSize(int n) { RemoveAll(); AddMultipleToTail(n); }
};
