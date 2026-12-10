// CBloodBar: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "CManagedHudElement.h"
#include "CHUDSprite.h"

class CBloodBarChild { public: virtual ~CBloodBarChild(); };
class CBloodBar : public CManagedHudElement
{
public:
	CBloodBar(int a);
	virtual ~CBloodBar();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CBloodBar's own function
	virtual void vfunc97();
	virtual void vfunc98();
	virtual bool ShouldDraw();
	virtual void vfunc112();
	// the slots CBloodBar adds to its base's vtable: 114-115, vfuncK at slot K
	virtual int vfunc114(int);
	virtual int vfunc115(int);
	char m_pad0174[0x178 - 0x174];
	int m_n178;
	int m_n17c;
	int m_n180;
	int m_n184;
	int m_n188;
	int m_n18c;
	int m_n190;
	int m_n194;
	int m_n198;
	float m_n19c;	// 0x19c: the bar's alpha (eased towards 255 / 0)
	char m_b1a0;
	char m_b1a1;
	char m_b1a2;
	char m_b1a3;
	void sub_1004c780();
	void sub_101a9890(int, int);
	void sub_101a98f0(int, int);
	CHUDSprite *m_p1a4;
	int m_unk1a8;
	CHUDSprite *m_p1ac;
	CHUDSprite *m_p1b0;
	CHUDSprite *m_p1b4;
	CHUDSprite *m_p1b8;
	CHUDSprite *m_p1bc;
	CHUDSprite *m_p1c0;
	CHUDSprite *m_p1c4;
	CHUDSprite *m_p1c8;
	CHUDSprite *m_n1cc;
	CHUDSprite *m_n1d0;
	void sub_1004d300();
	float m_flTime1d4;
	int m_n1d8;
	void sub_1004d460();
};
