// vgui2::PropertySheet: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Panel.h"

namespace vgui2
{
class PropertySheet : public vgui2::Panel
{
public:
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
	// the SDK's Dar<Panel *> _pages and Dar<PageTab *> _pageTabs sit at 0x58 / 0x64 under the names vgui2::Panel's
	// header gave them; the stand-in m_memberInit (in the unused byte at 0x9c) constructs them through its own
	// offset until they are declared with their types (vgui2__TextEntry.h's form).
	struct CMemberInit
	{
		static __forceinline void Dar(char *p) { *(int *)p = 0; *(int *)(p + 4) = 0; *(int *)(p + 8) = 0; }
		__forceinline CMemberInit()
		{
			char *p = (char *)this - (int)&((vgui2::PropertySheet *)0)->m_memberInit;
			Dar(p + 0x58); Dar(p + 0x64);	// Dar<Panel *> _pages, Dar<PageTab *> _pageTabs
		}
	} m_memberInit;	// 0x9c: unused by the game's code
	char m_pad009d[0xa4 - 0x9d];
	Panel *m_pA4;
	bool m_bA8;	// set true by the ctor (SDK _showTabs?)
	char m_padA9[3];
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
	PropertySheet(Panel *parent, const char *panelName);	// 0x101c8410
	virtual ~PropertySheet();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with PropertySheet's own function
	virtual int vfunc15(int);
	virtual int vfunc72(unsigned short);	// slot 72: HasHotkey(wchar_t key)
	virtual void vfunc101();
	virtual int vfunc102();
	// the slots PropertySheet adds to its base's vtable: 107-129, vfuncK at slot K
	virtual void vfunc107(vgui2::Panel *page, const char *title, int);	// AddPage
	virtual void vfunc108(int);
	virtual int vfunc109(int);
	virtual int vfunc110(int);
	virtual void vfunc111(const char *, int, char);
	virtual int vfunc112();
	virtual void vfunc113();
	virtual void vfunc114();
	virtual void vfunc115();
	virtual int vfunc116(int);
	virtual void vfunc117(vgui2::Panel *page);
	virtual void vfunc118();
	virtual int vfunc119();
	virtual int vfunc120();
	virtual bool vfunc121(int, int, int);
	virtual int vfunc122();
	virtual int vfunc123();
	virtual int vfunc124(int);
	virtual int vfunc125(int);
	virtual void vfunc126(int);
	virtual void vfunc127(int);
	virtual int vfunc128();
	virtual void vfunc129(const char *, int);
	virtual void vfunc92(int);
};
}
