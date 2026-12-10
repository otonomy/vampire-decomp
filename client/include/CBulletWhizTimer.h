// CBulletWhizTimer: declared by pcdecomp transplant for 0x100d9b80 from IGameSystem (0x100d1610);
// only what matched code needs, as plain members.
#pragma once

#ifdef PCD_INITIALIZERS	// the initializer unit: the global 0x104cf3c8 is a CAutoGameSystem (vtable 0x10234884 keeps its
				// slots 0, 1, 3-7; 0x100f3f40 links it in), built and destroyed by the implicit constructor and destructor
#include "GameSystemRoot.h"
class CBulletWhizTimer : public CAutoGameSystem
{
public:
	virtual void vfunc2();
	int m_unk08;
};
#else
class CBulletWhizTimer
{
public:
	int m_unk04; int m_unk08;
	virtual void vfunc2();
	CBulletWhizTimer *vfunc8(unsigned int flags);
	void sub_100f3f80();
};
#endif
