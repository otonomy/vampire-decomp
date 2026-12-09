// ISharedGameRules: skeleton from the game's RTTI; the game has no vtable of its own for it (vtable-slot skeletons, 2026-11-22)
// declared: its bases; nothing else yet (each class deriving from it lays out its slots as its own)
#pragma once

class __declspec(novtable) ISharedGameRules	// the game has no vtable of its own for it
{
public:
	virtual bool vfunc0(int, int) = 0;	// slot 0 (CSharedGameRules's)
};
