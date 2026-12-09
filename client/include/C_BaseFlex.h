// C_BaseFlex: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseAnimatingOverlay.h"
#include "utlvector.h"

class C_BaseFlex : public C_BaseAnimatingOverlay
{
public:
	C_BaseFlex();
	virtual ~C_BaseFlex();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_BaseFlex's own function
	void sub_100c40a0();
	int sub_100c4880(const char *pszName);
	char *sub_100c3f10(const char *filename);
	virtual int vfunc15();
	virtual int vfunc16();
	virtual int vfunc70();
	virtual void SetupWeights();	// IClientRenderable slot 16 (0x100c42f0)
	// the slots C_BaseFlex adds to its base's vtable: 143-145, vfuncK at slot K
	virtual int vfunc143();
	virtual void vfunc144(float *dest);
	virtual void vfunc145();
	char m_pad0b80[0xfa4 - 0xb80];
	int m_iBlink;	// 0xfa4
	int m_iEyeUpdown;	// 0xfa8
	int m_iEyeRightleft;	// 0xfac
	int m_iEyeAttachment;	// 0xfb0
	CUtlVector<struct CFlexController *> m_FlexControllers;	// 0xfb4 (sub_100c40a0 empties it)
};
