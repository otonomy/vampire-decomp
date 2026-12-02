// vgui2::Label: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Panel.h"

namespace vgui2
{
class KeyValues;
class Label : public vgui2::Panel
{
public:
	// moved from vgui2::Panel (class-sizes push-down)
	void *m_p58;	// 0x58
	union { int m_unk5c[1]; char *m_psz5c; };
	int m_unk60;
	int m_unk64;
	int m_unk68;
	int m_unk6c;
	int m_i70;
	int m_i74;
	int m_unk78;
	int m_w7c;
	int m_h80;
	int m_unk84;
	bool m_b88;
	char m_c89;
	char m_c8a;
	char m_c8b;
	int m_unk8c;
	// colors (4 bytes each, zeroed byte by byte by their constructor)
	struct LColor { unsigned char c[4]; LColor() { c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0; } };
	LColor _disabledFgColor1;	// 0x90
	LColor _disabledFgColor2;	// 0x94
	LColor _associateColor;	// 0x98
	char m_pad009c[0xa4 - 0x9c];
	Panel *m_pA4;
	struct ISubA8 *m_pA8;
	short m_sAC;
	LColor m_colorAE;	// 0xae
	int m_unkb4;
	Label(vgui2::Panel *, const char *, const char *);
	void sub_101aa230(void *);
	void sub_101b2610();
	void sub_101b24a0(bool state);	// slot 46 (SetEnabled): forwards to Panel's 0x101ab220; the vtable slot is still declared int vfunc46(int)
	void sub_101b2f70(int);
	void sub_101b2160(const char *);
	void sub_101a9920(int *, int *);
	virtual ~Label();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with Label's own function
	virtual void vfunc11(int, int);
	virtual void vfunc14();
	bool vfunc14(vgui2::KeyValues *data);
	virtual int vfunc46(int);
	virtual int vfunc51(int);
	virtual int vfunc53(int);
	virtual int vfunc72(unsigned short);	// slot 72: HasHotkey(wchar_t key)
	virtual int vfunc74(int);
	virtual void vfunc75(int);
	virtual int vfunc76(int);
	virtual int vfunc77();
	virtual void vfunc87(int);
	virtual void vfunc98();
	virtual void vfunc101();
	virtual int vfunc102();
	virtual void vfunc105(Panel *);
	// the slots Label adds to its base's vtable: 107-137, vfuncK at slot K
	virtual int vfunc107(int);
	virtual void vfunc108(const char *);
	virtual int vfunc109();
	virtual void vfunc110(int *, int *);
	virtual int vfunc111(int);
	virtual void vfunc112(int, int);
	virtual int vfunc113(int);
	virtual int vfunc114(int);
	virtual int vfunc115(int);
	virtual int vfunc116(int);
	virtual void vfunc117(int);
	virtual void vfunc118(int);
	virtual int vfunc119();
	virtual short vfunc120(short);
	virtual int vfunc121(int);
	virtual int vfunc122(void *, int);
	virtual void vfunc123(int, int, int);
	virtual void vfunc124(int, int);
	virtual void vfunc125();
	virtual int vfunc126();
	virtual int vfunc127();
	virtual int vfunc128(int);
	virtual void vfunc129();
	virtual int vfunc130(const char *);
	virtual void vfunc131(int *, int *, int *, int *);
	virtual int vfunc132();
	virtual void vfunc133(int, int, int, int, int, int);
	virtual void vfunc134();
	virtual void vfunc135(int);
	virtual int vfunc136(int);
	virtual int vfunc137();
};
}
