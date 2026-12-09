// CPhysicsSystem (RTTI .?AVCPhysicsSystem@@): Source's physics game system (cl_dll/physics.cpp).
// Nine primary vtable slots (enginesystem); only what decompiled code needs is declared.
#pragma once
#include "CDirtySpatialPartitionEntityList.h"	// brings CAutoGameSystem (the game-system root)
#ifdef PCD_INITIALIZERS
#include "utlvector.h"
#endif

class CPhysicsSystem : public CAutoGameSystem
{
public:
#ifdef PCD_INITIALIZERS	// the initializer unit: +8 is a CUtlVector (the global's implicit constructor and destructor
				// run its own, inline)
	CUtlVector<int> m_Objects;
#else
	int m_unk08;
	int m_unk0c;
	int m_unk10;
	int m_unk14;
#endif
	void sub_10119140();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc7(int);
	CAutoGameSystem *vfunc8(unsigned int flags);	// as in CDirtySpatialPartitionEntityList (transplant)
public:
    virtual void vfunc3();
    virtual void vfunc4();
};
