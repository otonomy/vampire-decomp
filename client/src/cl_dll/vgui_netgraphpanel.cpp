// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 19 blocks
#include "client.h"

// FUNCTION: 0x10168ab0 size=0x1c8
#include "CNetGraphPanel.h"
#include "engineclient.h"
#include <string.h>
#pragma intrinsic(memset)

int sub_100cd0f0();
int sub_100cd100();
int sub_101ac8f0();

struct PanelV21_10168ab0
{
	void sub_101a99f0(int);
};

struct IVGui_10168ab0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17();
	virtual void AddTickSignal(int vpanel, int tick);
};

struct Color_10168ab0
{
	unsigned char r, g, b, a;
	Color_10168ab0(int _r, int _g, int _b, int _a) { r = _r; g = _g; b = _b; a = _a; }
};

struct netcolors_t { unsigned char color[3]; unsigned char alpha; };

#define F(T, off) (*(T *)((char *)this + (off)))

// TARGET: ??0CNetGraphPanel@@QAE@PAVPanel@vgui2@@@Z
CNetGraphPanel::CNetGraphPanel(vgui2::Panel *parent)
	: vgui2::Panel(parent, "CNetGraphPanel")
{
	sub_101a98f0(sub_100cd100(), sub_100cd0f0());
	sub_101a9890(0, 0);
	((PanelV21_10168ab0 *)(void *)this)->sub_101a99f0(0);
	vfunc54(0);

	Color_10168ab0 col(0, 0, 0, 255);
	F(int, 0x98d0) = 0;
	vfunc51(*(int *)&col);
	vfunc63(0);
	sub_10168da0();

	F(void *, 0x98d4) = cvar->FindVar("cl_updaterate");
	F(void *, 0x98d8) = cvar->FindVar("cl_cmdrate");
	F(void *, 0x98dc) = cvar->FindVar("rate");

	memset((char *)this + 0xa0, 0, 3);	// sendcolor
	memset((char *)this + 0xa3, 0, 3);	// holdcolor
	memset((char *)this + 0xa6, 255, 3);	// extrap_base_color
	memset((char *)this + 0xac, 0, 0x2000);
	memset((char *)this + 0x20ac, 0, 0x3000);
	memset((char *)this + 0x50ac, 0, 0x4800);
	F(int, 0x98ac) = 0;
	F(int, 0x98b0) = 0;
	F(int, 0x98b4) = 0;
	F(int, 0x98b8) = 0;
	int vp = F(int, 4);
	netcolors_t *netcolors = &F(netcolors_t, 0x98bc);
	netcolors[0].color[0] = 255;
	netcolors[0].color[1] = 0;
	netcolors[0].color[2] = 0;
	netcolors[0].alpha = 255;
	netcolors[1].color[0] = 0;
	netcolors[1].color[1] = 0;
	netcolors[1].color[2] = 255;
	netcolors[1].alpha = 255;
	netcolors[2].color[0] = 240;
	netcolors[2].color[1] = 127;
	netcolors[2].color[2] = 63;
	netcolors[2].alpha = 255;
	netcolors[3].color[0] = 255;
	netcolors[3].color[1] = 255;
	netcolors[3].color[2] = 0;
	netcolors[3].alpha = 255;
	netcolors[4].color[0] = 63;
	netcolors[4].color[1] = 255;
	netcolors[4].color[2] = 63;
	netcolors[4].alpha = 150;

	((IVGui_10168ab0 *)(void *)sub_101ac8f0())->AddTickSignal(vp, 100);	// ivgui()->AddTickSignal(GetVPanel(), 100)
}
// END FUNCTION

// FUNCTION: 0x10168c80 size=0x1e
#include "CNetGraphPanel.h"

// VC6 writes CNetGraphPanel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CNetGraphPanel *pcd_emit_10168c80(const CNetGraphPanel &other) { return new CNetGraphPanel(other); }

// TARGET: ??_GCNetGraphPanel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10168ca0 size=0xb
namespace lifted {
extern char g_10249c74;
int sub_101a9780();
}
struct CUnknown10168ca0 { int sub_10168ca0(); };
int CUnknown10168ca0::sub_10168ca0()
{
    *(int *)this = (int)&lifted::g_10249c74;
    return lifted::sub_101a9780();
}
// END FUNCTION

// FUNCTION: 0x10168cb0 size=0x25
#include "CNetGraphPanel.h"
namespace lifted {
extern char g_102c2220;
struct C101ab490 { int sub_101ab490(int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(int); };
}
int CNetGraphPanel::vfunc74(int a0)
{
    ((lifted::C101ab490 *)this)->sub_101ab490(a0);
    *(int *)((char *)this + 0x98d0) = ((lifted::V *)a0)->f4((int)&lifted::g_102c2220);
    return *(int *)((char *)this + 0x98d0);
}
// END FUNCTION

// FUNCTION: 0x10168ce0 size=0x31
struct Net_10168ce0 {
	char m_unk[0x98bc];
	unsigned char m_colors[1][4];
	void sub_10168ce0(int idx, unsigned char *rgb, unsigned char *a);
};
void Net_10168ce0::sub_10168ce0(int idx, unsigned char *rgb, unsigned char *a)
{
	unsigned char *c = m_colors[idx];
	for (int i = 0; i < 3; i++)
		rgb[i] = c[i];
	*a = c[3];
}
// END FUNCTION

// FUNCTION: 0x10168d20 size=0x7c
#include "CNetGraphPanel.h"
// TARGET: ?sub_10168d20@CNetGraphPanel@@QAEXPAUNGEntry@@PAEPAH1@Z
void CNetGraphPanel::sub_10168d20(NGEntry *e, unsigned char *a, int *flag, unsigned char *b)
{
	int t = e->m_type;
	*flag = 0;
	switch (t)
	{
	case 0x270d:
		sub_10168ce0(2, a, b);
		break;
	case 0x270e:
		sub_10168ce0(1, a, b);
		break;
	case 0x270f:
		sub_10168ce0(0, a, b);
		break;
	default:
		*flag = 1;
		sub_10168ce0(e->m_val ? 3 : 4, a, b);
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x10168da0 size=0x10a
#include "CNetGraphPanel.h"
struct NGColors_10168da0
{
	char m_pad[0x58];
	unsigned char colors[24][3];
};
void CNetGraphPanel::sub_10168da0()
{
	int i, j;
	unsigned char mincolor[2][3];
	unsigned char maxcolor[2][3];
	float dc[2][3];
	int hfrac;
	float f;
	NGColors_10168da0 *v = (NGColors_10168da0 *)this;

	mincolor[0][0] = 63; mincolor[0][1] = 0; mincolor[0][2] = 100;
	maxcolor[0][0] = 0; maxcolor[0][1] = 63; maxcolor[0][2] = 255;
	mincolor[1][0] = 255; mincolor[1][1] = 127; mincolor[1][2] = 0;
	maxcolor[1][0] = 250; maxcolor[1][1] = 0; maxcolor[1][2] = 0;

	for (i = 0; i < 3; i++)
	{
		dc[0][i] = (float)(maxcolor[0][i] - mincolor[0][i]);
		dc[1][i] = (float)(maxcolor[1][i] - mincolor[1][i]);
	}

	for (hfrac = 0; hfrac < 24; hfrac++)
	{
		if (hfrac < 8)
		{
			f = (float)hfrac * 0.125f;
			for (j = 0; j < 3; j++)
				v->colors[hfrac][j] = (unsigned char)(mincolor[0][j] + f * dc[0][j]);
		}
		else
		{
			f = (float)(hfrac - 8) * 0.0625f;
			for (j = 0; j < 3; j++)
				v->colors[hfrac][j] = (unsigned char)(mincolor[1][j] + f * dc[1][j]);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10168eb0 size=0x283
#include "CNetGraphPanel.h"
#include "ConVar.h"
#include "engineclient.h"

struct cmdinfo_10168eb0
{
	float cmd_lerp;
	int size;
	bool sent;
};

struct vrect_10168eb0
{
	int x, y, width, height;
	vrect_10168eb0 *pnext;
};

extern ConVar g_105faf20;

#define NG_FONT (*(int *)((char *)this + 0x98d0))
#define NG_CMDRATE (*(ConVar **)((char *)this + 0x98d8))
#define NG_COLOR(n) ((unsigned char *)this + 0x58 + (n) * 3)

#ifndef max
#define max(a, b) (((a) > (b)) ? (a) : (b))
#endif
#ifndef min
#define min(a, b) (((a) < (b)) ? (a) : (b))
#endif

void CNetGraphPanel::sub_10168eb0(vrect_10168eb0 vrect, cmdinfo_10168eb0 *cmdinfo, int x, int w)
{
	int ptx = max(x + w - 1 - 25, 1);
	int pty = max(vrect.y + vrect.height - 4 - 24 + 1, 1);

	g_pMatSystemSurface->vfunc12(NG_FONT, ptx, pty, 0xe5, 0xe5, 0xb2, 0xff, "%i/s", NG_CMDRATE->GetInt());

	for (int a = 0; a < w; a++)
	{
		int i = (netgraph->vfunc0() - a) & (1024 - 1);
		int h = (int)min(24 * (cmdinfo[i].cmd_lerp / 3.0), 24.0);
		int j;

		vrect_10168eb0 rcFill;
		rcFill.x = x + w - a - 1;
		rcFill.width = 1;
		rcFill.height = 1;
		rcFill.y = vrect.y + vrect.height - 4;

		if (h >= 8)
		{
			int start = 0;
			h -= 8;
			rcFill.y -= 8;
			if (!g_105faf20.GetInt())
			{
				start = h - 1;
				rcFill.y -= h - 1;
			}
			for (j = start; j < h; j++)
			{
				sub_1016a550((NGState *)&rcFill, NG_COLOR(j + 8), 255);
				rcFill.y--;
			}
		}
		else
		{
			int oldh = h;
			rcFill.y -= h;
			h = 8 - h;
			if (!g_105faf20.GetInt())
				h = 1;
			for (j = 0; j < h; j++)
			{
				sub_1016a550((NGState *)&rcFill, NG_COLOR(j + oldh), 255);
				rcFill.y--;
			}
		}

		rcFill.y = vrect.y + vrect.height - 12;
		sub_1016a550((NGState *)&rcFill, NG_COLOR(26), 255);

		rcFill.y = vrect.y + vrect.height - 3;
		if (cmdinfo[i].sent)
			sub_1016a550((NGState *)&rcFill, NG_COLOR(24), 255);
		else
			sub_1016a550((NGState *)&rcFill, NG_COLOR(25), 200);
	}
}
// END FUNCTION

// FUNCTION: 0x10169140 size=0x37f
#include "CNetGraphPanel.h"
#include "engineclient.h"
#include "ConVar.h"
#include <math.h>

#define TIMINGS 1024
#define LERP_HEIGHT 24
#define NUM_LATENCY_SAMPLES 8

struct packet_latency_t
{
	int latency;
	int choked;
};

struct netbandwidthgraph_t
{
	unsigned short client;
	unsigned short players;
	unsigned short entities;
	unsigned short tempentities;
	unsigned short sound;
	unsigned short event;
	unsigned short usr;
	unsigned short msgbytes;
	unsigned short voicebytes;
};

extern ConVar g_105faed0;
#define net_graphheight g_105faed0

#ifndef min
#define min(a, b) (((a) < (b)) ? (a) : (b))
#endif

void CNetGraphPanel::sub_10169140(packet_latency_t *packet_latency, netbandwidthgraph_t *graph,
	int *choke_count, int *loss_count, int *biggest_message,
	float *latency, int *latency_count,
	float *avg_message, float *f95thpercentile)
{
	int i;
	int frm;
	float frame_received_time;
	float frame_latency;

	*choke_count = 0;
	*loss_count = 0;
	*biggest_message = 0;
	*latency = 0.0;
	*latency_count = 0;
	*avg_message = 0.0f;
	*f95thpercentile = 0.0f;

	int msg_count = 0;

	for (i = netgraph->vfunc1() - netgraph->vfunc2() + 1; i <= netgraph->vfunc1(); i++)
	{
		frm = i;

		frame_received_time = netgraph->vfunc5(frm);

		if (!netgraph->vfunc4(frm))
		{
			packet_latency[frm & (TIMINGS - 1)].latency = 9998;
		}
		else if (frame_received_time == -1)
		{
			packet_latency[frm & (TIMINGS - 1)].latency = 9999;
			(*loss_count)++;
		}
		else if (frame_received_time == -3)
		{
			packet_latency[frm & (TIMINGS - 1)].latency = 9997;
		}
		else
		{
			frame_latency = min(1.0, netgraph->vfunc6(frm));

			packet_latency[frm & (TIMINGS - 1)].latency = ((frame_latency + 0.1) / 1.1) * (net_graphheight.GetFloat() - LERP_HEIGHT - 2);

			if (i > (netgraph->vfunc1() - NUM_LATENCY_SAMPLES))
			{
				*latency += 1000.0 * netgraph->vfunc6(frm);
				(*latency_count)++;
			}
		}

		graph[frm & (TIMINGS - 1)].client = netgraph->vfunc7(frm, "client");
		graph[frm & (TIMINGS - 1)].players = netgraph->vfunc7(frm, "players");
		graph[frm & (TIMINGS - 1)].entities = netgraph->vfunc7(frm, "entities");
		graph[frm & (TIMINGS - 1)].tempentities = netgraph->vfunc7(frm, "tempentities");
		graph[frm & (TIMINGS - 1)].sound = netgraph->vfunc7(frm, "sounds");
		graph[frm & (TIMINGS - 1)].event = netgraph->vfunc7(frm, "events");
		graph[frm & (TIMINGS - 1)].usr = netgraph->vfunc7(frm, "usermessages");
		graph[frm & (TIMINGS - 1)].voicebytes = netgraph->vfunc7(frm, "voice");
		graph[frm & (TIMINGS - 1)].msgbytes = netgraph->vfunc7(frm, "total");

		if (graph[frm & (TIMINGS - 1)].msgbytes > *biggest_message)
		{
			*biggest_message = graph[frm & (TIMINGS - 1)].msgbytes;
		}

		*avg_message += (float)(graph[frm & (TIMINGS - 1)].msgbytes);
		msg_count++;
	}

	if (*biggest_message > 1000)
	{
		*biggest_message = 1000;
	}

	if (msg_count >= 1)
	{
		*avg_message /= msg_count;

		int deviationsquared = 0;

		for (i = netgraph->vfunc1() - netgraph->vfunc2() + 1; i <= netgraph->vfunc1(); i++)
		{
			frm = i;
			int bytes = graph[frm & (TIMINGS - 1)].msgbytes;
			deviationsquared += (bytes * bytes);
		}

		float var = (float)(deviationsquared) / (float)(msg_count - 1);
		float stddev = sqrt(var);

		*f95thpercentile = *avg_message + 2.0f * stddev;
	}
}
// END FUNCTION

// FUNCTION: 0x101694c0 size=0x81
#include "engineclient.h"
struct NetEntryV {
	float m_fl;
	int m_n;
	char m_c;
	char m_pad[3];
};
void __stdcall sub_101694c0(NetEntryV *entries)
{
	int i = 1 - netgraph->vfunc2() + netgraph->vfunc0();
	for (; i <= netgraph->vfunc0(); i++) {
		NetEntryV *e = &entries[i & 0x3ff];
		e->m_fl = netgraph->vfunc9(i);
		e->m_c = netgraph->vfunc10(i);
		e->m_n = netgraph->vfunc11(i);
	}
}
// END FUNCTION

// FUNCTION: 0x10169550 size=0x379
extern const float g_101e34f0;
extern "C" __declspec(dllimport) int Q_snprintf(char *pDest, int nSize, const char *pFmt, ...);

struct IVar_10169550
{
	virtual void v0();
	virtual bool v1();
	char m_pad[0x24];
	float m_flValue;
	int m_nValue;
};

struct CVarHolder_10169550
{
	int m_unk0;
	IVar_10169550 *m_pParent;
};

struct IEng_10169550
{
	virtual void e0();	virtual void e1();	virtual void e2();	virtual void e3();
	virtual void e4();	virtual void e5();	virtual void e6();	virtual void e7();
	virtual void e8();	virtual void e9();	virtual void e10();	virtual void e11();
	virtual void e12();	virtual void e13();	virtual void e14();	virtual void e15();
	virtual void e16();	virtual void e17();	virtual void e18();	virtual void e19();
	virtual void e20();	virtual void e21();	virtual void e22();	virtual void e23();
	virtual void e24();	virtual void e25();	virtual void e26();	virtual void e27();
	virtual void e28();	virtual void e29();	virtual void e30();	virtual void e31();
	virtual void e32();	virtual void e33();	virtual void e34();	virtual void e35();
	virtual void e36();	virtual void e37();	virtual void e38();	virtual void e39();
	virtual void e40();
	virtual float Time(int a);
};

struct ISurf_10169550;
struct ISurfVt_10169550
{
	void *m_pad[12];
	void (*DrawColoredText)(ISurf_10169550 *self, int font, int x, int y, int r, int g, int b, int a, const char *text);
};
struct ISurf_10169550
{
	ISurfVt_10169550 *vt;
};

struct IGraph_10169550
{
	virtual int GetOutgoingSequence();
	virtual int GetIncomingSequence();
	virtual void g2();	virtual void g3();	virtual void g4();	virtual void g5();
	virtual void g6();	virtual void g7();
	virtual void GetAverageDataFlow(float *incoming, float *outgoing);
};

struct BWGraph_10169550
{
	unsigned short m_w[9];
};

struct CmdInfo_10169550
{
	int m_0;
	int m_size;
	int m_8;
};

extern IEng_10169550 *g_104a57d4;
extern ISurf_10169550 *g_104a5820;
extern IGraph_10169550 *g_104a5800;
extern IVar_10169550 *g_105faed4;
extern int g_105fae84;

struct NGP_10169550
{
	char m_pad[0x98d0];
	int m_hFont;
	CVarHolder_10169550 *m_pUpdateRate;
	void sub_10169550(int graphvalue, int x, int y, BWGraph_10169550 *graph, CmdInfo_10169550 *cmdinfo, int count, float avg, float *framerate, int packet_loss, int packet_choke, int packet_drift);
};

// TARGET: ?sub_10169550@NGP_10169550@@QAEXHHHPAUBWGraph_10169550@@PAUCmdInfo_10169550@@HMPAMHHH@Z
void NGP_10169550::sub_10169550(int graphvalue, int x, int y, BWGraph_10169550 *graph, CmdInfo_10169550 *cmdinfo, int count, float avg, float *framerate, int packet_loss, int packet_choke, int packet_drift)
{
	char sz[256];
	int out;

	if (count > 0)
	{
		avg /= (float)count;
		avg -= g_104a57d4->Time(1) * 0.5;
		CVarHolder_10169550 *pRate = m_pUpdateRate;
		avg -= pRate->m_pParent->v1() ? g_101e34f0 : pRate->m_pParent->m_flValue;
		avg = (0.0 > avg) ? 0.0 : avg;
	}
	else
	{
		avg = 0.0;
	}

	*framerate = (g_104a57d4->Time(1) + *framerate) * 0.5;

	y -= g_105faed4->v1() ? 0 : g_105faed4->m_nValue;

	if (*framerate > 0.0)
	{
		Q_snprintf(sz, sizeof(sz), "%.1f fps", 1.0 / (*framerate));
		g_104a5820->vt->DrawColoredText(g_104a5820, m_hFont, x, y, 0xe5, 0xe5, 0xb2, 255, sz);

		if (avg > 1.0)
		{
			Q_snprintf(sz, sizeof(sz), "%i ms ", (int)avg);
			g_104a5820->vt->DrawColoredText(g_104a5820, m_hFont, x + 75, y, 0xe5, 0xe5, 0xb2, 255, sz);
		}

		y += 15;

		out = cmdinfo[(g_104a5800->GetOutgoingSequence() - 1) & 0x3ff].m_size;
		if (!out)
			out = g_105fae84;
		else
			g_105fae84 = out;

		int localplayer = graph[g_104a5800->GetIncomingSequence() & 0x3ff].m_w[1];

		float incoming, outgoing;
		g_104a5800->GetAverageDataFlow(&incoming, &outgoing);

		Q_snprintf(sz, sizeof(sz), "in :  %4i %.2f k/s (p%i)", graph[g_104a5800->GetIncomingSequence() & 0x3ff].m_w[7], incoming, localplayer);
		g_104a5820->vt->DrawColoredText(g_104a5820, m_hFont, x, y, 0xe5, 0xe5, 0xb2, 255, sz);
		y += 15;

		Q_snprintf(sz, sizeof(sz), "out:  %4i %.2f k/s", out, outgoing);
		g_104a5820->vt->DrawColoredText(g_104a5820, m_hFont, x, y, 0xe5, 0xe5, 0xb2, 255, sz);
		y += 15;

		if (graphvalue > 2)
		{
			Q_snprintf(sz, sizeof(sz), "loss: %i choke: %i drift: %i", (int)(packet_loss + 0.49), (int)(packet_choke + 0.49), packet_drift);
			g_104a5820->vt->DrawColoredText(g_104a5820, m_hFont, x, y, 0xe5, 0xe5, 0xb2, 255, sz);
			y += 15;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x101698d0 size=0x2e
struct NObj { virtual void v0(); virtual bool v1(); char pad[0x2c - 4]; int m_n; };
extern NObj *g_105fae44;
extern int g_104d2de8;
// TARGET: sub_101698d0
int sub_101698d0()
{
	int graphtype = g_105fae44->v1() ? 0 : g_105fae44->m_n;
	if (!graphtype && !(g_104d2de8 & 1))
		return 0;
	if (!graphtype)
		graphtype = 2;
	return graphtype;
}
// END FUNCTION

// FUNCTION: 0x10169900 size=0x1a4
#include "ConVar.h"

struct vrect_t
{
	int x, y, width, height;
};

extern ConVar g_105fae88;
extern int sub_100cd100();

#define clamp(val, min, max) (((val) > (max)) ? (max) : (((val) < (min)) ? (min) : (val)))

class CNetGraphPanel_10169900
{
public:
	void sub_10169900(vrect_t *rect, int width, int *x, int *y);
};

// TARGET: CNetGraphPanel_10169900::sub_10169900
void CNetGraphPanel_10169900::sub_10169900(vrect_t *rect, int width, int *x, int *y)
{
	*x = rect->x + 5;

	switch (g_105fae88.GetInt())
	{
	case 0:
		break;
	case 1:
		*x = rect->x + rect->width - 5 - width;
		break;
	case 2:
		*x = rect->x + (rect->width - 10 - width) / 2;
		break;
	default:
		*x = (int)(rect->x + clamp(g_105fae88.GetInt() * ((double)sub_100cd100() / 640.0), 5.0, (double)(rect->width - width - 5)));
		break;
	}

	*y = rect->y + rect->height - 29;
}
// END FUNCTION

// FUNCTION: 0x10169ab0 size=0x162
#include "CNetGraphPanel.h"

struct ConVar_10169ab0
{
	virtual void v0();
	virtual bool IsCommand() const;
	int m_pad[9];
	float m_fValue;
};

extern ConVar_10169ab0 *g_105fadb4;

static inline float NetScaleGetFloat()
{
	return g_105fadb4->IsCommand() ? 0.0f : g_105fadb4->m_fValue;
}

struct vrect_t
{
	int x, y, width, height;
	vrect_t *pnext;
};

// TARGET: CNetGraphPanel::sub_10169ab0
void CNetGraphPanel::sub_10169ab0(int x, int y, int maxmsgbytes)
{
	int starty;
	int ystep;
	vrect_t rcHatch;

	unsigned char colorminor[3];
	unsigned char color[3];

	ystep = (int)(10.0 / NetScaleGetFloat());
	ystep = (ystep > 1) ? ystep : 1;

	rcHatch.y = y;
	rcHatch.height = 1;
	rcHatch.x = x;
	rcHatch.width = 4;

	color[0] = 0;
	color[1] = 200;
	color[2] = 0;

	colorminor[0] = 63;
	colorminor[1] = 63;
	colorminor[2] = 0;

	for (starty = rcHatch.y; rcHatch.y > 0 && ((starty - rcHatch.y) * NetScaleGetFloat() < (maxmsgbytes + 50)); rcHatch.y -= ystep)
	{
		if (!((int)((starty - rcHatch.y) * NetScaleGetFloat()) % 50))
		{
			sub_1016a550((NGState *)&rcHatch, color, 255);
		}
		else if (ystep > 5)
		{
			sub_1016a550((NGState *)&rcHatch, colorminor, 200);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10169c20 size=0x5e
#include "CNetGraphPanel.h"

// TARGET: CNetGraphPanel::sub_10169c20
struct GraphSubX
{
	virtual void v0();
	virtual bool vfunc1();
	char m_pad[0x28];
	int m_unk2c;
};

struct GraphX
{
	char m_pad0[4];
	GraphSubX *m_pSub;
};

class ISurfX
{
public:
#define D(n) virtual void d##n();
	D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11)
#undef D
	virtual void __cdecl vfunc12(void *, int, int, int, int, int, int, const char *, int);
};

extern ISurfX *g_104a5820;

void CNetGraphPanel::sub_10169c20(int a0, int a1)
{
	GraphX *g = *(GraphX **)((char *)this + 0x98d4);
	g_104a5820->vfunc12(*(void **)((char *)this + 0x98d0), a0, a1, 0xe5, 0xe5, 0xb2, 0xff, "%i/s",
		g->m_pSub->vfunc1() ? 0 : g->m_pSub->m_unk2c);
}
// END FUNCTION

// FUNCTION: 0x10169c80 size=0x82
#include "CNetGraphPanel.h"
struct NGGlobals { virtual void v0(); virtual bool v1(); int m_4; int m_8; int m_c; int m_10; int m_14; int m_18; int m_1c; int m_20; int m_24; float m_f28; };
extern NGGlobals *g_105fadb4;
int CNetGraphPanel::sub_10169c80(NGState *s, int a1, unsigned char r, unsigned char g, unsigned char b, int a5)
{
	unsigned char col[3];
	float f;
	if (g_105fadb4->v1())
		f = 0.0f;
	else
		f = g_105fadb4->m_f28;
	int n = (int)(a1 / f);
	col[0] = r;
	col[1] = g;
	col[2] = b;
	s->m_c = n;
	s->m_4 -= n;
	if (s->m_4 < 2)
		return 0;
	sub_1016a550(s, col, a5);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10169d10 size=0x15
#include "CNetGraphPanel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(int); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual int f107(); };
}
void CNetGraphPanel::vfunc2()
{
    ((lifted::V *)this)->f21(((lifted::V *)this)->f107());
}
// END FUNCTION

// FUNCTION: 0x10169d30 size=0xb
#include "CNetGraphPanel.h"
// TARGET: CNetGraphPanel::vfunc107
bool CNetGraphPanel::vfunc107() { bool b = (sub_101698d0() != 0); return b; }
// END FUNCTION

// FUNCTION: 0x10169d40 size=0x802
#include "CNetGraphPanel.h"
#include "engineclient.h"
#include "ConVar.h"
#include "CInput.h"

struct vrect_t { int x, y, width, height; vrect_t *pnext; };
struct vrect_10168eb0 { int x, y, width, height; vrect_t *pnext; };
struct packet_latency_t { int latency; int choked; };
struct netbandwidthgraph_t { unsigned short msgbytes[9]; };
struct ClientStats_100ad7a0 { int m_nCountedStats[16]; void IncrementCountedStat(int stat, int value) { m_nCountedStats[stat] += value; } };

ClientStats_100ad7a0 *sub_100ad7a0();
int sub_100cd100();
int sub_100cd0f0();
extern "C" __declspec(dllimport) int Q_snprintf(char *, int, const char *, ...);

extern ConVar g_105fadb0;	// net_scale
extern ConVar g_105fadf8;	// net_graphwidth
extern ConVar g_105faed0;	// net_graphheight

struct cmdinfo_t { float cmd_lerp; int size; char sent; char pad[3]; };
struct NGData
{
	char m_pad0[0xac];
	packet_latency_t m_PacketLatency[1024];	// +0xac
	cmdinfo_t m_Cmdinfo[1024];		// +0x20ac
	netbandwidthgraph_t m_Graph[1024];	// +0x50ac
	float m_Framerate;			// +0x98ac
	float m_flLoss;
	float m_flChoke;
	float m_flCmd;
	unsigned char m_Colors[5][4];		// +0x98bc
	int m_hFont;				// +0x98d0
};
#define m_PacketLatency (((NGData *)this)->m_PacketLatency)
#define m_Cmdinfo (((NGData *)this)->m_Cmdinfo)
#define m_Graph (((NGData *)this)->m_Graph)
#define m_Framerate (((NGData *)this)->m_Framerate)
#define m_flLoss (((NGData *)this)->m_flLoss)
#define m_flChoke (((NGData *)this)->m_flChoke)
#define m_flCmd (((NGData *)this)->m_flCmd)
#define m_hFont (((NGData *)this)->m_hFont)

#include <math.h>
extern ConVar g_105fae88;
namespace block_10169d40 {
struct NGV : CNetGraphPanel
{
	void sub_10168ce0(int idx, unsigned char *rgb, unsigned char *a);
	void sub_10168d20(NGEntry *e, unsigned char *a, int *flag, unsigned char *b);
	void sub_10169140(packet_latency_t *packet_latency, netbandwidthgraph_t *graph,
		int *choke_count, int *loss_count, int *biggest_message,
		float *latency, int *latency_count,
		float *avg_message, float *f95thpercentile);
	void sub_10169900(vrect_t *rect, int width, int *x, int *y);
	int sub_101698d0();
	void sub_101694c0(void *cmdinfo);
	int sub_10169c80(NGState *s, int a1, unsigned char r, unsigned char g, unsigned char b, int a5);
};

void NGV::sub_10168ce0(int idx, unsigned char *rgb, unsigned char *a)
{
	unsigned char *c = (unsigned char *)this + 0x98bc + idx * 4;
	for (int i = 0; i < 3; i++)
		rgb[i] = c[i];
	*a = c[3];
}

void NGV::sub_10168d20(NGEntry *e, unsigned char *a, int *flag, unsigned char *b)
{
	int t = e->m_type;
	*flag = 0;
	switch (t)
	{
	case 0x270d:
		sub_10168ce0(2, a, b);
		break;
	case 0x270e:
		sub_10168ce0(1, a, b);
		break;
	case 0x270f:
		sub_10168ce0(0, a, b);
		break;
	default:
		*flag = 1;
		sub_10168ce0(e->m_val ? 3 : 4, a, b);
		break;
	}
}

#define NG_MIN(a, b) (((a) < (b)) ? (a) : (b))
void NGV::sub_10169140(packet_latency_t *packet_latency, netbandwidthgraph_t *graph,
	int *choke_count, int *loss_count, int *biggest_message,
	float *latency, int *latency_count,
	float *avg_message, float *f95thpercentile)
{
	int i;
	int frm;
	float frame_received_time;
	float frame_latency;

	*choke_count = 0;
	*loss_count = 0;
	*biggest_message = 0;
	*latency = 0.0;
	*latency_count = 0;
	*avg_message = 0.0f;
	*f95thpercentile = 0.0f;

	int msg_count = 0;

	for (i = netgraph->vfunc1() - netgraph->vfunc2() + 1; i <= netgraph->vfunc1(); i++)
	{
		frm = i;

		frame_received_time = netgraph->vfunc5(frm);

		if (!netgraph->vfunc4(frm))
		{
			packet_latency[frm & (1024 - 1)].latency = 9998;
		}
		else if (frame_received_time == -1)
		{
			packet_latency[frm & (1024 - 1)].latency = 9999;
			(*loss_count)++;
		}
		else if (frame_received_time == -3)
		{
			packet_latency[frm & (1024 - 1)].latency = 9997;
		}
		else
		{
			frame_latency = NG_MIN(1.0, netgraph->vfunc6(frm));

			packet_latency[frm & (1024 - 1)].latency = ((frame_latency + 0.1) / 1.1) * (g_105faed0.GetFloat() - 24 - 2);

			if (i > (netgraph->vfunc1() - 8))
			{
				*latency += 1000.0 * netgraph->vfunc6(frm);
				(*latency_count)++;
			}
		}

		graph[frm & (1024 - 1)].msgbytes[0] = netgraph->vfunc7(frm, "client");
		graph[frm & (1024 - 1)].msgbytes[1] = netgraph->vfunc7(frm, "players");
		graph[frm & (1024 - 1)].msgbytes[2] = netgraph->vfunc7(frm, "entities");
		graph[frm & (1024 - 1)].msgbytes[3] = netgraph->vfunc7(frm, "tempentities");
		graph[frm & (1024 - 1)].msgbytes[4] = netgraph->vfunc7(frm, "sounds");
		graph[frm & (1024 - 1)].msgbytes[5] = netgraph->vfunc7(frm, "events");
		graph[frm & (1024 - 1)].msgbytes[6] = netgraph->vfunc7(frm, "usermessages");
		graph[frm & (1024 - 1)].msgbytes[8] = netgraph->vfunc7(frm, "voice");
		graph[frm & (1024 - 1)].msgbytes[7] = netgraph->vfunc7(frm, "total");

		if (graph[frm & (1024 - 1)].msgbytes[7] > *biggest_message)
		{
			*biggest_message = graph[frm & (1024 - 1)].msgbytes[7];
		}

		*avg_message += (float)(graph[frm & (1024 - 1)].msgbytes[7]);
		msg_count++;
	}

	if (*biggest_message > 1000)
	{
		*biggest_message = 1000;
	}

	if (msg_count >= 1)
	{
		*avg_message /= msg_count;

		int deviationsquared = 0;

		for (i = netgraph->vfunc1() - netgraph->vfunc2() + 1; i <= netgraph->vfunc1(); i++)
		{
			frm = i;
			int bytes = graph[frm & (1024 - 1)].msgbytes[7];
			deviationsquared += (bytes * bytes);
		}

		float var = (float)(deviationsquared) / (float)(msg_count - 1);
		float stddev = sqrt(var);

		*f95thpercentile = *avg_message + 2.0f * stddev;
	}
}

#define NG_CLAMP(val, min, max) (((val) > (max)) ? (max) : (((val) < (min)) ? (min) : (val)))
void NGV::sub_10169900(vrect_t *rect, int width, int *x, int *y)
{
	*x = rect->x + 5;

	switch (g_105fae88.GetInt())
	{
	case 0:
		break;
	case 1:
		*x = rect->x + rect->width - 5 - width;
		break;
	case 2:
		*x = rect->x + (rect->width - 10 - width) / 2;
		break;
	default:
		*x = (int)(rect->x + NG_CLAMP(g_105fae88.GetInt() * ((double)sub_100cd100() / 640.0), 5.0, (double)(rect->width - width - 5)));
		break;
	}

	*y = rect->y + rect->height - 29;
}

struct NObj_d40 { virtual void v0(); virtual bool v1(); char pad[0x2c - 4]; int m_n; };
extern NObj_d40 *g_105fae44;
extern int g_104d2de8;
int NGV::sub_101698d0()
{
	int graphtype = g_105fae44->v1() ? 0 : g_105fae44->m_n;
	if (!graphtype && !(g_104d2de8 & 1))
		return 0;
	if (!graphtype)
		graphtype = 2;
	return graphtype;
}
struct NetEntryV_d40 { float m_fl; int m_n; char m_c; char m_pad[3]; };
void NGV::sub_101694c0(void *cmdinfo)
{
	NetEntryV_d40 *entries = (NetEntryV_d40 *)cmdinfo;
	int i = 1 - netgraph->vfunc2() + netgraph->vfunc0();
	for (; i <= netgraph->vfunc0(); i++) {
		NetEntryV_d40 *e = &entries[i & 0x3ff];
		e->m_fl = netgraph->vfunc9(i);
		e->m_c = netgraph->vfunc10(i);
		e->m_n = netgraph->vfunc11(i);
	}
}
struct NGGlobals_d40 { virtual void v0(); virtual bool v1(); int m_4; int m_8; int m_c; int m_10; int m_14; int m_18; int m_1c; int m_20; int m_24; float m_f28; };
extern NGGlobals_d40 *g_105fadb4;
int NGV::sub_10169c80(NGState *s, int a1, unsigned char r, unsigned char g, unsigned char b, int a5)
{
	unsigned char col[3];
	float f;
	if (g_105fadb4->v1())
		f = 0.0f;
	else
		f = g_105fadb4->m_f28;
	int n = (int)(a1 / f);
	col[0] = r;
	col[1] = g;
	col[2] = b;
	s->m_c = n;
	s->m_4 -= n;
	if (s->m_4 < 2)
		return 0;
	sub_1016a550(s, col, a5);
	return 1;
}
}

#define NG_MAX(a, b) (((a) > (b)) ? (a) : (b))
// TARGET: CNetGraphPanel::vfunc98
void CNetGraphPanel::vfunc98()
{
	sub_100ad7a0()->IncrementCountedStat(6, 1);

	int graphtype;

	int x, y;
	int w;
	vrect_t vrect;

	vrect_t rcFill = {0,0,0,0};
	int biggest_message = 0;
	int loss = 0;
	int choke = 0;
	float latency = 0.0f;
	int latency_count = 0;
	float avg_message = 0.0f;
	float f95thpercentile = 0.0f;

	if ((graphtype = ((block_10169d40::NGV *)this)->sub_101698d0()) == 0)
		return;

	if (g_105fadb0.GetFloat() <= 0.0f)
		g_105fadb0.vfunc5(0.1f);

	vrect.x = 0;
	vrect.y = 0;
	vrect.width = sub_100cd100();
	vrect.height = sub_100cd0f0();

	w = NG_MIN(1024, g_105fadf8.GetInt());
	if (vrect.width < w + 10)
		w = vrect.width - 10;

	((block_10169d40::NGV *)this)->sub_10169140(m_PacketLatency, m_Graph, &choke, &loss, &biggest_message, &latency, &latency_count, &avg_message, &f95thpercentile);

	m_flLoss = (loss * 100.0 / netgraph->vfunc2() + m_flLoss) * 0.5;
	m_flChoke = (choke * 100.0 / netgraph->vfunc2() + m_flChoke) * 0.5;
	m_flCmd = input->vfunc56() * 0.25 + m_flCmd * 0.75;

	((block_10169d40::NGV *)this)->sub_101694c0(m_Cmdinfo);

	((block_10169d40::NGV *)this)->sub_10169900(&vrect, w, &x, &y);

	if (graphtype < 3)
	{
		int lastvalidh = 0;
		int a;
		for (a = 0; a < w; a++)
		{
			int i = (netgraph->vfunc1() - a) & 1023;
			int h = m_PacketLatency[i].latency;
			unsigned char color[3];
			int ping;
			unsigned char alpha;
			((block_10169d40::NGV *)this)->sub_10168d20((NGEntry *)&m_PacketLatency[i], color, &ping, &alpha);
			if (!ping)
				h = lastvalidh;
			else
				lastvalidh = h;

			if (h > g_105faed0.GetFloat() - 24 - 2)
				h = g_105faed0.GetFloat() - 24 - 2;

			rcFill.x = x + w - a - 1;
			rcFill.y = y - h;
			rcFill.width = 1;
			rcFill.height = ping ? 1 : h;
			sub_1016a550((NGState *)&rcFill, color, alpha);

			rcFill.y = y;
			rcFill.height = 1;
			color[0] = 0;
			color[1] = 255;
			color[2] = 0;
			sub_1016a550((NGState *)&rcFill, color, 160);

			if (graphtype < 2)
				continue;

			rcFill.y = y - g_105faed0.GetFloat() - 1;
			rcFill.height = 1;
			color[0] = 255;
			color[1] = 255;
			color[2] = 255;
			sub_1016a550((NGState *)&rcFill, color, 255);
			rcFill.y -= 1;

			if (m_PacketLatency[i].latency > 9995)
				continue;

			if (!((block_10169d40::NGV *)this)->sub_10169c80((NGState *)&rcFill, m_Graph[i].msgbytes[0], 255, 0, 0, 128))
				continue;
			if (!((block_10169d40::NGV *)this)->sub_10169c80((NGState *)&rcFill, m_Graph[i].msgbytes[1], 255, 255, 0, 128))
				continue;
			if (!((block_10169d40::NGV *)this)->sub_10169c80((NGState *)&rcFill, m_Graph[i].msgbytes[2], 255, 0, 255, 128))
				continue;
			if (!((block_10169d40::NGV *)this)->sub_10169c80((NGState *)&rcFill, m_Graph[i].msgbytes[3], 0, 0, 255, 128))
				continue;
			if (!((block_10169d40::NGV *)this)->sub_10169c80((NGState *)&rcFill, m_Graph[i].msgbytes[4], 0, 255, 0, 128))
				continue;
			if (!((block_10169d40::NGV *)this)->sub_10169c80((NGState *)&rcFill, m_Graph[i].msgbytes[5], 0, 255, 255, 128))
				continue;
			if (!((block_10169d40::NGV *)this)->sub_10169c80((NGState *)&rcFill, m_Graph[i].msgbytes[6], 200, 200, 200, 128))
				continue;
			if (!((block_10169d40::NGV *)this)->sub_10169c80((NGState *)&rcFill, m_Graph[i].msgbytes[8], 255, 255, 255, 255))
				continue;

			h = m_Graph[i].msgbytes[7] / g_105fadb0.GetFloat();
			color[0] = color[1] = color[2] = 240;
			rcFill.height = 1;
			rcFill.y = y - g_105faed0.GetFloat() - 1 - h;
			if (rcFill.y < 2)
				continue;
			sub_1016a550((NGState *)&rcFill, color, 128);

			if (m_Graph[i].msgbytes[7] > 300 && f95thpercentile != 0.0f && m_Graph[i].msgbytes[7] >= f95thpercentile && rcFill.y >= 12)
			{
				char sz[32];
				Q_snprintf(sz, sizeof(sz), "%i", m_Graph[i].msgbytes[7]);
				int len = g_pMatSystemSurface->vfunc15(m_hFont, sz);

				int textx, texty;

				textx = rcFill.x - len / 2;
				texty = rcFill.y - 11;

				g_pMatSystemSurface->vfunc12(m_hFont, textx, texty, 255, 255, 255, 255, sz);
			}
		}

		if (graphtype >= 2)
			sub_10169ab0(x, y - g_105faed0.GetFloat() - 1, biggest_message);

		sub_10169c20(NG_MAX(1, rcFill.x + w - 25), NG_MAX(1, y - g_105faed0.GetFloat() - 1));

		sub_10168eb0(*(vrect_10168eb0 *)&vrect, (cmdinfo_10168eb0 *)m_Cmdinfo, x, w);
	}

	sub_10169550(graphtype, x, y, m_Graph, m_Cmdinfo, latency_count, latency, &m_Framerate,
		m_flLoss, m_flChoke, m_flCmd);
}
// END FUNCTION
