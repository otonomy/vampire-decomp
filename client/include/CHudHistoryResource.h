// CHudHistoryResource: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "CHudElement.h"
#include "ehandle.h"

class CHudHistoryResource : public CHudElement
{
public:
	bool sub_100f0430();
	CHudHistoryResource(int a);
	void sub_100f0250(int iType, int iId, int iCount);
	struct HistItem_t { int type; float DisplayTime; int iCount; int iId; CBaseHandle m_hWeapon; int m_unk14; } m_Items[12];	// 0x10
	int m_iHistoryGap;	// 0x130
	int m_iCurrentHistorySlot;	// 0x134
	int m_unk138; int m_unk13c;
	void sub_100f01a0(int iType, IHandleEntity *pWeapon, int iCount);
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CHudHistoryResource's own function
	virtual void vfunc1();
	virtual void vfunc5(float);
	virtual void vfunc7();
	virtual bool ShouldDraw();
};
