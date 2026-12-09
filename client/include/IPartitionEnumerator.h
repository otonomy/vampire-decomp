// IPartitionEnumerator: skeleton from the game's RTTI; the game has no vtable of its own for it (vtable-slot skeletons, 2026-11-22)
// declared: its bases; nothing else yet (each class deriving from it lays out its slots as its own)
#pragma once

class IHandleEntity;

class __declspec(novtable) IPartitionEnumerator	// the game has no vtable of its own for it
{
public:
	virtual int vfunc0(IHandleEntity *pHandleEntity) = 0;	// EnumElement (slot 0)
};
