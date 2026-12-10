// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 60 blocks
#include "client.h"

// FUNCTION: 0x100d5390 size=0x1
#include "CClientShadowMgr.h"
void CClientShadowMgr::vfunc3()
{
}
// END FUNCTION

// FUNCTION: 0x100d53a0 size=0x1
#include "CClientShadowMgr.h"
void CClientShadowMgr::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x100d53b0 size=0x3
#include "CClientShadowMgr.h"
void CClientShadowMgr::vfunc7(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100d5530 size=0x13c
#include "CClientShadowMgr.h"

// The scalar deleting destructor: ~CClientShadowMgr (members in reverse: the texture allocator, the shadow list,
// the five material references), then IGameSystem's destructor.
// TARGET: ?vfunc8@CClientShadowMgr@@QAEPAXI@Z
void *CClientShadowMgr::vfunc8(unsigned int flags)
{
	this->~CClientShadowMgr();
	sub_100f3f80();
	if (flags & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x100d5670 size=0x1e
#include "IClientShadowMgr.h"
namespace lifted {
int sub_100f3f80();
int sub_101d1296(int);
}
IClientShadowMgr * IClientShadowMgr::vfunc8(unsigned int a0)
{
    int t0 = lifted::sub_100f3f80();
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x100d5690 size=0xa
#include "ConCommand.h"
void sub_100d56c0(void);
ConCommand g_104cf0a4("r_shadowdir", sub_100d56c0, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100d56c0 size=0x80
#include "engineclient.h"
#include "CClientShadowMgr.h"
#include "Vector.h"
extern "C" double atof(const char *);
extern CClientShadowMgr g_104cf0d8;
void sub_100d56c0()
{
	if (engine->vfunc63() == 4) {
		Vector dir;
		dir.x = atof(engine->Cmd_Argv(1));
		dir.y = atof(engine->Cmd_Argv(2));
		dir.z = atof(engine->Cmd_Argv(3));
		g_104cf0d8.vfunc14(&dir);
	}
}
// END FUNCTION

// FUNCTION: 0x100d5760 size=0xa
#include "ConCommand.h"
void sub_100d5790(void);
ConCommand g_104cef98("r_shadowcolor", sub_100d5790, 0, 0, 0);
// END FUNCTION

// FUNCTION: 0x100d5790 size=0x74
namespace lifted {
extern int g_104a57d4;
extern char g_104cf0d8;
struct C100d59b0 { int sub_100d59b0(int, int, int); };
int sub_101d21d3(int);
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual int f63(); virtual int f64(int); };
}
void sub_100d5790()
{
    int t0 = ((lifted::V *)lifted::g_104a57d4)->f63();
    if (t0 == 4) {
        int t1 = lifted::sub_101d21d3(((lifted::V *)lifted::g_104a57d4)->f64(1));
        int t2 = lifted::sub_101d21d3(((lifted::V *)lifted::g_104a57d4)->f64(2));
        ((lifted::C100d59b0 *)((int)&lifted::g_104cf0d8))->sub_100d59b0(t1, t2, lifted::sub_101d21d3(((lifted::V *)lifted::g_104a57d4)->f64(3)));
    }
}
// END FUNCTION

// FUNCTION: 0x100d5830 size=0xb2
#include "engineclient.h"
#include "CClientShadowMgr.h"
#include "Vector.h"
extern void sub_100d58f0();
struct MH_100d5830 {
	int m_h;
	void sub_100cd1f0(const char *name);
};
struct Sub_100d5830 {
	char m_data[0x90];
	void sub_100d4560();
};
struct SM_100d5830 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void SetShadowDir(const Vector &dir);
	char pad[0x14];
	MH_100d5830 m_18, m_1c, m_20, m_24, m_28;
	char pad2[0x1c];
	Sub_100d5830 m_48;
	bool m_d8;
	bool m_d9;
	bool sub_100d5830();
};
// TARGET: SM_100d5830::sub_100d5830
bool SM_100d5830::sub_100d5830()
{
	m_18.sub_100cd1f0("engine/simpleshadow");
	Vector dir(1.0f, 1.0f, -3.0f);
	SetShadowDir(dir);
	m_d8 = engine->vfunc96() >= 80;
	if (m_d8)
	{
		m_1c.sub_100cd1f0("engine/rendershadow");
		m_20.sub_100cd1f0("engine/rendershadow_soft");
		m_24.sub_100cd1f0("engine/rendermodelshadow");
		m_28.sub_100cd1f0("engine/shadowbuild");
		m_48.sub_100d4560();
	}
	m_d9 = false;
	materials->AddRestoreFunc((int)(sub_100d58f0));
	return true;
}
// END FUNCTION

// FUNCTION: 0x100d58f0 size=0xa
namespace lifted {
extern char g_104cf0d8;
struct C100d5bb0 { int sub_100d5bb0(); };
}
int sub_100d58f0()
{
    return ((lifted::C100d5bb0 *)((int)&lifted::g_104cf0d8))->sub_100d5bb0();
}
// END FUNCTION

// FUNCTION: 0x100d5900 size=0xaa
#include "CClientShadowMgr.h"
#include "engineclient.h"

struct MatRef_100d5900
{
	void *m_p;
	void sub_100cd260();
};

struct TexRef_100d5900
{
	void *m_p;
	void sub_100d4590();
};

extern void sub_100d58f0();

void CClientShadowMgr::vfunc1()
{
	((MatRef_100d5900 *)((char *)this + 0x18))->sub_100cd260();
	m_Shadows.RemoveAll();
	if (*((char *)this + 0xd8))
	{
		((MatRef_100d5900 *)((char *)this + 0x1c))->sub_100cd260();
		((MatRef_100d5900 *)((char *)this + 0x20))->sub_100cd260();
		((MatRef_100d5900 *)((char *)this + 0x24))->sub_100cd260();
		((MatRef_100d5900 *)((char *)this + 0x28))->sub_100cd260();
		((TexRef_100d5900 *)((char *)this + 0x48))->sub_100d4590();
	}
	materials->vfunc121(sub_100d58f0);
}
// END FUNCTION

// FUNCTION: 0x100d59b0 size=0x7a
#include "CClientShadowMgr.h"

struct ColorView
{
	virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3();
	virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7();
	virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11();
	virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15();
	virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19();
	virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23();
	virtual void c24(); virtual void c25(); virtual void c26(); virtual void c27();
	virtual void c28(); virtual void c29();
	virtual void c30(float, float, float);
};

void CClientShadowMgr::vfunc15(int r, int g, int b)
{
	ColorView *p = *(ColorView **)((char *)this + 0x18);
	float fb = (float)(b & 0xff) * 0.003921569f;
	float fg = (float)(g & 0xff) * 0.003921569f;
	float fr = (float)(r & 0xff) * 0.003921569f;
	p->c30(fr, fg, fb);

	((unsigned char *)this)[0x14] = (unsigned char)r;
	((unsigned char *)this)[0x15] = (unsigned char)g;
	((unsigned char *)this)[0x16] = (unsigned char)b;
}
// END FUNCTION

// FUNCTION: 0x100d5a30 size=0x115
#include "CClientShadowMgr.h"
#include "engineclient.h"
struct ShadowSlots { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void v15(unsigned char, unsigned char, unsigned char); };
struct Unk48 { void sub_100d45a0(); };
void sub_100d7fc0();
// TARGET: CClientShadowMgr::vfunc2
void CClientShadowMgr::vfunc2()
{
	sub_100d7fc0();
	Vector c;
	engine->vfunc95(&c.x);
	c *= 3.0f;
	c.x += 0.4f;
	c.y += 0.4f;
	c.z += 0.4f;
	unsigned char r = (unsigned char)((c.x > 1.0) ? 255.0f : c.x * 255.0f);
	unsigned char g = (unsigned char)((c.y > 1.0) ? 255.0f : c.y * 255.0f);
	unsigned char b = (unsigned char)((c.z > 1.0) ? 255.0f : c.z * 255.0f);
	((ShadowSlots *)this)->v15(r, g, b);
	if (*((unsigned char *)this + 0xd8))
		((Unk48 *)((char *)this + 0x48))->sub_100d45a0();
}
// END FUNCTION

// FUNCTION: 0x100d5b50 size=0x51
#include "CClientShadowMgr.h"
struct ShadowSub { void sub_100d4710(); };
struct ShadowVt {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void RemoveShadow(unsigned short h);
};
// TARGET: CClientShadowMgr::vfunc5
void CClientShadowMgr::vfunc5()
{
	unsigned short h = m_Shadows.m_Head;
	if (h != 0xffff) {
		do {
			unsigned short next = m_Shadows.m_pMemory[h].m_Next;
			((ShadowVt *)this)->RemoveShadow(h);
			h = next;
		} while (h != 0xffff);
	}
	if (*((char *)this + 0xd8))
		((ShadowSub *)((char *)this + 0x48))->sub_100d4710();
}
// END FUNCTION

// FUNCTION: 0x100d5bb0 size=0x19
struct V5bb0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(unsigned char a, unsigned char b, unsigned char c);
  char pad[0x14-4]; unsigned char m14, m15, m16; char pad2[0xd9-0x17]; unsigned char md9;
  void sub_100d5bb0();
};
// TARGET: V5bb0::sub_100d5bb0
void V5bb0::sub_100d5bb0() { md9 = 1; v15(m14, m15, m16); }
// END FUNCTION

// FUNCTION: 0x100d5bd0 size=0xc4
#include "CClientShadowMgr.h"
#include "TexAlloc_100d5050.h"
#include "IClientRenderable.h"
#include "CBaseHandle.h"
#include "Vector.h"
struct EntListSubA { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual char *vGet(CBaseHandle handle); };
char *sub_1009e230();
struct TexAllocA { unsigned short sub_100d4e90(int, int); };
void CClientShadowMgr::sub_100d5bd0(unsigned short h)
{
	char *shadow = (char *)m_Shadows.m_pMemory + h * 240;
	char *ent = ((EntListSubA *)(sub_1009e230() + 0x1803c))->vGet(*(CBaseHandle *)shadow);
	if (ent) {
		Vector mins, maxs, size;
		((IClientRenderable *)(ent + 4))->GetRenderBounds(mins, maxs);
		float m = maxs.x - mins.x;
		size.y = maxs.y - mins.y;
		size.z = maxs.z - mins.z;
		if (!(m > size.y)) m = size.y;
		if (!(m > size.z)) m = size.z;
		int texSize = (int)(m * 2);
		int p = 1;
		while (p < texSize) p *= 2;
		*(unsigned short *)(shadow + 0x84) = ((TexAllocA *)((char *)this + 0x48))->sub_100d4e90(p, p);
	}
}
// END FUNCTION

// FUNCTION: 0x100d5ca0 size=0x33
#include "CClientShadowMgr.h"
#include "CClientLeafSystem.h"

void CClientShadowMgr::sub_100d5ca0(unsigned short h)
{
	ClientShadow_t *pShadow = (ClientShadow_t *)&m_Shadows.m_pMemory[h];
	if (pShadow->m_Flags & 1)
		((CClientLeafSystem *)((char *)this + 0x48))->sub_100d4f40(*(unsigned short *)((char *)pShadow + 0x84));
}
// END FUNCTION

// FUNCTION: 0x100d5ce0 size=0x4f
#include "CClientShadowMgr.h"
#include "Vector.h"

void CClientShadowMgr::vfunc14(const void *pDirection)
{
	const Vector *pDir = (const Vector *)pDirection;
	Vector &vec = *(Vector *)&m_unk08;
	vec = *pDir;
	(*g_102be4e8)(vec);
	unsigned short h = m_Shadows.m_Head;
	while ( h != CUtlLinkedList240::InvalidIndex() )
		h = m_Shadows.m_pMemory[h].m_Next;
}
// END FUNCTION

// FUNCTION: 0x100d5d30 size=0xb
namespace lifted {
struct C100d5140 { int sub_100d5140(); };
}
struct CUnknown100d5d30 { int sub_100d5d30(int); };
int CUnknown100d5d30::sub_100d5d30(int a0)
{
    return ((lifted::C100d5140 *)(this + 0x48))->sub_100d5140();
}
// END FUNCTION

// FUNCTION: 0x100d5d40 size=0x2d
#include "engineclient.h"
struct Shadow_100d5d40 { unsigned char m_unk0[4]; unsigned short m_h; unsigned char m_rest[0xf0 - 6]; };
struct Mgr_100d5d40 {
	int m_unk[11];
	Shadow_100d5d40 *m_pShadows;
	int sub_100d5d40(unsigned short idx);
};
int Mgr_100d5d40::sub_100d5d40(unsigned short idx)
{
	return shadowmgr->vfunc3(m_pShadows[idx].m_h);
}
// END FUNCTION

// FUNCTION: 0x100d5d70 size=0x330
#include "engineclient.h"
#include "CClientShadowMgr.h"

struct MeshView_100d5d70
{
	virtual void LockMesh(int numVerts, int numIndices, void *desc);
	virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void SetPrimitiveType(int type);
	virtual void v11();
	virtual void Draw(int firstIndex, int numIndices);
};

struct MeshBuilder_100d5d70
{
	int m_VertexSize_Position;	// 0x00
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int m_VertexSize_Normal;	// 0x0c
	int m_VertexSize_Color;	// 0x10
	int m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];	// 0x18
	int m_unk28[(0x80 - 0x28) / 4];
	MeshView_100d5d70 *m_pMesh;	// 0x80
	bool m_b84;
	int m_NumVerts;	// 0x88
	int m_NumIndices;	// 0x8c
	int m_NumVertices;	// 0x90
	int m_n94;
	int m_CurrentVertex;	// 0x98
	int m_n9c;
	int m_Type;	// 0xa0
	bool m_GenerateIndices;	// 0xa4
	float *m_pCurrPosition;	// 0xa8
	float *m_pCurrNormal;	// 0xac
	float *m_pCurrTexCoord[4];	// 0xb0
	unsigned char *m_pCurrColor;	// 0xc0

	MeshBuilder_100d5d70()
	{
		m_pMesh = 0;
		m_NumVerts = 0; m_NumIndices = 0; m_NumVertices = 0; m_n94 = 0; m_CurrentVertex = 0; m_n9c = 0;
		m_GenerateIndices = false;
	}

	void sub_100421f0(int type, int numPrimitives);	// ComputeNumVertsAndIndices
	void sub_100422e0();
	void sub_100319d0(float x, float y, float z);
	void sub_10031a20(int stage, float s, float t);
	void sub_10042960(int r, int g, int b, int a);
	void sub_10005230();
	void sub_10041c90(int a, int b);

	void Begin(MeshView_100d5d70 *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_b84 = false;
		sub_100421f0(type, numPrimitives);
		m_n94 = 0;
		m_NumVertices = 0;
		m_GenerateIndices = true;
		m_Type = type;
		m_pMesh->SetPrimitiveType(2);
		m_pMesh->LockMesh(m_NumVerts, m_NumIndices, this);
		sub_100422e0();
	}
	void Position3f(float x, float y, float z)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
	void TexCoord2f(int stage, float s, float t)
	{
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}
	void Color4ub(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
	{
		*(int *)m_pCurrColor = (a << 24) | (r << 16) | (g << 8) | b;
	}
	void AdvanceVertex()
	{
		if (++m_CurrentVertex > m_NumVertices)
			m_NumVertices = m_CurrentVertex;
		m_pCurrPosition = (float *)((char *)m_pCurrPosition + m_VertexSize_Position);
		m_pCurrNormal = (float *)((char *)m_pCurrNormal + m_VertexSize_Normal);
		m_pCurrTexCoord[0] = (float *)((char *)m_pCurrTexCoord[0] + m_VertexSize_TexCoord[0]);
		m_pCurrTexCoord[1] = (float *)((char *)m_pCurrTexCoord[1] + m_VertexSize_TexCoord[1]);
		m_pCurrTexCoord[2] = (float *)((char *)m_pCurrTexCoord[2] + m_VertexSize_TexCoord[2]);
		m_pCurrTexCoord[3] = (float *)((char *)m_pCurrTexCoord[3] + m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}
};

void CClientShadowMgr::vfunc13(int w, int h)
{
	if (!*((bool *)this + 0xd8))
		return;

	materials->Bind((const void *)m_unk1c.m_unk0, 0);
	MeshView_100d5d70 *pMesh = (MeshView_100d5d70 *)materials->GetDynamicMesh(true, 0, 0, 0);

	MeshBuilder_100d5d70 meshBuilder;
	meshBuilder.Begin(pMesh, 7, 1);

	meshBuilder.Position3f(0.0f, 0.0f, 0.0f);
	meshBuilder.TexCoord2f(0, 0.0f, 0.0f);
	meshBuilder.Color4ub(0, 0, 0, 0);
	meshBuilder.AdvanceVertex();

	meshBuilder.Position3f(w, 0.0f, 0.0f);
	meshBuilder.TexCoord2f(0, 1.0f, 0.0f);
	meshBuilder.Color4ub(0, 0, 0, 0);
	meshBuilder.AdvanceVertex();

	meshBuilder.sub_100319d0(w, h, 0.0f);
	meshBuilder.sub_10031a20(0, 1.0f, 1.0f);
	meshBuilder.sub_10042960(0, 0, 0, 0);
	meshBuilder.sub_10005230();

	meshBuilder.sub_100319d0(0.0f, h, 0.0f);
	meshBuilder.sub_10031a20(0, 0.0f, 1.0f);
	meshBuilder.sub_10042960(0, 0, 0, 0);
	meshBuilder.sub_10005230();

	meshBuilder.sub_10041c90(0, 0);
	pMesh->Draw(-1, 0);
}
// END FUNCTION

// FUNCTION: 0x100d60a0 size=0xa
#include "ConVar.h"
ConVar g_104cf010("cl_softshadows", "1", 0);
// END FUNCTION

// FUNCTION: 0x100d60f0 size=0x11d
#include "CClientShadowMgr.h"
#include "CBaseHandle.h"
#include "engineclient.h"

extern "C" int sub_1009e230();

struct EntListView_100d60f0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual char *GetClientEntityFromHandle(CBaseHandle h);
};

struct RenderableView_100d60f0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual const void *GetModel();
};

struct LeafSystemView_100d60f0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16();
	virtual unsigned short AddShadow(unsigned short h);
};
extern LeafSystemView_100d60f0 *g_102b9060;

struct ObjView_100d60f0
{
	virtual void v0();
	virtual bool v1();
	int m_pad[10];
	int m_n2c;
};
extern ObjView_100d60f0 *g_104cf014;

struct ShadowView_100d60f0
{
	int m_Entity;
	unsigned short m_ShadowHandle;
	unsigned short m_Leaf;
	unsigned short m_Flags;
};

// TARGET: CClientShadowMgr::vfunc9
unsigned short CClientShadowMgr::vfunc9(CBaseHandle entity, int flags)
{
	if (!*((char *)this + 0xd8))
		flags &= ~1;
	char *pEnt = ((EntListView_100d60f0 *)(sub_1009e230() + 0x1803c))->GetClientEntityFromHandle(entity);
	if (modelinfo->GetModelType(((RenderableView_100d60f0 *)(pEnt + 4))->GetModel()) == 1)
		flags |= 8;
	unsigned short h = m_Shadows.sub_100d8c90(false);
	m_Shadows.sub_100d8b40(0xffff, h);
	CUtlLinkedList240Node *pNode = &m_Shadows.m_pMemory[h];
	if (pNode)
		pNode->sub_100d8dc0();
	ShadowView_100d60f0 *shadow = (ShadowView_100d60f0 *)&m_Shadows.m_pMemory[h];
	shadow->m_Entity = *(int *)&entity;
	shadow->m_Leaf = g_102b9060->AddShadow(h);
	shadow->m_Flags = flags;
	int mat1 = m_unk18.m_unk0;
	int mat2 = m_unk18.m_unk0;
	int idx = 0xffff;
	if (flags & 1)
	{
		sub_100d5bd0(h);
		if (!g_104cf014->v1() && g_104cf014->m_n2c)
			mat1 = m_unk20.m_unk0;
		else
			mat1 = m_unk1c.m_unk0;
		mat2 = m_unk24.m_unk0;
		idx = h;
	}
	shadow->m_ShadowHandle = shadowmgr->vfunc0((void *)mat1, (void *)mat2, idx, 1);
	return h;
}
// END FUNCTION

// FUNCTION: 0x100d6210 size=0x10b
#include "CClientShadowMgr.h"
#include "engineclient.h"

struct ShadowMgrView_100d6210
{
	virtual void v0();
	virtual void DestroyShadow(unsigned short h);
};
struct LeafSys18_100d6210
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17();
	virtual void vfunc18(unsigned short h);
};
extern LeafSys18_100d6210 *g_102b9060;

struct ShadowRec_100d6210 { char pad0[4]; unsigned short m_ShadowHandle; unsigned short m_LeafHandle; };
#define REC(h) ((ShadowRec_100d6210 *)&m_Shadows.m_pMemory[h])

void CClientShadowMgr::vfunc10(unsigned short h)
{
	if (REC(h)->m_ShadowHandle != 0xffff)
		((ShadowMgrView_100d6210 *)shadowmgr)->DestroyShadow(REC(h)->m_ShadowHandle);
	g_102b9060->vfunc18(REC(h)->m_LeafHandle);
	sub_100d5ca0(h);
	m_Shadows.Remove(h);
}
// END FUNCTION

// FUNCTION: 0x100d6320 size=0x6f
namespace lifted {
struct C100d9100 { int sub_100d9100(int); };
int sub_101a1970(int, int);
}
struct CUnknown100d6320 { int sub_100d6320(int, int, int, int, int); };
int CUnknown100d6320::sub_100d6320(int a0, int a1, int a2, int a3, int a4)
{
    int t0 = *(int *)((char *)a3);
    *(int *)((char *)a0) = t0;
    int t1 = *(int *)((char *)a3 + 4);
    *(int *)((char *)a0 + 0x10) = t1;
    int t2 = *(int *)((char *)a3 + 8);
    *(int *)((char *)a0 + 0x20) = t2;
    int t3 = *(int *)((char *)a4);
    *(int *)((char *)a0 + 4) = t3;
    int t4 = *(int *)((char *)a4 + 4);
    *(int *)((char *)a0 + 0x14) = t4;
    int t5 = *(int *)((char *)a4 + 8);
    *(int *)((char *)a0 + 0x24) = t5;
    ((lifted::C100d9100 *)a0)->sub_100d9100(a2);
    int t6 = *(int *)((char *)a1);
    *(int *)((char *)a0 + 0xc) = t6;
    int t7 = *(int *)((char *)a1 + 4);
    *(int *)((char *)a0 + 0x1c) = t7;
    int t8 = *(int *)((char *)a1 + 8);
    *(int *)((char *)a0 + 0x2c) = t8;
    *(int *)((char *)a0 + 0x38) = 0;
    *(int *)((char *)a0 + 0x34) = 0;
    *(int *)((char *)a0 + 0x30) = 0;
    *(int *)((char *)a0 + 0x3c) = 0x3f800000;
    return lifted::sub_101a1970(a0, a0);
}
// END FUNCTION

// FUNCTION: 0x100d6390 size=0x98
#include "CClientShadowMgr.h"
#include "VMatrix.h"
void sub_101a2520(const VMatrix &, VMatrix &);	// MatrixTranspose
void sub_101a2930(const VMatrix &, const Vector &, Vector &);	// Vector3DMultiply

// CClientShadowMgr::BuildOrthoWorldToShadowMatrix
void CClientShadowMgr::sub_100d6390(VMatrix &worldToShadow, const Vector &origin, const Vector &dir, const Vector &xvec, const Vector &yvec)
{
	worldToShadow.SetBasisVectors(xvec, yvec, dir);
	sub_101a2520(worldToShadow, worldToShadow);

	Vector translation;
	sub_101a2930(worldToShadow, origin, translation);

	translation *= -1.0f;
	worldToShadow.SetTranslation(translation);

	worldToShadow[3][0] = worldToShadow[3][1] = worldToShadow[3][2] = 0.0f;
	worldToShadow[3][3] = 1.0f;
}
// END FUNCTION

// FUNCTION: 0x100d6430 size=0xdc
#include "Vector.h"

void sub_10108fd0(const float *, float, const float *, float *);

float __stdcall sub_100d6430(int unused, const Vector *vA, const Vector *vB, const Vector *n, float scale, Vector *pOut)
{
	Vector mid;
	mid.x = vA->x + vB->x;
	mid.y = vA->y + vB->y;
	mid.z = vA->z + vB->z;
	mid.x *= 0.5f;
	mid.y *= 0.5f;
	mid.z *= 0.5f;

	float fDist = -DotProduct(mid, *n);
	float acc1 = fDist;
	float acc0 = fDist;
	for ( int i = 0; i < 3; i++ )
	{
		if ( (*n)[i] > 0.0f )
		{
			acc1 += (*vA)[i] * (*n)[i];
			acc0 += (*vB)[i] * (*n)[i];
		}
		else
		{
			acc1 += (*vB)[i] * (*n)[i];
			acc0 += (*vA)[i] * (*n)[i];
		}
	}

	sub_10108fd0(&mid.x, acc1 * scale, &n->x, &pOut->x);

	return acc0 - acc1 * scale;
}
// END FUNCTION

// FUNCTION: 0x100d6510 size=0x22
struct Elem_100d6510
{
	char m_unk[0xa8];
	short m_s;
	char m_unkaa[0xf0 - 0xaa];
};
struct Mgr_100d6510
{
	char m_unk[0x2c];
	Elem_100d6510 *m_pElems;
	void sub_100d6510(unsigned short i);
};
// TARGET: Mgr_100d6510::sub_100d6510
void Mgr_100d6510::sub_100d6510(unsigned short i)
{
	m_pElems[i].m_s = 0;
}
// END FUNCTION

// FUNCTION: 0x100d6540 size=0x5e
#include "CClientShadowMgr.h"
#include "CUtlLinkedList240.h"
#include "Vector.h"

// TARGET: CClientShadowMgr::sub_100d6540
struct ShadowData
{
	char m_pad[0xa8];
	unsigned short m_Count;
	unsigned short m_padAA;
	Vector m_Vecs[4];
	float m_Floats[4];
};

void CClientShadowMgr::sub_100d6540(int index, const Vector *v, float f)
{
	CUtlLinkedList240Node &node = m_Shadows.InternalElement((unsigned short)index);
	ShadowData *s = (ShadowData *)&node;
	s->m_Vecs[s->m_Count] = *v;
	s->m_Floats[s->m_Count] = f;
	s->m_Count++;
}
// END FUNCTION

// FUNCTION: 0x100d65a0 size=0x12e
#include "CClientShadowMgr.h"
#include "IClientEntity.h"
#include "Vector.h"

void sub_10108fd0(const Vector &start, float scale, const Vector &dir, Vector &dest);
struct Mgr_100d6510 { void sub_100d6510(unsigned short handle); };

void CClientShadowMgr::sub_100d65a0(IClientEntity *pEnt, unsigned short handle, const Vector *vec, const Vector &mins, const Vector &maxs, const Vector &localShadowDir)
{
	Vector corner = pEnt->GetRenderOrigin();
	float signs[3];
	int i;
	for (i = 0; i < 3; i++)
	{
		if (localShadowDir[i] < 0.0f)
		{
			sub_10108fd0(corner, maxs[i], vec[i], corner);
			signs[i] = 1.0f;
		}
		else
		{
			sub_10108fd0(corner, mins[i], vec[i], corner);
			signs[i] = -1.0f;
		}
	}
	((Mgr_100d6510 *)this)->sub_100d6510(handle);
	for (i = 0; i < 3; i++)
	{
		Vector tmp;
		float s = signs[i];
		tmp.x = s * vec[i].x;
		tmp.y = s * vec[i].y;
		tmp.z = s * vec[i].z;
		sub_100d6540(*(int *)&handle, &tmp, corner.z * tmp.z + corner.y * tmp.y + corner.x * tmp.x);
	}
}
// END FUNCTION

// FUNCTION: 0x100d66d0 size=0x56e
#include <math.h>
#include "CClientShadowMgr.h"
#include "IClientEntity.h"
#include "Vector.h"
#include "VMatrix.h"
#include "engineclient.h"

struct Vector2D
{
	float x, y;
	Vector2D() {}
	Vector2D(float X, float Y) : x(X), y(Y) {}
};

inline void Vector2DCopy(const Vector2D &src, Vector2D &dst)
{
	dst.x = src.x;
	dst.y = src.y;
}

void sub_10108fd0(const Vector &start, float scale, const Vector &dir, Vector &dest);
void sub_100d6c40(VMatrix &worldToShadow, Vector2D &size, VMatrix &worldToTexture);

struct IClientLeafSystem_100d66d0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18();
	virtual void ProjectShadow(unsigned short handle, const Vector &origin, const Vector &dir, const Vector2D &size, float maxHeight);
};
extern IClientLeafSystem_100d66d0 *g_102b9060;

struct ClientShadowOrtho_t
{
	int m_Entity;
	unsigned short m_ShadowHandle;	// 0x04
	unsigned short m_ClientLeafShadowHandle;	// 0x06
	unsigned short m_Flags;	// 0x08
	unsigned short m_pad0a;
	VMatrix m_WorldToShadow;	// 0x0c
	Vector2D m_WorldSize;	// 0x4c
	char m_pad54[0xa0 - 0x54];
	float m_flA0;	// 0xa0
	float m_flA4;	// 0xa4
};

struct ShadowMgrView_100d66d0 { char pad[8]; Vector m_SimpleShadowDir; };
#define m_SimpleShadowDir (((ShadowMgrView_100d66d0 *)this)->m_SimpleShadowDir)

#define SHADOW(h) (*(ClientShadowOrtho_t *)&m_Shadows.InternalElement(h))

static inline float Dot_100d66d0(const Vector &a, const Vector &b)
{
	return a.y * b.y + a.z * b.z + a.x * b.x;
}

static inline void SortAbsVectorComponents(const Vector &src, int *pVecIdx)
{
	Vector absVec;
	absVec.sub_10049f20((float)fabs(src[0]), (float)fabs(src[1]), (float)fabs(src[2]));

	int maxIdx = (absVec[0] > absVec[1]) ? 0 : 1;
	if (absVec[2] > absVec[maxIdx])
	{
		maxIdx = 2;
	}

	switch (maxIdx)
	{
	case 0:
		pVecIdx[0] = 1;
		pVecIdx[1] = 2;
		pVecIdx[2] = 0;
		break;
	case 1:
		pVecIdx[0] = 2;
		pVecIdx[1] = 0;
		pVecIdx[2] = 1;
		break;
	case 2:
		pVecIdx[0] = 0;
		pVecIdx[1] = 1;
		pVecIdx[2] = 2;
		break;
	}
}

namespace block_100d66d0 {
struct CClientShadowMgrU : CClientShadowMgr
{
	float sub_100d6430(IClientEntity *pEnt, const Vector &mins, const Vector &maxs, const Vector &localShadowDir, float backupFactor, Vector &origin);
	void sub_100d65a0(IClientEntity *pEnt, unsigned short handle, const Vector *vec, const Vector &mins, const Vector &maxs, const Vector &localShadowDir);
};
struct Mgr_100d6510 { void sub_100d6510(unsigned short handle); };
#pragma auto_inline(off)
float CClientShadowMgrU::sub_100d6430(IClientEntity *pEnt, const Vector &mins, const Vector &maxs, const Vector &localShadowDir, float backupFactor, Vector &origin)
{
	Vector mid;
	mid.x = mins.x + maxs.x;
	mid.y = mins.y + maxs.y;
	mid.z = mins.z + maxs.z;
	mid.x *= 0.5f;
	mid.y *= 0.5f;
	mid.z *= 0.5f;

	float fDist = -DotProduct(mid, localShadowDir);
	float acc1 = fDist;
	float acc0 = fDist;
	for ( int i = 0; i < 3; i++ )
	{
		if ( localShadowDir[i] > 0.0f )
		{
			acc1 += mins[i] * localShadowDir[i];
			acc0 += maxs[i] * localShadowDir[i];
		}
		else
		{
			acc1 += maxs[i] * localShadowDir[i];
			acc0 += mins[i] * localShadowDir[i];
		}
	}

	sub_10108fd0(mid, acc1 * backupFactor, localShadowDir, origin);

	return acc0 - acc1 * backupFactor;
}
void CClientShadowMgrU::sub_100d65a0(IClientEntity *pEnt, unsigned short handle, const Vector *vec, const Vector &mins, const Vector &maxs, const Vector &localShadowDir)
{
	Vector corner = pEnt->GetRenderOrigin();
	float signs[3];
	int i;
	for (i = 0; i < 3; i++)
	{
		if (localShadowDir[i] < 0.0f)
		{
			sub_10108fd0(corner, maxs[i], vec[i], corner);
			signs[i] = 1.0f;
		}
		else
		{
			sub_10108fd0(corner, mins[i], vec[i], corner);
			signs[i] = -1.0f;
		}
	}
	((Mgr_100d6510 *)this)->sub_100d6510(handle);
	for (i = 0; i < 3; i++)
	{
		Vector tmp;
		float s = signs[i];
		tmp.x = s * vec[i].x;
		tmp.y = s * vec[i].y;
		tmp.z = s * vec[i].z;
		sub_100d6540(*(int *)&handle, &tmp, corner.z * tmp.z + corner.y * tmp.y + corner.x * tmp.x);
	}
}
#pragma auto_inline(on)
}

// TARGET: CClientShadowMgr::sub_100d66d0
void CClientShadowMgr::sub_100d66d0(int a0, unsigned short handle)
{
	IClientEntity *pEnt = (IClientEntity *)a0;
	Vector mins(-18.0f, -18.0f, 0.0f);
	Vector maxs(18.0f, 18.0f, SHADOW(handle).m_flA4);

	Vector vec[3];
	vec[0].Init(m_SimpleShadowDir.x, m_SimpleShadowDir.y, 0.0f);
	VectorNormalize(vec[0]);
	vec[1].Init(-vec[0].y, vec[0].x, 0.0f);
	vec[2].Init(0.0f, 0.0f, 1.0f);

	Vector localShadowDir;
	localShadowDir[0] = DotProduct(vec[0], m_SimpleShadowDir);
	localShadowDir[1] = DotProduct(vec[1], m_SimpleShadowDir);
	localShadowDir[2] = DotProduct(vec[2], m_SimpleShadowDir);

	int vecIdx[3];
	SortAbsVectorComponents(localShadowDir, vecIdx);

	Vector xvec = vec[vecIdx[0]];
	Vector yvec = vec[vecIdx[1]];

	xvec -= m_SimpleShadowDir * (Dot_100d66d0(xvec, m_SimpleShadowDir));
	yvec -= m_SimpleShadowDir * (Dot_100d66d0(yvec, m_SimpleShadowDir));
	VectorNormalize(xvec);
	VectorNormalize(yvec);

	Vector boxSize;
	boxSize.x = 36.0f;
	boxSize.y = 36.0f;
	boxSize.z = maxs.z;

	Vector2D size(boxSize[vecIdx[0]], boxSize[vecIdx[1]]);
	size.x *= fabs(DotProduct(xvec, vec[vecIdx[0]]));
	size.y *= fabs(DotProduct(yvec, vec[vecIdx[1]]));

	size.x += boxSize[vecIdx[2]] * fabs(DotProduct(xvec, vec[vecIdx[2]]));
	size.y += boxSize[vecIdx[2]] * fabs(DotProduct(yvec, vec[vecIdx[2]]));

	size.x *= 2.0f;
	size.y *= 2.0f;

	if (!(size.x > 10.0f))
		size.x = 10.0f;
	if (!(size.y > 10.0f))
		size.y = 10.0f;

	Vector org;
	float falloffStart = ((block_100d66d0::CClientShadowMgrU *)this)->sub_100d6430(pEnt, mins, maxs, localShadowDir, 2.0f, org);

	Vector worldOrigin = pEnt->GetRenderOrigin();
	sub_10108fd0(worldOrigin, org.x, vec[0], worldOrigin);
	sub_10108fd0(worldOrigin, org.y, vec[1], worldOrigin);
	sub_10108fd0(worldOrigin, org.z, vec[2], worldOrigin);

	sub_100d6320(SHADOW(handle).m_WorldToShadow, worldOrigin, m_SimpleShadowDir, xvec, yvec);
	VMatrix matWorldToTexture;
	sub_100d6c40(SHADOW(handle).m_WorldToShadow, size, matWorldToTexture);
	Vector2DCopy(size, SHADOW(handle).m_WorldSize);

	float t0 = size.y * size.x;
	float flMaxDist = sqrt(t0) * 3.0;
	shadowmgr->vfunc2(SHADOW(handle).m_ShadowHandle, worldOrigin, m_SimpleShadowDir, matWorldToTexture, &size, SHADOW(handle).m_flA4, SHADOW(handle).m_flA0);
	((block_100d66d0::CClientShadowMgrU *)this)->sub_100d65a0(pEnt, handle, vec, mins, maxs, localShadowDir);
	g_102b9060->ProjectShadow(SHADOW(handle).m_ClientLeafShadowHandle, worldOrigin, m_SimpleShadowDir, size, falloffStart + flMaxDist);
}
// END FUNCTION

// FUNCTION: 0x100d6c40 size=0x59
#include "VMatrix.h"

void sub_101a2e90(VMatrix &mat, float x, float y, float z);
void sub_101a2600(const VMatrix &a, const VMatrix &b, VMatrix &out);

void sub_100d6c40(VMatrix &mat1, float *pScale, VMatrix &out)
{
	VMatrix mat;

	sub_101a2e90(mat, 1.0f / pScale[0], 1.0f / pScale[1], 1.0f);
	mat[1][3] = 0.5f;
	mat[0][3] = 0.5f;
	sub_101a2600(mat, mat1, out);
}
// END FUNCTION

// FUNCTION: 0x100d6ca0 size=0x488
#include <math.h>
#include "CClientShadowMgr.h"
#include "IClientEntity.h"
#include "Vector.h"
#include "QAngle.h"
#include "VMatrix.h"

struct Vector2D
{
	float x, y;
	Vector2D() {}
};

inline void Vector2DCopy(const Vector2D &src, Vector2D &dst)
{
	dst.x = src.x;
	dst.y = src.y;
}

void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);
void sub_10108fd0(const float *start, float scale, const float *dir, float *dest);
void sub_100d6c40(VMatrix &worldToShadow, float *size, float *worldToTexture);

struct IShadowMgrTmp
{
	virtual void v0();
	virtual void v1();
	virtual void ProjectShadow(unsigned short handle, const Vector &origin, const Vector &dir, const VMatrix &worldToTexture, const Vector2D &size, float a5, float a6);
};

struct IClientLeafSystemTmp
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18();
	virtual void ProjectShadow(unsigned short handle, const Vector &origin, const Vector &dir, const Vector2D &size, float maxHeight);
};

extern IShadowMgrTmp *g_104a5810;
extern IClientLeafSystemTmp *g_102b9060;

static inline void SortAbsVectorComponents(const Vector &src, int *pVecIdx)
{
	Vector absVec;
	absVec.sub_10049f20((float)fabs(src[0]), (float)fabs(src[1]), (float)fabs(src[2]));

	int maxIdx = (absVec[0] > absVec[1]) ? 0 : 1;
	if (absVec[2] > absVec[maxIdx])
	{
		maxIdx = 2;
	}

	switch (maxIdx)
	{
	case 0:
		pVecIdx[0] = 1;
		pVecIdx[1] = 2;
		pVecIdx[2] = 0;
		break;
	case 1:
		pVecIdx[0] = 2;
		pVecIdx[1] = 0;
		pVecIdx[2] = 1;
		break;
	case 2:
		pVecIdx[0] = 0;
		pVecIdx[1] = 1;
		pVecIdx[2] = 2;
		break;
	}
}

struct ClientShadowFull_t
{
	int m_Entity;
	unsigned short m_ShadowHandle;
	unsigned short m_ClientLeafShadowHandle;
	unsigned short m_Flags;
	unsigned short m_pad0a;
	VMatrix m_WorldToShadow;
	Vector2D m_WorldSize;
	char m_pad54[0xa0 - 0x54];
	float m_a0;
	float m_a4;
};

void CClientShadowMgr::sub_100d6ca0(int a0, unsigned short handle, int *a2, int *a3)
{
	IClientEntity *pEnt = (IClientEntity *)a0;
	const Vector &mins = *(const Vector *)a2;
	const Vector &maxs = *(const Vector *)a3;

	Vector vec[3];
	sub_101090a0(pEnt->GetRenderAngles(), &vec[0], &vec[1], &vec[2]);
	vec[1] *= -1.0f;

	Vector localShadowDir;
	localShadowDir[0] = DotProduct(vec[0], *(Vector *)&m_unk08);
	localShadowDir[1] = DotProduct(vec[1], *(Vector *)&m_unk08);
	localShadowDir[2] = DotProduct(vec[2], *(Vector *)&m_unk08);

	int vecIdx[3];
	SortAbsVectorComponents(localShadowDir, vecIdx);

	Vector yvec = vec[vecIdx[0]];
	yvec -= (*(Vector *)&m_unk08) * DotProduct(*(Vector *)&m_unk08, yvec);
	VectorNormalize(yvec);

	Vector worldOrigin;
	Vector2D size;
	{
	Vector xvec;
	CrossProduct(yvec, *(Vector *)&m_unk08, xvec);

	Vector boxSize;
	VectorSubtract(maxs, mins, boxSize);

	size.x = boxSize.x * fabs(DotProduct(vec[0], xvec)) +
		boxSize.y * fabs(DotProduct(vec[1], xvec)) +
		boxSize.z * fabs(DotProduct(vec[2], xvec));
	size.y = boxSize.x * fabs(DotProduct(vec[0], yvec)) +
		(boxSize.y * fabs(DotProduct(vec[1], yvec)) +
		boxSize.z * fabs(DotProduct(vec[2], yvec)));

	size.x += 4.0f;
	size.y += 4.0f;

	Vector org;
	sub_100d6430(pEnt, mins, maxs, localShadowDir, 1.0f, org);

	worldOrigin = pEnt->GetRenderOrigin();
	sub_10108fd0(worldOrigin.Base(), org.x, vec[0].Base(), worldOrigin.Base());
	sub_10108fd0(worldOrigin.Base(), org.y, vec[1].Base(), worldOrigin.Base());
	sub_10108fd0(worldOrigin.Base(), org.z, vec[2].Base(), worldOrigin.Base());

	sub_100d6390(((ClientShadowFull_t *)m_Shadows.InternalElement(handle).m_Data)->m_WorldToShadow, worldOrigin, *(Vector *)&m_unk08, xvec, yvec);
	}
	VMatrix worldToTexture;
	sub_100d6c40(((ClientShadowFull_t *)m_Shadows.InternalElement(handle).m_Data)->m_WorldToShadow, &size.x, (float *)&worldToTexture);
	Vector2DCopy(size, ((ClientShadowFull_t *)m_Shadows.InternalElement(handle).m_Data)->m_WorldSize);

	float maxHeight = 3.0f * sqrt(size.x * size.y);

	g_104a5810->ProjectShadow(
		((ClientShadowFull_t *)m_Shadows.InternalElement(handle).m_Data)->m_ShadowHandle,
		worldOrigin,
		*(Vector *)&m_unk08,
		worldToTexture,
		size,
		((ClientShadowFull_t *)m_Shadows.InternalElement(handle).m_Data)->m_a4,
		((ClientShadowFull_t *)m_Shadows.InternalElement(handle).m_Data)->m_a0);

	sub_100d65a0(pEnt, handle, vec, mins, maxs, localShadowDir);

	g_102b9060->ProjectShadow(
		((ClientShadowFull_t *)m_Shadows.InternalElement(handle).m_Data)->m_ClientLeafShadowHandle,
		worldOrigin, *(Vector *)&m_unk08, size, maxHeight);
}
// END FUNCTION

// FUNCTION: 0x100d7130 size=0x46
#include "CClientShadowMgr.h"
// TARGET: CClientShadowMgr::sub_100d7130
void CClientShadowMgr::sub_100d7130(int a0, unsigned short h, int *a2)
{
	ClientShadow_t &shadow = *(ClientShadow_t *)&m_Shadows.InternalElement(h);
	if (!(shadow.m_Flags & 1))
		sub_100d66d0(a0, h);
	else
		sub_100d6ca0(a0, h, a2, a2 + 3);
}
// END FUNCTION

// FUNCTION: 0x100d7180 size=0x46
#include "CClientShadowMgr.h"
// TARGET: CClientShadowMgr::sub_100d7180
void CClientShadowMgr::sub_100d7180(int a0, unsigned short h, int *a2)
{
	ClientShadow_t &shadow = *(ClientShadow_t *)&m_Shadows.InternalElement(h);
	if (!(shadow.m_Flags & 1))
		sub_100d66d0(a0, h);
	else
		sub_100d6ca0(a0, h, a2, a2 + 3);
}
// END FUNCTION

// FUNCTION: 0x100d71d0 size=0x3c3
#include "engineclient.h"
#include "CClientShadowMgr.h"
#include "CBaseHandle.h"
#include "IClientEntity.h"
#include "IClientRenderable.h"
#include "Vector.h"
#include "QAngle.h"

struct Shadow240
{
	CBaseHandle m_Entity;          // 0x00
	unsigned short m_ShadowHandle; // 0x04
	unsigned short m_pad06;        // 0x06
	unsigned short m_Flags;        // 0x08
	char m_pad0a[0x4a];            // 0x0a
	Vector m_LightOrigin;          // 0x54
	Vector m_Dir;                  // 0x60
	Vector m_LastOrigin;           // 0x6c
	QAngle m_LastAngles;           // 0x78
	int m_unk84;                   // 0x84
	Vector m_Color;                // 0x88
	Vector m_Unk94;                // 0x94
	float m_CenterZ;               // 0xa0
	float m_HalfHeight;            // 0xa4
	char m_padA8[0x48];            // 0xa8 (total 0xf0 = 240)
};

struct ShadowArray_100d8620
{
	Shadow240 *m_pMemory;
	Shadow240 *sub_100d8620(unsigned int i);
};

extern int sub_1009e230();

struct IClientEntityList_100d71d0
{
	virtual void v0() = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual IClientEntity *GetClientEntityFromHandle(CBaseHandle h) = 0; // slot 4 (+0x10)
};





struct Bounds_100d71d0
{
	Vector mins;
	Vector maxs;
};

struct IClientShadowMgr_100d71d0
{
	virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
	virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
	virtual void v8() = 0; virtual void v9() = 0;
	virtual void DestroyShadow(unsigned short handle) = 0; // slot 10 (+0x28)
};

struct CClientShadowMgr_100d71d0 : public CClientShadowMgr
{
	void sub_100d71d0(unsigned int handle, const Vector &lightOrigin, const Vector &color,
		const Vector &v3, const Bounds_100d71d0 *pBounds, bool bForce);
};

void CClientShadowMgr_100d71d0::sub_100d71d0(unsigned int handle, const Vector &lightOrigin,
	const Vector &color, const Vector &v3, const Bounds_100d71d0 *pBounds, bool bForce)
{
	if ((unsigned short)handle == 0xffff)
		return;

	CBaseHandle hEnt = ((ShadowArray_100d8620 *)&m_Shadows)->sub_100d8620(handle)->m_Entity;
	IClientEntity *pEnt = ((IClientEntityList_100d71d0 *)(sub_1009e230() + 0x1803c))->GetClientEntityFromHandle(hEnt);
	if (!pEnt)
	{
		((IClientShadowMgr_100d71d0 *)this)->DestroyShadow((unsigned short)handle);
		return;
	}

	IClientRenderable *pRenderable = pEnt;
	if (!pRenderable->GetModel())
		return;

	Shadow240 &shadow = *(Shadow240 *)&m_Shadows.InternalElement((unsigned short)handle);
	if (shadow.m_ShadowHandle == 0xffff)
		return;

	const Vector &origin = pRenderable->GetRenderOrigin();
	const QAngle &angles = pRenderable->GetRenderAngles();

	Vector center = origin;
	center.z += pBounds->mins.z;
	float halfHeight = (pBounds->maxs.z - pBounds->mins.z) * 0.5f;

	if (bForce ||
		origin != shadow.m_LastOrigin ||
		angles != shadow.m_LastAngles ||
		lightOrigin != shadow.m_LightOrigin ||
		color != shadow.m_Color ||
		v3 != shadow.m_Unk94 ||
		halfHeight != shadow.m_HalfHeight ||
		center.z != shadow.m_CenterZ)
	{
		shadow.m_LastOrigin = origin;
		shadow.m_LastAngles = angles;
		shadow.m_LightOrigin = lightOrigin;

		VectorSubtract(center, lightOrigin, shadow.m_Dir);
		VectorNormalize(shadow.m_Dir);
		shadow.m_Dir.z -= 0.33f;
		VectorNormalize(shadow.m_Dir);

		shadow.m_Color = color;
		shadow.m_Unk94 = v3;
		shadow.m_HalfHeight = halfHeight;
		shadow.m_CenterZ = center.z;

		Vector &defaultDir = *(Vector *)&m_unk08;
		Vector oldDir = defaultDir;
		defaultDir = shadow.m_Dir;

		shadow.m_Flags |= 4;

		const model_t *pModel = pRenderable->GetModel();
		int oldState = materials->vfunc98();
		materials->vfunc94(0);

		switch (modelinfo->GetModelType(pModel))
		{
		case 1:
			sub_100d7180((int)pEnt, handle, (int *)pBounds);
			break;
		case 3:
			sub_100d7130((int)pEnt, handle, (int *)pBounds);
			break;
		}

		materials->vfunc94(oldState);
		defaultDir = oldDir;
	}

	shadowmgr->vfunc11(shadow.m_ShadowHandle, color);
}

// TARGET: CClientShadowMgr_100d71d0::sub_100d71d0
// END FUNCTION

// FUNCTION: 0x100d75a0 size=0x222
#include "CClientShadowMgr.h"
#include "VMatrix.h"
#include "engineclient.h"

struct ShadowEntry_100d75a0
{
	int m_unk00;
	unsigned short m_ShadowHandle;	// 0x04
	unsigned short m_unk06;
	int m_unk08;
	VMatrix m_WorldToShadow;	// 0x0c
	float m_WorldSizeX;	// 0x4c
	float m_WorldSizeY;	// 0x50
	int m_unk54;
	int m_unk58;
	int m_unk5c;
	Vector m_ShadowDir;	// 0x60
	int m_unk6c[14];
	float m_MaxDist;	// 0xa4
};

struct cplane_100d75a0
{
	Vector normal;
	float dist;
	unsigned char type;
	unsigned char signbits;
	unsigned char pad[2];
};

void sub_100d77d0(class IClientRenderable *pRenderable, Vector &center, float &radius);
bool sub_100da7a0(const Vector &mins, const Vector &maxs, const Vector &center, float radius);
bool sub_100da750(const Vector &center1, float radius1, const Vector &center2, float radius2);
bool sub_100d7910(class IClientRenderable *pRenderable, class IClientRenderable *pSource, cplane_100d75a0 *pPlane);

static inline void Vector3DMultiplyPosition(const VMatrix &src1, const Vector &src2, Vector &dst)
{
	Vector tmp;
	const Vector &v = (&src2 == &dst) ? static_cast<const Vector>(tmp) : src2;
	if (&src2 == &dst)
	{
		VectorCopy(src2, tmp);
	}
	float y = (src1[1][0] * v[0] + src1[1][2] * v[2]) + src1[1][1] * v[1] + src1[1][3];
	float z = (src1[2][0] * v[0] + src1[2][2] * v[2]) + src1[2][1] * v[1] + src1[2][3];
	dst[0] = src1[0][0] * v.x + src1[0][1] * v[1] + src1[0][2] * v[2] + src1[0][3];
	dst[1] = y;
	dst[2] = z;
}

// TARGET: CClientShadowMgr::sub_100d75a0
bool CClientShadowMgr::sub_100d75a0(unsigned short handle, class IClientRenderable *pRenderable, class IClientRenderable *pSourceRenderable)
{
	Vector origin;
	float radius;
	sub_100d77d0(pRenderable, origin, radius);

	ShadowEntry_100d75a0 &shadow = *(ShadowEntry_100d75a0 *)&m_Shadows.InternalElement(handle);
	shadowmgr->vfunc3(shadow.m_ShadowHandle);

	Vector localOrigin;
	Vector3DMultiplyPosition(shadow.m_WorldToShadow, origin, localOrigin);

	Vector shadowMin(-0.5f * shadow.m_WorldSizeX, -0.5f * shadow.m_WorldSizeY, 0.0f);
	Vector shadowMax(0.5f * shadow.m_WorldSizeX, 0.5f * shadow.m_WorldSizeY, -shadow.m_MaxDist / shadow.m_ShadowDir.z);
	if (!sub_100da7a0(shadowMin, shadowMax, localOrigin, radius))
		return true;

	Vector originSource;
	float radiusSource;
	sub_100d77d0(pSourceRenderable, originSource, radiusSource);

	bool foundSeparatingPlane;
	cplane_100d75a0 plane;
	if (!sub_100da750(originSource, radiusSource, origin, radius))
	{
		foundSeparatingPlane = true;
		VectorSubtract(origin, originSource, plane.normal);
	}
	else
	{
		foundSeparatingPlane = sub_100d7910(pRenderable, pSourceRenderable, &plane);
	}

	if (foundSeparatingPlane)
	{
		float receiverDot = DotProduct(plane.normal, origin);
		float sourceDot = DotProduct(originSource, plane.normal);
		float shadowDot = DotProduct(plane.normal, shadow.m_ShadowDir);
		if (shadowDot > 0.0f)
		{
			if (receiverDot <= sourceDot)
				return true;
		}
		else
		{
			if (receiverDot >= sourceDot)
				return true;
		}
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x100d77d0 size=0x13f
#include "IClientRenderable.h"
#include "vector.h"
#include "QAngle.h"

extern "C" void sub_10108fd0(const Vector *, float, const Vector *, Vector *);
extern "C" void sub_101090a0(const QAngle *, Vector *, Vector *, Vector *);

// TARGET: sub_100d77d0
void sub_100d77d0(IClientRenderable *pRenderable, Vector &origin, float &radius)
{
	Vector mins, maxs;
	pRenderable->GetRenderBounds(mins, maxs);
	Vector size;
	VectorSubtract(maxs, mins, size);
	radius = size.Length() * 0.5f;

	Vector centroid;
	VectorAdd(mins, maxs, centroid);
	centroid *= 0.5f;

	Vector vec[3];
	sub_101090a0(&pRenderable->GetRenderAngles(), &vec[0], &vec[1], &vec[2]);
	vec[1] *= -1.0f;

	VectorCopy(pRenderable->GetRenderOrigin(), origin);
	sub_10108fd0(&origin, centroid.x, &vec[0], &origin);
	sub_10108fd0(&origin, centroid.y, &vec[1], &origin);
	sub_10108fd0(&origin, centroid.z, &vec[2], &origin);
}
// END FUNCTION

// FUNCTION: 0x100d7910 size=0x7b
#include "IClientRenderable.h"
#include "Vector.h"
#include "QAngle.h"

extern bool sub_100dd5e0(const Vector &, const QAngle &, const Vector &, const Vector &,
                         const Vector &, const QAngle &, const Vector &, const Vector &,
                         float, const Vector &);

bool sub_100d7910(IClientRenderable *p1, IClientRenderable *p2, const Vector &out)
{
	Vector mins1, maxs1, mins2, maxs2;
	p1->GetRenderBounds(mins1, maxs1);
	p2->GetRenderBounds(mins2, maxs2);
	return sub_100dd5e0(p1->GetRenderOrigin(), p1->GetRenderAngles(), mins1, maxs1,
		p2->GetRenderOrigin(), p2->GetRenderAngles(), mins2, maxs2,
		3.0f, out);
}
// END FUNCTION

// FUNCTION: 0x100d7990 size=0x2c6
#include "CClientShadowMgr.h"
#include "IClientLeafShadowEnum.h"
#include "CClientEntityList.h"
#include "IClientEntity.h"
#include "engineclient.h"
#include "TexAlloc_100d5050.h"

class IMaterialVar
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void SetVecValue(const float *val, int numcomps);
};

class IMaterial
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual IMaterialVar *FindVar(const char *varName, bool *found, bool complain);
};

CClientEntityList &sub_1009e230();

bool IClientLeafShadowEnum::sub_100d7990(unsigned short clientShadowHandle)
{
	CClientShadowMgr *pMgr = (CClientShadowMgr *)((char *)this - 4);
	ClientShadow_t &shadow = *(ClientShadow_t *)&pMgr->m_Shadows.InternalElement(clientShadowHandle);
	if (!(shadow.m_Flags & 1))
		return true;

	bool bDirty = pMgr->m_ShadowAllocator.sub_100d5050(shadow.m_ShadowTexture);
	if (!pMgr->m_bRenderTargetNeedsClear && !bDirty && !(shadow.m_Flags & 4))
		return true;

	IClientEntity *pEnt = sub_1009e230().vfunc4(*(CBaseHandle *)&shadow.m_unk00);

	int x, y, w, h;
	pMgr->m_ShadowAllocator.sub_100d5170(shadow.m_ShadowTexture, &x, &y, &w, &h);
	materials->vfunc89(x, y, w, h);
	materials->vfunc56(true, true, false);
	materials->vfunc70(0);
	materials->vfunc74(*(const VMatrix *)shadowmgr->vfunc3(shadow.m_ShadowHandle));

	bool found;
	{
		Vector mins, maxs;
		pEnt->GetRenderBounds(mins, maxs);
		Vector bottom = pEnt->GetRenderOrigin();
		bottom.z += mins.z;
		Vector top = bottom;
		top.z = shadow.m_MaxDist + top.z;

		IMaterialVar *pVar = pMgr->m_pRenderShadow->FindVar("$bottomcolor", &found, true);
		pVar->SetVecValue(shadow.m_BottomColor.Base(), 3);
		pVar = pMgr->m_pRenderShadow->FindVar("$topcolor", &found, true);
		pVar->SetVecValue(shadow.m_TopColor.Base(), 3);
		pVar = pMgr->m_pRenderShadow->FindVar("$bottompoint", &found, true);
		pVar->SetVecValue(bottom.Base(), 3);
		pVar = pMgr->m_pRenderShadow->FindVar("$toppoint", &found, true);
		pVar->SetVecValue(top.Base(), 3);
		pVar = pMgr->m_pRenderShadow->FindVar("$shadowdir", &found, true);
		pVar->SetVecValue(shadow.m_ShadowDir.Base(), 3);
	}

	if (shadow.m_Flags & 8)
		render->vfunc46(*pEnt);
	else
		modelrender->vfunc17(*pEnt, 0, 0, shadow.m_ShadowHandle);

	if (!(shadow.m_Flags & 2))
		shadow.m_Flags &= ~4;

	{
		int tw, th;
		pMgr->m_ShadowAllocator.sub_100d5150(tw, th);
		shadowmgr->vfunc6(shadow.m_ShadowHandle,
			(x + 1.5f) / tw, (y + 1.5f) / th,
			(w - 3.0f) / tw, (h - 3.0f) / th);
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x100d7c60 size=0x1f0
#include "CClientShadowMgr.h"
#include "engineclient.h"

struct V104cf064_100d7c60 { virtual void v0(); virtual bool v1(); int pad[10]; int m_i2c; };
extern V104cf064_100d7c60 *g_104cf064;
struct VSub48_100d7c60 { int m_v; void sub_100d5130(); int sub_100d5140(); };
struct VLeaf_100d7c60 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(int a, int b, void *c);
};
extern VLeaf_100d7c60 *g_102b9060;
struct VMgr_100d7c60 {
	char pad[0x48];
	VSub48_100d7c60 m_sub48;
};

#pragma auto_inline(off)
int VSub48_100d7c60::sub_100d5140() { return m_v; }
#pragma auto_inline(on)

// TARGET: CClientShadowMgr::vfunc12
void CClientShadowMgr::vfunc12(int a, int b)
{
	char *p = (char *)this;
	if (*(char *)(p + 0xd8) && !g_104cf064->v1() && g_104cf064->m_i2c)
	{
		VMgr_100d7c60 *m = (VMgr_100d7c60 *)this;
		m->m_sub48.sub_100d5130();
		int x, y, w, h;
		materials->vfunc90(&x, &y, &w, &h);
		materials->vfunc125(0, 0, 0, 0);
		materials->vfunc70(1);
		materials->vfunc71();
		materials->vfunc81();
		materials->vfunc88(1.0f, -1.0f, 1.0f);
		materials->vfunc82(0.0, 0.0, 1.0, 1.0, -9999.0, 0.0);
		materials->vfunc70(0);
		materials->vfunc71();
		int old = materials->vfunc34();
		materials->vfunc33(m->m_sub48.sub_100d5140());
		g_102b9060->v20(a, b, p + 4);
		materials->vfunc33(old);
		materials->vfunc70(1);
		materials->vfunc72();
		materials->vfunc70(0);
		materials->vfunc72();
		materials->vfunc89(x, y, w, h);
		materials->vfunc124(0, 0, 0);
		*(char *)(p + 0xd9) = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100d7e50 size=0x1c
#include "CClientShadowMgr.h"
void *CClientShadowMgr::vfunc16(unsigned short h)
{
	return &m_Shadows.m_pMemory[h].m_Data[0x54];
}
// END FUNCTION

// FUNCTION: 0x100d7e70 size=0xa
#include "ConVar.h"
ConVar g_104cefc0("r_worldlights", "2", 0);
// END FUNCTION

// FUNCTION: 0x100d7ec0 size=0xfb
#include "CClientEntityList.h"
#include "ConVar.h"
#include "CClientEntityList.h"
#include "C_BaseEntity.h"
#include "CClientShadowMgr.h"

extern ConVar g_104cf010;
extern ConVar g_1049dbd8;
extern ConVar g_105fb370;
extern ConVar g_104cefc0;
extern bool g_104cf1b8;
extern bool g_104cf008;
extern int g_104cf1b4;
extern int g_104cf004;
void sub_100d7fc0();

// TARGET: CClientShadowMgr::vfunc6
void CClientShadowMgr::vfunc6()
{
	sub_100d7fc0();

	bool bA = g_104cf010.GetInt() != 0;
	bool bB = g_1049dbd8.GetInt() != 0;
	int nC = g_105fb370.GetInt();
	int nD = g_104cefc0.GetInt();

	if (g_104cf1b8 == bA && g_104cf008 == bB && g_104cf1b4 == nC && g_104cf004 == nD)
		return;

	g_104cf1b8 = bA;
	g_104cf008 = bB;
	g_104cf1b4 = nC;
	g_104cf004 = nD;

	int nHighest = cl_entitylist->vfunc6();
	for (int i = 0; i <= nHighest; i++)
	{
		C_BaseEntity *pEnt = cl_entitylist->sub_100d0cf0(i);
		if (pEnt)
			pEnt->sub_1009e2d0(1);
	}
}
// END FUNCTION

// FUNCTION: 0x100d7fc0 size=0x260
#include "ConVar.h"
#include "engineclient.h"

extern ConVar g_105fb208;	// the shadow render type
extern ConVar g_104cefc0;	// the max shadow count
extern ConVar g_104cf060;
extern ConVar g_1049dbd8;
extern ConVar g_105fb370;
extern ConVar g_104cf010;

#define CSM_CLAMP(val, mn, mx) (((val) > (mx)) ? (mx) : (((val) < (mn)) ? (mn) : (val)))

// TARGET: sub_100d7fc0
void sub_100d7fc0()
{
	int nShadowType = g_105fb208.GetInt();
	int nDXLevel = g_pMaterialSystemHardwareConfig->GetDXSupportLevel();
	int nMaxType = 1;
	if (nDXLevel >= 80)
		nMaxType = 2;
	if (nDXLevel >= 81)
		nMaxType = 3;
	int nMaxShadows = g_104cefc0.GetInt();
	if (nMaxShadows < 1)
		nMaxShadows = 1;
	if (nShadowType < 0 || nShadowType > nMaxType)
		nShadowType = nMaxType;
	g_105fb208.sub_100dfa90(nShadowType);
	switch (nShadowType)
	{
	case 0:
		g_104cf060.sub_100dfa90(0);
		g_1049dbd8.sub_100dfa90(1);
		g_105fb370.sub_100dfa90(0);
		g_104cf010.sub_100dfa90(0);
		break;
	case 1:
		g_104cf060.sub_100dfa90(1);
		g_1049dbd8.sub_100dfa90(1);
		g_105fb370.sub_100dfa90(nMaxShadows);
		g_104cf010.sub_100dfa90(0);
		break;
	case 2:
		g_104cf060.sub_100dfa90(1);
		g_1049dbd8.sub_100dfa90(0);
		g_105fb370.sub_100dfa90(CSM_CLAMP(g_105fb370.GetInt(), 1, nMaxShadows));
		g_104cf010.sub_100dfa90(0);
		break;
	case 3:
		g_104cf060.sub_100dfa90(1);
		g_1049dbd8.sub_100dfa90(0);
		g_105fb370.sub_100dfa90(CSM_CLAMP(g_105fb370.GetInt(), 1, nMaxShadows));
		g_104cf010.sub_100dfa90(1);
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x100d8220 size=0x10
namespace lifted {
extern char g_10234814;
}
struct CUnknown100d8220 { void * sub_100d8220(); };
void * CUnknown100d8220::sub_100d8220()
{
    *(int *)this = (int)&lifted::g_10234814;
    *(int *)((char *)this + 4) = 0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100d8230 size=0xc
#include "CShadowProxy.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int); };
}
void CShadowProxy::vfunc2()
{
    if (((int)this) != 0) {
        ((lifted::V *)this)->f3(1);
    }
}
// END FUNCTION

// FUNCTION: 0x100d8240 size=0x1e
#include "CShadowProxy.h"

CShadowProxy *pcd_emit_100d8240(const CShadowProxy &other)
{
    return new CShadowProxy(other);
}

// TARGET: ??_GCShadowProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100d8260 size=0x7
namespace lifted {
extern char g_10227c5c;
}
struct CUnknown100d8260 { void sub_100d8260(); };
void CUnknown100d8260::sub_100d8260()
{
    *(int *)this = (int)&lifted::g_10227c5c;
}
// END FUNCTION

// FUNCTION: 0x100d8270 size=0x23
#include "CShadowProxy.h"
struct IMatV { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int FindVar(const char *, void *, bool); };
// TARGET: CShadowProxy::vfunc0
bool CShadowProxy::vfunc0(void *a, void *b) { IMatV *m = (IMatV *)a; m_unk4 = m->FindVar("$basetexture", &a, false); return *(bool *)&a; }
// END FUNCTION

// FUNCTION: 0x100d82a0 size=0x3c
#include "CShadowProxy.h"
struct ShadowMgrView { int sub_100d5d30(void *a); };
extern ShadowMgrView g_104cf0d8;
struct ShadowVarView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17();
	virtual int v18();
	virtual void v19(int a);
	virtual void v20(); virtual void v21(); virtual void v22();
	virtual int v23();
};
void CShadowProxy::vfunc1(int arg)
{
	int v = g_104cf0d8.sub_100d5d30((void *)arg);
	ShadowVarView *p = (ShadowVarView *)m_unk4;
	if (p->v23() != 3 || v != ((ShadowVarView *)m_unk4)->v18())
		((ShadowVarView *)m_unk4)->v19(v);
}
// END FUNCTION

// FUNCTION: 0x100d82e0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_100d8310(void);
InterfaceReg g_104cf054(sub_100d8310, "Shadow_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x100d8310 size=0x18
namespace lifted {
struct C100d8220 { int sub_100d8220(); };
int sub_101d12a1(int);
}
int sub_100d8310()
{
    int t0 = lifted::sub_101d12a1(8);
    if (t0 != 0) {
        return ((lifted::C100d8220 *)t0)->sub_100d8220();
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100d8330 size=0x20
namespace lifted {
extern char g_10234828;
}
struct CUnknown100d8330 { void * sub_100d8330(); };
void * CUnknown100d8330::sub_100d8330()
{
    *(int *)this = (int)&lifted::g_10234828;
    *(int *)((char *)this + 4) = 0;
    *(int *)((char *)this + 8) = 0;
    *(int *)((char *)this + 0xc) = 0;
    *(int *)((char *)this + 0x10) = 0;
    *(int *)((char *)this + 0x14) = 0;
    *(int *)((char *)this + 0x18) = 0;
    *(int *)((char *)this + 0x1c) = 0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x100d8350 size=0xc
#include "CShadowModelProxy.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int); };
}
void CShadowModelProxy::vfunc2()
{
    if (((int)this) != 0) {
        ((lifted::V *)this)->f3(1);
    }
}
// END FUNCTION

// FUNCTION: 0x100d8360 size=0x1e
#include "CShadowModelProxy.h"

class CUnknown100d8380
{
public:
	void sub_100d8380();
};

void *CShadowModelProxy::vfunc3(char flags)
{
	((CUnknown100d8380 *)this)->sub_100d8380();
	if (flags & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x100d8380 size=0x7
#include "CShadowModelProxy.h"
CShadowModelProxy::~CShadowModelProxy()
{
}
// END FUNCTION

// FUNCTION: 0x100d8390 size=0x105
#include "CShadowModelProxy.h"
struct IMatView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void *FindVar(const char *name, bool *found, bool complain);
};

// TARGET: CShadowModelProxy::vfunc0
bool CShadowModelProxy::vfunc0(void *a, void *b)
{
    IMatView *pMaterial = (IMatView *)a;
    bool foundVar;
    m_v4 = pMaterial->FindVar("$basetexture", &foundVar, false);
    if (!foundVar)
        return false;
    m_v8 = pMaterial->FindVar("$basetextureoffset", &foundVar, false);
    if (!foundVar)
        return false;
    m_vc = pMaterial->FindVar("$basetexturescale", &foundVar, false);
    if (!foundVar)
        return false;
    m_v10 = pMaterial->FindVar("$basetexturematrix", &foundVar, false);
    if (!foundVar)
        return false;
    m_v14 = pMaterial->FindVar("$falloffoffset", &foundVar, false);
    if (!foundVar)
        return false;
    m_v18 = pMaterial->FindVar("$falloffdistance", &foundVar, false);
    if (!foundVar)
        return false;
    m_v1c = pMaterial->FindVar("$falloffamount", &foundVar, false);
    return foundVar;
}
// END FUNCTION

// FUNCTION: 0x100d84a0 size=0x57
#include "CShadowModelProxy.h"

struct CUnknown100d5140 { int m_n0; int sub_100d5140(); };
#pragma auto_inline(off)
int CUnknown100d5140::sub_100d5140()
{
	return m_n0;
}
#pragma auto_inline(on)

struct CUnknown100d5d30 { char pad[0x48]; CUnknown100d5140 m_alloc; int sub_100d5d30(int h); };
#pragma auto_inline(off)
int CUnknown100d5d30::sub_100d5d30(int h)
{
	return m_alloc.sub_100d5140();
}
#pragma auto_inline(on)

class Mgr_100d5d40 { public: int sub_100d5d40(int h); };
extern char g_104cf0d8;

class IMaterialVarView100d84a0
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13(int p, int n);
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19(int p);
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26(int p);
};

// TARGET: CShadowModelProxy::vfunc1
void CShadowModelProxy::vfunc1(int h)
{
	((IMaterialVarView100d84a0 *)m_v4)->v19(((CUnknown100d5d30 *)&g_104cf0d8)->sub_100d5d30(h));
	int x = ((Mgr_100d5d40 *)&g_104cf0d8)->sub_100d5d40(h);
	((IMaterialVarView100d84a0 *)m_v10)->v26(x);
	((IMaterialVarView100d84a0 *)m_v8)->v13(x + 0x48, 2);
	((IMaterialVarView100d84a0 *)m_vc)->v13(x + 0x50, 2);
}
// END FUNCTION
