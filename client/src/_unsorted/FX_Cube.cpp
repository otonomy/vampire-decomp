// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100e36a0 size=0x468
#include "FX_Cube.h"
#include "CMeshBuilder.h"
#include "engineclient.h"

struct IMeshV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void Draw(int firstIndex, int numIndices);	// slot 12
};

// DrawBoxSide, as the SDK's fx_cube.cpp writes it inside the class (an inline member)
inline void FX_Cube::sub_100e3b40(int dim1, int dim2, int fixedDim, float minX, float minY, float maxX, float maxY, float fixedDimVal, bool bFlip, float shade)
{
	Vector v;
	Vector color;
	VectorScale( m_vecColor, shade, color );

	IMeshV *pMesh = (IMeshV *)materials->GetDynamicMesh(true, 0, 0, 0);

	CMeshBuilder builder;
	builder.sub_10084560();
	builder.sub_10041b10(pMesh, 3, 2);

		sub_100e3b10(v.Base(), dim1, dim2, fixedDim, minX, maxY, fixedDimVal);
		builder.sub_10041e00(v.Base());
		builder.sub_10059af0(color.Base());
		builder.sub_10005230();

		sub_100e3b10(v.Base(), dim1, dim2, fixedDim, bFlip ? maxX : minX, bFlip ? maxY : minY, fixedDimVal);
		builder.sub_10041e00(v.Base());
		builder.sub_10059af0(color.Base());
		builder.sub_10005230();

		sub_100e3b10(v.Base(), dim1, dim2, fixedDim, bFlip ? minX : maxX, bFlip ? minY : maxY, fixedDimVal);
		builder.sub_10041e00(v.Base());
		builder.sub_10059af0(color.Base());
		builder.sub_10005230();

		sub_100e3b10(v.Base(), dim1, dim2, fixedDim, maxX, minY, fixedDimVal);
		builder.sub_10041e00(v.Base());
		builder.sub_10059af0(color.Base());
		builder.sub_10005230();

	builder.sub_10041c90(false, false);
	pMesh->Draw(-1, 0);
}

// TARGET: FX_Cube::vfunc1
void FX_Cube::vfunc1(double frametime)
{
	// Draw it.
	materials->Bind( m_pMaterial, 0 );

	Vector vLightDir(-1,-2,-3);
	VectorNormalize( vLightDir );

	sub_100e3b40(1, 2, 0, m_vecMins[1], m_vecMins[2], m_vecMaxs[1], m_vecMaxs[2], m_vecMins[0], false,  vLightDir.x * 0.5f + 0.5f);
	sub_100e3b40(1, 2, 0, m_vecMins[1], m_vecMins[2], m_vecMaxs[1], m_vecMaxs[2], m_vecMaxs[0], true, -vLightDir.x * 0.5f + 0.5f);

	sub_100e3b40(0, 2, 1, m_vecMins[0], m_vecMins[2], m_vecMaxs[0], m_vecMaxs[2], m_vecMins[1], true,   vLightDir.y * 0.5f + 0.5f);
	sub_100e3b40(0, 2, 1, m_vecMins[0], m_vecMins[2], m_vecMaxs[0], m_vecMaxs[2], m_vecMaxs[1], false, -vLightDir.y * 0.5f + 0.5f);

	sub_100e3b40(0, 1, 2, m_vecMins[0], m_vecMins[1], m_vecMaxs[0], m_vecMaxs[1], m_vecMins[2], false,  vLightDir.z * 0.5f + 0.5f);
	sub_100e3b40(0, 1, 2, m_vecMins[0], m_vecMins[1], m_vecMaxs[0], m_vecMaxs[1], m_vecMaxs[2], true, -vLightDir.z * 0.5f + 0.5f);

	// Decrease lifetime.
	m_flUnk30 -= frametime;
}
// END FUNCTION

// FUNCTION: 0x100e3f10 size=0x1b
#include "FX_Cube.h"
// TARGET: FX_Cube::vfunc3
bool FX_Cube::vfunc3()
{
	return m_flUnk30 > 0.0;
}
// END FUNCTION

// FUNCTION: 0x100e3f30 size=0x34
#include "FX_Cube.h"
// TARGET: ??_GFX_Cube@@UAEPAXI@Z
FX_Cube *pcd_emit_100e3f30() { return new FX_Cube(0); }
// END FUNCTION
