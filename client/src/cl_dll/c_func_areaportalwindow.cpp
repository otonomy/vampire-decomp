// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 5 blocks
#include "client.h"

// FUNCTION: 0x100b69c0 size=0x6
#include "C_FuncAreaPortalWindow.h"
namespace lifted {
extern char g_102b3b74;
}
int C_FuncAreaPortalWindow::vfunc16()
{
    return (int)&lifted::g_102b3b74;
}
// END FUNCTION

// FUNCTION: 0x100b69d0 size=0x3
#include "C_FuncAreaPortalWindow.h"
int C_FuncAreaPortalWindow::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100b69e0 size=0x6
namespace lifted {
extern char g_104a2190;
}
int sub_100b69e0()
{
    return (int)&lifted::g_104a2190;
}
// END FUNCTION

// FUNCTION: 0x100b6a40 size=0x5a
#include "C_FuncAreaPortalWindow.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_FuncAreaPortalWindow; its ClientClass's initializer stores its address
IClientNetworkable *_C_FuncAreaPortalWindow_CreateObject(int entnum, int serialNum)
{
	C_FuncAreaPortalWindow *pRet = new C_FuncAreaPortalWindow;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100b6aa0 size=0x1e
#include "C_FuncAreaPortalWindow.h"

// VC6 writes C_FuncAreaPortalWindow's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_FuncAreaPortalWindow *pcd_emit_100b6aa0() { return new C_FuncAreaPortalWindow; }

// TARGET: ??_GC_FuncAreaPortalWindow@@UAEPAXI@Z
// END FUNCTION
