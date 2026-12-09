// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 1 block
#include "client.h"

// FUNCTION: 0x100f2850 size=0x5a
#include "engineclient.h"
struct FovParent { virtual void v0(); virtual bool IsBitSet(); int m_unk[9]; float m_fValue; };
struct FovVar { int m_unk0; FovParent *m_pParent; };
const char *sub_100ccea0(const char *fmt, ...);
// TARGET: sub_100f2850
void __cdecl sub_100f2850(FovVar *var)
{
	if (engine->IsInGame()) {
		engine->vfunc27(sub_100ccea0("fov %f\n", var->m_pParent->IsBitSet() ? 0.0f : var->m_pParent->m_fValue), true);
	}
}
// END FUNCTION
