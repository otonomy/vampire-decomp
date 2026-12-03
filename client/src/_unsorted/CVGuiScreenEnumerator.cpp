// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100c9c90 size=0xa5
#include "CVGuiScreenEnumerator.h"
#include "C_VGuiScreen.h"
#include "C_BaseEntity.h"
#include "CHandle.h"
#include "ehandle.h"
#include "utlvector.h"

// TARGET: CVGuiScreenEnumerator::vfunc0
int CVGuiScreenEnumerator::vfunc0(IHandleEntity *pHandleEntity)
{
	C_BaseEntity *pEnt = (C_BaseEntity *)pHandleEntity;
	if (pEnt == 0)
		return 0;

	C_VGuiScreen *pScreen = dynamic_cast<C_VGuiScreen *>(pEnt);
	if (pScreen)
	{
		CUtlVector< CHandle< C_VGuiScreen > > &screens = *(CUtlVector< CHandle< C_VGuiScreen > > *)&m_VguiScreens;
		int i = screens.AddToTail();
		screens[i].Set(pScreen);
	}
	return 0;
}
// END FUNCTION
