// IClientLeafSystem: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases; nothing else yet (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IClientLeafSystemEngine.h"
#include "IGameSystem.h"

class IClientLeafSystem : public IClientLeafSystemEngine, public IGameSystem
{
public:
	// slots 3-21: __purecall in the game's IClientLeafSystem vtable (0x102345a4); CClientLeafSystem's signatures
	virtual void vfunc3(unsigned int, char) = 0;
	virtual unsigned short vfunc4(class IClientRenderable *, int) = 0;
	virtual bool vfunc5(unsigned short) = 0;
	virtual void vfunc6(int, unsigned short, unsigned short) = 0;
	virtual void vfunc7(int, unsigned int *, unsigned int *) = 0;
	virtual void vfunc8(int, int, unsigned int *, unsigned int *) = 0;
	virtual bool vfunc9(int, int) = 0;
	virtual int vfunc10(int, int, int) = 0;
	virtual void sub_100d2a40(int handle, int group) = 0;	// slot 11
	virtual void vfunc12(int, int *, int *, int) = 0;
	virtual void vfunc13(void *a1, int leaf, int a3, void *info) = 0;
	virtual void vfunc14(class CUtlVector4 *out) = 0;
	virtual bool vfunc15(char) = 0;
	virtual bool vfunc16(char) = 0;
	virtual unsigned short vfunc17(unsigned short) = 0;
	virtual void vfunc18(unsigned short) = 0;
	virtual void vfunc19(unsigned short, const class Vector &, const class Vector &, const float *, float) = 0;
	virtual void vfunc20(int, int *, void *) = 0;
	virtual void *vfunc21(unsigned short) = 0;
};
