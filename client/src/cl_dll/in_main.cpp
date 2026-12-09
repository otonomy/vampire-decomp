// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 3 blocks
#include "client.h"

// FUNCTION: 0x10101db0 size=0x40
namespace lifted {
extern char g_102bda4c;
extern char g_102bda58;
extern char g_102bda64;
extern char g_104d2de0;
extern char g_104d350c;
extern char g_104d393c;
struct C10101d10 { int sub_10101d10(int, int); };
}
struct CUnknown10101db0 { int sub_10101db0(); };
int CUnknown10101db0::sub_10101db0()
{
    *(int *)((char *)this + 0xdc) = 0;
    ((lifted::C10101d10 *)this)->sub_10101d10((int)&lifted::g_102bda64, (int)&lifted::g_104d2de0);
    ((lifted::C10101d10 *)this)->sub_10101d10((int)&lifted::g_102bda58, (int)&lifted::g_104d350c);
    return ((lifted::C10101d10 *)this)->sub_10101d10((int)&lifted::g_102bda4c, (int)&lifted::g_104d393c);
}
// END FUNCTION

// FUNCTION: 0x10101df0 size=0x2d
#include "CInput.h"
struct KNode { char pad[0x24]; KNode *m_pNext; };
void CInput::sub_10101df0()
{
	KNode *p = *(KNode **)((char *)this + 0xdc);
	while (p) {
		KNode *n = p->m_pNext;
		delete p;
		p = n;
	}
	*(KNode **)((char *)this + 0xdc) = 0;
}
// END FUNCTION

// FUNCTION: 0x10101e20 size=0x7d
#include "engineclient.h"
__declspec(dllimport) void DevMsg(int, const char *, ...);
extern "C" int atoi(const char *);
struct kbutton_t
{
	int down[2];
	int state;
};
void sub_10101e20( kbutton_t *b, bool bIgnoreKey )
{
	int k = -1;
	const char *c = 0;
	if ( !bIgnoreKey )
	{
		c = engine->Cmd_Argv( 1 );
		if ( c[0] )
			k = atoi( c );
	}
	if ( k == b->down[0] || k == b->down[1] )
		return;
	if ( !b->down[0] )
		b->down[0] = k;
	else if ( !b->down[1] )
		b->down[1] = k;
	else
	{
		if ( c[0] )
		{
			DevMsg( 1, "Three keys down for a button '%c' '%c' '%c'!\n", b->down[0], b->down[1], c );
		}
		return;
	}
	if ( b->state & 1 )
		return;
	b->state |= 1 + 2;
}
// END FUNCTION
