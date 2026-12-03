// CNetGraphPanel: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 20 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "vgui2__Panel.h"

struct NGEntry { int m_type; int m_val; };
struct NGState { int m_0; int m_4; int m_8; int m_c; };
class CNetGraphPanel : public vgui2::Panel
{
public:
	// moved from vgui2::Panel (class-sizes push-down)
	void *m_p58;
	union { int m_unk5c[(0x70 - 0x5c) / 4]; char *m_psz5c; struct { int m_unk5c_a; int m_unk60; char m_bTree64; char m_unk65; char m_unk66; char m_unk67; CUtlVectorDel4 *m_pTree68; }; };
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
	int m_unk90;
	int m_i94;
	int m_i98;
	char m_pad009c[0xa4 - 0x9c];
	vgui2::Panel *m_pA4;
	struct ISubA8 *m_pA8;
	struct ISubAC *m_pAC;
	int m_unkb0[(0xb8 - 0xb0) / 4];
	int m_n0b8;
	int m_n0bc;
	CHUDSprite10059620 *m_pSprite;
	char m_pad00c4[0xdc - 0xc4];
	unsigned int m_nFgColor;
	unsigned int m_nBgColor;
	int m_unk0e4[(0xec - 0xe4) / 4];
	char m_c0ec;
	char m_b0ed;
	char m_c0ee;
	char m_c0ef;
	int m_unk0f0[(0x170 - 0xf0) / 4];
	CNetGraphPanel(vgui2::Panel *parent);
	virtual ~CNetGraphPanel();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CNetGraphPanel's own function
	virtual void vfunc2();
	virtual int vfunc74(int);
	virtual void vfunc98();
	// the slots CNetGraphPanel adds to its base's vtable: 107-107, vfuncK at slot K
	virtual bool vfunc107();
	int sub_101698d0();	// GraphValue
	void sub_101694c0(void *cmdinfo);	// GetCommandInfo
	void sub_10169900(struct vrect_t *vrect, int w, int &x, int &y);	// GraphGetXY
	void sub_10169550(int graphtype, int x, int y, void *graph, void *cmdinfo, int count, float avg, float *framerate, int loss, int choke, int extra);	// DrawTextFields
	void sub_10169140(struct packet_latency_t *packet_latency, struct netbandwidthgraph_t *graph, int *choke_count, int *loss_count, int *biggest_message, float *latency, int *latency_count, float *avg_message, float *f95thpercentile);
	void sub_10168ce0(int, unsigned char *, unsigned char *);
	void sub_10168da0();
	void sub_10168d20(NGEntry *, unsigned char *, int *, unsigned char *);
	void sub_10169c20(int, int);
	void sub_10169ab0(int x, int y, int maxmsgbytes);
	int sub_10169c80(NGState *, int, unsigned char, unsigned char, unsigned char, int);
	void sub_1016a550(NGState *, unsigned char *, unsigned char);	// DrawLine(rect, color, alpha)
	void sub_10168eb0(struct vrect_10168eb0 vrect, struct cmdinfo_10168eb0 *cmdinfo, int x, int w);
};
