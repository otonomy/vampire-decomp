// VBarterUI: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, its operator delete; nothing else yet
// the destructor is slot 0 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "CHudElement.h"
#include "CBasePanel.h"

struct VBarterSlot { vgui2::Panel *a; vgui2::Panel *b; vgui2::Panel *c; };
struct IVBarterObj { virtual void vfunc0(int); };

class VBarterUI : public CHudElement, public CBasePanel
{
public:
	int m_unk180; int m_unk184;
	VBarterSlot m_Slots1[0x18];
	VBarterSlot m_Slots2[0x20];
	vgui2::Panel *m_p428; vgui2::Panel *m_p42c; vgui2::Panel *m_p430; vgui2::Panel *m_p434;
	vgui2::Panel *m_p438; vgui2::Panel *m_p43c; vgui2::Panel *m_p440; vgui2::Panel *m_p444;
	vgui2::Panel *m_p448;
	int m_unk44c[(0x4d8 - 0x44c) / 4];
	bool m_b4d8;
	IVBarterObj *m_p4dc;
	class CHUDSprite *m_pSprite4e0;
	class CHUDSprite *m_pSprite4e4;
	bool m_b4e8;
	VBarterUI(int a);
	struct VBarterPt { int x, y; };
	void sub_1016cfc0(int x, int y);
	void sub_1016cfc0(VBarterPt pt);
	virtual ~VBarterUI();
	virtual void Think();	// slot 6 of CHudElement and slot 3 of vgui2::Panel: one function	// 0x1016eef0: a tail call of sub_1016d150
	void sub_1016ec60();
	void sub_1016cdc0();
	void sub_1016b790();
	void sub_1016edf0();
	bool sub_10170aa0(void *pItem, bool bSell);
	void sub_1016f4a0();
	void sub_1016d150();
	bool sub_1016d110(void *pItem);
	void sub_1016ef40();
	void sub_1016f1b0(int a);
	void sub_1016f2c0();
	void sub_1016f3a0(const char *pszIcon);
	void sub_101703e0(int nArg);
	void sub_10170580();
	void sub_1016f5f0(class C_BaseCombatWeapon *pItem, bool bSell);	// sets the barter state (+0x4d4) and the two buttons for the selected item (VBarterLabel::vfunc89)
	static void operator delete(void *pMem) { CHudElement::operator delete(pMem); }
public:
    virtual bool vfunc10();
    virtual bool ShouldDraw();
};
