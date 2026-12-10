// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 9 blocks
#include "client.h"

// FUNCTION: 0x10034630 size=0x3c
#include "C_TEBloodStream.h"
// TARGET: ??0C_TEBloodStream@@QAE@XZ
C_TEBloodStream::C_TEBloodStream()
{
	m_vecOrigin.Init();
	m_vecDirection.Init();
	m_unk34 = 0;
	m_unk30 = 0;
	m_unk2c = 0;
	m_unk28 = 0;
	m_unk38 = 0;
}
// END FUNCTION

// FUNCTION: 0x10034670 size=0x1e
#include "C_TEBloodStream.h"

// VC6 writes C_TEBloodStream's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_TEBloodStream *pcd_emit_10034670(const C_TEBloodStream &other) { return new C_TEBloodStream(other); }

// TARGET: ??_GC_TEBloodStream@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10034690 size=0x12
namespace lifted {
extern char g_10226158;
extern char g_1022618c;
int sub_1002c390();
}
struct CUnknown10034690 { int sub_10034690(); };
int CUnknown10034690::sub_10034690()
{
    *(int *)this = (int)&lifted::g_1022618c;
    *(int *)((char *)this + 4) = (int)&lifted::g_10226158;
    return lifted::sub_1002c390();
}
// END FUNCTION

// FUNCTION: 0x100346b0 size=0x423
#include "Vector.h"
#include "CUnknown1070b244.h"

extern CUnknown1070b244 *g_104a5738;

struct StandardParticle_t
{
	char pad0[0xc];
	Vector m_Pos;
	Vector m_Velocity;
	float m_Lifetime;
	unsigned char m_EffectData;
	unsigned char pad1;
	unsigned short m_EffectDataWord;
	unsigned char m_Color[4];

	inline void SetColor(float r, float g, float b)
	{
		m_Color[0] = (unsigned char)(r * 255.9f);
		m_Color[1] = (unsigned char)(g * 255.9f);
		m_Color[2] = (unsigned char)(b * 255.9f);
	}

	inline void SetAlpha(float a)
	{
		m_Color[3] = (unsigned char)(a * 255.9f);
	}
};

struct TEParticleRenderer_t
{
	StandardParticle_t *sub_1003e020();
	void sub_10117fe0();
};

template <class T>
class CSmartPtr
{
public:
	~CSmartPtr()
	{
		if (m_pObj)
			m_pObj->sub_10117fe0();
	}

	bool operator!() const
	{
		return m_pObj == 0;
	}

	T *operator->() const
	{
		return m_pObj;
	}

	T *m_pObj;
};

extern CSmartPtr<TEParticleRenderer_t> sub_1003dfb0(const char *pDebugName, const Vector &vOrigin);

// TARGET: sub_100346b0
void sub_100346b0(int filter, float delay,
	const Vector *org, const Vector *direction, int r, int g, int b, int a, int amount)
{
	CSmartPtr<TEParticleRenderer_t> pRen = sub_1003dfb0("TEBloodStream", *org);
	if (!pRen)
		return;

	// Add our particles.
	Vector dirCopy;
	float arc = 0.05;
	int count, count2;
	float num;
	int speedCopy = amount;

	Vector dir;
	VectorCopy(*direction, dir);
	VectorNormalize(dir);

	for (count = 0; count < 100; count++)
	{
		StandardParticle_t *p = pRen->sub_1003e020();
		if (p)
		{
			p->SetColor(r * g_104a5738->vfunc1(0.7, 1.0), g, b);
			p->SetAlpha(a);
			p->m_Pos = *org;
			p->m_Lifetime = 2;
			p->m_EffectData = 9;

			VectorCopy(dir, dirCopy);

			dirCopy[2] -= arc;
			arc -= 0.005;

			VectorScale(dirCopy, speedCopy, p->m_Velocity);

			speedCopy -= 0.00001;
		}
	}

	// now a few rogue voxels
	arc = 0.075;
	for (count = 0; count < (amount / 5); count++)
	{
		StandardParticle_t *p = pRen->sub_1003e020();
		if (p)
		{
			p->m_Lifetime = 3;
			p->SetColor(r * g_104a5738->vfunc1(0.7, 1.0), g, b);
			p->SetAlpha(a);
			p->m_Pos = *org;
			p->m_EffectData = 8;

			VectorCopy(dir, dirCopy);

			dirCopy[2] -= arc;
			arc -= 0.005;

			num = g_104a5738->vfunc1(0, 1);
			speedCopy = amount * num;

			num *= 1.7;

			VectorScale(dirCopy, num, dirCopy);
			p->m_Velocity = dirCopy * speedCopy;

			for (count2 = 0; count2 < 2; count2++)
			{
				StandardParticle_t *p = pRen->sub_1003e020();
				if (p)
				{
					p->m_Lifetime = 3;
					p->SetColor(g_104a5738->vfunc1(0.7, 1.0), g, b);
					p->SetAlpha(a);
					p->m_Pos.Init(
						(*org)[0] + g_104a5738->vfunc1(-1, 1),
						(*org)[1] + g_104a5738->vfunc1(-1, 1),
						(*org)[2] + g_104a5738->vfunc1(-1, 1));
					p->m_EffectData = 8;

					VectorCopy(dir, dirCopy);

					dirCopy[2] -= arc;

					VectorScale(dirCopy, num, dirCopy);

					p->m_Velocity = dirCopy * speedCopy;
				}
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10034ae0 size=0x9c
#include "C_RecipientFilter.h"
struct CTEBlood { void sub_10034ae0(int); int m_u0[3]; int m_c[3]; int m_18[3]; int m_24, m_28, m_2c, m_30, m_34; };
void sub_100346b0(IRecipientFilter *, int, void *, void *, int, int, int, int, int);
// TARGET: CTEBlood::sub_10034ae0
void CTEBlood::sub_10034ae0(int)
{
	CBroadcastRecipientFilter filter;
	sub_100346b0(&filter, 0, m_c, m_18, m_24, m_28, m_2c, m_30, m_34);
}
// END FUNCTION

// FUNCTION: 0x10034b80 size=0x68
#include "C_RecipientFilter.h"

// TARGET: ??_GCBroadcastRecipientFilter@@UAEPAXI@Z
CBroadcastRecipientFilter *pcd_emit_10034b80()
{
	return new CBroadcastRecipientFilter;
}
// END FUNCTION

// FUNCTION: 0x10034bf0 size=0x20
#include "IRecipientFilter.h"
namespace lifted {
extern char g_10226214;
int sub_101d1296(int);
}
void * IRecipientFilter::vfunc0(char a0)
{
    *(int *)this = (int)&lifted::g_10226214;
    if ((a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x10034c10 size=0x6
#include "C_TEBloodStream.h"
namespace lifted {
extern char g_1027e354;
}
int C_TEBloodStream::vfunc9()
{
    return (int)&lifted::g_1027e354;
}
// END FUNCTION

// FUNCTION: 0x10034c20 size=0x3
#include "C_TEBloodStream.h"
int C_TEBloodStream::vfunc8()
{
    return 0;
}
// END FUNCTION
