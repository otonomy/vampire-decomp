// CMessageChars: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IMessageChars.h"

class CMessageChars : public IMessageChars
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots CMessageChars adds to its base's vtable: 0-8, vfuncK at slot K
    virtual int vfunc0(int);
    virtual void vfunc1();
    virtual void vfunc2();
    virtual int vfunc3(int a1, int a2, int a3, int a4, int a5, int a6, int a7, const char *fmt, int messageID, ...);
    virtual int vfunc4(int a0, int hCustomFont, int x, int y, const char *fmt, int messageID, ...);	// DrawString with the default colour read from the convar at +8 ("%i %i %i"); a0 unused
    virtual int vfunc5(float time, int a1, int a2, int a3, int a4, int a5, int a6, int a7, const char *fmt, int messageID, ...);
    virtual int vfunc6();
    virtual void vfunc7(int a1, int a2, int a3, const char *fmt, ...);
    virtual void vfunc8();
#ifdef PCD_INITIALIZERS	// the initializer unit: the global's inline constructor zeroes the two pointers after the vtable
	CMessageChars() { m_p08 = 0; m_p04 = 0; }
	void *m_p04;	// 0x04
	void *m_p08;	// 0x08: the font convar the draw functions read
#endif
};
