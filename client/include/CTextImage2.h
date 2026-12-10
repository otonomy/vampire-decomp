// CTextImage2: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "vgui2__Image.h"

class CTextImage2 : public vgui2::Image
{
public:
	vgui2::Image *m_p1c;
	vgui2::Image *m_p20;
	virtual ~CTextImage2() { delete m_p1c; delete m_p20; }
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CTextImage2's own function
    virtual void vfunc0();
    virtual int vfunc1(int, int);
    virtual int vfunc2(int a0, int a1);	// Image slot 2 (GetContentSize) as Image declares it: the out pointers
    virtual void vfunc3(Color4b c);	// Image slot 3 (SetColor)
};
