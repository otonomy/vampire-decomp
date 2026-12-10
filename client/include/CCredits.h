// CCredits: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "CManagedHudElement.h"
#include "utlvector.h"

// the scheme at +0x178 (vgui scheme): slot 4 answers a font by name
struct IFontHolder { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int vfunc4(const char *); };

class CCredits : public CManagedHudElement
{
public:
	CCredits(int a);
	virtual ~CCredits();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CCredits's own function
	virtual void vfunc97();
	virtual void vfunc98();
	virtual bool ShouldDraw();
	virtual void vfunc112();
	virtual void vfunc113();
	// the slots CCredits adds to its base's vtable: 114-115, vfuncK at slot K
	bool sub_1004e220(const char *);
	virtual void vfunc114(const char *);
	virtual void vfunc115();
	int m_unk174; IFontHolder *m_p178; int m_unk17c; int m_unk180; int m_unk184; char m_b188; char m_pad189[3]; float m_flStartTime;
	CUtlVector<const char *> m_Lines;	// +0x190: the credits lines
	int m_unk1a4; int m_unk1a8; int m_unk1ac; int m_unk1b0; int m_unk1b4; int m_unk1b8; int m_unk1bc; int m_unk1c0;
};
