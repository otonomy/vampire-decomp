// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1003a3d0 size=0x1e
#include "C_TEKillPlayerAttachments.h"

// VC6 writes C_TEKillPlayerAttachments's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEKillPlayerAttachments *pcd_emit_1003a3d0() { return new C_TEKillPlayerAttachments; }

// TARGET: ??_GC_TEKillPlayerAttachments@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003a410 size=0x14
#include "C_TEKillPlayerAttachments.h"
#include "ITempEnts.h"

extern ITempEnts *g_1028073c;	// tempents

void C_TEKillPlayerAttachments::PostDataUpdate(int updateType)
{
	g_1028073c->vfunc16(m_nPlayer);
}
// END FUNCTION

// FUNCTION: 0x1003a450 size=0x6
#include "C_TEKillPlayerAttachments.h"
namespace lifted {
extern char g_1028057c;
}
int C_TEKillPlayerAttachments::vfunc9()
{
    return (int)&lifted::g_1028057c;
}
// END FUNCTION

// FUNCTION: 0x1003a460 size=0x3
#include "C_TEKillPlayerAttachments.h"
int C_TEKillPlayerAttachments::vfunc8()
{
    return 0;
}
// END FUNCTION
