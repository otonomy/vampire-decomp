// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 40 blocks
#include "client.h"

// FUNCTION: 0x101251e0 size=0x1e
#include "CRagdoll.h"
CRagdoll *pcd_emit_101251e0(const CRagdoll &other) { return new CRagdoll(other); }
// TARGET: ??_GCRagdoll@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10125200 size=0xe
struct SE { int a; int b[5]; };
struct CView { SE e[1]; int sub_10125200(int); };
// TARGET: ?sub_10125200@CView@@QAEHH@Z
int CView::sub_10125200(int i) { return e[i + 1].a; }
// END FUNCTION

// FUNCTION: 0x10125210 size=0x1fa
#include "Vector.h"
#include "engineclient.h"
struct CUnknown10125410 { float a, b, c, d; void *sub_10125410(); };
struct IRenderableView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int vfunc8(); };
#define V(n) virtual void v##n();
struct IEnt { V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) virtual int vfunc51(); };
struct Q4 { int a, b, c, d; Q4() { a = 0; b = 0; d = 0; c = 0; } };
struct Q4s { int a, b, c, d; };
struct RagParams {
	IEnt *ent; void *mdl; int a2; Vector pos; float a4; Q4 q; CUnknown10125410 m; int a7; float one; int z0, z1, z2;
};
extern int g_104e0c8c, g_104e0c90, g_104e0c94;
void sub_10126b00(void *list, RagParams *, int, int, int);
void sub_10126a70(void *list);
struct CRagdollView { char pad4[4]; int m_list; char pad[0x354 - 8]; Vector m_mins; Vector m_maxs; char pad2[0x378 - 0x36c]; float m378;
	void sub_10125210(IEnt *ent, int a2, const Vector *pos, float a4, const Q4s *q, const Q4s *m, int a7); };
// TARGET: CRagdollView::sub_10125210
void CRagdollView::sub_10125210(IEnt *ent, int a2, const Vector *pos, float a4, const Q4s *q, const Q4s *m, int a7)
{
	RagParams p;
	p.m.sub_10125410();
	p.ent = ent;
	p.mdl = modelinfo->vfunc18(ent->vfunc51());
	p.a2 = a2;
	p.z0 = 0;
	p.pos = *pos;
	p.a4 = a4;
	*(Q4s *)&p.q = *q;
	p.z1 = 0;
	p.z2 = 0;
	p.one = 1.0f;
	*(Q4s *)&p.m = *m;
	p.a7 = a7;
	sub_10126b00(&m_list, &p, g_104e0c8c, g_104e0c90, g_104e0c94);
	sub_10126a70(&m_list);
	if (m_list) {
		Vector mins, maxs;
		modelinfo->vfunc3(((IRenderableView *)((char *)ent + 4))->vfunc8(), (float *)&mins, (float *)&maxs);
		Vector half = (maxs - mins) * 0.5f;
		m378 = half.Length();
		m_mins.Init(-m378, -m378, -m378);
		m_maxs.Init(m378, m378, m378);
	}
}
// END FUNCTION

// FUNCTION: 0x10125410 size=0x10
struct CUnknown10125410 { void * sub_10125410(); };
void * CUnknown10125410::sub_10125410()
{
    *(int *)this = 0;
    *(int *)((char *)this + 4) = 0;
    *(int *)((char *)this + 0xc) = 0;
    *(int *)((char *)this + 8) = 0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10125420 size=0x1d
#include "CRagdoll.h"
void sub_101271e0(int *p);

// TARGET: ??1CRagdoll@@UAE@XZ
CRagdoll::~CRagdoll()
{
	sub_101271e0((int *)((char *)this + 4));
}
// END FUNCTION

// FUNCTION: 0x10125440 size=0x20
#include "IRagdoll.h"
namespace lifted {
extern char g_10235ce4;
int sub_101d1296(int);
}
void * IRagdoll::vfunc0(char a0)
{
    *(int *)this = (int)&lifted::g_10235ce4;
    if ((a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x10125460 size=0x42
#include "CRagdoll.h"
struct CRagdollLayout { int m_n; };
struct CRagdollStudio;
bool __cdecl sub_10127320(CRagdollLayout *l, CRagdollStudio *s, int i);
// TARGET: CRagdoll::vfunc1
void CRagdoll::vfunc1(int a, int b, int c, char *flags, CRagdollStudio *studio) {
	CRagdollLayout *l = (CRagdollLayout *)((char *)this + 4);
	for (int i = 0; i < l->m_n; i++) {
		if (sub_10127320(l, studio, i))
			flags[(&m_off[0])[i]] = 1;
	}
}
// END FUNCTION

// FUNCTION: 0x101254b0 size=0x1b
#include "CRagdoll.h"
struct Ent54b0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
 virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(void *, int); };
struct Rag54b0 { int pad0; int pad4; int pad8; int padc; int pad10; int pad14; Ent54b0 *m18; char pad2[0x36c - 0x1c]; char m36c; void *sub_101254b0(); };
void *Rag54b0::sub_101254b0() { m18->v37(&m36c, 0); return &m36c; }
// END FUNCTION

// FUNCTION: 0x101254d0 size=0x3f
#include "CRagdoll.h"
void CRagdoll::vfunc3(Vector &mins, Vector &maxs)
{
	mins = m_vecMins;
	maxs = m_vecMaxs;
}
// END FUNCTION

// FUNCTION: 0x10125510 size=0x107
#include "CGlobalVarsBase.h"
#include "Vector.h"


extern bool sub_101274d0(void *pRagdoll);
extern void sub_101273b0(void *pRagdoll, const Vector &origin, Vector &mins, Vector &maxs);

struct Ragdoll_10125510
{
	virtual ~Ragdoll_10125510() {}
	virtual void v1();
	virtual const Vector &GetRagdollOrigin();

	char m_ragdoll[0x350]; // 0x04..0x353
	Vector m_mins;         // 0x354
	Vector m_maxs;         // 0x360
	char pad_36c[0x0c];
	float m_radius;        // 0x378
	float m_lastUpdate;    // 0x37c
	bool m_allAsleep;      // 0x380

	void sub_10125510(int pEnt);
};

// TARGET: Ragdoll_10125510::sub_10125510
void Ragdoll_10125510::sub_10125510(int pEnt)
{
	if (m_lastUpdate == gpGlobals->curtime)
		return;

	m_lastUpdate = gpGlobals->curtime;
	m_allAsleep = sub_101274d0(&m_ragdoll);

	if (m_allAsleep)
	{
		Vector origin = GetRagdollOrigin();
		sub_101273b0(&m_ragdoll, origin, m_mins, m_maxs);
		m_mins -= origin;
		m_maxs -= origin;
	}
	else
	{
		m_mins.Init(-m_radius, -m_radius, -m_radius);
		m_maxs.Init(m_radius, m_radius, m_radius);
	}
}
// END FUNCTION

// FUNCTION: 0x10125620 size=0x66
#include "engineclient.h"
#include "CRagdoll.h"

struct CPhysObjectV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37();
	virtual void v38(void *pMatrix);
	virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
	virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
	virtual int v49();
};


struct RagdollBodyV
{
	CPhysObjectV *m_pObject;
	char m_pad[0x14];
};


void sub_101267c0(int a, void *pMaterial, void *pMatrix);

// TARGET: CRagdoll::vfunc5
void CRagdoll::vfunc5()
{
	void *pMaterial = materials->FindMaterial("shadertest/wireframevertexcolor", 0, 1);
	char mat[0x30];
	for (int i = 0; i < m_n0004; i++)
	{
		RagdollBodyV *p = (RagdollBodyV *)((char *)this + 0x18) + i;
		p->m_pObject->v38(mat);
		int x = p->m_pObject->v49();
		sub_101267c0(x, pMaterial, mat);
	}
}
// END FUNCTION

// FUNCTION: 0x10125690 size=0x75
struct Hdr_10125690 { char pad[0xc]; char name[1]; };
struct Rag_10125690 {
	virtual void Delete(int flags);
	int m_count;
	Rag_10125690 *sub_101251d0();
	void sub_10125210(void *a, Hdr_10125690 *h, void *c, int d, void *e, void *f, float g);
};
extern "C" __declspec(dllimport) void Msg(const char *fmt, ...);
// TARGET: sub_10125690
Rag_10125690 *sub_10125690(void *ent, Hdr_10125690 *hdr, void *force, int bone, void *prev, void *btw, float dt)
{
	Rag_10125690 *mem = (Rag_10125690 *)operator new(0x384);
	Rag_10125690 *p = mem ? mem->sub_101251d0() : 0;
	p->sub_10125210(ent, hdr, force, bone, prev, btw, dt);
	if (!(p->m_count > 0))
	{
		Msg("Bad ragdoll for %s\n", hdr->name);
		p->Delete(1);
		p = 0;
	}
	return p;
}
// END FUNCTION

// FUNCTION: 0x10125710 size=0x51
#include "C_ServerRagdoll.h"
// TARGET: ??0C_ServerRagdoll@@QAE@XZ
C_ServerRagdoll::C_ServerRagdoll()
{
	m_elementCount = 0;
	m_flBlendWeight = 0.0f;
	m_flBlendWeightCurrent = 0.0f;
	m_nOverlaySequence = -1;
}
// END FUNCTION

// FUNCTION: 0x10125770 size=0x1e
#include "C_ServerRagdoll.h"

// VC6 writes C_ServerRagdoll's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_ServerRagdoll *pcd_emit_10125770(const C_ServerRagdoll &other) { return new C_ServerRagdoll(other); }

// TARGET: ??_GC_ServerRagdoll@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10125790 size=0x5
namespace lifted {
int sub_10094890();
}
int sub_10125790()
{
    return lifted::sub_10094890();
}
// END FUNCTION

// FUNCTION: 0x101257a0 size=0xc9
#include "engineclient.h"
#include "C_ServerRagdoll.h"
#include "ConVar.h"
#include "matrix3x4_t.h"
#include "QAngle.h"

extern ConVar g_1049c448;

struct vcollide_t_101257a0
{
	int solidCount;
	void **solids;
};




void sub_101094b0(const QAngle &angles, const Vector &position, matrix3x4_t &matrix);
void sub_101267c0(void *pCollide, void *pMaterial, const matrix3x4_t &matrix);

// TARGET: C_ServerRagdoll::vfunc125
int C_ServerRagdoll::vfunc125(int flags, int a1)
{
	if (g_1049c448.GetBool())
	{
		vcollide_t_101257a0 *pCollide = ((vcollide_t_101257a0 *)modelinfo->vfunc18(vfunc51()));
		void *pMaterial = materials->FindMaterial("shadertest/wireframevertexcolor", 0, true);
		matrix3x4_t matrix;
		for (int i = 0; i < *(int *)((char *)this + 0xa60); i++)
		{
			sub_101094b0(
				((QAngle *)((char *)this + 0x8f8))[i],
				((Vector *)((char *)this + 0x790))[i],
				matrix);
			sub_101267c0(pCollide->solids[i], pMaterial, matrix);
		}
	}
	return C_BaseAnimating::vfunc125(flags, a1);
}
// END FUNCTION

// FUNCTION: 0x10125870 size=0xa3
#include "C_ServerRagdoll.h"
#include "engineclient.h"
extern "C" __declspec(dllimport) void Msg(const char *, ...);
int sub_10127260(int *pBoneIndex, int hdr, void *pCollide);
// TARGET: C_ServerRagdoll::vfunc72
int C_ServerRagdoll::vfunc72()
{
	int hdr = C_BaseAnimating::vfunc72();
	if (!m_elementCount) {
		void *pCollide = modelinfo->vfunc18(vfunc51());
		if (!pCollide) {
			const char *pszName = modelinfo->GetModelName(modelinfo->GetModel(vfunc51()));
			Msg("*** ERROR: C_ServerRagdoll::InitModel: %s missing vcollide data ***\n", pszName ? pszName : "<null>");
			m_elementCount = 0;
		} else
			m_elementCount = sub_10127260(m_boneIndex, hdr, pCollide);
	}
	return hdr;
}
// END FUNCTION

// FUNCTION: 0x10125920 size=0xae
#include "engineclient.h"
#include "C_ServerRagdoll.h"
#include "CCollisionProperty.h"
// TARGET: C_ServerRagdoll::vfunc126
int C_ServerRagdoll::vfunc126()
{
	Vector mins, maxs;
	CCollisionProperty *c = (CCollisionProperty *)((char *)this + 0x190);
	c->sub_10043860(c->m_vecMins, *(Vector *)((char *)c + 0x10), &mins, &maxs);
	const Vector &org = GetAbsOrigin();
	const Vector &src = *(Vector *)((char *)this + 0x790);
	Vector d;
	d.x = src.x - org.x;
	d.y = src.y - org.y;
	d.z = src.z - org.z;
	VectorAdd(mins, d, mins);
	VectorAdd(maxs, d, maxs);
	return !engine->vfunc72(mins, maxs);
}
// END FUNCTION

// FUNCTION: 0x101259d0 size=0x90
#include "C_BaseEntity.h"
struct VecR { float x, y, z; };
struct RagObj {
	virtual int v0();
	virtual VecR *vf1();
	virtual VecR *vf2();
	char pad[0x40 - 4];
	int m_40;
	unsigned char m_44;
	bool IsBoundsDefinedInEntitySpace() const
	{
		return !(m_44 & 0x80) && m_40 != 2 && m_40 != 0;
	}
};
void sub_1010b7e0(void *, VecR *, VecR *, VecR *, VecR *);
struct RendRag {
	char pad[0x18c];
	RagObj m_rag;
	void sub_101259d0(VecR *mins, VecR *maxs);
};
// TARGET: RendRag::sub_101259d0
void RendRag::sub_101259d0(VecR *mins, VecR *maxs)
{
	RagObj *p = &m_rag;
	if (!p->IsBoundsDefinedInEntitySpace()) {
		C_BaseEntity *ent = (C_BaseEntity *)((char *)this - 4);
		ent->sub_1009f8a0();
		sub_1010b7e0((char *)ent + 0x26c, p->vf1(), p->vf2(), mins, maxs);
	} else {
		*mins = *p->vf1();
		*maxs = *p->vf2();
	}
}
// END FUNCTION

// FUNCTION: 0x10125a60 size=0xf
#include "C_ServerRagdoll.h"
#include "CCollisionProperty.h"
void C_ServerRagdoll::GetRenderBoundsWorldspace(Vector &mins, Vector &maxs)
{
    ((CCollisionProperty *)((char *)this + 0x190))->vfunc15(mins, maxs);
}
// END FUNCTION

// FUNCTION: 0x10125a70 size=0x38
#include "CGlobalVarsBase.h"
#include "C_ServerRagdoll.h"
float sub_1010c2e0(float target, float value, float speed);
// TARGET: C_ServerRagdoll::vfunc37
void C_ServerRagdoll::vfunc37()
{
    C_BaseAnimating::vfunc37();
    m_flBlendWeightCurrent = sub_1010c2e0(m_flBlendWeight, m_flBlendWeightCurrent, gpGlobals->frametime * 5.0f);
}
// END FUNCTION

// FUNCTION: 0x10125ab0 size=0x88
#include "C_ServerRagdoll.h"

struct StudioHdr_10125ab0
{
	char pad_0[0x110];
	int numseq;
};

struct BoneList_10125ab0
{
	int data[12];
	void sub_1008e230(StudioHdr_10125ab0 *hdr, int mask);
};

struct ServerRagdoll_Helper_10125ab0
{
	char pad_0[0x648];
	int m_nField648;
	char pad_64c[0x498];
	float m_flFieldAE4;
	int m_nFieldAE8;
};

extern void sub_1008a110(StudioHdr_10125ab0 *hdr, int a2, int a3, int a4, int a5, int a6, BoneList_10125ab0 *pBones, float a8, int a9);

void C_ServerRagdoll::vfunc131(int a1, int a2, int a3, int a4, int a5, int a6)
{
	C_BaseAnimating::vfunc131(a1, a2, a3, a4, a5, a6);

	ServerRagdoll_Helper_10125ab0 *pSelf = (ServerRagdoll_Helper_10125ab0 *)this;
	StudioHdr_10125ab0 *pHdr = (StudioHdr_10125ab0 *)a1;
	if (pSelf->m_nFieldAE8 >= 0 && pSelf->m_nFieldAE8 < pHdr->numseq)
	{
		BoneList_10125ab0 boneList;
		boneList.sub_1008e230(pHdr, a6);
		sub_1008a110(pHdr, a2, a3, pSelf->m_nFieldAE8, pSelf->m_nField648, a4, &boneList, pSelf->m_flFieldAE4, a5);
	}
}
// END FUNCTION

// FUNCTION: 0x10125b40 size=0x27d
#include "C_ServerRagdoll.h"
#include "StudioHdr.h"
#include "matrix3x4_t.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

void sub_101094b0(const QAngle &angles, const Vector &position, matrix3x4_t &matrix);
bool sub_1008b180(StudioHdr *pHdr, int iBone, CBoneAccessor *pAccessor);
void sub_1010a570(const Quaternion &q, matrix3x4_t &matrix);
void sub_10108a50(const matrix3x4_t &in1, const matrix3x4_t &in2, matrix3x4_t &out);


void C_ServerRagdoll::vfunc123(const Vector *pos, const Quaternion *q, const matrix3x4_t &cameraTransform, const StudioBoneMask *pBoneComputed)
{
	StudioHdr *hdr = (StudioHdr *)sub_1008f900(-1);
	if (!hdr)
		return;

	matrix3x4_t bonematrix;
	bool boneSimulated[350];
	memset(boneSimulated, 0, sizeof(boneSimulated));
	StudioBone *pbones = hdr->Bone(0);

	StudioSeqDesc *pSeqDesc = 0;
	if (m_nOverlaySequence >= 0 && m_nOverlaySequence < hdr->m_nLocalSeq)
		pSeqDesc = hdr->pSeqdesc(m_nOverlaySequence);

	int i;
	for (i = 0; i < m_elementCount; i++)
	{
		int index = m_boneIndex[i];
		if (index >= 0 && (pBoneComputed->m_bits[index >> 5] & (1 << (index & 31))))
		{
			matrix3x4_t &matrix = m_BoneAccessor.m_pBones[index];
			boneSimulated[index] = true;
			if (m_flBlendWeightCurrent != 0.0f && pSeqDesc && pSeqDesc->weight(index) != 0.0f)
			{
				boneSimulated[index] = false;
				continue;
			}
			sub_101094b0(m_ragAngles[i], m_ragPos[i], matrix);
		}
	}

	for (i = 0; i < hdr->m_nBones; i++)
	{
		if (!(pBoneComputed->m_bits[i >> 5] & (1 << (i & 31))))
			continue;
		if (boneSimulated[i])
			continue;
		if (sub_1008b180(hdr, i, &m_BoneAccessor))
			continue;

		sub_1010a570(q[i], bonematrix);
		bonematrix[0][3] = pos[i].x;
		bonematrix[1][3] = pos[i].y;
		bonematrix[2][3] = pos[i].z;

		if (pbones[i].m_iParent == -1)
		{
			sub_10108a50(cameraTransform, bonematrix, m_BoneAccessor.m_pBones[i]);
		}
		else
		{
			sub_10108a50(m_BoneAccessor.m_pBones[pbones[i].m_iParent], bonematrix, m_BoneAccessor.m_pBones[i]);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10125dc0 size=0x5
int __stdcall sub_10125dc0(int a0)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10125dd0 size=0x7d
#include "C_ServerRagdoll.h"
#include "ehandle.h"

#define V1(n) virtual void n();
struct RV_10125dd0
{
	V1(a0) V1(a1) V1(a2) V1(a3) V1(a4) V1(a5) V1(a6) V1(a7)
	virtual int vfunc8();
};
struct EntV_10125dd0
{
	int m_unk0;
	RV_10125dd0 m_r;
};
extern void sub_100923e0(int a, int b);
extern void sub_100924e0();

// TARGET: C_ServerRagdoll::vfunc90
void C_ServerRagdoll::vfunc90()
{
	EntV_10125dd0 *pEnt = (EntV_10125dd0 *)(*(CBaseHandle *)((char *)this + 0xadc)).Get();
	if (pEnt && pEnt->m_r.vfunc8())
	{
		if (pEnt->m_r.vfunc8() == ((EntV_10125dd0 *)this)->m_r.vfunc8())
		{
			sub_100923e0(1, 0);
			((C_BaseAnimating *)pEnt)->sub_10090b70((struct EntView_10090b70 *)this);
			sub_100924e0();
		}
	}
	C_BaseEntity::vfunc90();
}
// END FUNCTION

// FUNCTION: 0x10125e50 size=0x6
#include "C_ServerRagdoll.h"
namespace lifted {
extern char g_102c2ea0;
}
int C_ServerRagdoll::vfunc16()
{
    return (int)&lifted::g_102c2ea0;
}
// END FUNCTION

// FUNCTION: 0x10125e60 size=0x3
#include "C_ServerRagdoll.h"
int C_ServerRagdoll::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10125e70 size=0x6
namespace lifted {
extern char g_104e1998;
}
int sub_10125e70()
{
    return (int)&lifted::g_104e1998;
}
// END FUNCTION

// FUNCTION: 0x10125ed0 size=0x39
#include "C_ServerRagdoll.h"

inline void *operator new(unsigned int, void *p) { return p; }

// the factory IMPLEMENT_CLIENTCLASS writes for C_ServerRagdoll (the game's class is 0xaf0 bytes; the header still ends at 0xadc)
IClientNetworkable *_C_ServerRagdoll_CreateObject(int entnum, int serialNum)
{
	C_ServerRagdoll *pRet = ::new (C_BaseEntity::operator new(0xaf0)) C_ServerRagdoll;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x10125f10 size=0xa
#include "RecvTable.h"
RecvTable g_104e1b88;
// END FUNCTION

// FUNCTION: 0x10125f50 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_Ragdoll { struct ignored; }
template <> int ClientClassInit<DT_Ragdoll::ignored>(DT_Ragdoll::ignored *);
int g_104e1b84 = ClientClassInit((DT_Ragdoll::ignored *)0);
// END FUNCTION

// FUNCTION: 0x10125f70 size=0x130
#include "RecvTable.h"
extern RecvTable g_104e1b88;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102ad768;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
RecvProp InternalRecvPropArray(int, int, char *, void (*)(void *, int, int));
RecvProp RecvPropEHandle(char *, int, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_Ragdoll { struct ignored; }
template <> int ClientClassInit<DT_Ragdoll::ignored>(DT_Ragdoll::ignored *)
{
	char *pRecvTableName = "DT_Ragdoll";
	RecvTable &RecvTable = g_104e1b88;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102ad768, DataTableRecvProxy_StaticDataTable),
		RecvPropVector("m_ragAngles[0]", 2296, 12, 0, RecvProxy_VectorToVector),
		InternalRecvPropArray(30, 12, "m_ragAngles", 0),
		RecvPropVector("m_ragPos[0]", 1936, 12, 0, RecvProxy_VectorToVector),
		InternalRecvPropArray(30, 12, "m_ragPos", 0),
		RecvPropEHandle("m_hUnragdoll", 2780, 4),
		RecvPropFloat("m_flBlendWeight", 2784, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nOverlaySequence", 2792, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x101260b0 size=0x6
#include "C_ServerRagdollAttached.h"
namespace lifted {
extern char g_102c2f34;
}
int C_ServerRagdollAttached::vfunc16()
{
    return (int)&lifted::g_102c2f34;
}
// END FUNCTION

// FUNCTION: 0x101260c0 size=0x3
#include "C_ServerRagdollAttached.h"
int C_ServerRagdollAttached::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x101260d0 size=0x6
namespace lifted {
extern char g_104e1980;
}
int sub_101260d0()
{
    return (int)&lifted::g_104e1980;
}
// END FUNCTION

// FUNCTION: 0x10126130 size=0x77
#include "C_ServerRagdollAttached.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_ServerRagdollAttached; its ClientClass's initializer stores its address
IClientNetworkable *_C_ServerRagdollAttached_CreateObject(int entnum, int serialNum)
{
	C_ServerRagdollAttached *pRet = new C_ServerRagdollAttached;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x101261b0 size=0x79
#include "C_ServerRagdollAttached.h"
#include "StudioHdr.h"

int sub_10126230(int);

bool C_ServerRagdollAttached::SetupBones(matrix3x4_t *pBoneToWorldOut, int nMaxBones, int boneMask, float currentTime, int a4)
{
	if (sub_100a1140())
	{
		int boneIndex = m_boneIndex[m_ragdollAttachedObjectIndex];
		StudioHdr *hdr = (StudioHdr *)sub_1008f900(-1);
		int flags = *(int *)&hdr->Bone(boneIndex)->m_bFlags88;
		if (!(boneMask & flags))
			boneMask |= sub_10126230(flags);
	}
	return C_ServerRagdoll::SetupBones(pBoneToWorldOut, nMaxBones, boneMask, currentTime, a4);
}
// END FUNCTION

// FUNCTION: 0x10126230 size=0x22
int sub_10126230(int v)
{
	for (int i = 31; i >= 0; i--)
	{
		if (v & (1 << i))
			return 1 << i;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10126260 size=0x38f
#include "C_ServerRagdollAttached.h"
#include "StudioHdr.h"
#include "matrix3x4_t.h"
#include "CVProfile.h"

struct CGlobalVarsView
{
	float realtime;
	int framecount;
	float absoluteframetime;
	float curtime;
};
extern CGlobalVarsView *g_102b8494;
extern CVProfile *g_101e3138;
__declspec(dllimport) void vtune(bool);

struct CCycleCount
{
	CCycleCount() { m_Int64 = 0; }
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov ecx, pSample
			rdtsc
			mov [ecx], eax
			mov [ecx+4], edx
		}
	}
	unsigned __int64 m_Int64;
};

// CVProfNode::ExitScope as vprof.h inlines it (the timer's End, the frame time, the budget group pop)
inline bool VProfNodeExitScope(CVProfNode *pNode)
{
	if (--pNode->m_nRecursions == 0 && pNode->m_nCurFrameCalls != 0)
	{
		CCycleCount cnt;
		cnt.Sample();
		pNode->m_CurFrameTime.v = cnt.m_Int64 - pNode->m_CurFrameTime.v;
		pNode->m_TotalTime += pNode->m_CurFrameTime;

		CVProfile *g = g_101e3138;
		g->m_nDepth--;
		if (g->m_Stack[g->m_nDepth] != g->m_Stack[g->m_nDepth + 1])
		{
			if (g->m_bEnabled && g->m_Stack[g->m_nDepth + 1] == g->m_nCurBudget)
				vtune(false);
		}
	}
	return pNode->m_nRecursions == 0;
}

// CVProfile::ExitScope as vprof.h inlines it
inline void VProfExitScope()
{
	CVProfile *pProf = g_101e3138;
	if (!pProf->m_fAtRoot || pProf->m_nPause != 0)
	{
		if (VProfNodeExitScope(pProf->m_pCurNode))
			pProf->m_pCurNode = pProf->m_pCurNode->m_pParent;
		pProf->m_fAtRoot = (pProf->m_pCurNode == pProf->m_pRoot);
	}
}

inline float RemapVal(float val, float A, float B, float C, float D)
{
	return C + (D - C) * (val - A) / (B - A);
}

#define clamp(val, min, max) (((val) > (max)) ? (max) : (((val) < (min)) ? (min) : (val)))

struct Ent_100921d0 { C_BaseAnimating *sub_100921d0(); };
struct Anim_1008fcd0 { void sub_1008fcd0(int iBone, matrix3x4_t &matrix); };

void sub_10107f80(const Vector &in, const matrix3x4_t &matrix, Vector &out);
void sub_10108510(const matrix3x4_t &matrix, int column, Vector &out);
void sub_10108540(const Vector &in, int column, matrix3x4_t &matrix);

void C_ServerRagdollAttached::vfunc123(const Vector *pos, const Quaternion *q, const matrix3x4_t &cameraTransform, const StudioBoneMask *pBoneComputed)
{
	g_101e3138->EnterScope("C_ServerRagdollAttached::SetupBones", 0, "Client Animation", false);

	StudioHdr *hdr = (StudioHdr *)sub_1008f900(-1);
	if (!hdr)
	{
		g_101e3138->ExitScope();
		return;
	}

	float frac = RemapVal(g_102b8494->curtime, m_parentTime, m_parentTime + 0.2, 0, 1);
	frac = clamp(frac, 0, 1);
	Vector offset = m_vecOffset * (1 - frac);

	C_BaseAnimating *parent = 0;
	Vector worldOrigin;
	worldOrigin.Init();

	if (sub_100a1140())
	{
		parent = ((Ent_100921d0 *)this)->sub_100921d0();
		if (parent)
		{
			parent->SetupBones(0, -1, 0xfffc, g_102b8494->curtime, 0);
			matrix3x4_t boneToWorld;
			((Anim_1008fcd0 *)parent)->sub_1008fcd0(m_boneIndexAttached, boneToWorld);
			sub_10107f80(m_attachmentPointBoneSpace, boneToWorld, worldOrigin);
		}
	}

	C_ServerRagdoll::vfunc123(pos, q, cameraTransform, pBoneComputed);

	if (parent)
	{
		int index = m_boneIndex[m_ragdollAttachedObjectIndex];
		const matrix3x4_t &matrix = m_BoneAccessor.m_pBones[index];
		Vector ragOrigin;
		sub_10107f80(m_attachmentPointRagdollSpace, matrix, ragOrigin);
		offset = worldOrigin - ragOrigin;
		sub_100a2030(&worldOrigin);
		m_vecOffset = offset;
	}

	for (int i = 0; i < hdr->m_nBones; i++)
	{
		if (!(pBoneComputed->m_bits[i >> 5] & (1 << (i & 31))))
			continue;

		Vector bonePos;
		matrix3x4_t &matrix = m_BoneAccessor.m_pBones[i];
		sub_10108510(matrix, 3, bonePos);
		bonePos += offset;
		sub_10108540(bonePos, 3, matrix);
	}

	VProfExitScope();
}
// END FUNCTION

// FUNCTION: 0x101265f0 size=0x1e
#include "C_ServerRagdollAttached.h"

// VC6 writes C_ServerRagdollAttached's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_ServerRagdollAttached *pcd_emit_101265f0() { return new C_ServerRagdollAttached; }

// TARGET: ??_GC_ServerRagdollAttached@@UAEPAXI@Z
// END FUNCTION
