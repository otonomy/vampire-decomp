// VCharWizardUI: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, its operator delete; nothing else yet
// the destructor is slot 0 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "CHudElement.h"
#include "CBasePanel.h"
#include "vgui2__Label.h"
#include "vgui2__TextEntry.h"
struct VIILabel { char m_data[0xb8]; void sub_101b1fc0(CBasePanel *, const char *, void *); void sub_101aa230(void *); VIILabel(CBasePanel *p, const char *n, void *t) { sub_101b1fc0(p, n, t); } };
struct VIIEdit { char m_data[0x128]; void sub_101acaa0(CBasePanel *, const char *); void sub_101aa230(void *); VIIEdit(CBasePanel *p, const char *n) { sub_101acaa0(p, n); } };

class VCharWizardUI : public CHudElement, public CBasePanel
{
public:
	virtual ~VCharWizardUI();
	virtual void vfunc2();
	void sub_10174b50();	// CHudElement slot 1 (vfunc1; not declared virtual: Panel::vfunc1 has the same name and another return type)
	void sub_10174b20();
	virtual void Think();	// slot 6 of CHudElement and slot 3 of vgui2::Panel: one function
	void sub_101749c0();
	virtual bool ShouldDraw();	// CHudElement slot 9 and CBasePanel slot 107
	static void operator delete(void *pMem) { CHudElement::operator delete(pMem); }
	struct PanelGroup
	{
		vgui2::Panel *m_p0;
		vgui2::Panel *m_p4;
		bool m_b8;
		vgui2::Panel *m_pC;
		vgui2::Panel *m_p10;
	};
	VCharWizardUI(int a);
	VIILabel m_bkg;
	VIIEdit m_txt;
	PanelGroup m_groups[4];
	int m_n3b0;
	void sub_101750a0(void *pInfo);	// DisplayPopUp
	void sub_10175b30();
	void sub_10175b90(int idx);
};
