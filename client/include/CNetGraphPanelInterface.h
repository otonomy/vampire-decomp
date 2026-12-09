// CNetGraphPanelInterface: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "INetGraphPanel.h"

class CNetGraphPanelInterface : public INetGraphPanel
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	void *m_p04;	// 0x04: zeroed by the inline constructor
#ifdef PCD_INITIALIZERS	// the global's inline constructor
	CNetGraphPanelInterface() { m_p04 = 0; }
#endif
    // the slots CNetGraphPanelInterface adds to its base's vtable: 0-1, vfuncK at slot K
    virtual int vfunc0(int);
    virtual void vfunc1();
};
