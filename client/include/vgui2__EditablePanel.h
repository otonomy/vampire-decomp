// vgui2::EditablePanel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Panel.h"

namespace vgui2
{
class EditablePanel : public vgui2::Panel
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
	EditablePanel(vgui2::Panel *parent, const char *name);
	virtual ~EditablePanel();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with EditablePanel's own function
	virtual void vfunc10(int);
	virtual void vfunc11(int, int);
	bool vfunc14(vgui2::KeyValues *kv);
	virtual int vfunc15(int);
	virtual int vfunc17();
	virtual void vfunc58(int);
	virtual void vfunc59(int);
	virtual int vfunc72(unsigned short);	// slot 72: HasHotkey(wchar_t key)
	virtual void vfunc75(int);
	virtual void vfunc80();
	virtual void vfunc97();
	virtual int vfunc102();
	virtual void vfunc105(Panel *);
	// the slots EditablePanel adds to its base's vtable: 107-117, vfuncK at slot K
	virtual void vfunc107(int);	// slot 107: LoadControlSettings(const char *resourceName) -> BuildGroup slot 3
	void sub_101b4d70(int);
	virtual int vfunc108();
	virtual int vfunc109();
	virtual void vfunc110();
	vgui2::Panel *sub_101b5230(vgui2::Panel *, const char *);
	virtual void vfunc111(int, int);
	virtual void vfunc112(int, int);
	virtual int vfunc113(int, int);
	virtual void vfunc114(const char *, char *, int, const char *);
	virtual int vfunc115(int, int);
	virtual char * vfunc116();
	virtual void vfunc117();
};
}
