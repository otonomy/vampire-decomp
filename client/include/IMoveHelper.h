// IMoveHelper: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once

class __declspec(novtable) IMoveHelper	// the game has no vtable of its own for it
{
public:
	virtual const char *vfunc0(int) = 0;	// slot 0 (CMoveHelperClient's)
	void * vfunc14(char);	// as in IParticleEffect (transplant)
};
