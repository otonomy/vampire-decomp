// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1009dd20 size=0x3c
#include "IClientEntity.h"
// The game emits IClientEntity's scalar deleting destructor with its vtables; an out-of-line constructor of a
// derived helper uses IClientEntity's inline constructor, which makes the compiler emit them here.
struct IClientEntityEmit : public IClientEntity { IClientEntityEmit(); };
IClientEntityEmit::IClientEntityEmit() {}
// TARGET: ??_GIClientEntity@@UAEPAXI@Z
// END FUNCTION
