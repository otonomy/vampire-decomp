// CBotchTables: a data table loaded from the vdata text file "items" (the BotchTables section; real name not yet
// known): an array of CUnknown101ebd30 records at +0x18 (count at +0x14, allocated at +0x10, grow size at +0).
#pragma once

#include "CUnknown101ebd30.h"

class CBotchTables
{
public:
	int m_nGrow;	// 0x00
	int m_n04;	// 0x04: next record id
	int m_n08;	// 0x08
	int m_n0c;	// 0x0c
	int m_nAlloc;	// 0x10
	int m_nRecords;	// 0x14
	CUnknown101ebd30 **m_pRecords;	// 0x18

	bool sub_1014ff70();	// frees the records and loads the "BotchTables" section of "vdata\system\items.txt"; false
};
