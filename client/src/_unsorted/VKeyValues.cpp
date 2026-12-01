// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10153ab0 size=0x87
#include "VKeyValues.h"
// TARGET: ??0VKeyValues@@QAE@PBD@Z
VKeyValues::VKeyValues(const char *pszName) : m_n04(1)
{
	this->sub_10153ba0(pszName);
}
// END FUNCTION

// FUNCTION: 0x10153bd0 size=0x3f
#include "VKeyValues.h"
VKeyValues::~VKeyValues()
{
	sub_10154480();
}
// END FUNCTION
