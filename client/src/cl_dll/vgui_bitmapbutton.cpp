// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 9 blocks
#include "client.h"

// FUNCTION: 0x10164210 size=0x54
#include "CBitmapButton.h"

// vgui_bitmapbutton.cpp (SDK): SetPaintBackgroundEnabled(false) is Panel slot 63; the bool loop folds into one dword store
CBitmapButton::CBitmapButton(vgui2::Panel *parent, const char *panelName, const char *text) : vgui2::Button((int)parent, (int)panelName, (int)text)
{
	vfunc63(0);
	for (int i = 0; i < 4; ++i)
		m_bImageLoaded[i] = false;
}
// END FUNCTION

// FUNCTION: 0x10164270 size=0x1
#include "CBitmapButton.h"
void CBitmapButton::vfunc97()
{
}
// END FUNCTION

// FUNCTION: 0x10164280 size=0x1e
#include "CBitmapButton.h"

// VC6 writes CBitmapButton's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CBitmapButton *pcd_emit_10164280(const CBitmapButton &other) { return new CBitmapButton(other); }

// TARGET: ??_GCBitmapButton@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x101642a0 size=0x2d
#include "CBitmapButton.h"
// the SDK's empty destructor: VC6 destroys m_pImage[4] (BitmapImage) in reverse, then vgui2::Button
CBitmapButton::~CBitmapButton()
{
}
// END FUNCTION

// FUNCTION: 0x101642d0 size=0x5
char __stdcall sub_101642d0(int a0)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x101642e0 size=0x67
#include "CBitmapButton.h"
#include "BitmapImage.h"
struct IKV11;
bool sub_10164a50(IKV11 *, const char *, int, BitmapImage *);
struct BitmapImage4c { char pad[0x4c]; };
// TARGET: CBitmapButton::vfunc75
void CBitmapButton::vfunc75(int pInitData)
{
    Button::vfunc75(pInitData);
    const char *pSectionName[4] =
    {
        "enabledImage",
        "mouseOverImage",
        "pressedImage",
        "disabledImage"
    };
    for (int i = 0; i < 4; ++i)
    {
        ((char *)this)[0x220 + i] = sub_10164a50((IKV11 *)pInitData, pSectionName[i], (int)this, (BitmapImage *)((BitmapImage4c *)((char *)this + 0xf0) + i));
    }
}
// END FUNCTION

// FUNCTION: 0x10164350 size=0x59
struct color32_10164350
{
	unsigned char r, g, b, a;
};

class Color_10164350
{
public:
	Color_10164350(int r, int g, int b, int a)
	{
		_color[0] = (unsigned char)r;
		_color[1] = (unsigned char)g;
		_color[2] = (unsigned char)b;
		_color[3] = (unsigned char)a;
	}
	unsigned char _color[4];
};

struct BitmapImg_10164350
{
	char pad[0x4c];
	bool sub_10164520(void *pPanel, const char *pFileName);
	void sub_10164980(const Color_10164350 &clr);
};

struct CBitmapButton_10164350
{
	char pad0[0xf0];
	BitmapImg_10164350 m_pImage[4];   // 0xf0 .. 0x220 (4 * 0x4c = 0x130)
	bool m_bImageLoaded[4];           // 0x220

	void sub_10164350(int type, const char *pFileName, color32_10164350 color);
};

// TARGET: CBitmapButton_10164350::sub_10164350
void CBitmapButton_10164350::sub_10164350(int type, const char *pFileName, color32_10164350 color)
{
	m_bImageLoaded[type] = m_pImage[type].sub_10164520(this, pFileName);
	if (m_bImageLoaded[type])
	{
		Color_10164350 c(color.r, color.g, color.b, color.a);
		m_pImage[type].sub_10164980(c);
	}
}
// END FUNCTION

// FUNCTION: 0x101643b0 size=0xe
struct CByteView101643b0 { char pad[0x220]; char m_a[1]; char sub_101643b0(int i); };
// TARGET: CByteView101643b0::sub_101643b0
char CByteView101643b0::sub_101643b0(int i) { return m_a[i]; }
// END FUNCTION

// FUNCTION: 0x101643c0 size=0x66
#include "CBitmapButton.h"

struct BImgV
{
	void sub_10164900(void *pPanel, int a, float b);
};

struct BBView
{
	char pad0[0x220];
	char m_bImage[4];
};

void __fastcall sub_101b3900(void *self);

void CBitmapButton::vfunc98()
{
	int idx = 0;
	if (vfunc139())
		idx = vfunc140() ? 2 : 1;
	else if (!vfunc47())
		idx = 3;
	BBView *v = (BBView *)this;
	if (v->m_bImage[idx])
	{
		((BImgV *)((char *)this + 0xf0 + 0x4c * idx))->sub_10164900(this, 0, 1.0f);
	}
	sub_101b3900(this);
}
// END FUNCTION
