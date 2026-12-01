// CItemTypeList: the data table loaded from the vdata text file "items" (the ItemTypes section; real name not yet
// known): an array of CUnknown1014f1d0 records at +0x18 (count at +0x14, allocated at +0x10, grow size at +0).
// The global 0x105e85c8 is one.
#pragma once

#include "CUnknown1014f1d0.h"

class CItemTypeList
{
public:
	int m_nGrow;	// 0x00
	int m_n04;	// 0x04: next record id
	int m_n08;	// 0x08
	int m_n0c;	// 0x0c
	int m_nAlloc;	// 0x10
	int m_nRecords;	// 0x14
	CUnknown1014f1d0 **m_pRecords;	// 0x18

	bool sub_1014f480();	// frees the records and loads the "ItemTypes" section of "vdata\system\items.txt"; false
};
