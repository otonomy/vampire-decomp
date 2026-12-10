// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 6 blocks
#include "client.h"

// FUNCTION: 0x10165b00 size=0x1e
#include "CDownloadSliderPanel.h"

// VC6 writes CDownloadSliderPanel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CDownloadSliderPanel *pcd_emit_10165b00(const CDownloadSliderPanel &other) { return new CDownloadSliderPanel(other); }

// TARGET: ??_GCDownloadSliderPanel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10165b20 size=0xb
namespace lifted {
extern char g_10249124;
int sub_101a9780();
}
struct CUnknown10165b20 { int sub_10165b20(); };
int CUnknown10165b20::sub_10165b20()
{
    *(int *)this = (int)&lifted::g_10249124;
    return lifted::sub_101a9780();
}
// END FUNCTION

// FUNCTION: 0x10165b30 size=0x15
#include "CDownloadSliderPanel.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(int); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual int f107(); };
}
void CDownloadSliderPanel::vfunc2()
{
    ((lifted::V *)this)->f21(((lifted::V *)this)->f107());
}
// END FUNCTION

// FUNCTION: 0x10165b50 size=0x59
#include "engineclient.h"
#include "CDownloadSliderPanel.h"




class CDownloadChild
{
public:
	virtual void c0() = 0;
	virtual bool c1() = 0;
	char m_pad4[0x2c - 4];
	int m_i2c;
};

class CDownloadPanel
{
public:
	virtual void p0() = 0;
	virtual void p1() = 0;
	virtual void p2() = 0;
	virtual void p3() = 0;
	virtual void p4(int) = 0;
	CDownloadChild *m_pChild;
};

struct CDownloadSliderLayout
{
	char m_pad00[0x58];
	CDownloadPanel *m_pPanel;
};

// TARGET: CDownloadSliderPanel::vfunc107
bool CDownloadSliderPanel::vfunc107()
{
	CDownloadSliderLayout *s = (CDownloadSliderLayout *)this;
	CDownloadPanel *p = s->m_pPanel;
	if (!p)
		return false;
	if (!p->m_pChild->c1() && p->m_pChild->m_i2c < 0)
		return false;
	if (render->vfunc35() || engine->vfunc58() == 0)
	{
		s->m_pPanel->p4(-1);
		return false;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10165bb0 size=0x1
#include "CDownloadSliderPanel.h"
void CDownloadSliderPanel::vfunc108()
{
}
// END FUNCTION

// FUNCTION: 0x10165bc0 size=0x1e3
#include "CDownloadSliderPanel.h"
#include "ConVar.h"
#include "engineclient.h"
int sub_100cd0f0();
int sub_100cd100();
struct DSSurface
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual void DrawSetColor(int r, int g, int b, int a);
	virtual void DrawFilledRect(int x0, int y0, int x1, int y1);
};
DSSurface *sub_101ac8d0();
#ifndef max
#define max(a,b)            (((a) > (b)) ? (a) : (b))
#endif
#ifndef min
#define min(a,b)            (((a) < (b)) ? (a) : (b))
#endif
typedef struct vrect_s
{
	int				x,y,width,height;
	struct vrect_s	*pnext;
} vrect_t;
// TARGET: CDownloadSliderPanel::vfunc98
void CDownloadSliderPanel::vfunc98()
{
	int nPercent;
	int w, h, x, y;
	vrect_t rcFill;

	nPercent = (*(ConVar **)((char *)this + 0x58))->GetInt();
	nPercent = max(0,nPercent);
	nPercent = min(100,nPercent);

	if ( engine->IsInGame() )
	{
		if (sub_100cd100() <= 100 )
			w = sub_100cd100()-10;
		else
			w = 100;

		if (sub_100cd0f0() <= 6)
			h = sub_100cd0f0() -2;
		else
			h = 6;

		x = 3;
		y = sub_100cd0f0() - 3 - h;
	}
	else
	{
		if (sub_100cd100() <= 250)
			w = sub_100cd100()-2;
		else
			w = 250;

		if (sub_100cd0f0() <= 10)
			h = sub_100cd0f0() -2;
		else
			h = 10;

		x = (sub_100cd100() - w)/2 + 1;
		y = sub_100cd0f0() -2 - 100;
	}

	if (y <= 2)
		y = 2;

	rcFill.x      = x;
	rcFill.y      = y;
	rcFill.width  = w;
	rcFill.height = h;

	sub_101ac8d0()->DrawSetColor( 63, 63, 63, 255 );
	sub_101ac8d0()->DrawFilledRect( rcFill.x, rcFill.y, rcFill.x + rcFill.width, rcFill.y + rcFill.height );

	rcFill.x += 2;
	rcFill.y += 2;
	rcFill.height -= 4;
	rcFill.width = (int)(( (float)nPercent/100.0f ) * (w-4) + 0.5f);

	sub_101ac8d0()->DrawSetColor( 180, 170, 160, 255 );
	sub_101ac8d0()->DrawFilledRect( rcFill.x, rcFill.y, rcFill.x + rcFill.width, rcFill.y + rcFill.height );

	rcFill.x += rcFill.width;
	rcFill.width = ( w - 4 ) - (int)(( (float)nPercent/100.0f ) * (w-4) + 0.5f);

	sub_101ac8d0()->DrawSetColor( 0, 0, 0, 255 );
	sub_101ac8d0()->DrawFilledRect( rcFill.x, rcFill.y, rcFill.x + rcFill.width, rcFill.y + rcFill.height );

	vfunc108();
}
// END FUNCTION
