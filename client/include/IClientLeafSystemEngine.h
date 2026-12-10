// IClientLeafSystemEngine: skeleton from the game's RTTI; the game has no vtable of its own for it (vtable-slot skeletons, 2026-11-22)
// declared: its bases; nothing else yet (each class deriving from it lays out its slots as its own)
#pragma once

class IClientLeafSystemEngine
{
public:
	// slot 0: CreateRenderableHandle (CClientLeafSystem::vfunc0, 0x100d1c10)
	virtual void vfunc0(class IClientRenderable *pRenderable, bool bRenderWithViewModels) = 0;
	virtual void vfunc1(unsigned short) = 0;	// slot 1: RemoveRenderable
	virtual void vfunc2(unsigned short, int, unsigned short *) = 0;	// slot 2: AddRenderableToLeaves
};
