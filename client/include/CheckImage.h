// CheckImage: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
#pragma once
#include "vgui2__Image.h"
#include "vgui2__Panel.h"

struct CIColor { unsigned char c[4]; CIColor() { c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0; } CIColor(int r, int g, int b, int a) { c[0] = r; c[1] = g; c[2] = b; c[3] = a; } };
struct CIScreen { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void GetScreenSize(int &, int &); };
extern CIScreen *sub_101ac8d0();

struct CZeroBase { CZeroBase(); };
class CheckImage : public vgui2::Image, public CZeroBase
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the base slots the game's vtable fills with CheckImage's own function
    virtual void vfunc0();
    vgui2::Panel *m_pPanel;
    int m_n20; int m_n24; int m_n28; int m_n2c; int m_n30;
    CheckImage(vgui2::Panel *pPanel)
    {
        int w, h;
        sub_101ac8d0()->GetScreenSize(w, h);
        m_pPanel = pPanel;
        m_n30 = 0;
        vfunc9((int)(20 * ((float)w / 1024.0)), (int)(13 * ((float)h / 768.0)));
    }
};
__forceinline CZeroBase::CZeroBase()
{
    char *p = (char *)this - ((char *)(CZeroBase *)(CheckImage *)0x1000 - (char *)0x1000);
    p[0x20] = 0; p[0x21] = 0; p[0x22] = 0; p[0x23] = 0; p[0x24] = 0; p[0x25] = 0; p[0x26] = 0; p[0x27] = 0;
    p[0x28] = 0; p[0x29] = 0; p[0x2a] = 0; p[0x2b] = 0; p[0x2c] = 0; p[0x2d] = 0; p[0x2e] = 0; p[0x2f] = 0;
}
