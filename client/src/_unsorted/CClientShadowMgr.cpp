// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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
