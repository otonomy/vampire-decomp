// CHudChat: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, its operator delete; nothing else yet
// the destructor is slot 0 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "CHudElement.h"
#include "vgui2__Panel.h"

class CHudChatLine : public vgui2::Panel { public: CHudChatLine *sub_100f13a0(vgui2::Panel *parent, const char *name); };
class CHudChat : public CHudElement, public vgui2::Panel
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
	char m_pad00ac[0xb4 - 0xac];
	vgui2::Panel *m_pA4;
	struct ISubA8 *m_pA8;
	struct ISubAC *m_pAC;
	int m_unkb0[(0xb8 - 0xb0) / 4];
	int m_n0b8;
	int m_n0bc;
	CHUDSprite10059620 *m_pSprite;
	char m_pad00d4[0xec - 0xd4];
	unsigned int m_nFgColor;
	unsigned int m_nBgColor;
	int m_unk0e4[(0xec - 0xe4) / 4];
	char m_c0ec;
	char m_b0ed;
	char m_c0ee;
	char m_c0ef;
	int m_unk0f0[(0x170 - 0xf0) / 4];
	CHudChat(int a);
	virtual ~CHudChat();
	virtual void vfunc4();	// CHudElement's slot 4: 0x100f2600 on this
	void sub_100f1bb0();
	virtual void Think();	// slot 6 of CHudElement and slot 3 of vgui2::Panel: one function
	virtual void vfunc13(int, int);
	void sub_100f24b0(int, int, int);
	void sub_100f2670(const char *name);
	static void operator delete(void *pMem) { CHudElement::operator delete(pMem); }
};
