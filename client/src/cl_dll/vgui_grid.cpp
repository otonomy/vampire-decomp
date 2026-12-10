// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 22 blocks
#include "client.h"

// FUNCTION: 0x101666f0 size=0x1e
#include "vgui2__CGrid.h"

// VC6 writes vgui2::CGrid's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
vgui2::CGrid *pcd_emit_101666f0(const vgui2::CGrid &other) { return new vgui2::CGrid(other); }

// TARGET: ??_GCGrid@vgui2@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10166710 size=0x16
#include "vgui2__CGrid.h"
vgui2::CGrid::~CGrid() { sub_10166820(); }
// END FUNCTION

// FUNCTION: 0x10166730 size=0xb3
#include "vgui2__CGrid.h"
#include "vgui2__CGridEntry.h"
extern "C" void *__cdecl memset(void *, int, unsigned int);
CGridEntry::CGridEntry()
{
	m_pPanel = 0;
	m_bUnused = false;
}
// TARGET: vgui2::CGrid::sub_10166730
bool vgui2::CGrid::sub_10166730(int xx, int yy)
{
	sub_10166820();
	m_GridEntries = new CGridEntry[xx * yy];
	m_Widths = new int[xx * 2 + yy * 2];
	m_Heights = m_Widths + xx;
	m_ColumnWidths = m_Heights + yy;
	m_RowHeights = m_ColumnWidths + xx;
	if (!m_GridEntries || !m_Widths)
	{
		sub_10166820();
		return false;
	}
	memset(m_Widths, 0, sizeof(int) * (xx * 2 + yy * 2));
	*(int *)((char *)this + 0x5c) = xx;
	*(int *)((char *)this + 0x60) = yy;
	return true;
}
// END FUNCTION

// FUNCTION: 0x101667f0 size=0x21
struct CUnkDelete101d7c90
{
    void *sub_101667f0(unsigned char flags);
};

// TARGET: sub_101667f0
void *CUnkDelete101d7c90::sub_101667f0(unsigned char flags)
{
    char *p = (char *)this;
    if (flags & 2) {
        p = p - 4;
    }
    if (flags & 1) {
        operator delete(p);
    }
    return p;
}
// END FUNCTION

// FUNCTION: 0x10166820 size=0x2a
namespace lifted {
struct C10166d70 { int sub_10166d70(); };
int sub_101d1296(int);
}
struct CUnknown10166820 { int sub_10166820(); };
int CUnknown10166820::sub_10166820()
{
    if ((*(int *)((char *)this + 0x7c)) != 0) {
        lifted::sub_101d1296((*(int *)((char *)this + 0x7c)) + -4);
    }
    lifted::sub_101d1296(*(int *)((char *)this + 0x6c));
    return ((lifted::C10166d70 *)this)->sub_10166d70();
}
// END FUNCTION

// FUNCTION: 0x10166850 size=0x14
namespace lifted {
struct C10166d90 { int sub_10166d90(int, int); };
}
struct CUnknown10166850 { int sub_10166850(int, int); };
int CUnknown10166850::sub_10166850(int a0, int a1)
{
    return *(int *)((char *)(((lifted::C10166d90 *)this)->sub_10166d90(a0, a1)));
}
// END FUNCTION

// FUNCTION: 0x10166870 size=0x4f
namespace lifted {
struct C10166d90 { int sub_10166d90(int, int); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual int f33(int); };
}
struct CUnknown10166870 { char sub_10166870(int, int, int); };
char CUnknown10166870::sub_10166870(int a0, int a1, int a2)
{
    int t0 = ((lifted::C10166d90 *)this)->sub_10166d90(a0, a1);
    if (t0 == 0) {
        return 0;
    }
    if ((*(int *)((char *)t0)) != 0) {
        ((lifted::V *)(*(int *)((char *)t0)))->f33(0);
    }
    *(int *)((char *)t0) = a2;
    if (a2 != 0) {
        ((lifted::V *)a2)->f33((int)this);
    }
    *(char *)((char *)this + 0x58) = 1;
    return 1;
}
// END FUNCTION

// FUNCTION: 0x101668c0 size=0x4
struct CUnknown101668c0 { int sub_101668c0(); };
int CUnknown101668c0::sub_101668c0()
{
    return *(int *)((char *)this + 0x64);
}
// END FUNCTION

// FUNCTION: 0x101668d0 size=0x4
struct CUnknown101668d0 { int sub_101668d0(); };
int CUnknown101668d0::sub_101668d0()
{
    return *(int *)((char *)this + 0x68);
}
// END FUNCTION

// FUNCTION: 0x101668e0 size=0x3b
namespace lifted {
struct C10166dd0 { int sub_10166dd0(int); };
struct C10166e20 { int sub_10166e20(int); };
}
struct CUnknown101668e0 { void sub_101668e0(int, int); };
void CUnknown101668e0::sub_101668e0(int a0, int a1)
{
    if (a0 != (*(int *)((char *)this + 0x64))) {
        *(int *)((char *)this + 0x64) = a0;
        int t0 = ((lifted::C10166dd0 *)this)->sub_10166dd0(0);
        *(char *)((char *)this + 0x58) = 1;
    }
    if (a1 != (*(int *)((char *)this + 0x68))) {
        *(int *)((char *)this + 0x68) = a1;
        int t1 = ((lifted::C10166e20 *)this)->sub_10166e20(0);
        *(char *)((char *)this + 0x58) = 1;
    }
}
// END FUNCTION

// FUNCTION: 0x10166920 size=0x32
struct CUnk10166dd0 {
	char pad0[0x58];
	bool m_bDirty;
	char pad59[3];
	int m_nCount;
	char pad60[0x6c - 0x60];
	int *m_pSizes;
	void sub_10166dd0(int i);
	bool sub_10166920(int i, int size);
};
bool CUnk10166dd0::sub_10166920(int i, int size)
{
	if (i < 0 || i >= m_nCount)
		return false;
	m_pSizes[i] = size;
	sub_10166dd0(i + 1);
	m_bDirty = true;
	return true;
}
// END FUNCTION

// FUNCTION: 0x10166960 size=0x32
struct CGridLayout10166 {
	char pad0[0x58];
	bool m_bDirty;
	char pad59[7];
	int m_nCount;
	char pad64[0x70 - 0x64];
	int *m_pSizes;
	void sub_10166e20(int i);
	bool sub_10166960(int i, int size);
};
bool CGridLayout10166::sub_10166960(int i, int size)
{
	if (i < 0 || i >= m_nCount)
		return false;
	m_pSizes[i] = size;
	sub_10166e20(i + 1);
	m_bDirty = true;
	return true;
}
// END FUNCTION

// FUNCTION: 0x101669a0 size=0x1b
struct V69a0 { char pad[0x5c]; int n; char pad2[0x6c - 0x60]; int *arr; int sub_101669a0(int i); };
int V69a0::sub_101669a0(int i) { if (i < 0 || i >= n) return 0; return arr[i]; }
// END FUNCTION

// FUNCTION: 0x101669c0 size=0x1b
struct V69a0 { char pad[0x60]; int n; char pad2[0x70 - 0x64]; int *arr; int sub_101669c0(int i); };
int V69a0::sub_101669c0(int i) { if (i < 0 || i >= n) return 0; return arr[i]; }
// END FUNCTION

// FUNCTION: 0x101669e0 size=0x61
#include "vgui2__CGrid.h"

struct GridCell { vgui2::Panel *m_pPanel; int m_unk4; int m_unk8; int m_unkC; int m_unk10; };
struct GridInner { char m_pad0[0x5c]; int m_nCols; int m_nRows; };

int vgui2::CGrid::sub_101669e0(int x)
{
	GridInner *g = (GridInner *)this;
	if (x < 0 || x >= g->m_nCols)
		return 0;
	int max = 0;
	for (int y = 0; y < g->m_nRows; y++)
	{
		GridCell *cell = (GridCell *)sub_10166d90(x, y);
		if (cell->m_pPanel)
		{
			int w, h;
			cell->m_pPanel->sub_101a9920(&w, &h);
			if (w > max)
				max = w;
		}
	}
	return max;
}
// END FUNCTION

// FUNCTION: 0x10166a50 size=0x61
#include "vgui2__Panel.h"

struct GridCell;
struct GridV {
	char pad[0x5c];
	int m5c;
	int m60;
	GridCell *sub_10166d90(int x, int y);
	int sub_10166a50(int nIndex);
};
struct GridCell { vgui2::Panel *pPanel; };

int GridV::sub_10166a50(int nIndex)
{
	if (nIndex < 0 || nIndex >= m60)
		return 0;
	int nMax = 0;
	for (int i = 0; i < m5c; i++)
	{
		GridCell *cell = sub_10166d90(i, nIndex);
		if (cell->pPanel)
		{
			int a, b;
			cell->pPanel->sub_101a9920(&a, &b);
			if (b > nMax)
				nMax = b;
		}
	}
	return nMax;
}
// END FUNCTION

// FUNCTION: 0x10166ac0 size=0x29
#include "vgui2__CGrid.h"

struct GridInner2 { char m_pad0[0x60]; int m_nRows; };

void vgui2::CGrid::sub_10166ac0()
{
	GridInner2 *g = (GridInner2 *)this;
	for (int i = 0; i < g->m_nRows; i++)
		sub_10166960(i, sub_10166a50(i));
}
// END FUNCTION

// FUNCTION: 0x10166af0 size=0x59
struct CUnknown10166af0
{
	char m_pad0[0x5c];
	int m_nWidth;
	int m_nHeight;
	char m_pad64[0x8];
	int *m_p6c;
	int *m_p70;
	int *m_p74;
	int *m_p78;

	bool sub_10166af0(int x, int y, int *p1, int *p2, int *p3, int *p4);
};

bool CUnknown10166af0::sub_10166af0(int x, int y, int *p1, int *p2, int *p3, int *p4)
{
	if ( x < 0 || x >= m_nWidth )
		return false;

	if ( y < 0 || y >= m_nHeight )
		return false;

	*p1 = m_p74[x];
	*p3 = m_p6c[x];
	*p2 = m_p78[y];
	*p4 = m_p70[y];
	return true;
}
// END FUNCTION

// FUNCTION: 0x10166b50 size=0x49
struct CUnk10166dd0 {
	void sub_10166dd0(int);
	char pad[0x58];
	bool m_b58;
	char pad59[3];
	int m_nCount;
	char pad60[0x0c];
	int *m_pData;
	bool sub_10166b50(CUnk10166dd0 *other);
};
// TARGET: ?sub_10166b50@CUnk10166dd0@@QAE_NPAU1@@Z
bool CUnk10166dd0::sub_10166b50(CUnk10166dd0 *other)
{
	if (other && other->m_nCount == m_nCount) {
		for (int i = 0; i < m_nCount; i++)
			m_pData[i] = other->m_pData[i];
		sub_10166dd0(0);
		m_b58 = true;
		return true;
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x10166ba0 size=0x5f
#include "vgui2__CGrid.h"
#include "vgui2__CGridEntry.h"
struct CUnknown101a9950 { int sub_101a9950(int, int, int, int); };

void vgui2::CGrid::sub_10166ba0()
{
	int x, y;
	for (x = 0; x < m_unk5c_a; x++)
	{
		for (y = 0; y < m_unk60; y++)
		{
			::CGridEntry *pEntry = (::CGridEntry *)sub_10166d90(x, y);
			if (pEntry->m_pPanel)
			{
				((CUnknown101a9950 *)pEntry->m_pPanel)->sub_101a9950(m_ColumnWidths[x], m_RowHeights[y], m_Widths[x], m_Heights[y]);
			}
		}
	}
	*(bool *)&m_p58 = false;
}
// END FUNCTION

// FUNCTION: 0x10166c00 size=0x24
struct S10166c00 {
	char pad[0x60]; int m_n; int m_unk64; int m_c; int m_unk6c; int *m_b; int m_unk74; int *m_a;
	int sub_10166c00();
};
int S10166c00::sub_10166c00()
{
	if (m_n > 0)
		return m_a[m_n - 1] + m_b[m_n - 1] + m_c;
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10166c30 size=0xdc
#include "vgui2__CGrid.h"

struct GridCell
{
	short m_0, m_2;
	char m_visible, m_5;
	short m_6, m_8, m_a, m_c;
	int m_10;
};

struct ISurfaceV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual void v11(int, int, int, int);
	virtual void v12(int, int, int, int);
};

class PV
{
public:
	int sub_101ab130();
};

int sub_101ac8d0();

// TARGET: vgui2::CGrid::vfunc98
void vgui2::CGrid::vfunc98()
{
	if (*(char *)((char *)this + 0x58))
		sub_10166ba0();

	Panel::vfunc98();

	int p1, p2;
	sub_101a9920(&p2, &p1);
	int s1, s2;
	sub_101a98c0(&s2, &s1);

	for (int i = 0; i < *(int *)((char *)this + 0x60); i++)
	{
		GridCell *cell = (GridCell *)sub_10166d90(0, i);
		int x = ((int *)*(int *)((char *)this + 0x70))[i]
			+ ((int *)*(int *)((char *)this + 0x78))[i]
			+ *(int *)((char *)this + 0x68);
		if (cell->m_visible)
		{
			ISurfaceV *s = (ISurfaceV *)sub_101ac8d0();
			s->v11(cell->m_6, cell->m_8, cell->m_a, cell->m_c);
			s = (ISurfaceV *)sub_101ac8d0();
			s->v12(0, x - cell->m_10 - 1, ((PV *)this)->sub_101ab130(), x - cell->m_10);
		}
	}
}
// END FUNCTION
