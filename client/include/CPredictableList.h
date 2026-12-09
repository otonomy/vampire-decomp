// CPredictableList: skeleton from the game's RTTI (2026-11-24)
// declared: its base, slot 1; the vtable has no deleting destructor
#pragma once
#include "IPredictableList.h"
#include "CBaseHandle.h"
#include "CUtlVector4.h"

#ifdef PCD_INITIALIZERS	// the initializer unit: the list is a CUtlVector (the global's implicit constructor and
				// destructor run its own, inline)
#include "utlvector.h"
class CPredictableList : public IPredictableList
{
public:
	virtual void vfunc0(int);
	virtual void *vfunc1();
	CUtlVector<int> m_Predictables;	// 0x04
};
#else
class CPredictableList : public IPredictableList
{
public:
	union { struct { int m_unk04; int m_unk08; int m_unk0c; void *m_unk10; }; CUtlVector4 m_Predictables; };
	virtual void vfunc0(int);
	void sub_1009d0e0(CBaseHandle add);
	void sub_1009d260(int h);
	virtual void *vfunc1();
};
#endif
