// C_BasePlayer: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseVCombatCharacter.h"
#include "CBaseHandle.h"
#include "CUserCmd.h"

extern "C" __declspec(dllimport) void Plat_Free(void *);
extern int vt_1022e8dc;	// CPlayerLocalPredictedData::vftable

// the predicted data block at +0x1658 (0x34 bytes): its destructor only stores the vftable back
class CPlayerLocalBlock1658
{
public:
	int m_data[0x34 / 4];
	CPlayerLocalBlock1658();	// 0x100bce00 (out of line)
	~CPlayerLocalBlock1658() { *(int **)this = &vt_1022e8dc; }
};

// the container at +0x1a14: memory (pointer, allocation count, grow size), size, element pointer; its destructor purges
class CPlayerUtlVec1a14
{
public:
	int *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	int m_Size;
	int *m_pElements;
	CPlayerUtlVec1a14() : m_pMemory(0), m_allocationCount(0), m_growSize(0), m_Size(0) { m_pElements = m_pMemory; }
	void sub_100aad50();
	~CPlayerUtlVec1a14()
	{
		m_Size = 0;
		sub_100aad50();
		m_pElements = m_pMemory;
		if (m_growSize != -1)
		{
			if (m_pMemory)
			{
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_allocationCount = 0;
		}
	}
};

struct audioparams_t	// 2003 game_shared/playernet_vars.h (client side)
{
	Vector localSound[4];
	int soundscapeIndex;
	int localBits;
	int ent;
};

// the local data block at +0x1658 (2003 cl_dll/c_playerlocaldata.h CPlayerLocalData, VtMB layout, 0x1dc bytes)
class CPlayerLocalData
{
public:
	CPlayerLocalBlock1658 m_pred;	// 0x00
	int m_unk168c;
	int m_iFOV1690;
	float m_flFOVRate1694;
	int m_iFOVStart1698;
	float m_flFOVTime169c;
	char m_pad16a0[0x16b0 - 0x16a0];
	int m_unk16b0;
	int m_n16b4;
	char m_pad16b8[0x16c8 - 0x16b8];
	int m_n16c8;	// 0x16c8: the player's +0x16c8: vehicle entity index (CInput::sub_100fdfa0)
	char m_pad16cc[0x16dc - 0x16cc];
	int m_n16dc;
	char m_pad16e0[0x16ec - 0x16e0];
	int m_h16ec;	// entity index of the area icon's target (CClientEntityList::sub_100d0cf0)
	char m_pad16f0[0x17f8 - 0x16f0];
	audioparams_t m_audio;	// 0x1a0
};

// the 8-byte pair at +0x1614 (x2): its constructor is not inline (0x100a8d90 stores 0, 0)
class CPlayerPair1614
{
public:
	CPlayerPair1614();
	int a, b;
};

class C_BaseCombatWeapon;
class C_BaseEntity;
class Vector;
class QAngle;
class C_BasePlayer : public C_BaseVCombatCharacter
{
public:
	C_BasePlayer();
	static C_BasePlayer *GetLocalPlayer();
	bool sub_100a5910();
	Vector sub_100a5980();	// camera origin: third person -> CAM_GetCameraOffset + GetAbsOrigin, else slot 107 (EyePosition-like)
	float sub_10099ac0(int);
	void sub_100a1ef0(float t, void **ppNext, void **ppPrev);
	float sub_100a7990();
	float sub_100aa6d0();	// GetFOVDistanceAdjustFactor-like
	virtual ~C_BasePlayer();
	virtual void OnDataChanged(int updateType);
	virtual void OnPreDataChanged(int updateType);
	int sub_100a2450();
	bool sub_100aa320(int, int);
	int sub_100a93e0();
	int sub_100a96a0(int iStat);
	int sub_100a94d0(int n, bool *pOut);
	void sub_100aa720();
	void sub_100aa8d0();	// previous discipline (twin of sub_100aa720)
	void *sub_100a9190(int type, int a2);
	void *sub_100a9330(int type, int a2);
	char sub_100a9910(int);
	char *sub_100a9af0(int);
	void sub_100a9c90();
	bool sub_100a54c0(int, int);
	void sub_100aa040();
	Vector sub_100a9b50(float flDelta);	// GetAutoaimVector
	int sub_100a6850(int b, int h);
	int sub_100a6780(int b, int h);
	bool sub_100a6b10();
	void sub_1007ede0(C_BaseEntity *pEntity);
	void sub_1007ebe0(C_BaseEntity *pEntity);
	void sub_100a9f40(C_BaseEntity *pEntity);
	void sub_100a9e30(C_BaseEntity *pEntity);
	C_BaseEntity *sub_100a7890();
	void sub_100a5fc0();
	void *sub_100a9000(int nSlot);
	void sub_100aa4a0(void *);
	void sub_100a6450();	// sound / stat tick: two convar overrides (else +0x17a0 / +0x179c) for engine sound slots 9 / 8 on a static local player filter, slot 13 with +0x16f0, then eases +0x1648 towards 1 - level(stat list 3) * 0.07
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_BasePlayer's own function
	virtual int vfunc15();
	virtual int vfunc16();
	virtual int vfunc17();
	virtual void vfunc19();
	virtual void vfunc37();
	virtual int vfunc62();
	virtual bool vfunc73();
	virtual bool vfunc74();
	virtual int vfunc84();
	virtual int vfunc86();
	virtual bool vfunc94();
	virtual Vector vfunc107();	// EyePosition: the base's
	virtual int vfunc108();
	virtual char * vfunc109();
	virtual void vfunc119(int);
	virtual bool vfunc147(class C_BaseCombatWeapon *pWeapon, int);
	// the slots C_BasePlayer adds to its base's vtable: 149-196, vfuncK at slot K
	virtual void vfunc149(float dt, Vector *pOrigin, QAngle *pAngles);
	virtual Vector vfunc150(const Vector &v);
	virtual void vfunc151(int, int, int, int, int, int, int, int, int, int, int);
	virtual void vfunc152(int, CUserCmd *);
	virtual void vfunc153();
	virtual void vfunc154(int);
	virtual void vfunc155();
	virtual void vfunc156();
	virtual void vfunc157(bool bFlag);
	virtual void vfunc158();
	virtual void vfunc159(int slot, int, int);	// ret 0xc: weapon selection by slot (0x100a7c40)
	virtual bool vfunc160(bool);
	void sub_100aa490();
	virtual void vfunc161();
	virtual void vfunc162();
	virtual bool vfunc163();
	virtual C_BaseCombatWeapon *vfunc164(int);	// the weapon of a slot (0x100a7c40 hands it to vfunc168)
	virtual C_BaseCombatWeapon * vfunc165(int, int);
	virtual C_BaseCombatWeapon *vfunc166(int, int, bool);
	virtual C_BaseCombatWeapon * vfunc167();
	virtual void vfunc168(int);
	virtual void vfunc169(int);
	virtual void vfunc170();
	virtual int vfunc171();
	virtual void vfunc172(C_BaseCombatWeapon *);
	virtual int vfunc173();
	virtual bool vfunc174();
	virtual int vfunc175(int, int);
	virtual float vfunc176();
	virtual void vfunc177();
	virtual void vfunc178();
	virtual void vfunc179();
	virtual void vfunc180();
	virtual void vfunc181();
	virtual void vfunc182();
	virtual void vfunc183();
	virtual void vfunc184();
	virtual void vfunc185(int);
	virtual void vfunc186();
	virtual void vfunc187(struct CViewSetup *pView);
	virtual void vfunc188(int nRole);
	virtual void vfunc189(int);
	virtual void vfunc190(class C_BaseCombatWeapon *pWeapon);
	virtual void vfunc191();
	virtual C_BaseCombatWeapon *vfunc192();
	virtual C_BaseCombatWeapon *vfunc193();
	virtual C_BaseEntity *vfunc194(const char *pName);
	virtual char * vfunc195();
	virtual void vfunc196(QAngle angles);	// slot 196: local view angles (+0x1888)
	float m_fl1438[17];	// 0x1438: per stat id, the time the discipline cooldown started
	float m_fl147c[17];	// 0x147c: per stat id, the cooldown duration
	char m_pad14c0[0x14d0 - 0x14c0];
	float m_fl14d0;
	bool m_b14d4;
	char m_c14d5; char m_c14d6; char m_c14d7;
	int m_n14d8;	// 0x14d8: the active discipline ("discipline_%d" icon, 31 = none)
	int m_n14dc;
	int m_n14e0;
	int m_unk14e4;
	CBaseHandle m_h14e8;
	int m_unk14ec;
	int m_a14f0[0x3c];	// 0x14f0..0x15e0, cleared by the constructor
	bool m_b15e0;	// discipline id 8 drawn at half alpha when false
	char m_pad15e1[0x15e8 - 0x15e1];
	int m_n15e8;
	int m_n15ec;
	float m_fl15f0;
	unsigned char m_c15f4;
	char m_c15f5;
	char m_c15f6;
	char m_c15f7;
	int m_n15f8;
	int m_n15fc;
	int m_n1600;
	float m_fl1604;
	float m_fl1608;
	char m_pad160c[0x1614 - 0x160c];
	CPlayerPair1614 m_a1614[2];
	int m_n1624;
	int m_n1628;
	int m_unk162c;
	int m_unk1630;
	float m_fl1634;
	int m_n1638;
	char m_pad163c[0x1640 - 0x163c];
	CBaseHandle m_h1640;
	char m_pad1644[0x1648 - 0x1644];
	float m_fl1648;
	char m_pad164c[0x1658 - 0x164c];
	CPlayerLocalData m_Local;	// 0x1658
	Vector m_vec1834;
	Vector m_vec1840;
	Vector m_vec184c;
	Vector m_vec1858;
	char m_pad1864[0x18c8 - 0x1864];
	int m_n18c8;
	char m_pad18cc[0x19c4 - 0x18cc];
	CBaseHandle m_h19c4;
	char m_pad19c8[0x19d0 - 0x19c8];
	CBaseHandle m_h19d0;
	char m_pad19d4[0x19f4 - 0x19d4];
	CBaseHandle m_h19f4;
	Vector m_vec19f8;
	char m_pad1a04[0x1a08 - 0x1a04];
	CBaseHandle m_h1a08;
	CBaseHandle m_h1a0c;
	CBaseHandle m_h1a10;
	CPlayerUtlVec1a14 m_Vec1a14;
	char m_pad1a28[0x1aac - 0x1a28];
	CUserCmd m_Cmd1aac;
	void sub_100a73a0();
	char sub_1008eb70();
	void sub_100a6bd0(CUserCmd *cmd);
	char m_pad1b0c[0x1b10 - 0x1b0c];
};

// the local player (2004 SDK c_baseplayer.h): read it as C_BasePlayer::GetLocalPlayer()
extern C_BasePlayer *g_pLocalPlayer;

inline C_BasePlayer *C_BasePlayer::GetLocalPlayer()
{
	return g_pLocalPlayer;
}
