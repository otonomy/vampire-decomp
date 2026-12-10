// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 5 blocks
#include "client.h"

// FUNCTION: 0x100bb980 size=0x6
#include "C_FuncMonitor.h"
namespace lifted {
extern char g_102b4954;
}
int C_FuncMonitor::vfunc16()
{
    return (int)&lifted::g_102b4954;
}
// END FUNCTION

// FUNCTION: 0x100bb990 size=0x3
#include "C_FuncMonitor.h"
int C_FuncMonitor::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100bb9a0 size=0x6
namespace lifted {
extern char g_104a2c34;
}
int sub_100bb9a0()
{
    return (int)&lifted::g_104a2c34;
}
// END FUNCTION

// FUNCTION: 0x100bba00 size=0x5a
#include "C_FuncMonitor.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_FuncMonitor; its ClientClass's initializer stores its address
IClientNetworkable *_C_FuncMonitor_CreateObject(int entnum, int serialNum)
{
	C_FuncMonitor *pRet = new C_FuncMonitor;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100bba60 size=0x1e
#include "C_FuncMonitor.h"

// VC6 writes C_FuncMonitor's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_FuncMonitor *pcd_emit_100bba60() { return new C_FuncMonitor; }

// TARGET: ??_GC_FuncMonitor@@UAEPAXI@Z
// END FUNCTION
