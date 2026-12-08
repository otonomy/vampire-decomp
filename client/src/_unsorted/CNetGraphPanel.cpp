// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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
