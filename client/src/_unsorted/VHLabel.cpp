// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1018ca50 size=0x1e
#include "VHLabel.h"

// VC6 writes VHLabel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
VHLabel *pcd_emit_1018ca50(const VHLabel &other) { return new VHLabel(other); }

// TARGET: ??_GVHLabel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1018ca80 size=0x31
#include "VHLabel.h"
struct KVView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual int *v6(int *, const char *);
};
int VHLabel::vfunc74(int a)
{
	Label::vfunc74(a);
	KVView *kv = (KVView *)a;
	int c;
	return vfunc51(*kv->v6(&c, "VDesHeaderText"));
}
// END FUNCTION
