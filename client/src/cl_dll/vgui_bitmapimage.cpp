// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 19 blocks
#include "client.h"

// FUNCTION: 0x10164430 size=0x4a
#include "BitmapImage.h"

struct CUnknown10164a80 { void sub_10164a80(int, int, int, int, int); };

// TARGET: BitmapImage::BitmapImage
BitmapImage::BitmapImage()
{
	m_clr.Init(255);
	m_unk28 = 0;
	m_unk24 = 0;
	m_unk34 = 0;
	m_hTexture = -1;
	((CUnknown10164a80 *)this)->sub_10164a80(0, 0, 0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x10164480 size=0x5
#include "vgui2__Image.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual int f11(); };
}
int vgui2::Image::vfunc7()
{
    return ((lifted::V *)this)->f11();
}
// END FUNCTION

// FUNCTION: 0x10164490 size=0xa
#include "vgui2__Image.h"
bool vgui2::Image::vfunc4(char a0)
{
    *(char *)((char *)this + 0x18) = a0;
    return *(bool *)&a0;
}
// END FUNCTION

// FUNCTION: 0x101644a0 size=0x1e
#include "BitmapImage.h"

// VC6 writes BitmapImage's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
BitmapImage *pcd_emit_101644a0(const BitmapImage &other) { return new BitmapImage(other); }

// TARGET: ??_GBitmapImage@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x101644c0 size=0x55
#include "BitmapImage.h"

class CUnknown10164a80
{
public:
	void sub_10164a80(int, int, int, int, int);
};

// TARGET: BitmapImage::BitmapImage
BitmapImage::BitmapImage(const char *pSzFilename, int nArg)
{
	m_clr.Init(0xff);
	m_unk28 = 0;
	m_unk24 = 0;
	sub_10164520((int)pSzFilename, nArg);
	((CUnknown10164a80 *)this)->sub_10164a80(0, 0, 0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x10164520 size=0x4d
#include "BitmapImage.h"

struct CUnknown10164690 { int sub_10164690(int n); };

struct VSingleton
{
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void p15();
	virtual void p16();
	virtual void p17();
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27(void *a, int b, int c);
	virtual void p28();
	virtual void p29();
	virtual void p30();
	virtual void p31();
	virtual void p32();
	virtual void p33();
	virtual void p34();
	virtual void p35();
	virtual void p36();
	virtual void p37();
	virtual void *p38(int a);
};

int sub_101ac8d0();

bool BitmapImage::sub_10164520(int arg0, int arg1)
{
	((CUnknown10164690 *)this)->sub_10164690(arg0);
	m_hTexture = (int)((VSingleton *)(void *)sub_101ac8d0())->p38(0);
	((VSingleton *)(void *)sub_101ac8d0())->p27((void *)m_hTexture, arg1, 0);
	this->vfunc2((int)&m_unk2c, (int)&m_unk30);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10164570 size=0x88
#include "BitmapImage.h"
#include "CKeyValuesX.h"
struct CUnknown10164980 { int sub_10164980(int); };
bool sub_10110140(void *, const char *, unsigned char *);
extern const char g_102de300[];
bool BitmapImage::sub_10164570(int arg0, CKeyValuesX *pKV)
{
	const char *pszMaterial = pKV->sub_10128590("material", g_102de300);
	if (pszMaterial != 0 && *pszMaterial != 0)
	{
		unsigned char c[4] = { 0, 0, 0, 0 };
		if (!sub_10110140(pKV, "color", c))
		{
			c[0] = 255;
			c[1] = 255;
			c[2] = 255;
			c[3] = 255;
		}
		sub_10164520(arg0, (int)pszMaterial);
		((CUnknown10164980 *)this)->sub_10164980((int)c);
		return true;
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x10164600 size=0x88
#include "BitmapImage.h"
struct IKV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual const char *GetString(const char *, const char *); };
extern const char g_102de300[];
bool sub_10110230(IKV11 *, const char *, unsigned char *);
// TARGET: BitmapImage::sub_10164600
bool BitmapImage::sub_10164600(int a, IKV11 *kv)
{
    const char *material = kv->GetString("material", g_102de300);
    if (!material || !*material)
        return false;
    vgui2::Image::ImageColor c;
    if (!sub_10110230(kv, "color", &c.r))
        c.Init(255);
    sub_10164520(a, (int)material);
    sub_10164980((Color4b *)&c);
    return true;
}
// END FUNCTION

// FUNCTION: 0x10164690 size=0xa
struct CUnknown10164690 { int sub_10164690(int); };
int CUnknown10164690::sub_10164690(int a0)
{
    *(int *)((char *)this + 0x34) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101646a0 size=0x4
struct CUnknown101646a0 { int sub_101646a0(); };
int CUnknown101646a0::sub_101646a0()
{
    return *(int *)((char *)this + 0x34);
}
// END FUNCTION

// FUNCTION: 0x101646b0 size=0x11
struct CUnknown101646b0 { int sub_101646b0(int, int); };
int CUnknown101646b0::sub_101646b0(int a0, int a1)
{
    *(int *)((char *)this + 0x2c) = a0;
    *(int *)((char *)this + 0x30) = a1;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101646d0 size=0x22d
#include "BitmapImage.h"
#include <math.h>
#pragma intrinsic(sin, cos)

struct Vector2D_101646d0
{
	float x, y;
	Vector2D_101646d0() {}
	Vector2D_101646d0(float X, float Y) { x = X; y = Y; }
	void Init(float ix, float iy) { x = ix; y = iy; }
};
inline void Vector2DMA_101646d0(const Vector2D_101646d0 &start, float s, const Vector2D_101646d0 &dir, Vector2D_101646d0 &result)
{
	result.x = start.x + s * dir.x;
	result.y = start.y + s * dir.y;
}
struct Vertex_101646d0
{
	Vector2D_101646d0 m_Position;
	Vector2D_101646d0 m_TexCoord;
};
struct SurfaceView_101646d0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual void DrawSetColor(int r, int g, int b, int a);
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
	virtual void DrawSetTexture(int id);
	virtual void v32();
	virtual void DrawTexturedRect(int x0, int y0, int x1, int y1);
	virtual void DrawTexturedSubRect(int x0, int y0, int x1, int y1, int a, int b, int c, int d);
	virtual void v35();
	virtual void DrawTexturedPolygon(int n, Vertex_101646d0 *p);
};
int sub_101ac8d0();
#define surface() ((SurfaceView_101646d0 *)sub_101ac8d0())

void BitmapImage::sub_101646d0(int x, int y, int wide, int tall, float yaw, float flAlphaModulate)
{
	surface()->DrawSetTexture(m_hTexture);

	int r, g, b, a;
	r = m_clr.r;
	g = m_clr.g;
	b = m_clr.b;
	a = m_clr.a;
	a *= flAlphaModulate;
	surface()->DrawSetColor(r, g, b, a);

	if (yaw == 0)
	{
		if (!m_b38)
		{
			surface()->DrawTexturedRect(x, y, x + wide, y + tall);
		}
		else
		{
			surface()->DrawTexturedSubRect(x, y, x + wide, y + tall, m_unk3c, m_unk40, m_unk44, m_unk48);
		}
	}
	else
	{
		Vertex_101646d0 verts[4];
		Vector2D_101646d0 center(x + (wide * 0.5f), y + (tall * 0.5f));

		float yawRadians = -yaw * 3.14159265358979323846 / 180.0f;
		Vector2D_101646d0 axis[2];
		axis[0].x = cos(yawRadians);
		axis[0].y = sin(yawRadians);
		axis[1].x = -axis[0].y;
		axis[1].y = axis[0].x;

		verts[0].m_TexCoord.Init(0, 0);
		Vector2DMA_101646d0(center, -0.5f * wide, axis[0], verts[0].m_Position);
		Vector2DMA_101646d0(verts[0].m_Position, -0.5f * tall, axis[1], verts[0].m_Position);

		verts[1].m_TexCoord.Init(1, 0);
		Vector2DMA_101646d0(verts[0].m_Position, wide, axis[0], verts[1].m_Position);

		verts[2].m_TexCoord.Init(1, 1);
		Vector2DMA_101646d0(verts[1].m_Position, tall, axis[1], verts[2].m_Position);

		verts[3].m_TexCoord.Init(0, 1);
		Vector2DMA_101646d0(verts[0].m_Position, tall, axis[1], verts[3].m_Position);

		surface()->DrawTexturedPolygon(4, verts);
	}
}
// END FUNCTION

// FUNCTION: 0x10164900 size=0x53
// TARGET: BitmapView::sub_10164900
struct SrcImage
{
	void sub_101a9920(int *a, int *b);
};

struct BitmapView
{
	char m_pad[0x24];
	int m_24;
	int m_28;
	int m_2c;
	int m_30;
	void sub_101646d0(int a, int b, int c, int d, int e, int f);
	void sub_10164900(SrcImage *pSrc, int x, int y);
};

void BitmapView::sub_10164900(SrcImage *pSrc, int x, int y)
{
	int w, h;
	if ( pSrc )
		pSrc->sub_101a9920(&w, &h);
	else
	{
		w = m_2c;
		h = m_30;
	}
	sub_101646d0(m_24, m_28, w, h, x, y);
}
// END FUNCTION

// FUNCTION: 0x10164960 size=0x11
#include "BitmapImage.h"
namespace lifted {
int __stdcall sub_10164900(int, int, int);
}
int BitmapImage::vfunc0()
{
    return lifted::sub_10164900(*(int *)((char *)this + 0x34), 0, 0x3f800000);
}
// END FUNCTION

// FUNCTION: 0x10164980 size=0xc
struct CUnknown10164980 { int sub_10164980(int); };
int CUnknown10164980::sub_10164980(int a0)
{
    *(int *)((char *)this + 0x20) = *(int *)((char *)a0);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x10164990 size=0xc
#include "BitmapImage.h"
int BitmapImage::vfunc8(int a0)
{
    *(int *)((char *)a0) = *(int *)((char *)this + 0x20);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x101649a0 size=0x2f
struct Img_101649a0 {
	char m_unk[0x20];
	unsigned char m_r, m_g, m_b, m_a;
	void sub_101649a0(int *r, int *g, int *b, int *a);
};
void Img_101649a0::sub_101649a0(int *r, int *g, int *b, int *a)
{
	*r = m_r;
	*g = m_g;
	*b = m_b;
	*a = m_a;
}
// END FUNCTION

// FUNCTION: 0x101649d0 size=0x24
#include "BitmapImage.h"
namespace lifted {
int sub_101ac8d0();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual int f32(int, int, int); };
}
int BitmapImage::vfunc2(int a0, int a1)
{
    return ((lifted::V *)(lifted::sub_101ac8d0()))->f32(*(int *)((char *)this + 0x1c), a0, a1);
}
// END FUNCTION

// FUNCTION: 0x10164a00 size=0x11
#include "BitmapImage.h"
int BitmapImage::vfunc1(int a0, int a1)
{
    *(int *)((char *)this + 0x24) = a0;
    *(int *)((char *)this + 0x28) = a1;
    return a0;
}
// END FUNCTION
