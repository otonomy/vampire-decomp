// C_BaseCombatCharacter: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseFlex.h"
#include "CBaseHandle.h"

class C_BaseCombatCharacter : public C_BaseFlex
{
public:
	C_BaseCombatCharacter();
	virtual ~C_BaseCombatCharacter();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_BaseCombatCharacter's own function
	virtual int vfunc15();
	virtual int vfunc16();
	virtual int vfunc17();
	virtual float vfunc121(int, int, float *poseParameter, float cycle, float);
	virtual void vfunc127(const Vector &origin, const QAngle &angles, int event, const char *options);
	virtual void vfunc130(const struct CBitVecWords *boneMask, Vector *pos, Quaternion *q);
	virtual int vfunc143();
	virtual int DrawModel(int flags, int a1);	// IClientRenderable slot 9 (0x10098800)
	// the slots C_BaseCombatCharacter adds to its base's vtable: 146-148, vfuncK at slot K
	virtual void vfunc146(int a, int b, int c, int d);
	virtual bool vfunc147(class C_BaseCombatWeapon *pWeapon, int);
	virtual void *vfunc148();
	int m_i0fc8;
	char m_c0fcc;
	int m_unkfd0;
	int m_a0fd4, m_a0fd8;
	int m_arr0fdc[32];
	CBaseHandle m_h105c;
	int m_a1060, m_a1064;
	int m_i1068, m_i106c, m_i1070, m_i1074;
	float m_f1078;
	int m_a107c, m_a1080, m_a1084, m_a1088;
	CBaseHandle m_h108c;
	int m_a1090, m_a1094, m_a1098;
	CBaseHandle m_h109c, m_h10a0;
	int m_a10a4, m_i10a8, m_i10ac, m_i10b0, m_a10b4;
	unsigned int m_unk10b8;
	int m_i10bc, m_i10c0;
	float m_f10c4, m_f10c8;
	int m_a10cc, m_a10d0, m_a10d4;
	CBaseHandle m_h10d8;
	int m_a10dc;	// the game's sizeof is 0x10e0 (factory 0x10098250)
};
