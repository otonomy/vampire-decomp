// CStudiomodelPanel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Panel.h"

class CStudiomodelPanel : public vgui2::Panel
{
public:
	void *sub_1018b1f0(void *parent, const char *name);
	virtual ~CStudiomodelPanel();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CStudiomodelPanel's own function
	virtual void Think();
	virtual void vfunc79();
	virtual void vfunc84(int, int);
	virtual void vfunc87(int);
	virtual void vfunc88(int a);	// Panel slot 88 as Panel declares it
	virtual void vfunc89(int);
	virtual void vfunc98();
	// moved from vgui2::Panel (class-sizes push-down)
	void *m_p58;
	union { int m_unk5c[(0x70 - 0x5c) / 4]; char *m_psz5c; struct { int m_unk5c_a; int m_unk60; char m_bTree64; char m_unk65; char m_unk66; char m_unk67; CUtlVectorDel4 *m_pTree68; }; };
	int m_i70;
	int m_i74;
};
