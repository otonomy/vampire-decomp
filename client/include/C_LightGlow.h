// C_LightGlow: hand header (destructor slot 8; CGlowOverlay member at +0x414)
#pragma once
#include "C_BaseEntity.h"
#include "CGlowOverlay.h"

class C_LightGlow : public C_BaseEntity
{
public:
#ifdef PCDECOMP_C_LIGHTGLOW_CTOR
	C_LightGlow(); // guarded so 0x100bc900's old pcd_emit() keeps emitting ??_GC_LightGlow
#endif
	char m_unk_pad[0x414 - sizeof(C_BaseEntity)];
	CGlowOverlay m_Glow;
	int m_unk4a4;
public:
    virtual int vfunc15();
};
