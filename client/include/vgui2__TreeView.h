// vgui2::TreeView: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Panel.h"

namespace vgui2
{
class TreeView : public vgui2::Panel
{
public:
	virtual ~TreeView();
	TreeView(vgui2::Panel *parent, const char *name);
	// constructs the members at 0x78..0x98 before the vptr store (stand-in for their own constructors)
	// moved from vgui2::Panel (class-sizes push-down)
	void *m_p58;
	union { int m_unk5c[(0x70 - 0x5c) / 4]; char *m_psz5c; struct { int m_unk5c_a; int m_unk60; char m_bTree64; char m_unk65; char m_unk66; char m_unk67; CUtlVectorDel4 *m_pTree68; }; };
	int m_i70;
	int m_i74;
	int m_unk78;
	int m_w7c;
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
	struct CMemberInit
	{
		__forceinline CMemberInit()
		{
			char *p = (char *)this - (int)&((vgui2::TreeView *)0)->m_memberInit;
			*(int *)(p + 0x78) = 0; *(int *)(p + 0x7c) = 0; *(int *)(p + 0x80) = 0;
			*(int *)(p + 0x84) = -1; *(int *)(p + 0x88) = -1; *(int *)(p + 0x8c) = -1;
			*(int *)(p + 0x94) = 0; *(int *)(p + 0x90) = 0; *(int *)(p + 0x98) = 0;
		}
	} m_memberInit;
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with TreeView's own function
	virtual void vfunc11(int, int);
	virtual int vfunc74(int);
	virtual void vfunc90(int);
	virtual void vfunc101();
	virtual int vfunc102();
	// the slots TreeView adds to its base's vtable: 107-122, vfuncK at slot K
	virtual int vfunc107(void *data, int parentItemIndex);	// AddItem
	virtual int vfunc108();
	virtual int vfunc109(int);
	virtual int vfunc110();
	virtual void vfunc111(int, bool);
	virtual void vfunc112();
	virtual bool vfunc113(int, int);
	virtual void vfunc114(int);
	virtual void vfunc115(int, char);
	virtual void vfunc116(int);
	virtual int vfunc117();
	virtual int vfunc118(int);
	virtual int vfunc119();
	virtual void vfunc120(int, bool);
	virtual void vfunc121(int);
	virtual int vfunc122();
};
}
