// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 40 blocks
#include "client.h"

// FUNCTION: 0x100b6e70 size=0x6
#include "C_BreakableSurface.h"
namespace lifted {
extern char g_102b41b4;
}
int C_BreakableSurface::vfunc16()
{
    return (int)&lifted::g_102b41b4;
}
// END FUNCTION

// FUNCTION: 0x100b6e80 size=0x3
#include "C_BreakableSurface.h"
int C_BreakableSurface::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100b6e90 size=0x6
namespace lifted {
extern char g_104a2318;
}
int sub_100b6e90()
{
    return (int)&lifted::g_104a2318;
}
// END FUNCTION

// FUNCTION: 0x100b6ef0 size=0x39
#include "C_BreakableSurface.h"

// the factory IMPLEMENT_CLIENTCLASS writes for C_BreakableSurface; its ClientClass's initializer stores its address
IClientNetworkable *_C_BreakableSurface_CreateObject(int entnum, int serialNum)
{
	C_BreakableSurface *pRet = new C_BreakableSurface;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x100b6f30 size=0xa
#include "RecvTable.h"
RecvTable g_104a2304;
// END FUNCTION

// FUNCTION: 0x100b6f70 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BreakableSurface { struct ignored; }
template <> int ClientClassInit<DT_BreakableSurface::ignored>(DT_BreakableSurface::ignored *);
int g_104a2300 = ClientClassInit((DT_BreakableSurface::ignored *)0);
// END FUNCTION

// FUNCTION: 0x100b6f90 size=0x15b
#include "RecvTable.h"
extern RecvTable g_104a2304;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102af67c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_BreakableSurface { struct ignored; }
template <> int ClientClassInit<DT_BreakableSurface::ignored>(DT_BreakableSurface::ignored *)
{
	char *pRecvTableName = "DT_BreakableSurface";
	RecvTable &RecvTable = g_104a2304;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102af67c, DataTableRecvProxy_StaticDataTable),
		RecvPropInt("m_nNumWide", 1044, 4, 0, 0),
		RecvPropInt("m_nNumHigh", 1048, 4, 0, 0),
		RecvPropFloat("m_flPanelWidth", 1052, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flPanelHeight", 1056, 4, 0, RecvProxy_FloatToFloat),
		RecvPropVector("m_vNormal", 1060, 12, 0, RecvProxy_VectorToVector),
		RecvPropVector("m_vCorner", 1072, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("m_bIsBroken", 1084, 1, 0, 0),
		RecvPropInt("m_nSurfaceType", 1088, 4, 0, 0),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x100b7100 size=0x350
#include "C_BreakableSurface.h"

int sub_10114660(int, int);
int sub_10114690();

#define LEGAL(p, x, y) ((x) < (p)->m_nWidth && (y) < (p)->m_nHeight && (x) >= 0 && (y) >= 0)

inline void SetPanelSolid(C_BreakableSurface *p, int x, int y, bool b)
{
	if (LEGAL(p, x, y))
	{
		if (b)
			p->m_nPanelFlags[x * 16 + y] |= 1;
		else
			p->m_nPanelFlags[x * 16 + y] &= ~1;
	}
}

inline void SetPanelStale(C_BreakableSurface *p, int x, int y, bool b)
{
	if (LEGAL(p, x, y))
	{
		if (b)
			p->m_nPanelFlags[x * 16 + y] |= 2;
		else
			p->m_nPanelFlags[x * 16 + y] &= ~2;
	}
}

inline void SetPanelStale2(C_BreakableSurface *p, int x, int y, bool b)
{
	if (p->sub_100b7450(x, y))
	{
		if (b)
			p->m_nPanelFlags[x * 16 + y] |= 2;
		else
			p->m_nPanelFlags[x * 16 + y] &= ~2;
	}
}

inline bool IsPanelStale(C_BreakableSurface *p, int x, int y)
{
	return (((unsigned int)p->m_nPanelFlags[x * 16 + y] >> 1) & 1) != 0;
}

void C_BreakableSurface::ReceiveMessage(int classID, bf_read &msg)
{
	sub_10114660((int)&msg, classID);
	char nCommand = sub_10114690();
	if (nCommand == 2)
	{
		m_nWidth = sub_10114690();
		m_nHeight = sub_10114690();
	}
	else if (nCommand == 1)
	{
		int x, y;
		for (x = 0; x < m_nWidth; x++)
		{
			for (y = 0; y < m_nHeight; y++)
				SetPanelSolid(this, x, y, false);
		}
		for (x = 0; x < m_nWidth; x++)
		{
			for (y = 0; y < m_nHeight; y++)
				sub_100b8130(x, y);
		}
	}
	else if (nCommand == 0)
	{
		int x = sub_10114690();
		int y = sub_10114690();
		SetPanelSolid(this, x, y, false);
		SetPanelStale(this, x, y, true);
		SetPanelStale(this, x, y + 1, true);
		SetPanelStale(this, x, y - 1, true);
		SetPanelStale(this, x - 1, y, true);
		SetPanelStale(this, x + 1, y, true);
		SetPanelStale(this, x + 1, y + 1, true);
		SetPanelStale2(this, x - 1, y + 1, true);
		SetPanelStale2(this, x + 1, y - 1, true);
		sub_100b7490(x - 1, y - 1, true);
	}
	else if (nCommand == 3)
	{
		for (int x = 0; x < m_nWidth; x++)
		{
			for (int y = 0; y < m_nHeight; y++)
			{
				if (IsPanelStale(this, x, y))
					sub_100b8130(x, y);
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100b7450 size=0x33
#include "C_BreakableSurface.h"
// TARGET: C_BreakableSurface::sub_100b7450
bool C_BreakableSurface::sub_100b7450(int x, int y) {
  return x < m_nWidth && y < m_nHeight && x >= 0 && y >= 0;
}
// END FUNCTION

// FUNCTION: 0x100b7490 size=0x54
#include "C_BreakableSurface.h"

void C_BreakableSurface::sub_100b7490(int x, int y, bool bSet)
{
    if (x >= m_nWidth || y >= m_nHeight)
        return;
    if (x < 0 || y < 0)
        return;
    if (bSet)
        m_nPanelFlags[x * 16 + y] |= 2;
    else
        m_nPanelFlags[x * 16 + y] &= ~2;
}
// END FUNCTION

// FUNCTION: 0x100b74f0 size=0xd0
#include "C_BreakableSurface.h"
__declspec(dllimport) void Warning(const char *, ...);
struct MatRefView
{
	void *m_p;
	MatRefView *sub_100cd1c0(const char *pName);
	void sub_100cd1e0();
	void sub_100cd1f0(const char *pName);
	void sub_100cd220(void *pMaterial);
};
struct IMatVarView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual const char *GetStringValue();
};
struct IMatView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual IMatVarView *FindVar(const char *pName, bool *pFound, bool bComplain);
};
struct IModelInfoView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual int GetModelMaterialCount(void *pModel);
	virtual void GetModelMaterials(void *pModel, int count, IMatView **ppMaterial);
};
struct IRenderableView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void *GetModel();
};
extern IModelInfoView *g_104a57f8;
void C_BreakableSurface::sub_100b74f0()
{
	{
		MatRefView tmp;
		tmp.sub_100cd1c0( 0 );
		( (MatRefView *)( (char *)this + 0x938 ) )->m_p = tmp.m_p;
		tmp.sub_100cd1e0();
	}
	MatRefView *pRef = (MatRefView *)( (char *)this + 0x938 );
	IRenderableView *pRend = (IRenderableView *)( (char *)this + 4 );
	int materialCount = g_104a57f8->GetModelMaterialCount( pRend->GetModel() );
	if ( materialCount != 1 )
	{
		Warning( "Encountered func_breakablesurf that has a material applied to more than one surface!\n" );
		pRef->sub_100cd1f0( "debug/debugempty.h" );
		return;
	}
	{
		IMatView *pMaterial;
		g_104a57f8->GetModelMaterials( pRend->GetModel(), 1, &pMaterial );
		bool foundVar;
		IMatVarView *pCrackName = pMaterial->FindVar( "$crackmaterial", &foundVar, false );
		if ( foundVar )
			pRef->sub_100cd1f0( pCrackName->GetStringValue() );
		else
			pRef->sub_100cd220( pMaterial );
	}
}
// END FUNCTION

// FUNCTION: 0x100b75c0 size=0x59
struct MH_100b75c0
{
	void *m_pMaterial;
	void sub_100cd1f0(const char *pName);
};

struct CHolder_100b75c0
{
	void *m_pData;
	void sub_100cd2b0(void *pVal);
};

extern void *sub_100b7620(void *pMat);

struct Elem_100b75c0
{
	int m_nFlags;
	int m_nIndex;
	MH_100b75c0 m_Mat;
	CHolder_100b75c0 m_Other;
};

struct Self_100b75c0
{
	char pad[0x878];
	Elem_100b75c0 m_Arr[4][3];

	void sub_100b75c0(int i, int j, const char *pName);
};

// TARGET: ?sub_100b75c0@Self_100b75c0@@QAEXHHPBD@Z
void Self_100b75c0::sub_100b75c0(int i, int j, const char *pName)
{
	m_Arr[i][j].m_nFlags = 0xffff;
	m_Arr[i][j].m_nIndex = j;
	m_Arr[i][j].m_Mat.sub_100cd1f0(pName);
	void *pMat = m_Arr[i][j].m_Mat.m_pMaterial;
	void *pOther = sub_100b7620(pMat);
	m_Arr[i][j].m_Other.sub_100cd2b0(pOther);
}
// END FUNCTION

// FUNCTION: 0x100b7620 size=0x27
struct IMatVar { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual void *v18(); };
struct IMatX { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual IMatVar *FindVar(const char *, void *, bool); };
void *sub_100b7620(IMatX *m) { IMatVar *v = m->FindVar("$basetexture", &m, false); if (!*(bool *)&m) return 0; return v->v18(); }
// END FUNCTION

// FUNCTION: 0x100b7650 size=0x109
#include "C_BreakableSurface.h"

// TARGET: C_BreakableSurface::C_BreakableSurface
C_BreakableSurface::C_BreakableSurface()
{
	m_vNormal.Init();
	m_vCorner.Init();
}
// END FUNCTION

// FUNCTION: 0x100b7760 size=0x1e
#include "C_BreakableSurface.h"

// VC6 writes C_BreakableSurface's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BreakableSurface *pcd_emit_100b7760(const C_BreakableSurface &other) { return new C_BreakableSurface(other); }

// TARGET: ??_GC_BreakableSurface@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100b7780 size=0x117
#include "C_BreakableSurface.h"

C_BreakableSurface::~C_BreakableSurface()
{
}
// END FUNCTION

// FUNCTION: 0x100b78a0 size=0x257
#include "C_BreakableSurface.h"
struct MH_100b78a0
{
	void *m_pMaterial;
	void sub_100cd1f0(const char *pName);
};

struct CHolder_100b78a0
{
	void *m_pData;
	void sub_100cd2b0(void *pVal);
};

extern void *sub_100b7620(void *pMat);

struct Net_100b78a0
{
	void sub_100a1340(int updateType);
	void sub_100b78a0(int updateType);
};

// TARGET: ?sub_100b78a0@Net_100b78a0@@QAEXH@Z
void Net_100b78a0::sub_100b78a0(int updateType)
{
	sub_100a1340(updateType);
	if (updateType == 0)
	{
		C_BreakableSurface *p = (C_BreakableSurface *)((char *)this - 8);
		p->sub_100b74f0();
		MH_100b78a0 *mat = (MH_100b78a0 *)((char *)this + 0x85c);
		mat->sub_100cd1f0("models/brokenglass/glassbroken_solid");
		void *pMat = mat->m_pMaterial;
		CHolder_100b78a0 *tex = (CHolder_100b78a0 *)((char *)this + 0x934);
		tex->sub_100cd2b0(sub_100b7620(pMat));
		if (*(int *)((char *)this + 0x438) == 1)
		{
			p->sub_100b75c0(0, 0, "models/brokentile/tilebroken_03a");
			p->sub_100b75c0(1, 0, "models/brokentile/tilebroken_03b");
			p->sub_100b75c0(2, 0, "models/brokentile/tilebroken_03c");
			p->sub_100b75c0(3, 0, "models/brokentile/tilebroken_03d");
			p->sub_100b75c0(0, 1, "models/brokentile/tilebroken_02a");
			p->sub_100b75c0(1, 1, "models/brokentile/tilebroken_02b");
			p->sub_100b75c0(2, 1, "models/brokentile/tilebroken_02c");
			p->sub_100b75c0(3, 1, "models/brokentile/tilebroken_02d");
			p->sub_100b75c0(0, 2, "models/brokentile/tilebroken_01a");
			p->sub_100b75c0(1, 2, "models/brokentile/tilebroken_01b");
			p->sub_100b75c0(2, 2, "models/brokentile/tilebroken_01c");
			p->sub_100b75c0(3, 2, "models/brokentile/tilebroken_01d");
		}
		else
		{
			p->sub_100b75c0(0, 0, "models/brokenglass/glassbroken_03a");
			p->sub_100b75c0(1, 0, "models/brokenglass/glassbroken_03b");
			p->sub_100b75c0(2, 0, "models/brokenglass/glassbroken_03c");
			p->sub_100b75c0(3, 0, "models/brokenglass/glassbroken_03d");
			p->sub_100b75c0(0, 1, "models/brokenglass/glassbroken_02a");
			p->sub_100b75c0(1, 1, "models/brokenglass/glassbroken_02b");
			p->sub_100b75c0(2, 1, "models/brokenglass/glassbroken_02c");
			p->sub_100b75c0(3, 1, "models/brokenglass/glassbroken_02d");
			p->sub_100b75c0(0, 2, "models/brokenglass/glassbroken_01a");
			p->sub_100b75c0(1, 2, "models/brokenglass/glassbroken_01b");
			p->sub_100b75c0(2, 2, "models/brokenglass/glassbroken_01c");
			p->sub_100b75c0(3, 2, "models/brokenglass/glassbroken_01d");
		}
		*(int *)((char *)this + 0x40c) = 16;
		*(int *)((char *)this + 0x410) = 16;
		for (int w = 0; w < 16; w++)
		{
			for (int h = 0; h < 16; h++)
			{
				if (w < p->m_nWidth && h < p->m_nHeight && w >= 0 && h >= 0)
					p->m_nPanelFlags[w * 16 + h] |= 1;
				if (w < p->m_nWidth && h < p->m_nHeight && w >= 0 && h >= 0)
					p->m_nPanelFlags[w * 16 + h] &= ~2;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100b7b00 size=0x12
#include "C_BreakableSurface.h"
namespace lifted {
bool sub_1009fd30();
}
bool C_BreakableSurface::vfunc79()
{
    if ((*(char *)((char *)this + 0x43c)) != 0) {
        return 0;
    }
    return lifted::sub_1009fd30();
}
// END FUNCTION

// FUNCTION: 0x100b7b20 size=0x12
#include "C_BreakableSurface.h"
bool C_BreakableSurface::IsTransparent()
{
	if (m_bUnk438)
		return true;
	return C_BaseEntity::IsTransparent();
}
// END FUNCTION

// FUNCTION: 0x100b7b40 size=0x66
#include "engineclient.h"
#include "C_BreakableSurface.h"

struct IBrushRendererV;


struct CEntityV
{
	int sub_1009feb0(int flags, int a1);
};


// TARGET: C_BreakableSurface::sub_100b7b40
int C_BreakableSurface::sub_100b7b40(int flags, int a1)
{
	char *self = (char *)this;
	if (!self[0xdc])
		return 0;
	if (self[0x438])
	{
		char *pBase = self - 4;
		void *pBrush = pBase ? (void *)(self + 0x40c) : 0;
		render->vfunc45((IBrushRendererV *)pBrush);
		flags |= 0x80000000;
	}
	((CEntityV *)self)->sub_1009feb0(flags, a1);
	render->vfunc45(0);
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100b7bb0 size=0x37
namespace lifted {
struct C100b7bf0 { int sub_100b7bf0(int); };
struct C100b7e60 { int sub_100b7e60(int); };
struct C100b85f0 { int sub_100b85f0(int); };
}
struct CUnknown100b7bb0 { char sub_100b7bb0(int, int); };
char CUnknown100b7bb0::sub_100b7bb0(int a0, int a1)
{
    if ((*(int *)((char *)this + 0x30)) == 1) {
        ((lifted::C100b7e60 *)((char *)this + -1040))->sub_100b7e60(a1);
    }
    ((lifted::C100b85f0 *)((int)this + -1040))->sub_100b85f0(a1);
    ((lifted::C100b7bf0 *)((int)this + -1040))->sub_100b7bf0(a1);
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100b7bf0 size=0x26f
#include "C_BreakableSurface.h"
#include "Vector.h"
#include "QAngle.h"
#include "engineclient.h"

class IBrushSurface;
struct IMesh;

void sub_10109340(const Vector &forward, QAngle &angles);	// VectorAngles
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors

class MeshBuilder_b7bf0
{
public:
	int m_unk00[0x80 / 4];
	void *m_pMesh;	// 0x80
	bool m_bModify;	// 0x84
	int m_nMaxVertexCount;	// 0x88
	int m_nMaxIndexCount;	// 0x8c
	int m_nVertexCount;	// 0x90
	int m_nIndexCount;	// 0x94
	int m_nCurrentVertex;	// 0x98
	int m_nCurrentIndex;	// 0x9c
	int m_Type;	// 0xa0
	bool m_bGenerateIndices;	// 0xa4
	float *m_pCurrPosition;	// 0xa8
	float *m_pCurrNormal;	// 0xac
	float *m_pCurrTexCoord[4];	// 0xb0
	unsigned char *m_pCurrColor;	// 0xc0

	MeshBuilder_b7bf0()
	{
		m_pMesh = 0;
		m_nMaxVertexCount = 0;
		m_nMaxIndexCount = 0;
		m_nVertexCount = 0;
		m_nIndexCount = 0;
		m_nCurrentVertex = 0;
		m_nCurrentIndex = 0;
		m_bGenerateIndices = false;
	}
};

void C_BreakableSurface::sub_100b7bf0(IBrushSurface *pBrushSurface)
{
	QAngle vAngles;
	{
		Vector vNormal = m_vNormal.sub_10004d80(-1.0f);
		sub_10109340(vNormal, vAngles);
	}
	Vector vWidthStep, vHeightStep;
	sub_101090a0(vAngles, 0, &vWidthStep, &vHeightStep);
	vWidthStep *= m_flPanelWidth;
	vHeightStep *= m_flPanelHeight;

	MeshBuilder_b7bf0 meshBuilder;
	IMesh *pMesh = 0;
	int nCurStyle = -1;
	int nCurEdgeType = -1;
	for (unsigned short i = m_RenderList.Head(); i != 0xffff; i = m_RenderList.Next(i))
	{
		if (nCurStyle != m_RenderList[i].m_nStyle || nCurEdgeType != m_RenderList[i].m_nEdgeType)
		{
			nCurEdgeType = m_RenderList[i].m_nEdgeType;
			nCurStyle = m_RenderList[i].m_nStyle;
			m_pCurrentDetailTexture = m_pEdge[nCurEdgeType][nCurStyle].m_pMaterialEdgeTexture.m_pTexture;
			materials->vfunc65(0);
			materials->Bind((const void *)m_pCrackedMaterial.m_unk0, (char *)this + 4);
			pMesh = (IMesh *)materials->GetDynamicMesh(true, 0, 0, 0);
		}

		Vector vRenderPos = m_vCorner + (m_RenderList[i].m_nWidth * vWidthStep) + (m_RenderList[i].m_nHeight * vHeightStep);
		sub_100b8f30(pBrushSurface, pMesh, (CMeshBuilder *)&meshBuilder, vRenderPos, vWidthStep, vHeightStep, m_RenderList[i].m_nSide);
	}
}
// END FUNCTION

// FUNCTION: 0x100b7e60 size=0x28c
#include "C_BreakableSurface.h"
#include "Vector.h"
#include "QAngle.h"
#include "engineclient.h"

class IBrushSurface;
struct IMesh;

void sub_10109340(const Vector &forward, QAngle &angles);	// VectorAngles
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors

class MeshBuilder_b7e60
{
public:
	int m_unk00[0x80 / 4];
	void *m_pMesh;	// 0x80
	bool m_bModify;	// 0x84
	int m_nMaxVertexCount;	// 0x88
	int m_nMaxIndexCount;	// 0x8c
	int m_nVertexCount;	// 0x90
	int m_nIndexCount;	// 0x94
	int m_nCurrentVertex;	// 0x98
	int m_nCurrentIndex;	// 0x9c
	int m_Type;	// 0xa0
	bool m_bGenerateIndices;	// 0xa4
	float *m_pCurrPosition;	// 0xa8
	float *m_pCurrNormal;	// 0xac
	float *m_pCurrTexCoord[4];	// 0xb0
	unsigned char *m_pCurrColor;	// 0xc0

	MeshBuilder_b7e60()
	{
		m_pMesh = 0;
		m_nMaxVertexCount = 0;
		m_nMaxIndexCount = 0;
		m_nVertexCount = 0;
		m_nIndexCount = 0;
		m_nCurrentVertex = 0;
		m_nCurrentIndex = 0;
		m_bGenerateIndices = false;
	}
};

void C_BreakableSurface::sub_100b7e60(IBrushSurface *pBrushSurface)
{
	QAngle vAngles;
	{
		Vector vNormal = m_vNormal.sub_10004d80(-1.0f);
		sub_10109340(vNormal, vAngles);
	}
	Vector vWidthStep, vHeightStep;
	sub_101090a0(vAngles, 0, &vWidthStep, &vHeightStep);
	vWidthStep *= m_flPanelWidth;
	vHeightStep *= m_flPanelHeight;

	MeshBuilder_b7e60 meshBuilder;
	IMesh *pMesh = 0;
	int nCurStyle = -1;
	int nCurEdgeType = -1;
	for (unsigned short i = m_RenderList.Head(); i != 0xffff; i = m_RenderList.Next(i))
	{
		if (nCurStyle != m_RenderList[i].m_nStyle ||
			nCurEdgeType != m_RenderList[i].m_nEdgeType)
		{
			nCurStyle = m_RenderList[i].m_nStyle;
			nCurEdgeType = m_RenderList[i].m_nEdgeType;
			void *pMaterial = (void *)m_pEdge[nCurEdgeType][nCurStyle].m_pMaterialEdge.m_unk0;
			pMesh = (IMesh *)materials->GetDynamicMesh(true, 0, 0, pMaterial);
		}

		Vector vRenderPos = m_vCorner +
							(m_RenderList[i].m_nWidth * vWidthStep) +
							(m_RenderList[i].m_nHeight * vHeightStep) +
							(0.30f * m_vNormal);

		sub_100b9500(pBrushSurface, pMesh, (CMeshBuilder *)&meshBuilder, vRenderPos, vWidthStep, vHeightStep, m_RenderList[i].m_nSide);
	}
}
// END FUNCTION

// FUNCTION: 0x100b80f0 size=0x3d
#include "C_BreakableSurface.h"
bool C_BreakableSurface::sub_100b80f0(int x, int y)
{
	bool bIn = (x < m_nWidth && y < m_nHeight && x >= 0 && y >= 0);
	if (!bIn)
		return true;
	return m_nPanelFlags[x * 16 + y] & 1;
}
// END FUNCTION

// FUNCTION: 0x100b8130 size=0x2bf
#include "C_BreakableSurface.h"

bool C_BreakableSurface::sub_100b80f0(int nWidth, int nHeight)
{
	if (nWidth >= m_nWidth || nHeight >= m_nHeight || nWidth < 0 || nHeight < 0)
		return true;
	return (m_nPanelFlags[nWidth * 16 + nHeight] & 1) != 0;
}

// TARGET: ?sub_100b8130@C_BreakableSurface@@QAEXHH@Z
void C_BreakableSurface::sub_100b8130(int nWidth, int nHeight)
{
	if (nWidth >= m_nWidth || nHeight >= m_nHeight || nWidth < 0 || nHeight < 0)
		return;

	int *pBits = &m_nPanelFlags[nWidth * 16 + nHeight];
	if (*(unsigned char *)pBits & 1)
		return;
	*pBits &= ~2;

	bool bUp = sub_100b80f0(nWidth, nHeight + 1);
	bool bDown = sub_100b80f0(nWidth, nHeight - 1);
	bool bLeft = sub_100b80f0(nWidth - 1, nHeight);
	bool bRight = sub_100b80f0(nWidth + 1, nHeight);
	bool bUpLeft = sub_100b80f0(nWidth - 1, nHeight + 1);
	bool bUpRight = sub_100b80f0(nWidth + 1, nHeight + 1);
	bool bDownLeft = sub_100b80f0(nWidth - 1, nHeight - 1);
	bool bDownRight = sub_100b80f0(nWidth + 1, nHeight - 1);

	// Top
	if (bUp)
	{
		bool bLeftEdge = !bLeft && bUpLeft;
		bool bRightEdge = !bRight && bUpRight;
		if (bLeftEdge)
		{
			if (bRightEdge)
				sub_100b84c0(nWidth, nHeight, 2, 1);
			else
				sub_100b84c0(nWidth, nHeight, 2, 2);
		}
		else
		{
			if (bRightEdge)
				sub_100b84c0(nWidth, nHeight, 2, 3);
			else
				sub_100b84c0(nWidth, nHeight, 2, 0);
		}
	}
	else
		sub_100b84c0(nWidth, nHeight, 2, -1);

	// Bottom
	if (bDown)
	{
		bool bLeftEdge = !bLeft && bDownLeft;
		bool bRightEdge = !bRight && bDownRight;
		if (bLeftEdge)
		{
			if (bRightEdge)
				sub_100b84c0(nWidth, nHeight, 0, 1);
			else
				sub_100b84c0(nWidth, nHeight, 0, 3);
		}
		else
		{
			if (bRightEdge)
				sub_100b84c0(nWidth, nHeight, 0, 2);
			else
				sub_100b84c0(nWidth, nHeight, 0, 0);
		}
	}
	else
		sub_100b84c0(nWidth, nHeight, 0, -1);

	// Left
	if (bLeft)
	{
		bool bTopEdge = !bUp && bUpLeft;
		bool bBottomEdge = !bDown && bDownLeft;
		if (bTopEdge)
		{
			if (bBottomEdge)
				sub_100b84c0(nWidth, nHeight, 3, 1);
			else
				sub_100b84c0(nWidth, nHeight, 3, 3);
		}
		else
		{
			if (bBottomEdge)
				sub_100b84c0(nWidth, nHeight, 3, 2);
			else
				sub_100b84c0(nWidth, nHeight, 3, 0);
		}
	}
	else
		sub_100b84c0(nWidth, nHeight, 3, -1);

	// Right
	if (bRight)
	{
		bool bTopEdge = !bUp && bUpRight;
		bool bBottomEdge = !bDown && bDownRight;
		if (bTopEdge)
		{
			if (bBottomEdge)
				sub_100b84c0(nWidth, nHeight, 1, 1);
			else
				sub_100b84c0(nWidth, nHeight, 1, 2);
		}
		else
		{
			if (bBottomEdge)
				sub_100b84c0(nWidth, nHeight, 1, 3);
			else
				sub_100b84c0(nWidth, nHeight, 1, 0);
		}
	}
	else
		sub_100b84c0(nWidth, nHeight, 1, -1);
}
// END FUNCTION

// FUNCTION: 0x100b83f0 size=0x6b
#include "C_BreakableSurface.h"

struct SurfEntry
{
	signed char b0, b1, b2, b3, b4, pad;
	unsigned short prev;
	unsigned short next;
};

int C_BreakableSurface::sub_100b83f0(int a0, int a1, int a2)
{
	unsigned short i = m_RenderList.Head();
	if ( i != 0xffff )
	{
		SurfEntry *table = (SurfEntry *)m_RenderList.m_Memory.Base();
		do
		{
			SurfEntry &e = table[i];
			if ( e.b2 == a2 && e.b0 == a0 && e.b1 == a1 )
				return i;
			i = e.next;
		} while ( i != 0xffff );
	}
	return 0xffff;
}
// END FUNCTION

// FUNCTION: 0x100b8460 size=0x5d
#include "C_BreakableSurface.h"

struct BreakPanel
{
	char m_unk0[3];
	signed char m_b3;
	signed char m_b4;
	char m_unk5[3];
	unsigned short m_n8;
};

int C_BreakableSurface::sub_100b8460(int x, int y)
{
	unsigned short i = m_RenderList.Head();
	while (i != 0xffff)
	{
		BreakPanel *p = &((BreakPanel *)m_RenderList.m_Memory.Base())[i];
		if (p->m_b4 == y && p->m_b3 == x)
			return i;
		i = p->m_n8;
	}
	return 0xffff;
}
// END FUNCTION

// FUNCTION: 0x100b84c0 size=0x12d
#include "C_BreakableSurface.h"
#include "engineclient.h"
struct EdgeRenderInfo_t { char m_nWidth, m_nHeight, m_nSide, m_nEdgeType; signed char m_nStyle; };
struct SurfNode { EdgeRenderInfo_t m_Element; unsigned short m_Previous; unsigned short m_Next; };
struct SurfMemory
{
	SurfNode *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	SurfNode &operator[](int i) { return m_pMemory[i]; }
	const SurfNode &operator[](int i) const { return m_pMemory[i]; }
};
struct List10
{
	SurfMemory m_Memory;
	unsigned short m_Head, m_Tail, m_FirstFree, m_ElementCount, m_TotalElements;
	void sub_100b9f00(unsigned short, unsigned short);
	unsigned short sub_100b9df0(bool);
	void sub_100b9cf0(unsigned short, unsigned short);
	void sub_100ba000(unsigned short);
	static unsigned short InvalidIndex() { return (unsigned short)~0; }
	bool IsValidIndex(unsigned short i) const
	{
		return (i < m_TotalElements) && (i >= 0) &&
			((m_Memory[i].m_Previous != i) || (m_Memory[i].m_Next == i));
	}
	EdgeRenderInfo_t &operator[](unsigned short i) { return m_Memory[i].m_Element; }
	EdgeRenderInfo_t &Element(unsigned short i) { return m_Memory[i].m_Element; }
	SurfNode &InternalElement(unsigned short i) { return m_Memory[i]; }
	void Free(unsigned short elem)
	{
		sub_100ba000(elem);
		SurfNode &internalElem = InternalElement(elem);
		internalElem.m_Next = m_FirstFree;
		m_FirstFree = elem;
	}
	void Remove(unsigned short elem) { Free(elem); }
	unsigned short InsertAfter(unsigned short after)
	{
		unsigned short newNode = sub_100b9df0(false);
		sub_100b9cf0(after, newNode);
		return newNode;
	}
	unsigned short InsertBefore(unsigned short before)
	{
		unsigned short newNode = sub_100b9df0(false);
		sub_100b9f00(before, newNode);
		return newNode;
	}
	unsigned short AddToTail() { return InsertBefore(InvalidIndex()); }
};
void C_BreakableSurface::sub_100b84c0(int nWidth, int nHeight, int nSide, int nEdgeType)
{
#define m_RenderList (*(List10 *)((char *)this + 0x448))
	// Try to find old panel
	int nOldPanelIndex = sub_100b83f0(nWidth, nHeight, nSide);

	// If I have an old panel, get it's style and remove it
	// otherwise randomly chose a style
	int nStyle;
	if (m_RenderList.IsValidIndex(nOldPanelIndex))
	{
		nStyle = m_RenderList[nOldPanelIndex].m_nStyle;
		m_RenderList.Remove(nOldPanelIndex);
	}
	else
	{
		nStyle = enginerandom->RandomInt(0, 2);
	}

	// If my new panel has an edge, add it to render list
	if (nEdgeType != -1)
	{
		unsigned short nTexIndex = sub_100b8460(nEdgeType, nStyle);

		unsigned short nNewIndex;
		if (m_RenderList.IsValidIndex(nTexIndex))
		{
			nNewIndex = m_RenderList.InsertAfter(nTexIndex);
		}
		else
		{
			nNewIndex = m_RenderList.AddToTail();
		}

		m_RenderList[nNewIndex].m_nHeight = nHeight;
		m_RenderList[nNewIndex].m_nWidth = nWidth;
		m_RenderList[nNewIndex].m_nEdgeType = nEdgeType;
		m_RenderList[nNewIndex].m_nSide = nSide;
		m_RenderList[nNewIndex].m_nStyle = nStyle;
	}
}
// END FUNCTION

// FUNCTION: 0x100b85f0 size=0x402
#include "C_BreakableSurface.h"
#include "CMeshBuilder.h"
#include "QAngle.h"
#include "engineclient.h"

// mathlib (out of line in the game)
void sub_10109340(const Vector &forward, QAngle &angles);	// VectorAngles
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors

// the SDK's CMeshBuilder layout (MeshDesc_t base + builder state); only its inline constructor runs here
struct MeshDesc_100b85f0
{
	int m_VertexSize[17];
	void *m_pPointers[15];
};
class MeshBuilder_100b85f0 : private MeshDesc_100b85f0
{
public:
	MeshBuilder_100b85f0()
		: m_pMesh(0), m_NumIndices(0), m_NumVertices(0),
		  m_CurrentVertex(0), m_CurrentIndex(0), m_MaxVertices(0),
		  m_MaxIndices(0), m_GenerateIndices(false)
	{
	}
	void *m_pMesh;
	bool m_bModify;
	int m_MaxVertices;
	int m_MaxIndices;
	int m_NumVertices;
	int m_NumIndices;
	int m_CurrentVertex;
	int m_CurrentIndex;
	int m_Type;
	bool m_GenerateIndices;
	float *m_pCurrPosition;
	float *m_pCurrNormal;
	float *m_pCurrTexCoord[4];
	unsigned char *m_pCurrColor;
};

// TARGET: C_BreakableSurface::sub_100b85f0
void C_BreakableSurface::sub_100b85f0(IBrushSurface *pBrushSurface)
{
	m_pCurrentDetailTexture = m_pMaterialBoxTexture.m_pTexture;

	// Gotta flush (in a non-stalling way) because we effectively
	// have a new material due to the new base texture
	materials->vfunc65(false);
	materials->Bind((const void *)m_pCrackedMaterial.m_unk0, (IClientRenderable *)this);
	IMesh *pMesh = (IMesh *)materials->GetDynamicMesh(true, 0, 0, 0);
	MeshBuilder_100b85f0 pMeshBuilder;

	// ---------------
	// Create panels
	// ---------------
	QAngle vAngles;
	{
		Vector vNormal = m_vNormal.sub_10004d80(-1.0f);
		sub_10109340(vNormal, vAngles);
	}
	Vector vWidthStep, vHeightStep;
	sub_101090a0(vAngles, 0, &vWidthStep, &vHeightStep);
	vWidthStep *= m_flPanelWidth;
	vHeightStep *= m_flPanelHeight;

	Vector vCurPos = m_vCorner;
	for (int width = 0; width < m_nWidth; width++)
	{
		int height;
		int nHCount = 0;
		for (height = 0; height < m_nHeight; height++)
		{
			// Keep count of how many panes there are in a row
			if (m_nPanelFlags[width * 16 + height] & 1)
			{
				nHCount++;
			}

			// Drow the strip and start counting again
			else if (nHCount > 0)
			{
				vCurPos = m_vCorner + vWidthStep * width + vHeightStep * (height - nHCount);
				sub_100b8a00(pBrushSurface, pMesh, (CMeshBuilder *)&pMeshBuilder, vCurPos, vWidthStep, vHeightStep * nHCount);
				nHCount = 0;
			}
		}
		if (nHCount)
		{
			vCurPos = m_vCorner + vWidthStep * width + vHeightStep * (height - nHCount);
			sub_100b8a00(pBrushSurface, pMesh, (CMeshBuilder *)&pMeshBuilder, vCurPos, vWidthStep, vHeightStep * nHCount);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100b8a00 size=0x521
#include "C_BreakableSurface.h"
#include "Vector.h"

#define Assert(_exp) ((void)0)

struct Vector2D_local
{
	float x, y;
	float *Base() { return &x; }
};

class IBrushSurface
{
public:
	virtual void ComputeTextureCoordinate(const Vector &worldPos, Vector2D_local &texCoord) = 0;
	virtual void ComputeLightmapCoordinate(const Vector &worldPos, Vector2D_local &lightmapCoord) = 0;
};

struct MeshDesc_local
{
	int m_VertexSize_Position;
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int m_VertexSize_Normal;
	int m_VertexSize_Color;
	int m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];
	int m_VertexSize_TangentS;
	int m_VertexSize_TangentT;
	int m_VertexSize_TangentSxT;
	int m_VertexSize_UserData;
	int m_ActualVertexSize;
	int m_FirstVertex;
	int m_NumBoneWeights;
	float *m_pPosition;
	float *m_pBoneWeight;
	unsigned char *m_pBoneMatrixIndex;
	float *m_pNormal;
	unsigned char *m_pColor;
	unsigned char *m_pSpecular;
	float *m_pTexCoord[4];
	float *m_pTangentS;
	float *m_pTangentT;
	float *m_pTangentSxT;
	float *m_pUserData;
	unsigned short *m_pIndices;
};

struct IMesh
{
	virtual void LockMesh(int numVerts, int numIndices, MeshDesc_local &desc) = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void SetPrimitiveType(int type) = 0;
	virtual void v11() = 0;
	virtual void Draw(int firstIndex = -1, int numIndices = 0) = 0;
};

inline unsigned char FastFToC(float c)
{
	volatile float dc;
	dc = c * 255.0f + (float)(1 << 23);
	return *(unsigned char *)&dc;
}

class MeshBuilderLocal : private MeshDesc_local
{
public:
	inline void Begin(IMesh *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_bModify = false;
		sub_100421f0(type, numPrimitives);
		m_NumIndices = 0; m_NumVertices = 0;
		m_GenerateIndices = true;
		m_Type = type;
		if ((type == 7) || (type == 6))
			m_pMesh->SetPrimitiveType(2);
		else if ((type == 4) || (type == 5))
			m_pMesh->SetPrimitiveType(1);
		else
			m_pMesh->SetPrimitiveType(type);
		m_pMesh->LockMesh(m_MaxVertices, m_MaxIndices, *this);
		sub_100422e0();
	}

	void sub_100421f0(int type, int numPrimitives);
	void sub_100422e0();
	void sub_10041c90(bool spewData = false, bool bDraw = false);

	inline void IncrementFloatPointer(float *&pBufferPointer, int vertexSize)
	{
		pBufferPointer = reinterpret_cast<float *>(reinterpret_cast<unsigned char *>(pBufferPointer) + vertexSize);
	}

	inline void sub_100319d0(float x, float y, float z)	// Position3f
	{
		Assert(m_pPosition && m_pCurrPosition);
		Assert(IsFinite(x) && IsFinite(y) && IsFinite(z));
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}

	inline void sub_100319f0(const float *n)	// Normal3fv
	{
		Assert(n);
		Assert(m_pNormal && m_pCurrNormal);
		Assert(IsFinite(n[0]) && IsFinite(n[1]) && IsFinite(n[2]));
		Assert(n[0] >= -1.05f && n[0] <= 1.05f);
		Assert(n[1] >= -1.05f && n[1] <= 1.05f);
		Assert(n[2] >= -1.05f && n[2] <= 1.05f);

		float *pDst = m_pCurrNormal;
		*pDst++ = *n++;
		*pDst++ = *n++;
		*pDst = *n;
	}

	inline void sub_10031a20(int stage, float s, float t)	// TexCoord2f
	{
		Assert(m_pTexCoord[stage] && m_pCurrTexCoord[stage]);
		Assert(IsFinite(s) && IsFinite(t));

		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}

	inline void sub_100ba0a0(int stage, const float *st)	// TexCoord2fv
	{
		Assert(st);
		Assert(m_pTexCoord[stage] && m_pCurrTexCoord[stage]);
		Assert(IsFinite(st[0]) && IsFinite(st[1]));

		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = *st++;
		*pDst = *st;
	}

	inline void sub_1004afc0(float r, float g, float b, float a)	// Color4f
	{
		Assert(m_pColor && m_pCurrColor);
		Assert(IsFinite(r) && IsFinite(g) && IsFinite(b) && IsFinite(a));
		Assert((r >= 0.0) && (g >= 0.0) && (b >= 0.0) && (a >= 0.0));
		Assert((r <= 1.0) && (g <= 1.0) && (b <= 1.0) && (a <= 1.0));
		int col = (FastFToC(b)) | (FastFToC(g) << 8) | (FastFToC(r) << 16) | (FastFToC(a) << 24);
		*(int *)m_pCurrColor = col;
	}

	inline void sub_10005230()	// AdvanceVertex
	{
		if (++m_CurrentVertex > m_NumVertices)
			m_NumVertices = m_CurrentVertex;
		IncrementFloatPointer(m_pCurrPosition, m_VertexSize_Position);
		IncrementFloatPointer(m_pCurrNormal, m_VertexSize_Normal);
		IncrementFloatPointer(m_pCurrTexCoord[0], m_VertexSize_TexCoord[0]);
		IncrementFloatPointer(m_pCurrTexCoord[1], m_VertexSize_TexCoord[1]);
		IncrementFloatPointer(m_pCurrTexCoord[2], m_VertexSize_TexCoord[2]);
		IncrementFloatPointer(m_pCurrTexCoord[3], m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}

private:
	IMesh *m_pMesh;
	bool m_bModify;
	int m_MaxVertices;
	int m_MaxIndices;
	int m_NumVertices;
	int m_NumIndices;
	mutable int m_CurrentVertex;
	mutable int m_CurrentIndex;
	int m_Type;
	bool m_GenerateIndices;
	mutable float *m_pCurrPosition;
	mutable float *m_pCurrNormal;
	mutable float *m_pCurrTexCoord[4];
	mutable unsigned char *m_pCurrColor;
};

// DrawOneBlock (2003 SDK cl_dll/c_func_breakablesurf.cpp)
void C_BreakableSurface::sub_100b8a00(IBrushSurface *pBrushSurface, IMesh *pMesh, CMeshBuilder *pBuilder,
	const Vector &vCurPos, const Vector &vWidthStep, const Vector &vHeightStep)
{
	MeshBuilderLocal *pMeshBuilder = (MeshBuilderLocal *)pBuilder;
	pMeshBuilder->Begin(pMesh, 7, 1);

	Vector2D_local texCoord, lightCoord;
	pBrushSurface->ComputeTextureCoordinate(vCurPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vCurPos, lightCoord);

	pMeshBuilder->sub_100319d0(vCurPos.x, vCurPos.y, vCurPos.z);
	pMeshBuilder->sub_1004afc0(1.0f, 1.0f, 1.0f, 1.0f);
	pMeshBuilder->sub_10031a20(0, 0, 1);
	pMeshBuilder->sub_100ba0a0(1, lightCoord.Base());
	pMeshBuilder->sub_100ba0a0(2, texCoord.Base());
	pMeshBuilder->sub_100319f0(m_vNormal.Base());
	pMeshBuilder->sub_10005230();

	Vector vNextPos = vCurPos + vWidthStep;

	pBrushSurface->ComputeTextureCoordinate(vNextPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vNextPos, lightCoord);

	pMeshBuilder->sub_100319d0(vNextPos.x, vNextPos.y, vNextPos.z);
	pMeshBuilder->sub_1004afc0(1.0f, 1.0f, 1.0f, 1.0f);
	pMeshBuilder->sub_10031a20(0, 0, 0);
	pMeshBuilder->sub_100ba0a0(1, lightCoord.Base());
	pMeshBuilder->sub_100ba0a0(2, texCoord.Base());
	pMeshBuilder->sub_100319f0(m_vNormal.Base());
	pMeshBuilder->sub_10005230();

	vNextPos = vNextPos + vHeightStep;

	pBrushSurface->ComputeTextureCoordinate(vNextPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vNextPos, lightCoord);

	pMeshBuilder->sub_100319d0(vNextPos.x, vNextPos.y, vNextPos.z);
	pMeshBuilder->sub_1004afc0(1.0f, 1.0f, 1.0f, 1.0f);
	pMeshBuilder->sub_10031a20(0, 1, 0);
	pMeshBuilder->sub_100ba0a0(1, lightCoord.Base());
	pMeshBuilder->sub_100ba0a0(2, texCoord.Base());
	pMeshBuilder->sub_100319f0(m_vNormal.Base());
	pMeshBuilder->sub_10005230();

	vNextPos = vNextPos - vWidthStep;

	pBrushSurface->ComputeTextureCoordinate(vNextPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vNextPos, lightCoord);

	pMeshBuilder->sub_100319d0(vNextPos.x, vNextPos.y, vNextPos.z);
	pMeshBuilder->sub_1004afc0(1.0f, 1.0f, 1.0f, 1.0f);
	pMeshBuilder->sub_10031a20(0, 1, 1);
	pMeshBuilder->sub_100ba0a0(1, lightCoord.Base());
	pMeshBuilder->sub_100ba0a0(2, texCoord.Base());
	pMeshBuilder->sub_100319f0(m_vNormal.Base());
	pMeshBuilder->sub_10005230();

	pMeshBuilder->sub_10041c90();
	pMesh->Draw();
}
// END FUNCTION

// FUNCTION: 0x100b8f30 size=0x5d0
#include "C_BreakableSurface.h"
#include "Vector.h"

struct Vector2D_b8f30
{
	float x, y;
	float *Base() { return &x; }
};

class IBrushSurface
{
public:
	virtual void ComputeTextureCoordinate(const Vector &worldPos, Vector2D_b8f30 &texCoord) = 0;
	virtual void ComputeLightmapCoordinate(const Vector &worldPos, Vector2D_b8f30 &lightmapCoord) = 0;
};

struct IMesh
{
	virtual void LockMesh(int numVerts, int numIndices, void *desc) = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void SetPrimitiveType(int type) = 0;
	virtual void v11() = 0;
	virtual void Draw(int firstIndex = -1, int numIndices = 0) = 0;
};

inline void IncrementFloatPointer(float *&pBufferPointer, int vertexSize)
{
	pBufferPointer = (float *)((unsigned char *)pBufferPointer + vertexSize);
}

class MeshBuilder_b8f30
{
public:
	int m_VertexSize_Position;	// 0x00
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int m_VertexSize_Normal;	// 0x0c
	int m_VertexSize_Color;	// 0x10
	int m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];	// 0x18
	int m_unk28[(0x80 - 0x28) / 4];
	IMesh *m_pMesh;	// 0x80
	bool m_bModify;	// 0x84
	int m_nMaxVertexCount;	// 0x88
	int m_nMaxIndexCount;	// 0x8c
	int m_nVertexCount;	// 0x90
	int m_nIndexCount;	// 0x94
	int m_nCurrentVertex;	// 0x98
	int m_nCurrentIndex;	// 0x9c
	int m_Type;	// 0xa0
	bool m_bGenerateIndices;	// 0xa4
	float *m_pCurrPosition;	// 0xa8
	float *m_pCurrNormal;	// 0xac
	float *m_pCurrTexCoord[4];	// 0xb0
	unsigned char *m_pCurrColor;	// 0xc0

	void sub_100421f0(int type, int numPrimitives);	// ComputeNumVertsAndIndices
	void sub_100422e0();	// Reset
	void sub_100319d0(float x, float y, float z);	// Position3f
	void sub_100319f0(const float *n);	// Normal3fv
	void sub_10042960(int r, int g, int b, int a);	// Color4ub
	void sub_100ba0a0(int stage, const float *v);	// TexCoord2fv
	void sub_10031a20(int stage, float s, float t);	// TexCoord2f
	void sub_10005230();	// AdvanceVertex
	void sub_10041c90(bool bSpewData, bool bDraw);	// End

	__forceinline void Begin(IMesh *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_bModify = false;
		sub_100421f0(type, numPrimitives);
		m_nIndexCount = 0;
		m_nVertexCount = 0;
		m_bGenerateIndices = true;
		m_Type = type;
		m_pMesh->SetPrimitiveType(2);
		m_pMesh->LockMesh(m_nMaxVertexCount, m_nMaxIndexCount, this);
		sub_100422e0();
	}
	__forceinline void Position3f(float x, float y, float z)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
	__forceinline void Normal3fv(const float *n)
	{
		float *pDst = m_pCurrNormal;
		*pDst++ = *n++;
		*pDst++ = *n++;
		*pDst = *n;
	}
	__forceinline void Color4ub(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
	{
		int col = b | (g << 8) | (r << 16) | (a << 24);
		*(int *)m_pCurrColor = col;
	}
	__forceinline void TexCoord2fv(int stage, const float *v)
	{
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = *v++;
		*pDst = *v;
	}
	__forceinline void TexCoord2f(int stage, float s, float t)
	{
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}
	__forceinline void AdvanceVertex()
	{
		if (++m_nCurrentVertex > m_nVertexCount)
			m_nVertexCount = m_nCurrentVertex;
		IncrementFloatPointer(m_pCurrPosition, m_VertexSize_Position);
		IncrementFloatPointer(m_pCurrNormal, m_VertexSize_Normal);
		IncrementFloatPointer(m_pCurrTexCoord[0], m_VertexSize_TexCoord[0]);
		IncrementFloatPointer(m_pCurrTexCoord[1], m_VertexSize_TexCoord[1]);
		IncrementFloatPointer(m_pCurrTexCoord[2], m_VertexSize_TexCoord[2]);
		IncrementFloatPointer(m_pCurrTexCoord[3], m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}
};

void C_BreakableSurface::sub_100b8f30(IBrushSurface *pBrushSurface, IMesh *pMesh, CMeshBuilder *pInMeshBuilder, const Vector &vCurPos, const Vector &vEdgeStep, const Vector &vEdgeExtStep, int nEdgeType)
{
	MeshBuilder_b8f30 *pMeshBuilder = (MeshBuilder_b8f30 *)pInMeshBuilder;
	pMeshBuilder->Begin(pMesh, 7, 1);

	Vector2D_b8f30 texCoord, lightCoord;
	pBrushSurface->ComputeTextureCoordinate(vCurPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vCurPos, lightCoord);
	pMeshBuilder->Position3f(vCurPos.x, vCurPos.y, vCurPos.z);
	pMeshBuilder->Normal3fv(m_vNormal.Base());
	pMeshBuilder->Color4ub(255, 255, 255, 255);
	pMeshBuilder->TexCoord2fv(2, texCoord.Base());
	pMeshBuilder->TexCoord2fv(1, lightCoord.Base());
	switch (nEdgeType)
	{
	case 1: pMeshBuilder->TexCoord2f(0, 1.0f, 0.0f); break;
	case 0: pMeshBuilder->TexCoord2f(0, 1.0f, 1.0f); break;
	case 3: pMeshBuilder->TexCoord2f(0, 0.0f, 1.0f); break;
	case 2: pMeshBuilder->TexCoord2f(0, 0.0f, 0.0f); break;
	}
	pMeshBuilder->AdvanceVertex();

	Vector vTemp = vCurPos + vEdgeStep;
	pBrushSurface->ComputeTextureCoordinate(vTemp, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vTemp, lightCoord);
	pMeshBuilder->Position3f(vTemp.x, vTemp.y, vTemp.z);
	pMeshBuilder->Normal3fv(m_vNormal.Base());
	pMeshBuilder->Color4ub(255, 255, 255, 255);
	pMeshBuilder->TexCoord2fv(2, texCoord.Base());
	pMeshBuilder->TexCoord2fv(1, lightCoord.Base());
	switch (nEdgeType)
	{
	case 1: pMeshBuilder->TexCoord2f(0, 1.0f, 1.0f); break;
	case 0: pMeshBuilder->TexCoord2f(0, 0.0f, 1.0f); break;
	case 3: pMeshBuilder->TexCoord2f(0, 0.0f, 0.0f); break;
	case 2: pMeshBuilder->TexCoord2f(0, 1.0f, 0.0f); break;
	}
	pMeshBuilder->AdvanceVertex();

	vTemp = vTemp + vEdgeExtStep;
	pBrushSurface->ComputeTextureCoordinate(vTemp, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vTemp, lightCoord);
	pMeshBuilder->Position3f(vTemp.x, vTemp.y, vTemp.z);
	pMeshBuilder->Normal3fv(m_vNormal.Base());
	pMeshBuilder->Color4ub(255, 255, 255, 255);
	pMeshBuilder->TexCoord2fv(2, texCoord.Base());
	pMeshBuilder->TexCoord2fv(1, lightCoord.Base());
	switch (nEdgeType)
	{
	case 1: pMeshBuilder->sub_10031a20(0, 0.0f, 1.0f); break;
	case 0: pMeshBuilder->sub_10031a20(0, 0.0f, 0.0f); break;
	case 3: pMeshBuilder->sub_10031a20(0, 1.0f, 0.0f); break;
	case 2: pMeshBuilder->sub_10031a20(0, 1.0f, 1.0f); break;
	}
	pMeshBuilder->sub_10005230();

	vTemp.sub_10039080(vTemp.sub_100b9b80(vEdgeStep));
	pBrushSurface->ComputeTextureCoordinate(vTemp, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vTemp, lightCoord);
	pMeshBuilder->sub_100319d0(vTemp.x, vTemp.y, vTemp.z);
	pMeshBuilder->sub_100319f0(m_vNormal.Base());
	pMeshBuilder->sub_10042960(255, 255, 255, 255);
	pMeshBuilder->sub_100ba0a0(2, texCoord.Base());
	pMeshBuilder->sub_100ba0a0(1, lightCoord.Base());
	switch (nEdgeType)
	{
	case 1: pMeshBuilder->sub_10031a20(0, 0.0f, 0.0f); break;
	case 0: pMeshBuilder->sub_10031a20(0, 1.0f, 0.0f); break;
	case 3: pMeshBuilder->sub_10031a20(0, 1.0f, 1.0f); break;
	case 2: pMeshBuilder->sub_10031a20(0, 0.0f, 1.0f); break;
	}
	pMeshBuilder->sub_10005230();

	pMeshBuilder->sub_10041c90(false, false);
	pMesh->Draw();
}
// END FUNCTION

// FUNCTION: 0x100b9500 size=0x66c
#include "C_BreakableSurface.h"
#include "Vector.h"

struct Vector2D_100b9500
{
	float x, y;
	float *Base() { return &x; }
};

class IBrushSurface
{
public:
	virtual void ComputeTextureCoordinate(const Vector &worldPos, Vector2D_100b9500 &texCoord) = 0;
	virtual void ComputeLightmapCoordinate(const Vector &worldPos, Vector2D_100b9500 &lightmapCoord) = 0;
};

struct IMesh
{
	virtual void LockMesh(int numVerts, int numIndices, void *desc) = 0;
	virtual void v1() = 0;
	virtual void v2() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void SetPrimitiveType(int type) = 0;
	virtual void v11() = 0;
	virtual void Draw(int firstIndex = -1, int numIndices = 0) = 0;
};

inline void IncrementFloatPointer_100b9500(float *&p, int vertexSize)
{
	p = (float *)((unsigned char *)p + vertexSize);
}

inline unsigned char FastFToC_100b9500(float c)
{
	volatile float dc;
	dc = c * 255.0f + (float)(1 << 23);
	return *(unsigned char *)&dc;
}

class MeshBuilder_100b9500
{
public:
	int m_VertexSize_Position;	// 0x00
	int m_VertexSize_BoneWeight;
	int m_VertexSize_BoneMatrixIndex;
	int m_VertexSize_Normal;	// 0x0c
	int m_VertexSize_Color;	// 0x10
	int m_VertexSize_Specular;
	int m_VertexSize_TexCoord[4];	// 0x18
	int m_unk28[(0x80 - 0x28) / 4];
	IMesh *m_pMesh;	// 0x80
	bool m_bModify;	// 0x84
	int m_nMaxVertexCount;	// 0x88
	int m_nMaxIndexCount;	// 0x8c
	int m_nVertexCount;	// 0x90
	int m_nIndexCount;	// 0x94
	int m_nCurrentVertex;	// 0x98
	int m_nCurrentIndex;	// 0x9c
	int m_Type;	// 0xa0
	bool m_bGenerateIndices;	// 0xa4
	float *m_pCurrPosition;	// 0xa8
	float *m_pCurrNormal;	// 0xac
	float *m_pCurrTexCoord[4];	// 0xb0
	unsigned char *m_pCurrColor;	// 0xc0

	void sub_100421f0(int type, int numPrimitives);
	void sub_100422e0();
	void sub_100319d0(float x, float y, float z);
	void sub_100319f0(const float *n);
	void sub_1004afc0(float r, float g, float b, float a);
	void sub_100ba0a0(int stage, const float *v);
	void sub_10031a20(int stage, float s, float t);
	void sub_10005230();
	void sub_10041c90(bool bSpewData, bool bDraw);

	void Begin(IMesh *pMesh, int type, int numPrimitives)
	{
		m_pMesh = pMesh;
		m_bModify = false;
		sub_100421f0(type, numPrimitives);
		m_nIndexCount = 0;
		m_nVertexCount = 0;
		m_bGenerateIndices = true;
		m_Type = type;
		m_pMesh->SetPrimitiveType(2);
		m_pMesh->LockMesh(m_nMaxVertexCount, m_nMaxIndexCount, this);
		sub_100422e0();
	}
	void Position3f(float x, float y, float z)
	{
		float *pDst = m_pCurrPosition;
		*pDst++ = x;
		*pDst++ = y;
		*pDst = z;
	}
	void Normal3fv(const float *n)
	{
		float *pDst = m_pCurrNormal;
		*pDst++ = *n++;
		*pDst++ = *n++;
		*pDst = *n;
	}
	void Color4f(float r, float g, float b, float a)
	{
		int col = (FastFToC_100b9500(b)) | (FastFToC_100b9500(g) << 8) | (FastFToC_100b9500(r) << 16) | (FastFToC_100b9500(a) << 24);
		*(int *)m_pCurrColor = col;
	}
	void TexCoord2fv(int stage, const float *st)
	{
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = *st++;
		*pDst = *st;
	}
	void TexCoord2f(int stage, float s, float t)
	{
		float *pDst = m_pCurrTexCoord[stage];
		*pDst++ = s;
		*pDst = t;
	}
	void AdvanceVertex()
	{
		if (++m_nCurrentVertex > m_nVertexCount)
			m_nVertexCount = m_nCurrentVertex;
		IncrementFloatPointer_100b9500(m_pCurrPosition, m_VertexSize_Position);
		IncrementFloatPointer_100b9500(m_pCurrNormal, m_VertexSize_Normal);
		IncrementFloatPointer_100b9500(m_pCurrTexCoord[0], m_VertexSize_TexCoord[0]);
		IncrementFloatPointer_100b9500(m_pCurrTexCoord[1], m_VertexSize_TexCoord[1]);
		IncrementFloatPointer_100b9500(m_pCurrTexCoord[2], m_VertexSize_TexCoord[2]);
		IncrementFloatPointer_100b9500(m_pCurrTexCoord[3], m_VertexSize_TexCoord[3]);
		m_pCurrColor += m_VertexSize_Color;
	}
};

// TARGET: ?sub_100b9500@C_BreakableSurface@@QAEXPAVIBrushSurface@@PAUIMesh@@PAVCMeshBuilder@@ABVVector@@33H@Z
void C_BreakableSurface::sub_100b9500(IBrushSurface *pBrushSurface, IMesh *pMesh, CMeshBuilder *pBuilder, const Vector &vCurPos, const Vector &vEdgeStep, const Vector &vEdgeExtStep, int nEdgeType)
{
	MeshBuilder_100b9500 *pMeshBuilder = (MeshBuilder_100b9500 *)pBuilder;
	Vector2D_100b9500 texCoord;
	Vector2D_100b9500 lightCoord;

	pMeshBuilder->Begin(pMesh, 7, 1);

	pBrushSurface->ComputeTextureCoordinate(vCurPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vCurPos, lightCoord);
	pMeshBuilder->Position3f(vCurPos.x, vCurPos.y, vCurPos.z);
	pMeshBuilder->Normal3fv(m_vNormal.Base());
	pMeshBuilder->Color4f(0.41f, 0.35f, 0.24f, 1.0f);
	pMeshBuilder->TexCoord2fv(1, lightCoord.Base());
	switch (nEdgeType)
	{
	case 1: pMeshBuilder->TexCoord2f(0, 1.0f, 0.0f); break;
	case 0: pMeshBuilder->TexCoord2f(0, 1.0f, 1.0f); break;
	case 3: pMeshBuilder->TexCoord2f(0, 0.0f, 1.0f); break;
	case 2: pMeshBuilder->TexCoord2f(0, 0.0f, 0.0f); break;
	}
	pMeshBuilder->AdvanceVertex();

	Vector vPos = vCurPos + vEdgeStep;
	pBrushSurface->ComputeTextureCoordinate(vPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vPos, lightCoord);
	pMeshBuilder->Position3f(vPos.x, vPos.y, vPos.z);
	pMeshBuilder->Normal3fv(m_vNormal.Base());
	pMeshBuilder->Color4f(0.41f, 0.35f, 0.24f, 1.0f);
	pMeshBuilder->TexCoord2fv(1, lightCoord.Base());
	switch (nEdgeType)
	{
	case 1: pMeshBuilder->TexCoord2f(0, 1.0f, 1.0f); break;
	case 0: pMeshBuilder->TexCoord2f(0, 0.0f, 1.0f); break;
	case 3: pMeshBuilder->TexCoord2f(0, 0.0f, 0.0f); break;
	case 2: pMeshBuilder->TexCoord2f(0, 1.0f, 0.0f); break;
	}
	pMeshBuilder->AdvanceVertex();

	vPos = vPos + vEdgeExtStep;
	pBrushSurface->ComputeTextureCoordinate(vPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vPos, lightCoord);
	pMeshBuilder->Position3f(vPos.x, vPos.y, vPos.z);
	pMeshBuilder->Normal3fv(m_vNormal.Base());
	pMeshBuilder->Color4f(0.41f, 0.35f, 0.24f, 1.0f);
	pMeshBuilder->TexCoord2fv(1, lightCoord.Base());
	switch (nEdgeType)
	{
	case 1: pMeshBuilder->TexCoord2f(0, 0.0f, 1.0f); break;
	case 0: pMeshBuilder->TexCoord2f(0, 0.0f, 0.0f); break;
	case 3: pMeshBuilder->sub_10031a20(0, 1.0f, 0.0f); break;
	case 2: pMeshBuilder->sub_10031a20(0, 1.0f, 1.0f); break;
	}
	pMeshBuilder->sub_10005230();

	vPos.sub_10039080(vPos.sub_100b9b80(vEdgeStep));
	pBrushSurface->ComputeTextureCoordinate(vPos, texCoord);
	pBrushSurface->ComputeLightmapCoordinate(vPos, lightCoord);
	pMeshBuilder->sub_100319d0(vPos.x, vPos.y, vPos.z);
	pMeshBuilder->sub_100319f0(m_vNormal.Base());
	pMeshBuilder->sub_1004afc0(0.41f, 0.35f, 0.24f, 1.0f);
	pMeshBuilder->sub_100ba0a0(1, lightCoord.Base());
	switch (nEdgeType)
	{
	case 1: pMeshBuilder->sub_10031a20(0, 0.0f, 0.0f); break;
	case 0: pMeshBuilder->sub_10031a20(0, 1.0f, 0.0f); break;
	case 3: pMeshBuilder->sub_10031a20(0, 1.0f, 1.0f); break;
	case 2: pMeshBuilder->sub_10031a20(0, 0.0f, 1.0f); break;
	}
	pMeshBuilder->sub_10005230();

	pMeshBuilder->sub_10041c90(false, false);
	pMesh->Draw(-1, 0);
}
// END FUNCTION

// FUNCTION: 0x100b9b70 size=0x10
#include "CBreakableSurfaceProxy.h"

// needs header_patch.md (the ctor declaration)
// TARGET: ??0CBreakableSurfaceProxy@@QAE@XZ
CBreakableSurfaceProxy::CBreakableSurfaceProxy()
{
	m_BaseTextureVar = 0;
}
// END FUNCTION

// FUNCTION: 0x100b9b80 size=0x43
#include "Vector.h"
Vector Vector::sub_100b9b80(const Vector &v) const
{
	Vector res;
	VectorSubtract(*this, v, res);
	return res;
}
// END FUNCTION

// FUNCTION: 0x100b9bd0 size=0x1e
#include "CBreakableSurfaceProxy.h"

class CUnknown100b9bf0
{
public:
	void sub_100b9bf0();
};

void *CBreakableSurfaceProxy::vfunc3(char flags)
{
	((CUnknown100b9bf0 *)this)->sub_100b9bf0();
	if (flags & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x100b9bf0 size=0x7
#include "CBreakableSurfaceProxy.h"
CBreakableSurfaceProxy::~CBreakableSurfaceProxy()
{
}
// END FUNCTION

// FUNCTION: 0x100b9c00 size=0x4c
#include "CBreakableSurfaceProxy.h"
struct IMaterialVarX;
struct IMaterialX {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10();
	virtual IMaterialVarX *FindVar(const char *name, bool *found, bool complain);
};
bool CBreakableSurfaceProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	IMaterialX *m = (IMaterialX *)pMaterial;
	bool foundVar;
	m_EnvMapMaskVar = m->FindVar("$envmapmask", &foundVar, false);
	if (!foundVar)
		return false;
	m_BaseTextureVar = m->FindVar("$basetexture", &foundVar, false);
	return foundVar;
}
// END FUNCTION

// FUNCTION: 0x100b9c50 size=0x4d
#include "CBreakableSurfaceProxy.h"
#include "C_BreakableSurface.h"

struct MaterialVar_100b9c50
{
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
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19(void *);
};

// TARGET: CBreakableSurfaceProxy::vfunc4
void CBreakableSurfaceProxy::vfunc4(C_BaseEntity *pEntity)
{
	C_BreakableSurface *pSurf = dynamic_cast<C_BreakableSurface *>(pEntity);
	if (pSurf)
	{
		MaterialVar_100b9c50 *var1 = *(MaterialVar_100b9c50 **)((char *)this + 4);
		var1->v19(*(void **)((char *)pSurf + 0x444));
		MaterialVar_100b9c50 *var2 = *(MaterialVar_100b9c50 **)((char *)this + 8);
		var2->v19(*(void **)((char *)pSurf + 0x444));
	}
}
// END FUNCTION

// FUNCTION: 0x10124ae0 size=0xc
struct IV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int); };
struct CView { void sub_10124ae0(); };
// TARGET: ?sub_10124ae0@CView@@QAEXXZ
void CView::sub_10124ae0() { IV *p = (IV *)this; if (p) p->v3(1); }
// END FUNCTION

// FUNCTION: 0x10124af0 size=0x26
#include "CBreakableSurfaceProxy.h"
struct R10124af0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void *v6(); };
struct Q10124af0 { virtual R10124af0 *v0(); };
void CBreakableSurfaceProxy::vfunc1(int a)
{
	Q10124af0 *q = (Q10124af0 *)a;
	if (q) {
		void *p = q->v0()->v6();
		if (p)
			vfunc4((C_BaseEntity *)p);
	}
}
// END FUNCTION
