// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100ae5b0 size=0x6
#include "C_EnvParticle.h"
namespace lifted {
extern char g_102b2c20;
}
int C_EnvParticle::vfunc16()
{
    return (int)&lifted::g_102b2c20;
}
// END FUNCTION

// FUNCTION: 0x100ae5c0 size=0x3
#include "C_EnvParticle.h"
int C_EnvParticle::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100ae970 size=0x14b
#include "C_EnvParticle.h"
#include "engineclient.h"

// TARGET: C_EnvParticle::C_EnvParticle
C_EnvParticle::C_EnvParticle()
{
	m_n408 = 0;
	m_n40c = 0;
	m_nEffect410 = 1;
	m_f414 = engine->Time(0);
	m_nState418 = 1;
	m_n41c = -1;
	m_nOld45c = 0;
	m_n464 = 0;
	m_n480 = 0;
	m_n420 = 1.0f;
	m_f424 = 1.0f;
	m_f428 = 1.0f;
	m_f42c = 1.0f;
	m_f430 = 1.0f;
	m_f434 = 1.0f;
	m_f438 = 1.0f;
	m_n43c = 0;
	m_n440 = 0;
	m_n448 = 1.0f;
	m_f44c = 0;
	m_f454 = 0;
	m_f458 = 0;
	m_f450 = 1.0f;
	m_f460 = -1.0f;
	m_n47c = -1;
	m_n4ac = -1;
}
// END FUNCTION

// FUNCTION: 0x100aeac0 size=0x1e
#include "C_EnvParticle.h"

// VC6 writes C_EnvParticle's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_EnvParticle *pcd_emit_100aeac0(const C_EnvParticle &other) { return new C_EnvParticle(other); }

// TARGET: ??_GC_EnvParticle@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100aeae0 size=0x183
#include "C_EnvParticle.h"
#include "UtlMem.h"
#include "ehandle.h"
extern "C" __declspec(dllimport) void __cdecl Plat_Free(void *);
struct V104a581c { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void vfunc14(void *); };
extern V104a581c *g_104a581c;
struct EPThing { virtual void v0(); };
struct EPCurrent { EPThing *sub_100af130(); };
#define F(type, off) (*(type *)((char *)this + (off)))
struct UVec { void *m_p; int m_alloc; int m_grow; int m_size; void *m_pElems; };
static inline void PurgeMem(UVec *v)
{
    if (v->m_grow != -1) {
        if (v->m_p) {
            Plat_Free(v->m_p);
            v->m_p = 0;
        }
        v->m_alloc = 0;
    }
}
// TARGET: C_EnvParticle::~C_EnvParticle
C_EnvParticle::~C_EnvParticle()
{
    C_BaseEntity *pOwner = (C_BaseEntity *)F(CBaseHandle, 0x188).Get();
    if (pOwner)
        pOwner->vfunc118((int)this);
    EPThing *p = ((EPCurrent *)this)->sub_100af130();
    if (p)
        ((C_BaseEntity *)p)->vfunc119((int)this);
    if (F(int, 0x46c)) {
        g_104a581c->vfunc14((void *)F(int, 0x46c));
        F(int, 0x46c) = 0;
    }
    UVec *c = (UVec *)((char *)this + 0x4a0);
    c->m_size = 0;
    ((UtlMem *)c)->sub_100b4e00();
    c->m_pElems = c->m_p;
    PurgeMem(c);
    UVec *b = (UVec *)((char *)this + 0x48c);
    b->m_size = 0;
    PurgeMem(b);
    b->m_pElems = b->m_p;
    PurgeMem(b);
}
// END FUNCTION

// FUNCTION: 0x100aec70 size=0x69
#include "C_EnvParticle.h"
#include "Vector.h"

void C_EnvParticle::vfunc122(int p)
{
	Vector *v = (Vector *)p;
	Vector &a = *(Vector *)((char *)this + 0x2b4);
	Vector &b = *(Vector *)((char *)this + 0x23c);
	Vector &c = *(Vector *)((char *)this + 0x254);
	c = b = a = *v;
}
// END FUNCTION

// FUNCTION: 0x100aece0 size=0x69
#include "C_EnvParticle.h"
#include "Vector.h"

void C_EnvParticle::vfunc123(int p)
{
	Vector *v = (Vector *)p;
	Vector &a = *(Vector *)((char *)this + 0x2c0);
	Vector &b = *(Vector *)((char *)this + 0x248);
	Vector &c = *(Vector *)((char *)this + 0x260);
	c = b = a = *v;
}
// END FUNCTION

// FUNCTION: 0x100aed50 size=0x149
#include "C_EnvParticle.h"
#include "C_BaseViewModel.h"
#include "ehandle.h"
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct EnvParticleFx
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(int);
	virtual void v15();
	virtual void v16(int);
};
extern EnvParticleFx *g_104a581c;
// TARGET: C_EnvParticle::PostDataUpdate
void C_EnvParticle::PostDataUpdate(int updateType)
{
	C_BaseEntity::PostDataUpdate(updateType);
	if (m_nState418 == 2 && m_n41c < 0)
		m_nState418 = 0;
	int cur = m_nEffect410;
	if (cur != m_nOld45c || (cur != 0 && m_f414 != m_f460))
	{
		m_nOld45c = cur;
		if (cur)
		{
			char *pOwner = (char *)m_hOwner180.Get();
			bool bAttached = false;
			if (pOwner)
			{
				C_BaseViewModel *pVM = *(C_BaseViewModel **)(pOwner + 0x400);
				if (pVM)
				{
					bAttached = true;
					pVM->sub_100ab890(this);
				}
			}
			if (m_n464)
			{
				g_104a581c->v14(m_n464);
				m_n464 = 0;
			}
			if (!bAttached)
				vfunc83(-1293.0f);
		}
		else if (m_n464)
			g_104a581c->v16(m_n464);
	}
	if (m_f458 != m_f454)
	{
		m_f450 = fabs(1.0f / m_f44c);
		m_f458 = m_f454;
	}
	if (!updateType)
		m_n420 = m_n448;
}
// END FUNCTION

// FUNCTION: 0x100b01a0 size=0x113
#include "C_EnvParticle.h"
#include "ehandle.h"
#include "IClientRenderable.h"
#include "utlvector.h"
#include "Vector.h"
#include "matrix3x4_t.h"
extern "C" void (*g_101e3120)(int, const char *, ...);
void sub_101094b0(int, int, int);

void C_EnvParticle::vfunc121()
{
	C_BaseEntity *ent = (C_BaseEntity *)m_hOwner180.Get();
	CUtlVector<FollowedElem_t> &followed = m_vec470;
	followed.RemoveAll();
	if (ent && m_nState418 == 9) {
		IClientRenderable *r = ent;
		FollowedElem_t e;
		r->GetRenderBounds(e.vOrg, e.vDelta);
		sub_101094b0((int)&r->GetRenderAngles(), (int)&r->GetRenderOrigin(), (int)&e.mat);
		followed.AddToTail(e);
	} else {
		g_101e3120(1, "C_EnvParticle::UpdateFollowedBox ERROR\n");
	}
}
// END FUNCTION

// FUNCTION: 0x100b0540 size=0xce2
#include <string.h>
#include <math.h>
#include "C_EnvParticle.h"
#include "C_BaseAnimating.h"
#include "Vector.h"
#include "matrix3x4_t.h"
#include "utlmemory.h"
#include "utlvector.h"
#include "CUnknown100290c0.h"
#include "CBaseEntityList.h"
#include "CGlobalVarsBase.h"
#include "engineclient.h"

extern Vector g_104d4970;


void sub_10107f80(const float *in1, const matrix3x4_t &in2, float *out);	// VectorTransform

// 2003 SDK public/mathlib.h
inline void VectorTransform (const Vector& in1, const matrix3x4_t &in2, Vector &out)
{
	sub_10107f80( &in1.x, in2, &out.x );
}
void sub_10108430(const matrix3x4_t &in, matrix3x4_t &out);	// MatrixCopy
void sub_10108450(const matrix3x4_t &in, matrix3x4_t &out);
void sub_10108510(const matrix3x4_t &m, int col, Vector &out);	// MatrixGetColumn

// 2003 SDK public/mathlib.h
inline void MatrixPosition( const matrix3x4_t &matrix, Vector &position )
{
	sub_10108510( matrix, 3, position );
}
void sub_10108a50(const matrix3x4_t &a, const matrix3x4_t &b, matrix3x4_t &out);
void sub_101094b0(const float *angles, const Vector &origin, matrix3x4_t &out);

void sub_100b1ca0(Vector *pColors, struct studiohdr_l *hdr, void **ppMaterials, int a, int b);

struct mstudiobone_l
{
    int sznameindex;
    int parent;
    int pad[38];
};

struct mstudiobbox_l
{
    int bone;
    int group;
    Vector bbmin;
    Vector bbmax;
};

typedef unsigned char byte;

// 2003 SDK public/studio.h (the members this function reads)
struct mstudiohitboxset_l
{
	int					sznameindex;
	int					numhitboxes;
	int					hitboxindex;
	inline mstudiobbox_l *pHitbox( int i ) const { return (mstudiobbox_l *)(((byte *)this) + hitboxindex) + i; };
};

struct studiohdr_l
{
    char pad[0xf0];
	int					numbones;			// bones
	int					boneindex;
	inline mstudiobone_l *pBone( int i ) const { return (mstudiobone_l *)(((byte *)this) + boneindex) + i; };

	int					numbonecontrollers;		// bone controllers
	int					bonecontrollerindex;

	int					numhitboxsets;
	int					hitboxsetindex;

	// Look up hitbox set by index
	mstudiohitboxset_l	*pHitboxSet( int i ) const 
	{ 
		return (mstudiohitboxset_l *)(((byte *)this) + hitboxsetindex ) + i; 
	};

	// Calls through to hitbox to determine size of specified set
	inline mstudiobbox_l *pHitbox( int i, int set ) const 
	{ 
		mstudiohitboxset_l const *s = pHitboxSet( set );
		if ( !s )
			return NULL;

		return s->pHitbox( i );
	};
};

struct RenderableView
{
    virtual void v0();
    virtual const Vector &GetRenderOrigin();
    virtual const float *GetRenderAngles();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void *GetModel();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool SetupBones(matrix3x4_t *pOut, int nMax, int mask, float t, int x);
};

struct NetworkableView
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int GetClassID();
};

struct AttachView
{
    bool sub_10091910(int iAttach, matrix3x4_t &m);
};

#define ANIMI(p, off) (*(int *)((char *)(p) + (off)))

void C_EnvParticle::vfunc120()
{
    matrix3x4_t bones[350];
    Vector colors[350];
    studiohdr_l *hdr;
    C_BaseAnimating *pAnim;

    if (((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0((unsigned int *)&m_hOwner180) > 0 &&
        ((NetworkableView *)((char *)this + 0xc))->GetClassID() == 11)
    {
        unsigned int pEnt = ((CUnknown100290c0 *)g_pEntityList)->sub_1007aca0((unsigned int *)&m_hOwner180);
        if (pEnt)
        {
        pAnim = *(C_BaseAnimating **)(pEnt + 0x404);
        engineCache->vfunc5();
        if (pAnim)
        {
        if (pAnim->vfunc71())
        {
        IClientRenderable *pRend = pAnim;
        pRend->SetupBones(bones, 350, 0xfffc, gpGlobals->curtime, 0);
        hdr = *(studiohdr_l **)((char *)pAnim + 0x6ac);
        if (ANIMI(pAnim, 0x400))
        {
            matrix3x4_t m, inv;
            sub_101094b0((const float *)&pRend->GetRenderAngles(), pRend->GetRenderOrigin(), m);
            sub_10108450(m, inv);
            for (int i = 0; i < hdr->numbones; i++)
                sub_10108a50(inv, bones[i], bones[i]);
        }

        int i;
        if (hdr->numbones != m_n47c)
        {
            m_n47c = hdr->numbones;
            m_n480 = 0;
            if (m_n47c < 1)
                goto fail;
            m_vec470.RemoveAll();
            int nState = m_nState418;
            if (nState == 2)
            {
                FollowedElem_t e;
                int iSet = ANIMI(pAnim, 0x564);
                if (iSet < 0 || iSet >= hdr->numhitboxsets)
                    goto fail;
                mstudiohitboxset_l *set = hdr->pHitboxSet(iSet);
                int b = 0;
                const int &root = m_n41c;
                for (i = 0; i < set->numhitboxes; i++)
                {
                    b = set->pHitbox(i)->bone;
                    while (b >= 0 && b != root)
                    {
                        mstudiobone_l *pb = hdr->pBone(b);
                        b = pb->parent;
                    }
                    if (b >= 0)
                        break;
                }
                if (i >= set->numhitboxes)
                {
                    e.nBone = root;
                    e.nHitbox = -1;
                    e.nAxis = -1;
                    e.vOrg[0] = bones[root][0][3];
                    e.vOrg[1] = bones[root][1][3];
                    e.vOrg[2] = bones[root][2][3];
                    e.vDelta = g_104d4970;
                    e.flLen = 1.0f;
                    e.vColor = Vector(1.0f, 1.0f, 1.0f);
                    sub_10108430(bones[root], e.mat);
                    m_vec470.AddToTail(e);
                    m_n480 = 1;
                }
                else
                {
                    Vector lo, hi;
                    sub_10107f80(&set->pHitbox(i)->bbmin.x, bones[b], &lo.x);
                    sub_10107f80(&set->pHitbox(i)->bbmax.x, bones[b], &hi.x);
                    e.nBone = b;
                    e.nHitbox = i;
                    e.nAxis = -1;
                    e.vOrg = (lo + hi) * 0.5f;
                    e.vDelta = g_104d4970;
                    e.flLen = 1.0f;
                    e.vColor = Vector(1.0f, 1.0f, 1.0f);
                    sub_10108430(bones[b], e.mat);
                    m_vec470.AddToTail(e);
                }
            }
            else if (nState == 4)
            {
                int iSet = ANIMI(pAnim, 0x564);
                if (iSet < 0 || iSet >= hdr->numhitboxsets)
                    goto fail;
                mstudiohitboxset_l *set = hdr->pHitboxSet(iSet);
                for (int i = 0; i < set->numhitboxes; i++)
                {
                    mstudiobbox_l *hb = set->pHitbox(i);
                    FollowedElem_t e;
                    Vector lo, hi;
                    if (hb->bone != m_n41c)
                        continue;
                    e.nBone = hb->bone;
                    e.nHitbox = i;
                    e.nAxis = 0;
                    e.flLen = 1.0f;
                    e.vColor = Vector(1.0f, 1.0f, 1.0f);
                    for (int k = 1; k < 3; k++)
                    {
                        if (fabs(hb->bbmax[k] - hb->bbmin[k]) > fabs(hb->bbmax[e.nAxis] - hb->bbmin[e.nAxis]))
                            e.nAxis = k;
                    }
                    Vector c = (hb->bbmin + hb->bbmax) * 0.5f;
                    hi = c;
                    lo = c;
                    lo[e.nAxis] = hb->bbmin[e.nAxis];
                    hi[e.nAxis] = hb->bbmax[e.nAxis];
                    VectorTransform(lo, bones[hb->bone], e.vOrg);
                    VectorTransform(hi, bones[hb->bone], e.vDelta);
                    VectorSubtract(e.vDelta, e.vOrg, e.vDelta);
                    e.flLen = VectorLength(e.vDelta);
                    sub_10108430(bones[hb->bone], e.mat);
                    m_vec470.AddToTail(e);
                }
            }
            else if (nState == 6 || nState == 17)
            {
                FollowedElem_t e;
                if (!((AttachView *)pAnim)->sub_10091910(m_n41c, e.mat))
                    goto fail;
                e.nBone = m_n41c;
                e.nHitbox = -1;
                e.nAxis = -1;
                e.flLen = 1.0f;
                e.vColor = Vector(1.0f, 1.0f, 1.0f);
                MatrixPosition(e.mat, e.vOrg);
                e.vDelta = g_104d4970;
                m_vec470.AddToTail(e);
            }
            else
            {
                unsigned char used[350];
                memset(used, 0, sizeof(used));
                int iSet = ANIMI(pAnim, 0x564);
                if (iSet < 0 || iSet >= hdr->numhitboxsets)
                    goto fail;
                mstudiohitboxset_l *set = hdr->pHitboxSet(iSet);
                for (i = 0; i < set->numhitboxes; i++)
                {
                    int b = set->pHitbox(i)->bone;
                    int parent = hdr->pBone(b)->parent;
                    used[b] = (m_n41c < 0 || b == m_n41c || (parent >= 0 && used[parent])) ? 1 : 0;
                }
                if (nState == 3)
                {
                    void *mats[64];
                    modelinfo->vfunc14(pAnim->GetModel(), 64, mats);
                    sub_100b1ca0(colors, hdr, mats, ANIMI(pAnim, 0x560), ANIMI(pAnim, 0x55c));
                }
                else
                {
                    int numbones = hdr->numbones;
                    for (i = 0; i < numbones; i++)
                        colors[i] = Vector(1.0f, 1.0f, 1.0f);
                }
                for (i = 0; i < hdr->numbones; i++)
                {
                    mstudiobone_l *bone = hdr->pBone(i);
                    FollowedElem_t e;
                    if (bone->parent < 0 || !used[bone->parent])
                        continue;
                    e.nBone = i;
                    e.nHitbox = -1;
                    e.nAxis = -1;
                    e.vOrg[0] = bones[bone->parent][0][3];
                    e.vOrg[1] = bones[bone->parent][1][3];
                    e.vOrg[2] = bones[bone->parent][2][3];
                    e.vDelta[0] = bones[i][0][3] - bones[bone->parent][0][3];
                    e.vDelta[1] = bones[i][1][3] - bones[bone->parent][1][3];
                    e.vDelta[2] = bones[i][2][3] - bones[bone->parent][2][3];
                    e.flLen = VectorLength(e.vDelta);
                    e.vColor = colors[bone->parent];
                    sub_10108430(bones[bone->parent], e.mat);
                    if (e.flLen > 2.0f)
                    {
                        m_vec470.AddToTail(e);
                    }
                }
            }

            if (m_vec470.Count() < 1)
                goto fail;
            m_n480 = 0;
            for (int j = 0; j < m_vec470.Count(); j++)
                m_n480 += m_vec470.Element(j).flLen;
        }
        else
        {
        for (i = 0; i < m_vec470.Count(); i++)
        {
            FollowedElem_t *pe = &m_vec470.Element(i);
            if (m_nState418 == 6 || m_nState418 == 17)
            {
                ((AttachView *)pAnim)->sub_10091910(pe->nBone, pe->mat);
                MatrixPosition(pe->mat, pe->vOrg);
            }
            else if (pe->nHitbox >= 0)
            {
                mstudiobbox_l *hb = hdr->pHitbox(pe->nHitbox, ANIMI(pAnim, 0x564));
                Vector lo, hi;
                Vector c = (hb->bbmin + hb->bbmax) * 0.5f;
                hi = c;
                lo = c;
                if (pe->nAxis >= 0)
                {
                    lo[pe->nAxis] = hb->bbmin[pe->nAxis];
                    hi[pe->nAxis] = hb->bbmax[pe->nAxis];
                }
                VectorTransform(lo, bones[hb->bone], pe->vOrg);
                VectorTransform(hi, bones[hb->bone], pe->vDelta);
                pe->vDelta -= pe->vOrg;
                sub_10108430(bones[hb->bone], pe->mat);
            }
            else
            {
                mstudiobone_l *bone = hdr->pBone(pe->nBone);
                pe->vOrg.x = bones[bone->parent][0][3];
                pe->vOrg.y = bones[bone->parent][1][3];
                pe->vOrg.z = bones[bone->parent][2][3];
                pe->vDelta.x = bones[pe->nBone][0][3] - bones[bone->parent][0][3];
                pe->vDelta.y = bones[pe->nBone][1][3] - bones[bone->parent][1][3];
                pe->vDelta.z = bones[pe->nBone][2][3] - bones[bone->parent][2][3];
                sub_10108430(bones[bone->parent], pe->mat);
            }
        }
        }
        engineCache->vfunc6();
        return;
    }

        }
        }
        }
fail:
    engineCache->vfunc6();
    m_vec470.Purge();
    m_n480 = 0;
    m_n47c = -1;
}
// END FUNCTION
