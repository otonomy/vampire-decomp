// C_BaseCombatWeapon: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseAnimating.h"
#include "CBaseHandle.h"
#include "CVDmg_t.h"

class C_BaseCombatWeapon : public C_BaseAnimating
{
public:
	C_BaseCombatWeapon();
	void *sub_1007b160();
	bool sub_1007cdc0();
	int sub_1007d520(class C_BasePlayer *pPlayer, int a2, bool bSell);
	int sub_1007d600(class C_BasePlayer *pPlayer, int a2, bool bFlag);
	char sub_1007d760(class C_BasePlayer *pPlayer, int a2, bool bFlag);
	struct CWpnOwner *sub_1007bb30();
	int sub_1007ba10(int n, int m);
	int sub_1007ccc0();
	void sub_1007cc30(const char *arg);
	void *sub_10003060();
	void *sub_1007bab0();
	bool sub_1009be00(Vector &origin, QAngle &angles);
	char *sub_1007b180();
	bool sub_1007d950();
	struct WpnSlot_t *sub_1007b5b0();
	bool sub_1007d810();
	bool sub_1007d790(void *arg0, void *arg1, int arg2);
	int sub_1009cd10();
	bool sub_1007cd80();
	bool sub_1009b900();
	virtual void OnDataChanged(int updateType);
	bool sub_1009b8f0();
	void sub_1009c250();
	void sub_100a06f0(int modelIndex);
	virtual ~C_BaseCombatWeapon();
	char m_pad0790[0x7dc - 0x790];
	CVDmg_t m_dmg[3];	// 0x7dc
	char m_pad08a8[0x8f8 - 0x8a8];
	CBaseHandle m_h8f8;	// 0x8f8
	CBaseHandle m_h8fc;	// 0x8fc
	char m_pad0900[0x910 - 0x900];
	CBaseHandle m_h910;	// 0x910
	char m_pad0914[0x93c - 0x914];
	float m_f93c;	// 0x93c
	float m_f940;	// 0x940
	char m_pad0944[0x978 - 0x944];	// the game's sizeof(C_BaseCombatWeapon) is 0x978 (its factory 0x1007ce70)
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_BaseCombatWeapon's own function
	virtual int vfunc15();
	virtual int vfunc16();
	virtual int vfunc17();
	virtual void vfunc19();
	virtual void vfunc21();
	virtual void vfunc29(char);
	virtual int vfunc35(int);
	virtual int vfunc36(int);
	virtual int vfunc64(int, int, int);
	virtual int vfunc86();
	// the slots C_BaseCombatWeapon adds to its base's vtable: 143-250, vfuncK at slot K
	virtual void vfunc143();
	virtual void vfunc144();
	virtual int vfunc145();
	virtual int vfunc146();
	virtual int vfunc147();
	virtual int vfunc148(int);
	virtual int vfunc149(int);
	virtual bool vfunc150(int);
	virtual float vfunc151();
	virtual bool vfunc152();
	virtual bool vfunc153(int);
	virtual bool vfunc154();
	virtual bool vfunc155();
	virtual bool vfunc156(int);
	virtual void vfunc157();
	virtual bool vfunc158();
	virtual bool vfunc159();
	virtual int vfunc160();
	virtual int vfunc161();
	virtual int vfunc162();
	virtual int vfunc163();
	virtual void vfunc164(int);
	virtual void vfunc165(int);
	virtual int vfunc166();
	virtual void vfunc167();
	virtual bool vfunc168();
	virtual int vfunc169();
	virtual int vfunc170(int);
	virtual void vfunc171(int, int);
	virtual void vfunc172(int);
	virtual void vfunc173();
	virtual int vfunc174(int);
	virtual bool vfunc175();
	virtual bool vfunc176();
	virtual bool vfunc177();
	virtual void vfunc178();
	virtual int vfunc179(int);
	virtual void vfunc180(int);
	virtual void vfunc181(int a, int b);
	virtual bool vfunc182();
	virtual int vfunc183(int);
	virtual float vfunc184();
	virtual bool vfunc185();
	virtual bool vfunc186();
	virtual bool vfunc187();
	virtual bool vfunc188();
	virtual bool vfunc189(int);
	virtual void * vfunc190();
	virtual void vfunc191();
	virtual void vfunc192();
	virtual void vfunc193();
	virtual void vfunc194();
	virtual void vfunc195();
	virtual void vfunc196();
	virtual int vfunc197();
	virtual int vfunc198();
	virtual void vfunc199();
	virtual void vfunc200();
	virtual int vfunc201();
	virtual int vfunc202();
	virtual int vfunc203();
	virtual int vfunc204();
	virtual float vfunc205();
	virtual void vfunc206(int sound_type, int channel, float flVolume, int iPitch, float flAttenuation, int iFlagsOverride);
	virtual void vfunc207(int soundType, int channel);	// plays every sound entry of soundType (0x1007c7e0)
	virtual bool vfunc208();
	virtual bool vfunc209();
	virtual float vfunc210(int, int);
	virtual void vfunc211(int, float);
	virtual void vfunc212();
	virtual int vfunc213();
	virtual void vfunc214(int);
	virtual int vfunc215(int);
	virtual int vfunc216();
	virtual int vfunc217();
	virtual int vfunc218();
	virtual int vfunc219();
	virtual int vfunc220();
	virtual int vfunc221();
	virtual int vfunc222(int);
	virtual int vfunc223();
	virtual void *vfunc224();
	virtual void *vfunc225();
	virtual int vfunc226();
	virtual int vfunc227();
	virtual int vfunc228();
	virtual int vfunc229();
	virtual int vfunc230();
	virtual int vfunc231();
	virtual int vfunc232();
	virtual int vfunc233();
	virtual bool vfunc234(C_BaseAnimating *pViewModel, const Vector &origin, const QAngle &angles, int event, const char *options);
	virtual int vfunc235(int);
	virtual void vfunc236(int);
	virtual void vfunc237(int);	// draws the crosshair
	virtual void vfunc238(int);
	virtual void vfunc239();
	virtual bool vfunc240();
	virtual bool vfunc241();
	virtual bool vfunc242();
	virtual void vfunc243();
	virtual void vfunc244(int);
	virtual void vfunc245(int, int);
	virtual int vfunc246(int, int, int);
	virtual bool vfunc247();
	virtual void vfunc248(int, int, int);
	virtual void vfunc249(bool, int, int, int, int, int, int, int);	// bool: CHudWeaponSelection::sub_101a7fa0 passes (pSelectedWeapon == pWeapon)
	virtual bool vfunc250();
};
