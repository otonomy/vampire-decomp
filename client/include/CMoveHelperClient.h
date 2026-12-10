// CMoveHelperClient: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor; nothing else yet
// the destructor is slot 14 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "IMoveHelper.h"
#include "Vector.h"

class CMoveHelperClient : public IMoveHelper
{
public:
	int m_unk04; int m_unk08; int m_unk0c; int m_unk10; int m_unk14; int m_unk18;
	// its slots in the game's order (vtable 0x102356b4)
	virtual const char *vfunc0(int);
	virtual void vfunc1();
	virtual bool vfunc2(const struct CGameTrace &tr, const Vector &impactvelocity);
	virtual void vfunc3();
	virtual void vfunc4(int idx, const char *fmt, ...);
	virtual void sub_1010f5b0(const Vector &origin, int channel, const char *sample, float volume, int level, int flags, int pitch);	// slot 5
	virtual void vfunc6(int, int, int, int, int, int, int, int, int, int, int, int);	// 0x1010f670 (empty: written as the free __stdcall sub_1010f670)
	virtual bool vfunc7();
	virtual void vfunc8(int);	// 0x1010f810 (written as the free __stdcall sub_1010f810)
	virtual class CPhysSurfacePropsIface *vfunc9();	// 0x1010f680 (written as the free sub_1010f680)
	virtual bool vfunc10(const void *);	// 0x1010f830 (written as the free __stdcall sub_1010f830)
	virtual void vfunc11();	// 0x1010f180 (written as the free sub_1010f180)
	virtual void vfunc12();
	virtual double vfunc13(int);	// 0x1010f820 (written as the free __stdcall sub_1010f820)
	virtual ~CMoveHelperClient();	// slot 14
	virtual void vfunc15(bool bDevMsg, const char *fmt, ...);
	virtual int vfunc16(Vector *p);
	virtual void vfunc17();	// 0x1010f750 (written on the view CView)
	virtual void vfunc18();	// 0x1010f760 (written on the view CView)
	virtual void vfunc19();
	virtual void *vfunc20(const char *name, int *pSize);
	virtual void vfunc21(void *);	// 0x1010f7f0 (written on the view CView)
	virtual int vfunc22(const Vector &pt);
};
