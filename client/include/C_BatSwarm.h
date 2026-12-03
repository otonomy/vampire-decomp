// C_BatSwarm: hand-written minimal header (members read by matched functions only)
#pragma once
#include "C_BaseAnimating.h"
#include "CUtlLinkedList776.h"
#include "Vector.h"
#include "QAngle.h"

class C_BatSwarm : public C_BaseAnimating
{
public:
	C_BatSwarm();	// out of line: 0x1002a640 (its factory 0x1002a490 calls it)
	bool sub_1002aa30();
	void sub_1002b0c0(float now);
	virtual void vfunc38(int a, int b);
	int sub_1002a8e0(int flags, int a1);
	char m_pad0014[0x790 - 0x14];
	CUtlLinkedList776 m_list;	// 0x790
public:
    virtual int vfunc15();
	unsigned int m_nAliveMask;	// 0x7ac
	char m_pad07b0[0xab8 - 0x7b0];
	float m_flLastTime;	// 0xab8
	Vector m_vecBatPos[32];	// 0xabc
	QAngle m_angBat[32];	// 0xc3c
	Vector m_vecMins;	// 0xdbc
	Vector m_vecMaxs;	// 0xdc8
	char m_pad0dd4[0xdd8 - 0xdd4];
};
