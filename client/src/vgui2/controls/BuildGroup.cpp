// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 33 blocks
#include "client.h"

// FUNCTION: 0x101c0ef0 size=0x1a8
#include "vgui2__BuildGroup.h"

// TARGET: vgui2::BuildGroup::BuildGroup
vgui2::BuildGroup::BuildGroup(vgui2::Panel *parentPanel, vgui2::Panel *contextPanel)
{
	m_bEnabled = false;
	m_unk8 = 1;
	m_unkc = 1;
	m_n10 = 7;
	m_n14 = 8;
	m_n18 = 9;
	m_unk1c = 10;
	m_n20 = 11;
	m_unk3c = 0;
	m_bDragging = false;
	m_unk54 = 0;
	m_unk58 = 0;
	m_unk60 = (int)parentPanel;
	for (int i = 0; i < 4; ++i)
		m_RulerNumber[i] = 0;
	vfunc8((int)contextPanel);
	m_Controls = 0;
	m_DeltaX = 0;
	m_DeltaX = 0;
	m_bShowRulers = false;
}
// END FUNCTION

// FUNCTION: 0x101c10a0 size=0x101
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
using namespace vgui2;
// TARGET: vgui2::BuildGroup::~BuildGroup
BuildGroup::~BuildGroup()
{
	if (m_pBuildDialog)
		delete m_pBuildDialog;
	m_pBuildDialog = 0;
	if (m_unk54)
		delete (char *)m_unk54;
	for (int i = 0; i < 4; i++)
	{
		if (m_RulerNumber[i])
		{
			delete m_RulerNumber[i];
			m_RulerNumber[i] = 0;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x101c11b0 size=0x45
#include "vgui2__BuildGroup.h"
namespace lifted {
int sub_101c2180();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual int f15(int); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(int); };
}
void vgui2::BuildGroup::vfunc0(char a0)
{
    if ((*(char *)((char *)this + 4)) != a0) {
        *(int *)((char *)this + 0x3c) = 0;
        if (a0 != 0) {
            int t0 = lifted::sub_101c2180();
            *(char *)((char *)this + 4) = a0;
            return;
        }
        if ((*(int *)((char *)this + 0x58)) != 0) {
            ((lifted::V *)(*(int *)((char *)this + 0x58)))->f21(0);
        }
        ((lifted::V *)(*(int *)((char *)this + 0x60)))->f15(0);
    }
    *(char *)((char *)this + 4) = a0;
}
// END FUNCTION

// FUNCTION: 0x101c1200 size=0x4
#include "vgui2__BuildGroup.h"
bool vgui2::BuildGroup::vfunc1()
{
    return *(bool *)((char *)this + 4);
}
// END FUNCTION

// FUNCTION: 0x101c1210 size=0x4
#include "vgui2__BuildGroup.h"
char * vgui2::BuildGroup::vfunc14()
{
    return (char *)this + 0x64;
}
// END FUNCTION

// FUNCTION: 0x101c1220 size=0x7
#include "vgui2__BuildGroup.h"
bool vgui2::BuildGroup::vfunc17()
{
    return *(bool *)((char *)this + 0xb0);
}
// END FUNCTION

// FUNCTION: 0x101c1230 size=0x100
#include "vgui2__BuildGroup.h"
#include "vgui2__Label.h"
struct BGView {
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
	virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
	virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
	virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
	virtual void f16(bool);
	virtual void f17();
	virtual void f18();
};
int vgui2::BuildGroup::vfunc15()
{
	m_bShowRulers = !m_bShowRulers;
	if (!m_RulerNumber[0])
	{
		void *p;
		p = Panel::operator new(0xb8);
		m_RulerNumber[0] = p ? new(p) Label(m_pParent, "topHorizLeft", "") : 0;
		p = Panel::operator new(0xb8);
		m_RulerNumber[1] = p ? new(p) Label(m_pParent, "topVertLeft", "") : 0;
		p = Panel::operator new(0xb8);
		m_RulerNumber[2] = p ? new(p) Label(m_pParent, "bottomHorizRight", "") : 0;
		p = Panel::operator new(0xb8);
		m_RulerNumber[3] = p ? new(p) Label(m_pParent, "bottomVertRight", "") : 0;
	}
	((BGView *)this)->f16(m_bShowRulers);
	((BGView *)this)->f18();
	return m_pParent->vfunc6();
}
// END FUNCTION

// FUNCTION: 0x101c1330 size=0x3d
#include "vgui2__BuildGroup.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual int f21(int); };
}
int vgui2::BuildGroup::vfunc16(int a0)
{
    ((lifted::V *)(*(int *)((char *)this + 0xa0)))->f21(a0);
    ((lifted::V *)(*(int *)((char *)this + 0xa4)))->f21(a0);
    ((lifted::V *)(*(int *)((char *)this + 0xa8)))->f21(a0);
    return ((lifted::V *)(*(int *)((char *)this + 0xac)))->f21(a0);
}
// END FUNCTION

// FUNCTION: 0x101c1370 size=0x435
#include "vgui2__BuildGroup.h"
#include "vgui2__Label.h"
#include <stdio.h>

struct Surface_101c1370
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void PushMakeCurrent(int panel, bool useInsets);
    virtual void PopMakeCurrent(int panel);
    virtual void v10();
    virtual void DrawSetColor(int r, int g, int b, int a);
    virtual void DrawFilledRect(int x0, int y0, int x1, int y1);
};

Surface_101c1370 *sub_101ac8d0();

struct Bounds_101a9980
{
    void sub_101a9980(int &x, int &y, int &wide, int &tall);
};

#define BG_BUILDCONTEXT ((vgui2::Panel *)m_unk5c)
#define BG_CURRENT ((vgui2::Panel *)m_unk3c)
#define BG_RULER(i) (((vgui2::Label **)((char *)this + 0xa0))[i])

void vgui2::BuildGroup::vfunc18()
{
    if (!*((char *)this + 0xb0))
        return;

    if (BG_BUILDCONTEXT == BG_CURRENT)
    {
        vfunc16(0);
        return;
    }
    else
        vfunc16(1);

    int x, y, wide, tall;
    ((Bounds_101a9980 *)BG_BUILDCONTEXT)->sub_101a9980(x, y, wide, tall);
    BG_BUILDCONTEXT->vfunc27(&x, &y);

    int cx, cy, cwide, ctall;
    ((Bounds_101a9980 *)BG_CURRENT)->sub_101a9980(cx, cy, cwide, ctall);

    sub_101ac8d0()->PushMakeCurrent(BG_BUILDCONTEXT->vfunc0(), false);

    sub_101ac8d0()->DrawSetColor(255, 255, 255, 255);

    sub_101ac8d0()->DrawFilledRect(0, cy, cx, cy + 1);
    sub_101ac8d0()->DrawFilledRect(cx + cwide, cy, wide, cy + 1);

    sub_101ac8d0()->DrawFilledRect(0, cy + ctall - 1, cx, cy + ctall);
    sub_101ac8d0()->DrawFilledRect(cx + cwide, cy + ctall - 1, wide, cy + ctall);

    sub_101ac8d0()->DrawFilledRect(cx, 0, cx + 1, cy);
    sub_101ac8d0()->DrawFilledRect(cx + cwide - 1, 0, cx + cwide, cy);

    sub_101ac8d0()->DrawFilledRect(cx, cy + ctall, cx + 1, tall);
    sub_101ac8d0()->DrawFilledRect(cx + cwide - 1, cy + ctall, cx + cwide, tall);

    sub_101ac8d0()->PopMakeCurrent(BG_BUILDCONTEXT->vfunc0());

    char textstring[20];
    sprintf(textstring, "%d", cx);
    BG_RULER(0)->vfunc108(textstring);
    int twide, ttall;
    BG_RULER(0)->vfunc110(&twide, &ttall);
    BG_RULER(0)->sub_101a98f0(twide, ttall);
    BG_RULER(0)->sub_101a9890(cx / 2 - twide / 2, cy - ttall + 3);

    sprintf(textstring, "%d", cy);
    BG_RULER(1)->vfunc108(textstring);
    BG_RULER(1)->vfunc110(&twide, &ttall);
    BG_RULER(1)->sub_101a98f0(twide, ttall);
    BG_RULER(1)->sub_101a9920(&twide, &ttall);
    BG_RULER(1)->sub_101a9890(cx - twide + 3, cy / 2 - ttall / 2);

    sprintf(textstring, "%d", cy);
    BG_RULER(2)->vfunc108(textstring);
    BG_RULER(2)->vfunc110(&twide, &ttall);
    BG_RULER(2)->sub_101a98f0(twide, ttall);
    BG_RULER(2)->sub_101a9890(cx + cwide + (wide - cx - cwide) / 2 - twide / 2, cy + ctall - 3);

    sprintf(textstring, "%d", cy);
    BG_RULER(3)->vfunc108(textstring);
    BG_RULER(3)->vfunc110(&twide, &ttall);
    BG_RULER(3)->sub_101a98f0(twide, ttall);
    BG_RULER(3)->sub_101a9890(cx + cwide, cy + ctall + (tall - cy - ctall) / 2 - ttall / 2);
}
// END FUNCTION

// FUNCTION: 0x101c17b0 size=0x17a
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"

namespace vgui2
{

struct KV_101c17b0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
	virtual void SetPtr(const char *name, void *p);
	KV_101c17b0 *sub_101b5670(const char *name);
};
struct IVGui_101c17b0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void PostMessage(int to, KV_101c17b0 *msg, int from, float delay);
};
struct ISurface_101c17b0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71();
	virtual void GetCursorPos(int &x, int &y);
};

ISurface_101c17b0 *sub_101ac8d0();
IVGui_101c17b0 *sub_101ac8f0();
void *sub_101b6840(int size);

void BuildGroup::vfunc19(int x, int y, Panel *panel)
{
	if (m_bDragging)
	{
		sub_101ac8d0()->GetCursorPos(x, y);

		if (m_unk28 == 1)
		{
			panel->sub_101a98f0(x - m_unk34, y - m_unk38);
			sub_101c2310(panel);
		}
		else
		{
			for (int i = 0; i < m_Controls.Count(); i++)
			{
				Panel *groupMember = m_Controls[i].sub_101ac670();
				groupMember->sub_101a9890(m_DeltaX[i] - m_unk34 + m_unk2c + x, m_DeltaY[i] - m_unk38 + m_unk30 + y);
				sub_101c2310(groupMember);
			}
		}

		if (m_pBuildDialog)
		{
			KV_101c17b0 *t = (KV_101c17b0 *)sub_101b6840(0x1c);
			KV_101c17b0 *keyval = t ? t->sub_101b5670("UpdateControlData") : 0;
			keyval->SetPtr("panel", (void *)vfunc2());
			sub_101ac8f0()->PostMessage(m_pBuildDialog->vfunc0(), keyval, 0, 0);
			t = (KV_101c17b0 *)sub_101b6840(0x1c);
			keyval = t ? t->sub_101b5670("EnableSaveButton") : 0;
			sub_101ac8f0()->PostMessage(m_pBuildDialog->vfunc0(), keyval, 0, 0);
		}

		panel->vfunc6();
		panel->vfunc68();
	}
}

}
// END FUNCTION

// FUNCTION: 0x101c1930 size=0x47f
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
#include "vgui2__KeyValues.h"

namespace vgui2
{

struct KV_101c1930
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
	virtual void SetPtr(const char *name, void *p);
	KV_101c1930 *sub_101b5670(const char *name);
};
struct IInput_101c1930
{
	virtual void v0();
	virtual void SetMouseCapture(int panel);
	virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11();
	virtual bool IsKeyDown(int code);
};
struct IVGui_101c1930
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void PostMessage(int to, KeyValues *msg, int from, float delay);
};
struct ISurface_101c1930
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71();
	virtual void GetCursorPos(int &x, int &y);
};

IInput_101c1930 *sub_101ac8b0();
ISurface_101c1930 *sub_101ac8d0();
IVGui_101c1930 *sub_101ac8f0();
void *sub_101b6840(int size);

void BuildGroup::vfunc12(int code, Panel *panel)
{
	if (panel == m_pBuildDialog)
	{
		sub_101ac8f0()->PostMessage(m_pBuildDialog->vfunc0(), new KeyValues("HideNewControlMenu"), 0, 0);
		return;
	}

	if (!sub_101ac8b0()->IsKeyDown(0x4f) && !sub_101ac8b0()->IsKeyDown(0x50))
		m_Controls.RemoveAll();

	if (code == 0)
	{
		if (m_bShowRulers)
		{
			for (int i = 0; i < 4; i++)
			{
				if (panel == m_RulerNumber[i])
					return;
			}
		}

		m_bDragging = true;
		m_unk28 = code;
		{
			sub_101ac8f0()->PostMessage(m_pBuildDialog->vfunc0(), new KeyValues("HideNewControlMenu"), 0, 0);
		}

		int x, y;
		sub_101ac8d0()->GetCursorPos(x, y);
		m_unk34 = x;
		m_unk38 = y;

		sub_101ac8b0()->SetMouseCapture(panel->vfunc0());

		m_DeltaX.RemoveAll();
		m_DeltaY.RemoveAll();

		Panel *basePanel = 0;
		for (int i = 0; i < m_Controls.Count(); ++i)
		{
			if (panel == m_Controls[i].sub_101ac670())
			{
				basePanel = panel;
				break;
			}
		}

		if (basePanel == 0)
		{
			PHandle temp;
			temp.sub_101ac6b0(panel);
			m_Controls.AddToTail(temp);
			basePanel = panel;
		}

		basePanel->sub_101a98c0(&x, &y);
		m_unk2c = x;
		m_unk30 = y;

		for (i = 0; i < m_Controls.Count(); ++i)
		{
			int cx, cy;
			m_Controls[i].sub_101ac670()->sub_101a98c0(&cx, &cy);
			m_DeltaX.AddToTail(cx - x);
			m_DeltaY.AddToTail(cy - y);
		}

		if (m_pCurrentPanel != panel)
		{
			m_pCurrentPanel = panel;
			if (m_pBuildDialog)
			{
				KeyValues *keyval = new KeyValues("SetActiveControl");
				((KV_101c1930 *)keyval)->SetPtr("PanelPtr", (void *)vfunc2());
				sub_101ac8f0()->PostMessage(m_pBuildDialog->vfunc0(), keyval, 0, 0);
			}
		}

		{
			sub_101ac8f0()->PostMessage(m_pBuildDialog->vfunc0(), new KeyValues("StoreUndo"), 0, 0);
		}

		panel->vfunc15(0);
	}
	else if (code == 1)
	{
		sub_101ac8f0()->PostMessage(m_pBuildDialog->vfunc0(), new KeyValues("ShowNewControlMenu"), 0, 0);
	}
}

}
// END FUNCTION

// FUNCTION: 0x101c1db0 size=0x15
#include "vgui2__BuildGroup.h"
namespace lifted {
int sub_101ac8b0();
struct V { virtual void u0(); virtual int f1(int); };
}
int vgui2::BuildGroup::vfunc13(int a0, int a1)
{
    *(char *)((char *)this + 0x24) = 0;
    return ((lifted::V *)(lifted::sub_101ac8b0()))->f1(0);
}
// END FUNCTION

// FUNCTION: 0x101c1dd0 size=0x3
#include "vgui2__BuildGroup.h"
void vgui2::BuildGroup::vfunc20(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x101c1de0 size=0x2eb
struct KV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
	virtual void SetPtr(const char *name, void *p);
	KV *sub_101b5670(const char *name);
};
struct IInputV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11();
	virtual bool IsKeyDown(int code);
};
struct IVGuiV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void PostMessage(int to, KV *msg, int from, float delay);
};
struct PH { virtual int GetVPanel(); };
struct PanelV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void Repaint();
	virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30();
	virtual PanelV *GetParent();
	void sub_101a9980(int *x, int *y, int *w, int *h);
	void sub_101a98f0(int w, int h);
	void sub_101a9890(int x, int y);
};
IInputV *sub_101ac8b0();
IVGuiV *sub_101ac8f0();
void *sub_101b6840(int size);
struct BG {
	virtual void v0(); virtual void v1();
	virtual PanelV *GetPanel();
	int m_unk4;
	int m_stepX;
	int m_stepY;
	char pad[0x58 - 0x10];
	PH *m_pOwner;
	void sub_101c2310(PanelV *p);
	void sub_101c1de0(int code, PanelV *panel);
};
// TARGET: BG::sub_101c1de0
void BG::sub_101c1de0(int code, PanelV *panel)
{
	int dx = 0, dy = 0;
	if (!sub_101ac8b0()->IsKeyDown(0x51))
		sub_101ac8b0()->IsKeyDown(0x52);
	bool b1 = sub_101ac8b0()->IsKeyDown(0x4f) || sub_101ac8b0()->IsKeyDown(0x50);
	bool b2 = sub_101ac8b0()->IsKeyDown(0x53) || sub_101ac8b0()->IsKeyDown(0x54);
	switch (code)
	{
	case 89: dx = -m_stepX; break;
	case 91: dx = m_stepX; break;
	case 88: dy = -m_stepY; break;
	case 90: dy = m_stepY; break;
	case 73:
		{
			KV *kv = 0;
			KV *t = (KV *)sub_101b6840(0x1c);
			if (t)
				kv = t->sub_101b5670("DeletePanel");
			sub_101ac8f0()->PostMessage(m_pOwner->GetVPanel(), kv, 0, 0);
		}
		break;
	}
	if (b2)
	{
		KV *kv;
		switch (code)
		{
		case 0xd:
			kv = (KV *)sub_101b6840(0x1c);
			if (kv)
				kv = kv->sub_101b5670("Copy");
			else
				kv = 0;
			sub_101ac8f0()->PostMessage(m_pOwner->GetVPanel(), kv, 0, 0);
			break;
		case 0x20:
			kv = (KV *)sub_101b6840(0x1c);
			if (kv)
				kv = kv->sub_101b5670("Paste");
			else
				kv = 0;
			sub_101ac8f0()->PostMessage(m_pOwner->GetVPanel(), kv, 0, 0);
			break;
		case 0x24:
			kv = (KV *)sub_101b6840(0x1c);
			if (kv)
				kv = kv->sub_101b5670("Undo");
			else
				kv = 0;
			sub_101ac8f0()->PostMessage(m_pOwner->GetVPanel(), kv, 0, 0);
			break;
		}
	}
	if (dx || dy)
	{
		int x, y, w, h;
		panel->sub_101a9980(&x, &y, &w, &h);
		if (b1)
			panel->sub_101a98f0(w + dx, h + dy);
		else
			panel->sub_101a9890(x + dx, y + dy);
		sub_101c2310(panel);
		panel->Repaint();
		if (panel->GetParent())
			panel->GetParent()->Repaint();
		if (m_pOwner)
		{
			KV *kv = (KV *)sub_101b6840(0x1c);
			if (kv)
				kv = kv->sub_101b5670("SetActiveControl");
			else
				kv = 0;
			kv->SetPtr("PanelPtr", GetPanel());
			sub_101ac8f0()->PostMessage(m_pOwner->GetVPanel(), kv, 0, 0);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x101c20d0 size=0xad
extern void *sub_101b6840(unsigned int size);
struct KV_101c20d0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11();
	virtual void *GetPtr(const char *keyName, void *def);
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
	virtual void SetPtr(const char *keyName, void *value);
	KV_101c20d0 *sub_101b5670(const char *name);
	KV_101c20d0 *sub_101b5690(const char *name, const char *k, const char *v);
};
struct IVGui_101c20d0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void PostMessage(int target, void *params, int from, float delaySeconds);
};
extern IVGui_101c20d0 *sub_101ac8f0();
struct Ctx_101c20d0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual bool RequestInfo(KV_101c20d0 *data);
};
struct Pnl_101c20d0 {
	virtual int GetVPanel();
};
struct BG_101c20d0 {
	char pad[0x5c];
	Ctx_101c20d0 *ctx;
	Pnl_101c20d0 *sub_101c20d0();
};
// TARGET: BG_101c20d0::sub_101c20d0
Pnl_101c20d0 *BG_101c20d0::sub_101c20d0()
{
	Pnl_101c20d0 *dlg = 0;
	KV_101c20d0 *data = (KV_101c20d0 *)sub_101b6840(0x1c);
	if (data)
		data = data->sub_101b5670("BuildDialog");
	else
		data = 0;
	data->SetPtr("BuildGroupPtr", this);
	if (ctx->RequestInfo(data))
	{
		dlg = (Pnl_101c20d0 *)data->GetPtr("PanelPtr", 0);
		if (dlg)
		{
			KV_101c20d0 *msg = (KV_101c20d0 *)sub_101b6840(0x1c);
			if (msg)
				msg = msg->sub_101b5690("SetTitle", "text", "Control Editor");
			else
				msg = 0;
			sub_101ac8f0()->PostMessage(dlg->GetVPanel(), msg, 0, 0.0f);
		}
	}
	return dlg;
}
// END FUNCTION

// FUNCTION: 0x101c2180 size=0xe2
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
#include "vgui2__KeyValues.h"

extern int sub_101ac8f0();

struct CObj10678de8 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14();
    virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(int, void *, int, int);
};

// TARGET: vgui2::BuildGroup::sub_101c2180
void vgui2::BuildGroup::sub_101c2180()
{
    if (!m_unk58)
    {
        if (!(m_unk58 = (int)sub_101c20d0()))
            return;
    }

    ((vgui2::Panel *)m_unk58)->vfunc21(1);
    m_unk3c = m_unk60;

    vgui2::KeyValues *kv = new vgui2::KeyValues("SetActiveControl");
    kv->vfunc17((int)"PanelPtr", vfunc2());

    ((CObj10678de8 *)(int)sub_101ac8f0())->a20(((vgui2::Panel *)m_unk58)->vfunc0(), kv, 0, 0);

    int a, b, c, d;
    ((vgui2::Panel *)m_unk60)->sub_101a98c0(&b, &d);
    ((vgui2::Panel *)m_unk58)->sub_101a9920(&a, &c);
    int dx = b - a;
    if (dx < 0)
    {
        ((vgui2::Panel *)m_unk60)->sub_101a9920(&a, &c);
        dx = a + b;
    }
    ((vgui2::Panel *)m_unk58)->sub_101a9890(dx, d);
}
// END FUNCTION

// FUNCTION: 0x101c2270 size=0x8d
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
struct ISurf_101c2270 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
	virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
	virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71();
	virtual void GetCursorPos(int &x, int &y);
};
extern ISurf_101c2270 *sub_101ac8d0();
struct PV_101c2270 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26();
	virtual void ScreenToLocal(int *x, int *y);
};

int vgui2::BuildGroup::vfunc22(vgui2::Panel *panel)
{
	int x, y, wide, tall;
	sub_101ac8d0()->GetCursorPos(x, y);
	((PV_101c2270 *)panel)->ScreenToLocal(&x, &y);
	panel->sub_101a9920(&wide, &tall);
	if (x < 2) {
		if (y < 4)
			return m_n10;
		if (y < tall - 4)
			return m_n18;
		return m_n14;
	}
	return m_n20;
}
// END FUNCTION

// FUNCTION: 0x101c2300 size=0x4
#include "vgui2__BuildGroup.h"
int vgui2::BuildGroup::vfunc10()
{
    return *(int *)((char *)this + 0x54);
}
// END FUNCTION

// FUNCTION: 0x101c2310 size=0x91
struct CPanel
{
    void sub_101a9980(int &x, int &y, int &wide, int &tall);
    void sub_101a9890(int x, int y);
    void sub_101a98f0(int wide, int tall);
};

struct CBuildGroup_101c2310
{
    int m_0;
    int m_4;
    int _snapX;
    int _snapY;

    void sub_101c2310(CPanel *panel);
};

// TARGET: CBuildGroup_101c2310::sub_101c2310
void CBuildGroup_101c2310::sub_101c2310(CPanel *panel)
{
    int x, y, wide, tall;
    panel->sub_101a9980(x, y, wide, tall);

    x = (x / _snapX) * _snapX;
    y = (y / _snapY) * _snapY;
    panel->sub_101a9890(x, y);

    int x2 = x + wide;
    int y2 = y + tall;
    x2 = (x2 / _snapX) * _snapX;
    y2 = (y2 / _snapY) * _snapY;

    panel->sub_101a98f0(x2 - x, y2 - y);
}
// END FUNCTION

// FUNCTION: 0x101c23b0 size=0x4
#include "vgui2__BuildGroup.h"
int vgui2::BuildGroup::vfunc2()
{
    return *(int *)((char *)this + 0x3c);
}
// END FUNCTION

// FUNCTION: 0x101c23c0 size=0xbf
#include "vgui2__BuildGroup.h"
struct PHandle101c23c0
{
    int m_h;
    PHandle101c23c0() : m_h(-1) {}
    vgui2::Panel *sub_101ac6b0(vgui2::Panel *);
};

void vgui2::BuildGroup::vfunc11(vgui2::Panel *pPanel)
{
    PHandle101c23c0 h;
    h.sub_101ac6b0(pPanel);
    ((CUtlVector<int> &)m_Panels).AddToTail(h.m_h);
}
// END FUNCTION

// FUNCTION: 0x101c2480 size=0x79
#include "vgui2__BuildGroup.h"
#include <string.h>

extern void *sub_101b6840(unsigned int size);
extern void *sub_101ac910();

struct KV_101c2480 {
	virtual void v0();
	virtual void v1();
	virtual bool LoadFromFile(void *filesystem, const char *resourceName, const char *pathID);
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
	virtual void deleteThis();
	KV_101c2480 *sub_101b5670(const char *name);
};

// TARGET: vgui2::BuildGroup::vfunc3
void vgui2::BuildGroup::vfunc3(const char *resourceName)
{
	KV_101c2480 *kv = (KV_101c2480 *)sub_101b6840(0x1c);
	if (kv)
		kv = kv->sub_101b5670(resourceName);
	else
		kv = 0;

	kv->LoadFromFile(sub_101ac910(), resourceName, 0);

	char *&pResourceName = *(char **)((char *)this + 0x54);
	if (!pResourceName)
	{
		pResourceName = new char[strlen(resourceName) + 1];
		strcpy(pResourceName, resourceName);
	}

	vfunc5(kv);
	kv->deleteThis();
}
// END FUNCTION

// FUNCTION: 0x101c2500 size=0xda
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
#include "utlvector.h"

struct XH { void *sub_101ac670(); };
struct S { bool sub_101aab80(); };

// TARGET: vgui2::BuildGroup::sub_101c2500
void vgui2::BuildGroup::sub_101c2500()
{
    delete (vgui2::Panel *)m_unk58;
    m_unk58 = 0;

    for (int i = 1; i < m_Panels.Count(); i++)
    {
        vgui2::Panel *p = (vgui2::Panel *)((XH *)&m_Panels[i])->sub_101ac670();
        if (!p)
        {
            m_Panels.Remove(i);
            i--;
            continue;
        }
        if (!((S *)((XH *)&m_Panels[i])->sub_101ac670())->sub_101aab80())
            continue;
        delete (vgui2::Panel *)((XH *)&m_Panels[i])->sub_101ac670();
        m_Panels.Remove(i);
        i--;
    }

    if (m_unk54)
        vfunc3((const char *)m_unk54);

    m_Controls.RemoveAll();
    sub_101c2180();
}
// END FUNCTION

// FUNCTION: 0x101c25e0 size=0x52
#include "vgui2__BuildGroup.h"

extern void *sub_101b6840(unsigned int size);
extern void *sub_101ac910();

struct KV_101c25e0
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void vfunc3(void *filesystem, const char *resourceName, const char *pathID);
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
	virtual void deleteThis();
	KV_101c25e0 *sub_101b5670(const char *name);
};

// TARGET: vgui2::BuildGroup::vfunc4
void vgui2::BuildGroup::vfunc4()
{
	if ( !*(char **)((char *)this + 0x54) )
		return;

	KV_101c25e0 *kv = (KV_101c25e0 *)sub_101b6840(0x1c);
	if ( kv )
		kv = kv->sub_101b5670(*(char **)((char *)this + 0x54));
	else
		kv = 0;

	vfunc6(kv);
	kv->vfunc3(sub_101ac910(), *(char **)((char *)this + 0x54), 0);
	kv->deleteThis();
}
// END FUNCTION

// FUNCTION: 0x101c2640 size=0x88
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"

extern "C" int __cdecl _strcmpi(const char *, const char *);

struct KVV
{
	virtual const char *vfunc0();
	virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6();
	virtual void *vfunc7();
	virtual void *vfunc8();
	virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19();
	virtual int vfunc20(int);
};

struct XHView { int m_handle; vgui2::Panel *sub_101ac670(); };

void vgui2::BuildGroup::vfunc5(void *arg)
{
	KVV *p = (KVV *)((KVV *)arg)->vfunc7();
	if (!p)
		return;

	for (; p; p = (KVV *)p->vfunc8())
	{
		if (p->vfunc20(0))
			continue;
		for (int i = 0; i < m_Panels.Count(); i++)
		{
			vgui2::Panel *e = ((XHView *)&m_Panels[i])->sub_101ac670();
			if (_strcmpi(e->vfunc18(), p->vfunc0()) == 0)
			{
				e->vfunc75((int)p);
				goto next;
			}
		}
		sub_101c2770((vgui2::KeyValues *)p, 0, 0);
	next: ;
	}
}
// END FUNCTION

// FUNCTION: 0x101c26d0 size=0x98
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
#define V10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct HolderX {
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j) V10(k)
    virtual vgui2::Panel *vfunc110(HolderX *, int);
};
struct BGViewX { char pad[0x60]; HolderX *m60; };
// TARGET: vgui2::BuildGroup::sub_101c26d0
vgui2::Panel *vgui2::BuildGroup::sub_101c26d0(int a, int b, int c)
{
    char name[256];
    HolderX *h = ((BGViewX *)this)->m60;
    vgui2::Panel *p = h->vfunc110(h, a);
    if (p) {
        p->vfunc66((int)this);
        p->sub_101a9890(b, c);
        sub_101c2860(name, p);
        p->sub_101a9810(name);
        p->vfunc41((int)((BGViewX *)this)->m60);
        p->sub_101aab60(1);
        p->sub_101aab90(1);
        p->vfunc39(1);
    }
    return p;
}
// END FUNCTION

// FUNCTION: 0x101c2770 size=0xe7
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
#include "vgui2__KeyValues.h"

struct KVView
{
	virtual const char *vfunc0();
	virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10();
	virtual const char *vfunc11(const char *, const char *);
	virtual void *vfunc12(const char *, void *);
	virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16();
	virtual void vfunc17(const char *, void *);
};

struct GroupV
{
	virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9();
	virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13();
	virtual void f14(void *);
};

struct BGView { char pad[0x5c]; GroupV *m5c; void *m60; };

vgui2::Panel *vgui2::BuildGroup::sub_101c2770(vgui2::KeyValues *pKV, int a, int b)
{
	if (pKV)
	{
		vgui2::KeyValues *pControl = new vgui2::KeyValues("ControlFactory", "ControlName", ((KVView *)pKV)->vfunc11("ControlName", ""));
		((KVView *)pControl)->vfunc17("ParentPtr", ((BGView *)this)->m60);
		((BGView *)this)->m5c->f14(pControl);
		vgui2::Panel *pPanel = (vgui2::Panel *)((KVView *)pControl)->vfunc12("PanelPtr", 0);
		if (pPanel)
		{
			pPanel->vfunc66((int)this);
			pPanel->sub_101a9890(a, b);
			pPanel->vfunc75((int)pKV);
			pPanel->sub_101a9810(((KVView *)pKV)->vfunc0());
			pPanel->vfunc41((int)((BGView *)this)->m60);
			pPanel->sub_101aab60(1);
			pPanel->sub_101aab90(1);
			pPanel->vfunc39(1);
		}
		return pPanel;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x101c2860 size=0x95
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
#include <stdio.h>
// TARGET: vgui2::BuildGroup::sub_101c2860
void vgui2::BuildGroup::sub_101c2860(char *buf, vgui2::Panel *panel)
{
    int i = 1;
    char name[25] = "Unnamed dialog";
    const char *src = (const char *)panel->vfunc19();
    char *d = name;
    char c;
    do {
        c = *src++;
        *d++ = c;
    } while (c);
    while (1) {
        sprintf(buf, "%s%d", name, i);
        if (!sub_101c2900(buf))
            return;
        i++;
    }
}
// END FUNCTION

// FUNCTION: 0x101c2900 size=0x6e
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"

extern "C" int strcmp(const char *s1, const char *s2);
#pragma intrinsic(strcmp)

class XH
{
public:
	void *sub_101ac670();
};

vgui2::Panel *vgui2::BuildGroup::sub_101c2900(const char *name)
{
	for ( int i = 0; i < m_Panels.Count(); i++ )
	{
		vgui2::Panel *p = (vgui2::Panel *)((XH *)&m_Panels[i])->sub_101ac670();
		if ( strcmp( p->vfunc18(), name ) == 0 )
			return p;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x101c2970 size=0xb0
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"
extern "C" int __cdecl strcmp(const char *, const char *);
struct BGHandleView { vgui2::Panel *sub_101ac670(); };
struct BGKeyValuesView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual int FindKey(const char *name, int create);
};
// TARGET: vgui2::BuildGroup::vfunc6
void vgui2::BuildGroup::vfunc6(void *resourceData)
{
	for (int i = 0; i < m_Panels.Count(); i++) {
		vgui2::Panel *panel = ((BGHandleView *)&m_Panels[i])->sub_101ac670();
		if (*(bool *)((char *)this + 0xb0)) {
			for (int j = 0; j < 4; j++) {
				if (panel == ((vgui2::Panel **)((char *)this + 0xa0))[j])
					goto next;
			}
		}
		if (!strcmp(panel->vfunc18(), "BuildDialog"))
			goto next;
		if (!panel->vfunc18())
			goto next;
		if (!*panel->vfunc18())
			goto next;
		{
			BGKeyValuesView *kv = (BGKeyValuesView *)resourceData;
			int dat = kv->FindKey(panel->vfunc18(), 1);
			panel->vfunc76(dat);
		}
next:;
	}
}
// END FUNCTION

// FUNCTION: 0x101c2a20 size=0xd2
#include "vgui2__BuildGroup.h"
#include "vgui2__Panel.h"

void *__fastcall sub_101ac670(void *pSlot);
bool __fastcall sub_101aab80(void *p);

void vgui2::BuildGroup::vfunc7()
{
	int i;
	for (i = 0; i < m_Controls.Count(); i++)
	{
		if (sub_101aab80(sub_101ac670(&m_Controls[i])))
		{
			vgui2::Panel *p = (vgui2::Panel *)sub_101ac670(&m_Controls[i]);
			if (p)
				delete p;
			m_Controls.Remove(i);
			i--;
		}
	}
	for (i = 0; i < m_Panels.Count(); i++)
	{
		if (sub_101ac670(&m_Panels[i]) != 0)
			continue;
		m_Panels.Remove(i);
		i--;
	}
	m_unk3c = m_unk5c;
	vfunc18();
	((vgui2::Panel *)m_unk5c)->vfunc6();
}
// END FUNCTION

// FUNCTION: 0x101c2b00 size=0xa
#include "vgui2__BuildGroup.h"
int vgui2::BuildGroup::vfunc8(int a0)
{
    *(int *)((char *)this + 0x5c) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101c2b10 size=0x4
#include "vgui2__BuildGroup.h"
int vgui2::BuildGroup::vfunc9()
{
    return *(int *)((char *)this + 0x5c);
}
// END FUNCTION
