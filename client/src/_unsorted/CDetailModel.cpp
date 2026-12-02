// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100e0280 size=0x3
#include "CDetailModel.h"
int CDetailModel::vfunc0(int a) { if (a != a) return 0; }
// END FUNCTION

// FUNCTION: 0x100e0290 size=0x3
#include "CDetailModel.h"
unsigned int * CDetailModel::vfunc1()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e02a0 size=0x1e
#include "CDetailModel.h"

// VC6 writes CDetailModel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CDetailModel *pcd_emit_100e02a0(const CDetailModel &other) { return new CDetailModel(other); }

// TARGET: ??_GCDetailModel@@UAEPAXI@Z
// END FUNCTION
