#pragma once
#include "ITraceFilter.h"

class CCamTraceFilter : public ITraceFilter
{
public:
#ifdef PCD_INITIALIZERS	// the initializer unit: the global 0x104d2644 is built by the implicit constructor (vtable 0x10235268)
	virtual bool vfunc0(void *, int);	// 0x100fbf30
	virtual int vfunc1();	// 0x100fbfa0
#endif
	int sub_100fbfa0();
};
