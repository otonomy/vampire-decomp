// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100eed10 size=0x58
#include "CGlowOverlay.h"

CGlowOverlay::CGlowOverlay()
{
	m_ListIndex = 0xffff;
	m_nSprites = 0;
	m_flProxyRadius = -1.0f;

	m_bDirectional = false;
	m_bInSky = false;
	m_bActivated = false;

	for ( int i = 0; i < 4; i++ )
	{
		m_Sprites[i].m_vColor.Init( 0.0f, 0.0f, 0.0f );
		m_Sprites[i].m_flHorzSize = 1.0f;
		m_Sprites[i].m_flVertSize = 1.0f;
		m_Sprites[i].m_Material = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100eed70 size=0x1e
#include "CGlowOverlay.h"

// VC6 writes CGlowOverlay's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CGlowOverlay *pcd_emit_100eed70(const CGlowOverlay &other) { return new CGlowOverlay(other); }

// TARGET: ??_GCGlowOverlay@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100eed90 size=0xbe
#include "CGlowOverlay.h"
#include "CUtlLinkedList8.h"
extern CUtlLinkedList8 g_104cfdc0;
// TARGET: ??1CGlowOverlay@@UAE@XZ
CGlowOverlay::~CGlowOverlay()
{
    if (m_ListIndex != 0xFFFF) {
        unsigned short elem = m_ListIndex;
        if (g_104cfdc0.IsInList(elem)) {
            CUtlLinkedList8Node *pBase = g_104cfdc0.m_pMemory;
            CUtlLinkedList8Node *pOldElem = &pBase[elem];
            if (pOldElem->m_Previous != CUtlLinkedList8::InvalidIndex())
                pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
            else
                g_104cfdc0.m_Head = pOldElem->m_Next;
            if (pOldElem->m_Next != CUtlLinkedList8::InvalidIndex())
                pBase[pOldElem->m_Next].m_Previous = pOldElem->m_Previous;
            else
                g_104cfdc0.m_Tail = pOldElem->m_Previous;
            pOldElem->m_Previous = pOldElem->m_Next = elem;
            --g_104cfdc0.m_ElementCount;
        }
        CUtlLinkedList8Node &internalElem = g_104cfdc0.InternalElement(elem);
        internalElem.m_Next = g_104cfdc0.m_FirstFree;
        g_104cfdc0.m_FirstFree = elem;
    }
}
// END FUNCTION

// FUNCTION: 0x100eee50 size=0x3
#include "CGlowOverlay.h"
bool CGlowOverlay::vfunc1()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100ef0c0 size=0xcb
#include "CGlowOverlay.h"

extern float g_102bba88;
extern float g_102bba8c;
extern float g_102bba90;
extern float g_104cfddc;
extern float g_104cfde4;

// TARGET: CGlowOverlay::vfunc2
void CGlowOverlay::vfunc2(float flDot, CGlowSprite *pSprite, float *pflHorzSize, float *pflVertSize, Vector *pColor)
{
	*pflHorzSize = g_102bba88 * pSprite->m_flHorzSize +
		(g_102bba8c * pSprite->m_flHorzSize - g_102bba88 * pSprite->m_flHorzSize) * (flDot - g_104cfddc) / (1.0f - g_104cfddc);
	*pflVertSize = g_102bba88 * pSprite->m_flVertSize +
		(g_102bba8c * pSprite->m_flVertSize - g_102bba88 * pSprite->m_flVertSize) * (flDot - g_104cfddc) / (1.0f - g_104cfddc);

	float flScale = ((g_102bba90 - g_104cfde4) * (flDot - g_104cfddc) / (1.0f - g_104cfddc) + g_104cfde4) * m_flProxyRadius;
	*pColor = pSprite->m_vColor * flScale;
}
// END FUNCTION

// FUNCTION: 0x100ef190 size=0x123
#include "CGlowOverlay.h"

const Vector &sub_10198d30();
void sub_10045630(const Vector &, const Vector &, Vector &);
extern volatile float g_102bba94;

void CGlowOverlay::vfunc3(const Vector &vToGlow, float flHorzSize, float flVertSize, Vector &vBasePt, Vector &vUp, Vector &vRight)
{
	{ Vector vOffset;
	vOffset.x = g_102bba94 * vToGlow.x;
	vOffset.y = g_102bba94 * vToGlow.y;
	vOffset.z = g_102bba94 * vToGlow.z;
	vBasePt = sub_10198d30() + vOffset; }
	vUp.Init(0.0f, 0.0f, 1.0f);
	{ Vector tmp;
	sub_10045630(vToGlow, vUp, tmp);
	vRight = tmp; }
	VectorNormalize(vRight);
	vUp = vRight.Cross(vToGlow);
	VectorNormalize(vUp);
	vRight *= flHorzSize;
	vUp *= flVertSize;
}
// END FUNCTION
