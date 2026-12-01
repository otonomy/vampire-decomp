// CTraitPrereqList: a lazily grown array of CUnknown10141e80 pointers (grow amount at +0, allocation count at +4,
// count at +8, pointer array at +0xc), loaded from the "Trait_Prereq" blocks of a KeyValues-like file.
// Embedded at +0x28 of the object 0x101418b0 fills. Real name not yet known.
#pragma once

#include "CUnknown101dc5a0.h"
#include "CUnknown10141e80.h"

class CTraitPrereqList
{
public:
	int m_growBy;	// 0x00
	int m_allocationCount;	// 0x04
	int m_count;	// 0x08
	CUnknown10141e80 **m_pItems;	// 0x0c

	bool sub_101421c0(CUnknown101dc5a0Keys *pKeys);
};
