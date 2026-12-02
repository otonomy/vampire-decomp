// CClientThinkList: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IGameSystem.h"
#ifdef CCLIENTTHINKLIST_DATA
#include "utlrbtree.h"
#include "utlvector.h"
#include "CUtlLinkedList16.h"
#endif

class CClientThinkList : public IGameSystem
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CClientThinkList's own function
    virtual bool vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7(int);
	void sub_100d0000(class CBaseHandle hEnt);	// RemoveThinkable

	CClientThinkList();
#ifdef CCLIENTTHINKLIST_DATA	// only the constructor's unit for now: 0x100d0140 / 0x100d0410 still read these members through their provisional classes (CClientThinkList_100d0140, ..._100d0410), which add them after this class; fold those into CClientThinkList, then drop the #ifdef
	CUtlLinkedList16 m_list;	// +0x04
	CUtlRBTree<int, int> m_unk20;	// +0x20, less func sub_100d0480 by default
	CUtlVector<int> m_unk40;	// +0x40
#endif
    void *vfunc8(char);
};
