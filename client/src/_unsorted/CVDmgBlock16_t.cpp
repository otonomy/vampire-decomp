// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10161370 size=0x8
#include "CVDmg_t.h"
void CVDmgBlock16_t::sub_10160670() { m_a = -1; m_b = -1; m_d = 1; }
// TARGET: CVDmgBlock16_t::CVDmgBlock16_t
CVDmgBlock16_t::CVDmgBlock16_t() { sub_10160670(); }
// END FUNCTION

// FUNCTION: 0x10161380 size=0x14
#include "CVDmg_t.h"
void CVDmgBlock16_t::sub_10160690(int a, int b)
{
	m_a = a;
	m_b = b;
	m_d = 1;
}
// TARGET: ??0CVDmgBlock16_t@@QAE@HH@Z
CVDmgBlock16_t::CVDmgBlock16_t(int a, int b)
{
	sub_10160690(a, b);
}
// END FUNCTION
