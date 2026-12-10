// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 11 blocks
#include "client.h"

// FUNCTION: 0x1004a3c0 size=0xd4
#include "CTextureTransformProxy.h"
#include "CKeyValuesX.h"
struct IMaterialV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void *FindVar(const char *name, bool *found, bool complain); };
bool CTextureTransformProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	IMaterialV *mat = (IMaterialV *)pMaterial;
	CKeyValuesX *kv = (CKeyValuesX *)pKeyValues;
	m_pCenterVar = 0;
	m_pScaleVar = 0;
	m_pRotateVar = 0;
	m_pTranslateVar = 0;
	bool bFoundVar;
	const char *pVarName = kv->sub_10128590("centerVar", "");
	if (pVarName && pVarName[0])
		m_pCenterVar = mat->FindVar(pVarName, &bFoundVar, false);
	pVarName = kv->sub_10128590("scaleVar", "");
	if (pVarName && pVarName[0])
		m_pScaleVar = mat->FindVar(pVarName, &bFoundVar, false);
	pVarName = kv->sub_10128590("rotateVar", "");
	if (pVarName && pVarName[0])
		m_pRotateVar = mat->FindVar(pVarName, &bFoundVar, false);
	pVarName = kv->sub_10128590("translateVar", "");
	if (pVarName && pVarName[0])
		m_pTranslateVar = mat->FindVar(pVarName, &bFoundVar, false);
	return CResultProxy::vfunc0(pMaterial, pKeyValues);
}
// END FUNCTION

// FUNCTION: 0x1004a4a0 size=0x15e
#include "CTextureTransformProxy.h"
#include "Vector.h"
struct IVar_1004a4a0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual float GetFloatValue();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(); virtual void v15();
	virtual void GetVecValue(float *, int);
	virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
	virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
	virtual void SetMatrixValue(float *);
};
struct Mat_1004a4a0 { float m[16]; };
void sub_101a2b00(Mat_1004a4a0 *out, float x, float y, float z);
void sub_101a2e90(Mat_1004a4a0 *out, float x, float y, float z);
void sub_101a2e30(Mat_1004a4a0 *out, float angle);
void sub_101a2600(Mat_1004a4a0 *a, Mat_1004a4a0 *b, Mat_1004a4a0 *out);
void CTextureTransformProxy::vfunc1(int)
{
	Mat_1004a4a0 mat;
	Mat_1004a4a0 temp;
	float center[2];
	float translation[2];
	center[0] = 0.5f;
	center[1] = 0.5f;
	translation[0] = 0.0f;
	translation[1] = 0.0f;
	if (m_pCenterVar)
		((IVar_1004a4a0 *)m_pCenterVar)->GetVecValue(center, 2);
	sub_101a2b00(&mat, -center[0], -center[1], 0.0f);
	if (m_pScaleVar) {
		float scale[2];
		((IVar_1004a4a0 *)m_pScaleVar)->GetVecValue(scale, 2);
		sub_101a2e90(&temp, scale[0], scale[1], 1.0f);
		sub_101a2600(&temp, &mat, &mat);
	}
	if (m_pRotateVar) {
		float angle = ((IVar_1004a4a0 *)m_pRotateVar)->GetFloatValue();
		sub_101a2e30(&temp, angle);
		sub_101a2600(&temp, &mat, &mat);
	}
	sub_101a2b00(&temp, center[0], center[1], 0.0f);
	sub_101a2600(&temp, &mat, &mat);
	if (m_pTranslateVar) {
		((IVar_1004a4a0 *)m_pTranslateVar)->GetVecValue(translation, 2);
		sub_101a2b00(&temp, translation[0], translation[1], 0.0f);
		sub_101a2600(&temp, &mat, &mat);
	}
	(*(IVar_1004a4a0 **)((char *)this + 4))->SetMatrixValue(mat.m);
}
// END FUNCTION

// FUNCTION: 0x1004a600 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1004a630(void);
InterfaceReg g_103ecd5c(sub_1004a630, "TextureTransform_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1004a630 size=0x26
namespace lifted {
extern char g_10227c20;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_1004a630()
{
    int t0 = lifted::sub_101d12a1(0x1c);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10227c20;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1004a660 size=0xc
#include "CResultProxy.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int); };
}
void CResultProxy::vfunc2()
{
    if (((int)this) != 0) {
        ((lifted::V *)this)->f3(1);
    }
}
// END FUNCTION

// FUNCTION: 0x1004a670 size=0x1e
#include "CTextureTransformProxy.h"

// VC6 writes CTextureTransformProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CTextureTransformProxy *pcd_emit_1004a670() { return new CTextureTransformProxy; }

// TARGET: ??_GCTextureTransformProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1004a690 size=0x6a
#include "CMatrixRotateProxy.h"
#include "CKeyValuesX.h"
struct IMatVarFinder { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void *FindVar(const char *pName, bool *pFound, bool bComplain); };
extern char g_102de300[];
// TARGET: CMatrixRotateProxy::vfunc0
bool CMatrixRotateProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	m_pAxisVar = 0;
	const char *pAxisVarName = ((CKeyValuesX *)pKeyValues)->sub_10128590("axisVar", g_102de300);
	if (pAxisVarName && pAxisVarName[0])
	{
		bool found;
		m_pAxisVar = ((IMatVarFinder *)pMaterial)->FindVar(pAxisVarName, &found, false);
	}
	if (!m_Angle.sub_100e3140(pMaterial, pKeyValues, "angle", 0))
		return false;
	return CResultProxy::vfunc0(pMaterial, pKeyValues);
}
// END FUNCTION

// FUNCTION: 0x1004a700 size=0x92
#include "CMatrixRotateProxy.h"
#include "CClampProxy.h"
#include "Vector.h"
#include "VMatrix.h"
void sub_101a2b60(VMatrix &, const Vector &, float);
struct IVarX {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void GetVecValue(float *, int);
	virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
	virtual void SetMatrixValue(VMatrix &);
};
void CMatrixRotateProxy::vfunc1(int)
{
	IVarX *pAxis = *(IVarX **)((char *)this + 0x18);
	Vector axis(0, 0, 1);
	if (pAxis) {
		pAxis->GetVecValue(axis.Base(), 3);
		if (VectorNormalize(axis) < 0.001)
			axis.Init(0, 0, 1);
	}
	VMatrix mat;
	sub_101a2b60(mat, axis, ((CClampProxy::CInput *)((char *)this + 0xc))->sub_100e3270());
	(*(IVarX **)((char *)this + 4))->SetMatrixValue(mat);
}
// END FUNCTION

// FUNCTION: 0x1004a7a0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1004a7d0(void);
InterfaceReg g_103ecd68(sub_1004a7d0, "MatrixRotate_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1004a7d0 size=0x26
namespace lifted {
extern char g_10227c34;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_1004a7d0()
{
    int t0 = lifted::sub_101d12a1(0x1c);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10227c34;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1004a800 size=0x1e
#include "CMatrixRotateProxy.h"

// VC6 writes CMatrixRotateProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CMatrixRotateProxy *pcd_emit_1004a800() { return new CMatrixRotateProxy; }

// TARGET: ??_GCMatrixRotateProxy@@UAEPAXI@Z
// END FUNCTION
