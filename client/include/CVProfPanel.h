// CVProfPanel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, its operator delete; nothing else yet
// the destructor is slot 0 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "CHudElement.h"
#include "vgui2__Panel.h"

class CVProfPanel;
// Builds CVProfPanel's two member panels in place: the title Label at +0x6c and the "Hierarchy" view at +0x124.
// vgui2__Panel.h declares Panel as 0x170 bytes (the game's is 0x58), so these members cannot be declared at their
// offsets yet; this empty member runs their constructors where the game's member initialisation does.
struct CVProfPanelMembers
{
	CVProfPanelMembers(CVProfPanel *p);
};
struct CVProfTreeView	// the "Hierarchy" control at +0x124 (constructor 0x101bc4f0)
{
	void sub_101bc4f0(vgui2::Panel *parent, const char *name);
};
extern char g_102de300[];

class CVProfPanel : public CHudElement, public vgui2::Panel
{
public:
	virtual ~CVProfPanel();
	CVProfPanel(const char *pElementName);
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
	CVProfPanelMembers m_members;
	static void operator delete(void *pMem) { CHudElement::operator delete(pMem); }
	virtual int vfunc74(int scheme);	// ApplySchemeSettings: the title label at +0x6c, the tree view at +0x124 (vgui2::Panel is 0x5c bytes in the game; the header's Panel is larger, hence the casts)
	void sub_1018dfc0();
	bool CHudElement_vfunc9();	// as in CHudHistoryResource (transplant)
	void sub_1018dda0(void *kv, void *node, int parent);
	void sub_1018dba0();
	void sub_1018dd10();
};

#include "vgui2__Label.h"
namespace vgui2 {
inline void CVProfPanel_BuildMembers(CVProfPanel *p)
{
	((Label *)((char *)p + 0x6c))->Label::Label((Panel *)p, "TitleLabel", g_102de300);
	((CVProfTreeView *)((char *)p + 0x124))->sub_101bc4f0((Panel *)p, "Hierarchy");
}
}
inline CVProfPanelMembers::CVProfPanelMembers(CVProfPanel *p)
{
	vgui2::CVProfPanel_BuildMembers(p);
}
