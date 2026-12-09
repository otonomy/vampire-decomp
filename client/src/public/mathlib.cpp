// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 1 block
#include "client.h"

// FUNCTION: 0x10107710 size=0x1b
float sub_10107710(float x)
{
	float	root = 0.f;
	_asm
	{
		sqrtss		xmm0, x
		movss		root, xmm0
	}
	return root;
}
// END FUNCTION
