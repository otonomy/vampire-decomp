// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 10 blocks
#include "client.h"

// FUNCTION: 0x10128a10 size=0x7b
#include "CBaseRopePhysics.h"

struct RopeHelperView
{
	int sub_10128ad0();
	void sub_10128a90(int nNodes);
};

CBaseRopePhysics::CBaseRopePhysics(void *pNodes, int nNodes, void *pSprings)
{
	m_pLinks = (CRopeLink *)pSprings;
	m_pNodes = (CRopeNode *)pNodes;
	m_flMinDistSq = 1.0f;
	m_flRestLength = 1.0f;

	((RopeHelperView *)this)->sub_10128ad0();

	CRopeNode *pNode = (CRopeNode *)pNodes;
	for (int i = 0; i < nNodes; i++)
	{
		pNode[i].m_vPos.Init();
		pNode[i].m_vPrevPos.Init();
		pNode[i].m_vPredicted.Init();
	}

	((RopeHelperView *)this)->sub_10128a90(nNodes);

	m_pNext = 0;
}
// END FUNCTION

// FUNCTION: 0x10128a90 size=0x3c
struct Node { char d[0x24]; };
struct Spring { Node *a; Node *b; };
struct CRopeView
{
	int m0, m4;
	Node *m8;
	int mc;
	Spring *m10;
	void sub_10128a90(int n);
};
void CRopeView::sub_10128a90(int n)
{
	mc = n;
	for (int i = 0; i < mc - 1; i++)
	{
		m10[i].a = &m8[i];
		m10[i].b = &m8[i + 1];
	}
}
// END FUNCTION

// FUNCTION: 0x10128ad0 size=0xe
namespace lifted {
struct C1012c740 { int sub_1012c740(int); };
}
struct CUnknown10128ad0 { int sub_10128ad0(); };
int CUnknown10128ad0::sub_10128ad0()
{
    return ((lifted::C1012c740 *)(this + 0x20))->sub_1012c740(0x3ca3d70a);
}
// END FUNCTION

// FUNCTION: 0x10128ae0 size=0x3b
struct Obj10128ae0 {
    char m_unk[0x14];
    float m_a;
    float m_b;
    void sub_10128ae0(float v);
};
// TARGET: Obj10128ae0::sub_10128ae0
void Obj10128ae0::sub_10128ae0(float v)
{
    float t = (v > 0.0f) ? v : 0.0f;
    m_a = t;
    m_b = t * t;
}
// END FUNCTION

// FUNCTION: 0x10128b20 size=0x4
struct CUnknown10128b20 { float sub_10128b20(); };
float CUnknown10128b20::sub_10128b20()
{
    return *(float *)((char *)this + 0x14);
}
// END FUNCTION

// FUNCTION: 0x10128b30 size=0x17
struct Obj10128b30 {
	int m0, m4, m8, mc, m10;
	float m14, m18;
	void sub_10128ae0(float);
	void sub_10128b50(void *);
	void sub_10128b30(float a, void *b);
};
void Obj10128b30::sub_10128ae0(float a)
{
	if (a > 0.0f) { m14 = a; m18 = a * a; }
	else { m14 = 0.0f; m18 = 0.0f * 0.0f; }
}
// TARGET: Obj10128b30::sub_10128b30
void Obj10128b30::sub_10128b30(float a, void *b)
{
	sub_10128ae0(a);
	sub_10128b50(b);
}
// END FUNCTION

// FUNCTION: 0x10128b50 size=0xa
struct CUnknown10128b50 { int sub_10128b50(int); };
int CUnknown10128b50::sub_10128b50(int a0)
{
    *(int *)((char *)this + 4) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x10128b60 size=0x1f
namespace lifted {
extern int g_102c3368;
struct C100086a7 { int sub_1012c770(int, int, int, int, int); };
}
struct CUnknown10249470 { int sub_10128b60(int); };
int CUnknown10249470::sub_10128b60(int a0)
{
    return ((lifted::C100086a7 *)(this + 0x20))->sub_1012c770(*(int *)((char *)this + 8), *(int *)((char *)this + 0xc), (int)this, a0, lifted::g_102c3368);
}
// END FUNCTION

// FUNCTION: 0x10128b80 size=0x1c
#include "CBaseRopePhysics.h"

// TARGET: CBaseRopePhysics::vfunc0
void CBaseRopePhysics::vfunc0(CRopeNode *pNodes, int iNode, Vector *pAccel)
{
	if (m_pNext)
		m_pNext->vfunc0(pNodes, iNode, pAccel);
	else {
		pAccel->x = 0.0f;
		pAccel->y = 0.0f;
		pAccel->z = 0.0f;
	}
}
// END FUNCTION

// FUNCTION: 0x10128ba0 size=0x164
#include "CBaseRopePhysics.h"
#include <math.h>

extern int g_102c336c;

void CBaseRopePhysics::vfunc1(CRopeNode *pNodes, int nNodes)
{
	for (int iIteration = 0; iIteration < g_102c336c; iIteration++)
	{
		for (int i = 0; i < m_nNodes - 1; i++)
		{
			CRopeLink *s = &m_pLinks[i];
			Vector vTo = *s->m_pA - *s->m_pB;
			float flDistSqr = vTo.LengthSqr();
			if (flDistSqr > m_flMinDistSq)
			{
				float flDist = (float)sqrt(flDistSqr);
				vTo *= 1 - (m_flRestLength / flDist);
				*s->m_pA -= vTo * 0.5f;
				*s->m_pB += vTo * 0.5f;
			}
		}
		if (m_pNext)
			m_pNext->vfunc1(pNodes, nNodes);
	}
}
// END FUNCTION
