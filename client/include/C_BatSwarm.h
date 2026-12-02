// C_BatSwarm: hand-written minimal header (members read by matched functions only)
#pragma once
#include "C_BaseAnimating.h"
#include "CUtlLinkedList776.h"

class C_BatSwarm : public C_BaseAnimating
{
public:
	C_BatSwarm();	// out of line: 0x1002a640 (its factory 0x1002a490 calls it)
	void sub_1002aa30();
	virtual void vfunc38(int a, int b);
	int sub_1002a8e0(int flags, int a1);
	char m_pad0014[0x790 - 0x14];
	CUtlLinkedList776 m_list;	// 0x790
public:
    virtual int vfunc15();
	char m_pad07ac[0xdd8 - 0x7ac];
};
