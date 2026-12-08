// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1016b120 size=0x58
#include "client.h"
#include "VBarterLabel.h"
#include "ehandle.h"

VBarterLabel::VBarterLabel(vgui2::Panel *parent, const char *panelName, const char *text, bool bFlag)
	: vgui2::Label(parent, panelName, text)
{
	m_b8 = bFlag;
	m_b9 = false;
	m_ba = false;
	m_h.Set(0);
	m_bb = false;
	m_pSprite = 0;
}
// END FUNCTION
