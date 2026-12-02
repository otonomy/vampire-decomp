// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100cfd10 size=0x66
#define CCLIENTTHINKLIST_DATA
#include "CClientThinkList.h"

extern void sub_100d0480();

CClientThinkList::CClientThinkList()
{
	int &lf = *(int *)&m_unk20.m_LessFunc;
	if (lf == 0)
		lf = (int)sub_100d0480;
}
// END FUNCTION

// FUNCTION: 0x100cfd80 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc2()
{
}
// END FUNCTION

// FUNCTION: 0x100cfd90 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc3()
{
}
// END FUNCTION

// FUNCTION: 0x100cfda0 size=0x1e
#include "CClientThinkList.h"

class CClientThinkList_100cfdc0
{
public:
	void sub_100cfdc0();
};

void *CClientThinkList::vfunc8(char flags)
{
	((CClientThinkList_100cfdc0 *)this)->sub_100cfdc0();
	if (flags & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x100d00e0 size=0x3
#include "CClientThinkList.h"
bool CClientThinkList::vfunc0()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100d00f0 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc1()
{
}
// END FUNCTION

// FUNCTION: 0x100d0100 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x100d0110 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc5()
{
}
// END FUNCTION

// FUNCTION: 0x100d0120 size=0x1
#include "CClientThinkList.h"
void CClientThinkList::vfunc6()
{
}
// END FUNCTION

// FUNCTION: 0x100d0130 size=0x3
#include "CClientThinkList.h"

// TARGET: CClientThinkList::vfunc7
void CClientThinkList::vfunc7(int)
{
}
// END FUNCTION
