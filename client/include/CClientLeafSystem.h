// CClientLeafSystem: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases; nothing else yet (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IClientLeafSystem.h"
#include "ISpatialLeafEnumerator.h"
#include "UtlMem.h"
struct CUnk100d33b0 { void sub_100d33b0(); };
struct CUnk100d3450 { void sub_100d3450(); };
struct CUnk100d3c10 { void sub_100d3c10(); };
struct CUnk100d34a0 { void sub_100d34a0(int, int); };
struct CUnk100d3550 { void sub_100d3550(int, int); };
void sub_100d1550();
void sub_100d1530();
void sub_100d1590();
void sub_100d1570();
// CClientLeafSystem's renderable records (0x34 bytes) and the list they sit in (records from +0x18)
struct CClientLeafSystemItem_t { int m_a0; int m_a4; int m_a8; int m_ac; int m_a10; int m_a14; int m_a18; int m_a1c; int m_a20; int m_a24; int m_a28; int m_a2c; int m_a30; };
struct CClientLeafSystemData_t { int m_u0; int m_u4; int m_u8; int m_uc; int m_u10; int m_u14; CClientLeafSystemItem_t m_Items[1]; };
struct CLS_A { CClientLeafSystemData_t *m_pData; int m4, m8, mc, m10, m14, m18; CLS_A() : m_pData(0), m4(0), m8(0) { ((CUnk100d33b0 *)this)->sub_100d33b0(); m18 = (int)m_pData; } };
struct CLS_B { int m0, m4, m8, mc, m10, m14, m18; CLS_B() : m0(0), m4(0), m8(0) { ((CUnk100d3450 *)this)->sub_100d3450(); m18 = m0; } };
struct CLS_Mem3 { int r0, r4, r8; CLS_Mem3() { ((UtlMem *)this)->sub_100d3c30(0, 0); } };
struct CLS_X { int r0, r4, r8, rc, r10, r14, r18; CLS_X() { ((CUnk100d3550 *)this)->sub_100d3550(0, 0); } };
struct CLS_M34 { int r0, r4, r8, rc, r10, r14, r18; CLS_M34() { ((CUnk100d34a0 *)this)->sub_100d34a0(0, 0); } };
struct CLS_C
{
	CLS_Mem3 m_mem; int m_c, m_10, m_14; int m_18; CLS_X m_x; int m_38, m_3c;
	CLS_C() : m_18(Init()), m_38(0), m_3c(0) {}
	int Init() { ((CUnk100d3c10 *)this)->sub_100d3c10(); return *(int *)this; }
	void SetFns(void (*a)(), void (*b)()) { m_38 = (int)a; m_3c = (int)b; }
};
struct CLS_D { CLS_M34 m_m; CLS_X m_x; int m_38, m_3c; CLS_D() : m_38(0), m_3c(0) {} void SetFns(void (*a)(), void (*b)()) { m_38 = (int)a; m_3c = (int)b; } };


class CClientLeafSystem : public IClientLeafSystem, public ISpatialLeafEnumerator
{
public:
    CClientLeafSystem();	// 0x100d13e0
public:
    typedef CClientLeafSystemItem_t Item_t;
    typedef CClientLeafSystemData_t Data_t;
    int m_unkc; int m_unk10; int m_unk14; int m_unk18; int m_unk1c;
    CLS_A m_a;	// 0x20: m_a.m_pData = the renderable records
    CLS_B m_b;	// 0x3c
    CLS_C m_c;	// 0x58
    CLS_D m_d;	// 0x98
    bool m_bd8, m_bd9;	// 0xd8
    void *vfunc21(unsigned short);
    unsigned short vfunc17(unsigned short);
    bool vfunc15(char);
    bool vfunc16(char);
    virtual void vfunc22();	// slot 22 (its own)
    virtual void vfunc2(unsigned short, int, unsigned short *);
    void sub_100d2560(unsigned int, unsigned short);
    void sub_100d2800(unsigned short, float *, float *);
    virtual void vfunc23();	// slot 23 (its own)
    void vfunc1(unsigned short);
    void sub_100d28a0(unsigned short);
    void vfunc19(unsigned short, const class Vector &, const class Vector &, const float *, float);
    void vfunc18(unsigned short);
    void sub_100d2220(unsigned short);
    void sub_100d1790();	// LevelInitPreEntity
public:
    int vfunc10(int, int, int);
    void vfunc13(void *a1, int leaf, int a3, void *info);
    void vfunc12(int, int *, int *, int);
    void vfunc8(int, int, unsigned int *, unsigned int *);
    void vfunc7(int, unsigned int *, unsigned int *);
    void vfunc6(int, unsigned short, unsigned short);
    virtual bool vfunc5(unsigned short);
    bool vfunc9(int, int);
    void vfunc14(class CUtlVector4 *out);
    unsigned short vfunc4(class IClientRenderable *, int);
    void vfunc3(unsigned int, char);	// slot 3: 0x100d1c70 (written on the view V1c70)
    void vfunc20(int, int *, void *);	// slot 20: 0x100d2490 (written as the __fastcall sub_100d2490)
    void vfunc0(class IClientRenderable *pRenderable, bool bRenderWithViewModels);
    void sub_100d2a40(int handle, int group);
    void sub_100d28a0(int handle);
    void sub_100d2220(int handle);
    void sub_100d4f40(unsigned short elem);
    void sub_100d4d20(unsigned short elem);
    unsigned short sub_100d1b60(class IClientRenderable *pRenderable, int group, int flags);
};
