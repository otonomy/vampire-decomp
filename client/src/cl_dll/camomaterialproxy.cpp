// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 10 blocks
#include "client.h"

// FUNCTION: 0x100caaf0 size=0x15
#include "CCamoTextureRegen.h"
namespace lifted {
struct C100cadf0 { int sub_100cadf0(int, int); };
}
int CCamoTextureRegen::vfunc0(int a0, int a1, int a2)
{
    return ((lifted::C100cadf0 *)(*(int *)((char *)this + 4)))->sub_100cadf0(a0, a1);
}
// END FUNCTION

// FUNCTION: 0x100cab10 size=0x37
#include <string.h>
#include "CCamoMaterialProxy.h"
#pragma warning (disable:4355)
// TARGET: ??0CCamoMaterialProxy@@QAE@XZ
// the SDK's CCamoMaterialProxy constructor (cl_dll/camomaterialproxy.cpp)
CCamoMaterialProxy::CCamoMaterialProxy() : m_TextureRegen(this)
{
	memset( &m_camoImageDataCache, 0,sizeof( m_camoImageDataCache ) );
	m_pointsInNormalizedBox = NULL;
	m_pCamoPatternImage = NULL;
	m_pMaterial = NULL;
	m_pCamoTextureVar = NULL;
	m_pCamoPatternTextureVar = NULL;
	m_pointsInNormalizedBox = NULL;
	m_pEnt = NULL;
}
#pragma warning (default:4355)
// END FUNCTION

// FUNCTION: 0x100cab50 size=0x1
#include "CCamoTextureRegen.h"
void CCamoTextureRegen::vfunc1()
{
}
// END FUNCTION

// FUNCTION: 0x100cab60 size=0xc
#include "CCamoMaterialProxy.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int); };
}
void CCamoMaterialProxy::vfunc2()
{
    if (((int)this) != 0) {
        ((lifted::V *)this)->f3(1);
    }
}
// END FUNCTION

// FUNCTION: 0x100cab70 size=0x1e
#include "CCamoMaterialProxy.h"

// VC6 writes CCamoMaterialProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CCamoMaterialProxy *pcd_emit_100cab70(const CCamoMaterialProxy &other) { return new CCamoMaterialProxy(other); }

// TARGET: ??_GCCamoMaterialProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100cab90 size=0x3f
#include "CCamoMaterialProxy.h"
class CCamoObjB { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void Release(int); };
class CCamoObjA { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual CCamoObjB *GetB(); };
struct CCamoMaterialProxyData
{
	void *vt;
	char *m_pBuf4;
	int m_unk8;
	CCamoObjA *m_pA;
	int m_unk10;
	char *m_pBuf14;
};
// TARGET: ??1CCamoMaterialProxy@@UAE@XZ
CCamoMaterialProxy::~CCamoMaterialProxy()
{
	CCamoMaterialProxyData *d = (CCamoMaterialProxyData *)this;
	CCamoObjB *p;
	if (d->m_pA && (p = d->m_pA->GetB()) != 0)
		p->Release(0);
	delete d->m_pBuf4;
	delete d->m_pBuf14;
}
// END FUNCTION

// FUNCTION: 0x100cabd0 size=0x5
#include "CCamoMaterialProxy.h"
bool CCamoMaterialProxy::vfunc0(void* a0, void* a1)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100cabe0 size=0x20f
#include "Vector.h"
#include "CCamoMaterialProxy.h"
#include "engineclient.h"
#include <math.h>

extern Vector g_105fbee4;	// the current view origin
static inline const Vector &CurrentViewOrigin() { return g_105fbee4; }

#define COORD_EXTENT (2 * 16384)

// TARGET: CCamoMaterialProxy::sub_100cabe0
// the SDK's CCamoMaterialProxy::GetColors (cl_dll/camomaterialproxy.cpp)
void CCamoMaterialProxy::sub_100cabe0(Vector &diffuseColor, Vector &baseColor, int index,
	const Vector &boxMin, const Vector &boxExtents,
	const Vector &forward, const Vector &right, const Vector &up,
	const Vector &entityPosition)
{
	Vector position, transformedPosition;

	position[0] = ((Vector *)m_pointsInNormalizedBox)[index][0] * boxExtents[0] + boxMin[0];
	position[1] = ((Vector *)m_pointsInNormalizedBox)[index][1] * boxExtents[1] + boxMin[1];
	position[2] = ((Vector *)m_pointsInNormalizedBox)[index][2] * boxExtents[2] + boxMin[2];
	transformedPosition[0] = right[0] * position[0] + forward[0] * position[1] + up[0] * position[2];
	transformedPosition[1] = right[1] * position[0] + forward[1] * position[1] + up[1] * position[2];
	transformedPosition[2] = right[2] * position[0] + forward[2] * position[1] + up[2] * position[2];
	transformedPosition = transformedPosition + entityPosition;
	Vector direction = transformedPosition - CurrentViewOrigin();
	VectorNormalize(direction);
	direction = direction * (COORD_EXTENT * 1.74f);
	Vector endPoint = position + direction;

	engine->vfunc69(transformedPosition, endPoint, diffuseColor, baseColor);

	diffuseColor[0] = pow(diffuseColor[0], 1.0f / 2.2f);
	diffuseColor[1] = pow(diffuseColor[1], 1.0f / 2.2f);
	diffuseColor[2] = pow(diffuseColor[2], 1.0f / 2.2f);

	if (diffuseColor[0] > 1.0f)
	{
		diffuseColor[0] = 1.0f;
	}
	if (diffuseColor[1] > 1.0f)
	{
		diffuseColor[1] = 1.0f;
	}
	if (diffuseColor[2] > 1.0f)
	{
		diffuseColor[2] = 1.0f;
	}
}
// END FUNCTION

// FUNCTION: 0x100cadf0 size=0x2a6
#include "C_BaseEntity.h"
#include "Vector.h"
#include "QAngle.h"


#include "CCamoMaterialProxy.h"
#include "engineclient.h"
#include <math.h>

extern Vector g_105fbee4;	// the current view origin
namespace block_100cabe0 {
static inline const Vector &CurrentViewOrigin() { return g_105fbee4; }

#define COORD_EXTENT (2 * 16384)

struct CamoGetColors : public CCamoMaterialProxy
{
void sub_100cabe0(Vector &diffuseColor, Vector &baseColor, int index,
	const Vector &boxMin, const Vector &boxExtents,
	const Vector &forward, const Vector &right, const Vector &up,
	const Vector &entityPosition);
};
void CamoGetColors::sub_100cabe0(Vector &diffuseColor, Vector &baseColor, int index,
	const Vector &boxMin, const Vector &boxExtents,
	const Vector &forward, const Vector &right, const Vector &up,
	const Vector &entityPosition)
{
	Vector position, transformedPosition;

	position[0] = ((Vector *)m_pointsInNormalizedBox)[index][0] * boxExtents[0] + boxMin[0];
	position[1] = ((Vector *)m_pointsInNormalizedBox)[index][1] * boxExtents[1] + boxMin[1];
	position[2] = ((Vector *)m_pointsInNormalizedBox)[index][2] * boxExtents[2] + boxMin[2];
	transformedPosition[0] = right[0] * position[0] + forward[0] * position[1] + up[0] * position[2];
	transformedPosition[1] = right[1] * position[0] + forward[1] * position[1] + up[1] * position[2];
	transformedPosition[2] = right[2] * position[0] + forward[2] * position[1] + up[2] * position[2];
	transformedPosition = transformedPosition + entityPosition;
	Vector direction = transformedPosition - CurrentViewOrigin();
	VectorNormalize(direction);
	direction = direction * (COORD_EXTENT * 1.74f);
	Vector endPoint = position + direction;

	engine->vfunc69(transformedPosition, endPoint, diffuseColor, baseColor);

	diffuseColor[0] = pow(diffuseColor[0], 1.0f / 2.2f);
	diffuseColor[1] = pow(diffuseColor[1], 1.0f / 2.2f);
	diffuseColor[2] = pow(diffuseColor[2], 1.0f / 2.2f);

	if (diffuseColor[0] > 1.0f)
	{
		diffuseColor[0] = 1.0f;
	}
	if (diffuseColor[1] > 1.0f)
	{
		diffuseColor[1] = 1.0f;
	}
	if (diffuseColor[2] > 1.0f)
	{
		diffuseColor[2] = 1.0f;
	}
}
}

void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors

struct IVTFTextureView
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int Width();	// 11
    virtual int Height();	// 12
    virtual void v13(); virtual void v14();
    virtual int Format();	// 15
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual unsigned char *ImageData(int iFrame, int iFace, int iMip);	// 32
};

struct CCamoProxyView
{
    void *m_vtbl;
    unsigned char *m_pCamoPatternImage;	// 0x04
    int m_n8; int m_nC; int m_n10; int m_n14;
    int m_CamoPatternNumColors;	// 0x18
    int m_CamoPatternWidth;	// 0x1c
    int m_CamoPatternHeight;	// 0x20

    C_BaseEntity *GetEnt() { return *(C_BaseEntity **)((char *)this + 0x348); }
    void sub_100cabe0(Vector &diffuseColor, Vector &baseColor, int index, const Vector &boxMin, const Vector &boxExtents,
        const Vector &forward, const Vector &right, const Vector &up, const Vector &entityPosition);
    void sub_100cadf0(void *pTexture, IVTFTextureView *pVTFTexture);
};

// TARGET: CCamoProxyView::sub_100cadf0
void CCamoProxyView::sub_100cadf0(void *pTexture, IVTFTextureView *pVTFTexture)
{
    if (!GetEnt())
        return;

    Vector entityPosition;
    entityPosition = GetEnt()->GetAbsOrigin();

    QAngle entityAngles;
    entityAngles = GetEnt()->GetAbsAngles();

    Vector mins, maxs;
    mins = GetEnt()->vfunc52();
    maxs = GetEnt()->vfunc53();

    Vector forward, right, up;
    sub_101090a0(entityAngles, &forward, &right, &up);

    Vector maxsMinusMins = maxs - mins;

    Vector diffuseColor[256];
    Vector baseColor;
    unsigned char camoPalette[256][3];

    int i;
    for (i = 0; i < m_CamoPatternNumColors; i++)
    {
        ((block_100cabe0::CamoGetColors *)(void *)this)->sub_100cabe0(diffuseColor[i], baseColor, i, mins, maxsMinusMins, forward, right, up, entityPosition);
        camoPalette[i][0] = baseColor.x * diffuseColor[i].x * 255.0f;
        camoPalette[i][1] = baseColor.y * diffuseColor[i].y * 255.0f;
        camoPalette[i][2] = baseColor.z * diffuseColor[i].z * 255.0f;
    }

    int width = pVTFTexture->Width();
    int height = pVTFTexture->Height();
    if (width != m_CamoPatternWidth || height != m_CamoPatternHeight)
        return;

    unsigned char *imageData = pVTFTexture->ImageData(0, 0, 0);
    if (pVTFTexture->Format() != 2)
        return;

    int x, y;
    for (y = 0; y < height; y++)
    {
        for (x = 0; x < width; x++)
        {
            int offset = 3 * (x + y * width);
            int paletteID = m_pCamoPatternImage[x + y * width];
            imageData[offset + 0] = camoPalette[paletteID][0];
            imageData[offset + 1] = camoPalette[paletteID][1];
            imageData[offset + 2] = camoPalette[paletteID][2];
        }
    }
}
// END FUNCTION

// FUNCTION: 0x100cb0a0 size=0x34
#include "CCamoMaterialProxy.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual int f12(int); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual int f18(); };
}
void CCamoMaterialProxy::vfunc1(int a0)
{
    if ((*(int *)((char *)this + 0xc)) != 0) {
        *(int *)((char *)this + 0x348) = a0;
        if (a0 != 0) {
            int t0 = ((lifted::V *)(((lifted::V *)(*(int *)((char *)this + 0xc)))->f18()))->f12(0);
            *(int *)((char *)this + 0x348) = 0;
        }
    }
}
// END FUNCTION
