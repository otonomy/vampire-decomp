// CDetailModel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its overrides of IHandleEntity::vfunc0 and IHandleEntity::vfunc1; nothing else yet
#pragma once
#include "CBaseStaticModel.h"

struct colorRGBExp32	// bspfile.h (no include/ header declares it yet; move it there if one appears)
{
	unsigned char r, g, b;
	signed char exponent;
};

class CDetailModel : public CBaseStaticModel
{
public:
	virtual int vfunc0(int a0);	// overrides IHandleEntity::vfunc0, pure there; CDetailModel has a vtable of its own in the game
	virtual unsigned int *vfunc1();	// overrides IHandleEntity::vfunc1, pure there; CDetailModel has a vtable of its own in the game
	CDetailModel();
	unsigned char m_LightStyleCount;	// 0x40
	colorRGBExp32 m_Color;	// 0x41 (r, g, b, exponent at 0x44)
	unsigned int m_LightStyle;	// 0x48 (the SDK's first light style index; sizeof(CDetailModel) = 0x4c, list node 0x50)
};
