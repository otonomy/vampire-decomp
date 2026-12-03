// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100b3030 size=0x6
#include "C_FuncParticle.h"
namespace lifted {
extern char g_102b2ec8;
}
int C_FuncParticle::vfunc16()
{
    return (int)&lifted::g_102b2ec8;
}
// END FUNCTION

// FUNCTION: 0x100b3040 size=0x3
#include "C_FuncParticle.h"
int C_FuncParticle::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100b3110 size=0x1e
#include "C_FuncParticle.h"

// VC6 writes C_FuncParticle's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_FuncParticle *pcd_emit_100b3110() { return new C_FuncParticle; }

// TARGET: ??_GC_FuncParticle@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100b32f0 size=0xd7
#include "C_FuncParticle.h"
#include "utlvector.h"
#include "Vector.h"
#include "matrix3x4_t.h"

// 100 bytes: one followed bone / hitbox box of C_EnvParticle
struct FollowedElem_t
{
	int m_n00;
	Vector m_v04;	// 0x04
	Vector mins;	// 0x10
	Vector maxs;	// 0x1c
	Vector m_v28;	// 0x28
	matrix3x4_t matrix;	// 0x34 (AngleMatrix output, see C_EnvParticle::vfunc121)
};

// TARGET: C_FuncParticle::vfunc121
void C_FuncParticle::vfunc121()
{
	((CUtlVector<FollowedElem_t> *)m_unk0470)->RemoveAll();
	CUtlVector<FollowedElem_t> &followed = *(CUtlVector<FollowedElem_t> *)m_unk0470;
	if (m_nState418 == 15) {
		FollowedElem_t e;
		e.mins = *(Vector *)(m_pad04c0 + 0x10);
		e.maxs = *(Vector *)(m_pad04c0 + 0x4);
		followed.AddToTail(e);
	}
}
// END FUNCTION
