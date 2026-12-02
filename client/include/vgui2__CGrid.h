// vgui2::CGrid: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Panel.h"

class CGridEntry;

namespace vgui2
{
class CGrid : public vgui2::Panel
{
public:
	// moved from vgui2::Panel (class-sizes push-down)
	void *m_p58;
	union { int m_unk5c[(0x70 - 0x5c) / 4]; char *m_psz5c; struct { int m_unk5c_a; int m_unk60; char m_bTree64; char m_unk65; char m_unk66; char m_unk67; CUtlVectorDel4 *m_pTree68; int *m_Widths; }; };
	union { int m_i70; int *m_Heights; };
	union { int m_i74; int *m_ColumnWidths; };
	union { int m_unk78; int *m_RowHeights; };
	union { int m_w7c; ::CGridEntry *m_GridEntries; };
	int m_h80;
	int m_unk84;
	bool m_b88;
	char m_c89;
	char m_c8a;
	char m_c8b;
	int m_unk8c;
	int m_unk90;
	int m_i94;
	int m_i98;
	char m_pad009c[0xa4 - 0x9c];
	Panel *m_pA4;
	struct ISubA8 *m_pA8;
	struct ISubAC *m_pAC;
	int m_unkb0[(0xb8 - 0xb0) / 4];
	int m_n0b8;
	int m_n0bc;
	CHUDSprite10059620 *m_pSprite;
	char m_pad00c4[0xdc - 0xc4];
	unsigned int m_nFgColor;
	unsigned int m_nBgColor;
	int m_unk0e4[(0xec - 0xe4) / 4];
	char m_c0ec;
	char m_b0ed;
	char m_c0ee;
	char m_c0ef;
	int m_unk0f0[(0x170 - 0xf0) / 4];
	virtual ~CGrid();
	bool sub_10166730(int xx, int yy);
	void sub_10166820();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CGrid's own function
	virtual void vfunc97();
	virtual void vfunc98();
	void *sub_10166d90(int x, int y);
	int sub_101669e0(int x);
	void *sub_10166a50(int i);
	void sub_10166960(int i, void *v);
	void sub_10166ac0();
	bool sub_10166e60(int, int, int *, int *);
	void sub_10166ba0();
};
}
