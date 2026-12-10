// IRecipientFilter: declared by pcdecomp transplant for 0x10034bf0 from IParticleEffect (0x10004e30);
// only what matched code needs, as plain members.
#pragma once

class IRecipientFilter
{
public:
	virtual ~IRecipientFilter() {}
	// slots 1-7: __purecall in the game's IRecipientFilter vtable
	virtual bool vfunc1() = 0;
	virtual int vfunc2() = 0;
	virtual int vfunc3(int) = 0;
	virtual bool vfunc4() = 0;
	virtual int vfunc5() = 0;
	virtual bool vfunc6() = 0;
	virtual bool vfunc7() = 0;
	void * vfunc0(char);
};
