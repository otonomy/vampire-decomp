// vgui2::Panel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, its operator delete, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__IClientPanel.h"
#include "CUtlVectorDel4.h"

struct ISubA8 { virtual void v0(); };
struct ISubAC { virtual void v0(); virtual void v1(int, int); };
struct CHUDSprite10059620 { void sub_10059620(int, int, int, int); };
namespace vgui2
{
class KeyValues;
class Panel : public vgui2::IClientPanel
{
public:
	static void operator delete(void *pMem);
	static void *operator new(unsigned int);
	static void *operator new(unsigned int, void *p) { return p; }
	Panel(Panel *parent, const char *name);
	Panel(Panel *parent);
	void sub_101ab300(bool, bool);
	void sub_101ab220(char);
	int sub_101aa050(int);
	void sub_101ab750(int);
	Panel *sub_101aac10(int);
	void sub_101ac570(void *);
	void sub_101aab60(int);
	void sub_101aaaf0(int wide, int tall);	// SetMinimumSize
	void sub_101aab90(int);
	void sub_101ab2d0();
	void sub_101aa260(int a, int b);
	void sub_101a9810(const char *pszName);
	Panel(Panel *parent, const char *name, int scheme);	// 0x101a95f0
	void *sub_101a9480(void *parent);
	void *sub_101a93d0();
	void sub_101a96a0(int x, int y, int wide, int tall);
	int sub_101ab490(int);
	int sub_101aa220();
	void sub_101a9af0();
	void sub_101aa590();
	void sub_101a9ff0(int);
	void sub_101a9980(int *x, int *y, int *wide, int *tall);
	int sub_101ab460();
	int sub_101ab480();
	void sub_101aafb0(void *);
	void sub_101aa0a0(int);
	int sub_101a99f0(int);
	void sub_101aa6f0(int);
	void sub_101aa720(unsigned short);
	void sub_101aa490(int code);
	void *sub_101ac830();	// GetScheme: the panel's IScheme
	int m_unk4[(0x18 - 4) / 4];
	bool m_b18;
	char m_c19; char m_c1a; char m_c1b;
	int m_unk1c[(0x58 - 0x1c) / 4];
	void sub_101a9920(int *, int *);
	void sub_10173270();
	void sub_101a9950(int, int, int, int);
	void sub_101ab0d0(int *wide, int *tall);
	void sub_101ab4e0(int);
	void sub_101ac6f0(const char *text);
	void sub_101ac790();
	void sub_101ac7e0();
	 
	   
	void sub_101aaaa0(int);
	void sub_101a98c0(int *, int *);
	int sub_101ab1a0();
	void sub_101a9890(int, int);
	void sub_101a98f0(int, int);
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the slots Panel adds to its base's vtable: 0-106, vfuncK at slot K
	virtual int vfunc0();
	virtual void * vfunc1();
	virtual void vfunc2();
	virtual void Think();	// slot 3: OnThink (slot 83), then the layout when visible (slot 22) and it is due (+0x30)
	virtual void vfunc4();
	virtual void vfunc5();
	virtual int vfunc6();
	virtual int vfunc7(int, int, bool);	// slot 7: IsWithinTraverse(x, y, traversePopups)
	virtual int vfunc8(int, int, int, int);
	virtual int vfunc9(int, int, int, int);
	virtual void vfunc10(int);
	virtual void vfunc11(int, int);
	virtual int vfunc12();
	virtual void vfunc13(int);
	virtual bool vfunc14(vgui2::KeyValues *data);	// RequestInfo (0x101ac540)
	virtual int vfunc15(int);
	virtual void vfunc16(void *params, int from);
	virtual int vfunc17();
	virtual const char *vfunc18();
	virtual int vfunc19();
	virtual ~Panel();
	virtual int vfunc21(int);
	virtual int vfunc22();
	virtual void vfunc23(Panel *, void *, float);	// PostMessage(Panel *target, KeyValues *message, float delay) (0x101ac470)
	virtual void vfunc24(int, int, float);	// PostMessage(target, message, delay)
	virtual bool vfunc25(int, int);
	virtual void vfunc26(int *, int *);
	virtual void vfunc27(int *, int *);
	virtual int vfunc28(bool);
	virtual int vfunc29(int);
	virtual int vfunc30();
	virtual Panel *vfunc31();	// GetParent
	virtual int vfunc32(int);
	virtual void vfunc33(int);
	virtual bool vfunc34(int);
	virtual bool vfunc35(vgui2::Panel *);	// HasParent(Panel *) (0x101aa130)
	virtual int vfunc36();
	virtual Panel *vfunc37(int);
	virtual vgui2::Panel *vfunc38(int, bool);
	virtual bool vfunc39(char);
	virtual bool vfunc40();
	virtual void vfunc41(int);
	virtual void vfunc42(Panel *);
	virtual void vfunc43(void *);
	virtual bool vfunc44(int, int);
	virtual void vfunc45(int childName, void *message);
	virtual int vfunc46(int);
	virtual bool vfunc47();
	virtual int vfunc48();
	virtual int vfunc49();
	virtual int vfunc50(int);
	virtual int vfunc51(int);
	virtual int vfunc52(int);
	virtual int vfunc53(int);
	virtual int vfunc54(int);
	virtual int vfunc55();
	virtual bool vfunc56();
	virtual int vfunc57(int, int);
	virtual void vfunc58(int);
	virtual void vfunc59(int);
	virtual void vfunc60(void *);
	virtual int vfunc61();
	virtual bool vfunc62(char);
	virtual bool vfunc63(char);
	virtual bool vfunc64(char);
	virtual void vfunc65(int &wide, int &tall);
	virtual int vfunc66(int);
	virtual bool vfunc67();
	virtual void vfunc68();
	virtual bool vfunc69();
	virtual void vfunc70();
	virtual void vfunc71();
	virtual int vfunc72(unsigned short);	// slot 72: HasHotkey(wchar_t key)
	virtual bool vfunc73();
	virtual int vfunc74(int);
	virtual void vfunc75(int);
	virtual int vfunc76(int);
	virtual int vfunc77();
	virtual void vfunc78(int);
	virtual void vfunc79();
	virtual void vfunc80();
	virtual void vfunc81();
	virtual void vfunc82();
	virtual void vfunc83();
	virtual void vfunc84(int, int);
	virtual void vfunc85();
	virtual void vfunc86();
	virtual void vfunc87(int);
	virtual void vfunc88(int);
	virtual void vfunc89(int);
	virtual void vfunc90(int);
	virtual void vfunc91(int);
	virtual void vfunc92(int);
	virtual void vfunc93(unsigned short);	// slot 93: OnKeyTyped(wchar_t unichar)
	virtual void vfunc94(int);
	virtual void vfunc95();
	virtual void vfunc96();
	virtual void vfunc97();
	virtual void vfunc98();
	virtual int vfunc99();
	virtual void vfunc100();
	virtual void vfunc101();
	virtual int vfunc102();
	virtual void vfunc103();
	virtual bool vfunc104(char);
	virtual void vfunc105(Panel *);
	virtual void vfunc106(bool repaint);
};
}
