// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x1003a3d0 size=0x1e
#include "C_TEKillPlayerAttachments.h"

// VC6 writes C_TEKillPlayerAttachments's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEKillPlayerAttachments *pcd_emit_1003a3d0() { return new C_TEKillPlayerAttachments; }

// TARGET: ??_GC_TEKillPlayerAttachments@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1003a3f0 size=0x12
namespace lifted {
extern char g_10226ad8;
extern char g_10226b0c;
int sub_1002c390();
}
struct CUnknown1003a3f0 { int sub_1003a3f0(); };
int CUnknown1003a3f0::sub_1003a3f0()
{
    *(int *)this = (int)&lifted::g_10226b0c;
    *(int *)((char *)this + 4) = (int)&lifted::g_10226ad8;
    return lifted::sub_1002c390();
}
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

// FUNCTION: 0x1003a430 size=0x11
namespace lifted {
extern int g_1028073c;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual int f16(int); };
}
int sub_1003a430(int a0, int a1, int a2)
{
    return ((lifted::V *)lifted::g_1028073c)->f16(a2);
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
