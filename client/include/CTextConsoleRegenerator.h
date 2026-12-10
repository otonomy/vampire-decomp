// CTextConsoleRegenerator: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "ITextureRegenerator.h"

class C_BaseTerminal;

class CTextConsoleRegenerator : public ITextureRegenerator
{
public:
	CTextConsoleRegenerator(C_BaseTerminal *pTerminal);
	C_BaseTerminal *m_pTerminal;
	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots CTextConsoleRegenerator adds to its base's vtable: 0-1, vfuncK at slot K
    virtual void vfunc0(int, int, int);
    virtual void vfunc1();
};
