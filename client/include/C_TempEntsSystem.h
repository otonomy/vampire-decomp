// C_TempEntsSystem: declared by pcdecomp transplant for 0x100c6420 from IParticleEffect (0x10004e30);
// only what matched code needs, as plain members.
#pragma once

#ifdef PCD_INITIALIZERS	// the initializer unit: the global 0x104a4f18 is an IPredictionSystem (linked into the list by
				// its constructor) with the game's slots 1-39 (vtable 0x10232afc); destroyed by the implicit destructor
#include "ITempEntsSystem.h"
class Vector;
class C_TempEntsSystem : public ITempEntsSystem
{
public:
	virtual void vfunc1(int, int, int);	// 0x100c6220
	virtual void vfunc2(int, int, int, int, int);	// 0x100c6270
	virtual void vfunc3(int, int, int, int, int, int);	// 0x100c62c0
	virtual void vfunc4(int, int, int, int, int, int);	// 0x100c6310
	virtual void vfunc5(int, int, int, int);	// 0x100c50d0
	virtual void vfunc6(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c5130
	virtual void vfunc7(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c51e0
	virtual void vfunc8(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c5290
	virtual void vfunc9(void *, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c5340
	virtual void vfunc10(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c53f0
	virtual void vfunc11(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c5490
	virtual void vfunc12(int, int, int, int);	// 0x100c5540
	virtual void vfunc13(int, int, int, int, int, int, int, int, int);	// 0x100c55a0
	virtual void vfunc14(int, int, Vector *, Vector *, int, int, int, int, int);	// 0x100c5610
	virtual void vfunc15(int, int, int, int, int, int, int, int, int, int);	// 0x100c5680
	virtual void vfunc16(int, int, int, int, int);	// 0x100c5700
	virtual void vfunc17(int, int, int, int, int, int, int, int);	// 0x100c5760
	virtual void vfunc18(int, int, int, int, int, int, int, int);	// 0x100c57d0
	virtual void vfunc19(int, int, int, int, int, int, int, int);	// 0x100c5840
	virtual void vfunc20(int, int, int, int, int, int, int, int, int, int);	// 0x100c58b0
	virtual void vfunc21(void *, int, int, int, int, int, int, int, int, int, int);	// 0x100c5930
	virtual void vfunc22(int, int, int, int);	// 0x100c59b0
	virtual void vfunc23(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c5a10
	virtual void vfunc24(int, int, int, int, int, int, int);	// 0x100c5ab0
	virtual void vfunc25(int, int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c6360
	virtual void vfunc26(int, int, int, int, int, int, int, int, int, int, int, int);	// 0x100c63b0
	virtual void vfunc27(int, int, int, int, int, int, int);	// 0x100c5b20
	virtual void vfunc28(int, int, int, int, int);	// 0x100c5b90
	virtual void vfunc29(int, int, int);	// 0x100c5bf0
	virtual void vfunc30(int, int, int, int);	// 0x100c5c50
	virtual void vfunc31(int, int, int, int, int);	// 0x100c5cb0
	virtual void vfunc32(int, int, int, int, int, int);	// 0x100c5d10
	virtual void vfunc33(int, int, int, int);	// 0x100c5d80
	virtual void vfunc34(int, int, int, int, int, int);	// 0x100c5de0
	virtual void vfunc35(int, int, int, int, int, int);	// 0x100c5e50
	virtual void vfunc36(int, int, int, int, int, int, int, int, int);	// 0x100c5ec0
	virtual void vfunc37(int, int, int, int, int, int, int, int);	// 0x100c5f40
	virtual void vfunc38(int, int, int, int);	// 0x100c5fb0
	virtual void vfunc39(int, int, int, int, int);	// 0x100c6010
	virtual void vfunc40(int, int, int, int, int, int, int);	// 0x100c6070
	virtual void vfunc41(int, int, int, int);	// 0x100c60e0
	virtual void vfunc42(int, int, int, int, int, int);	// 0x100c6140
	virtual void vfunc43(int, int, int, int, int, int);	// 0x100c61b0
};
#else
class C_TempEntsSystem
{
public:
	void *m_pVtable;
	int m_unk04;
	bool m_bSuppressEvent;
	char m_pad09[7];
	int m_nSuppressCount;

	bool CanPredict() const
	{
		if ( m_nSuppressCount > 0 )
			return false;
		return !m_bSuppressEvent;
	}
	void vfunc6(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19);
	void vfunc8(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17);
	void vfunc11(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17);
	void vfunc10(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);
	void vfunc23(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15);
	void vfunc24(int filter, int a1, int a2, int a3, int a4, int a5, int a6);
	void vfunc27(int filter, int a1, int a2, int a3, int a4, int a5, int a6);
	void vfunc40(int filter, int a1, int a2, int a3, int a4, int a5, int a6);
	void vfunc17(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
	void vfunc18(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
	void vfunc37(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
	void vfunc32(int, int, int, int, int, int);
	void vfunc35(int, int, int, int, int, int);
	void vfunc42(int, int, int, int, int, int);
	void vfunc13(int, int, int, int, int, int, int, int, int);
	void vfunc14(int, int, class Vector *, class Vector *, int, int, int, int, int);
	void vfunc21(void *filter, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
	void * vfunc0(char);
	void vfunc26(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11);
	void vfunc25(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
	void vfunc31(int filter, int delay, int pos, int dir, int extra);
	void vfunc28(int filter, int delay, int pos, int dir, int extra);
	void vfunc29(int filter, int delay, int pos);
	void vfunc1(int filter, int delay, int pos);
	void vfunc2(int filter, int delay, int pos, int dir, int extra);
	void vfunc3(int filter, int a1, int a2, int a3, int a4, int a5);
	void vfunc36(int filter, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
	void vfunc30(int filter, int delay, int pos, int dir);
	void vfunc5(int filter, int delay, int pos, int dir);	// as in C_TempEntsSystem (transplant)
	void vfunc9(void *filter, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18);
	void vfunc12(int filter, int delay, int pos, int dir);	// as in C_TempEntsSystem (transplant)
	void vfunc22(int filter, int delay, int pos, int dir);	// as in C_TempEntsSystem (transplant)
	void vfunc33(int filter, int delay, int pos, int dir);
	void vfunc34(int filter, int delay, int pos, int dir, int extra, int extra2);	// as in C_TempEntsSystem (transplant)
	void vfunc38(int filter, int delay, int pos, int dir);	// as in C_TempEntsSystem (transplant)
	void vfunc41(int filter, int delay, int pos, int dir);	// as in C_TempEntsSystem (transplant)
	void vfunc43(int filter, int a, int b, int c, int d, int e);
	void vfunc15(int, int, int, int, int, int, int, int, int, int);
	void vfunc20(int, int, int, int, int, int, int, int, int, int);
	void vfunc16(int filter, int delay, int pos, int dir, int extra);	// as in C_TempEntsSystem (transplant)
	void vfunc39(int filter, int delay, int pos, int dir, int extra);	// as in C_TempEntsSystem (transplant)
	void vfunc7(int filter, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17);	// as in C_TempEntsSystem (transplant)
public:
	void vfunc19(int, int, int, int, int, int, int, int);
	void vfunc4(int filter, int a1, int a2, int a3, int a4, int a5);	// as in C_TempEntsSystem (transplant)
};
#endif
