// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x10034e90 size=0x45
#include "C_TEBreakModel.h"
// TARGET: ??0C_TEBreakModel@@QAE@XZ
C_TEBreakModel::C_TEBreakModel()
{
	m_vecOrigin.Init(); m_vecDirection.Init();
	m_unk28 = 0; m_unk2c = 0; m_unk30 = 0;
	m_unk38 = 0; m_unk34 = 0; m_unk3c = 0; m_unk40 = 0; m_unk44 = 0;
}
// END FUNCTION

// FUNCTION: 0x10034ee0 size=0x1e
#include "C_TEBreakModel.h"

// VC6 writes C_TEBreakModel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBreakModel *pcd_emit_10034ee0(const C_TEBreakModel &other) { return new C_TEBreakModel(other); }

// TARGET: ??_GC_TEBreakModel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10034f00 size=0x12
namespace lifted {
extern char g_10226238;
extern char g_1022626c;
int sub_1002c390();
}
struct CUnknown10034f00 { int sub_10034f00(); };
int CUnknown10034f00::sub_10034f00()
{
    *(int *)this = (int)&lifted::g_1022626c;
    *(int *)((char *)this + 4) = (int)&lifted::g_10226238;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x10034f20 size=0x37
struct ITempEntsView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6();
	virtual void v7(int a, int b, int c, float d, int e, int f, int g, int h);
};
extern ITempEntsView *g_1028073c;
void sub_10034f20(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
	g_1028073c->v7(a3, a4, a5, (float)a7, a9, a8, a6, a10);
}
// END FUNCTION

// FUNCTION: 0x10034f60 size=0x37
struct IFx_1028073c {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void v7(const void *a, const void *b, const void *c, float f, int d, int e, int g, unsigned char h);
};
extern IFx_1028073c *g_1028073c;
struct BrkV {
  char pad[0xc]; int m_c[3]; int m_18[3]; int m_24[3]; int m_30; int m_34; int m_38; int m_3c; unsigned char m_40;
  void sub_10034f60(int a);
};
// TARGET: BrkV::sub_10034f60
void BrkV::sub_10034f60(int a)
{
  g_1028073c->v7(m_c, m_18, m_24, (float)m_30, m_3c, m_38, m_34, m_40);
}
// END FUNCTION

// FUNCTION: 0x10034fa0 size=0x6
#include "C_TEBreakModel.h"
namespace lifted {
extern char g_1027e53c;
}
int C_TEBreakModel::vfunc9()
{
    return (int)&lifted::g_1027e53c;
}
// END FUNCTION

// FUNCTION: 0x10034fb0 size=0x3
#include "C_TEBreakModel.h"
int C_TEBreakModel::vfunc8()
{
    return 0;
}
// END FUNCTION
