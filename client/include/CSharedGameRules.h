// CSharedGameRules: the game rules both DLLs share (vtable 0x1023663c, one slot); the global 0x105e54c8 is one,
// built by its implicit constructor (initializer 0x1012c6b0)
#pragma once
#include "ISharedGameRules.h"

class CSharedGameRules : public ISharedGameRules
{
public:
	virtual bool vfunc0(int, int);	// 0x1012c6e0
};
