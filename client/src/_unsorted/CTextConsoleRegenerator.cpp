// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100c84e0 size=0xf
#include "CTextConsoleRegenerator.h"
struct P_100c84e0 { void sub_100c77f0(int a, int b, int c); };
// TARGET: CTextConsoleRegenerator::vfunc0
void CTextConsoleRegenerator::vfunc0(int a, int b, int c)
{
	if (m_pTerminal)
		((P_100c84e0 *)m_pTerminal)->sub_100c77f0(a, b, c);
}
// END FUNCTION

// FUNCTION: 0x100c84f0 size=0x8
#include "CTextConsoleRegenerator.h"
void CTextConsoleRegenerator::vfunc1() { delete this; }
// END FUNCTION
