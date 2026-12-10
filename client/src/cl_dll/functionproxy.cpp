// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 8 blocks
#include "client.h"

// FUNCTION: 0x100e32e0 size=0x1e
#include "CResultProxy.h"

// VC6 writes CResultProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CResultProxy *pcd_emit_100e32e0(const CResultProxy &other) { return new CResultProxy(other); }

// TARGET: ??_GCResultProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100e3300 size=0x7
#include "CResultProxy.h"
CResultProxy::~CResultProxy()
{
}
// END FUNCTION

// FUNCTION: 0x100e3310 size=0xae
#include "CResultProxy.h"
#include "CKeyValuesX.h"
extern "C" char *strchr(const char *, int);
extern "C" long strtol(const char *, char **, int);
extern int (*g_101e3188)(char *, const char *, int);
struct IMaterialV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void *FindVar(const char *name, bool *found, bool complain); };
struct CResultView { int vt; void *m_pResult; int m_Index; };
bool CResultProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	CKeyValuesX *kv = (CKeyValuesX *)pKeyValues;
	IMaterialV *mat = (IMaterialV *)pMaterial;
	CResultView *self = (CResultView *)this;
	char str[256];
	bool found;
	const char *pVarName = kv->sub_10128590("resultVar", "");
	if (!pVarName)
		return false;
	if (strchr(pVarName, '[')) {
		g_101e3188(str, pVarName, 256);
		char *pIndex = strchr(str, '[');
		*pIndex = 0;
		pIndex++;
		char *end;
		self->m_Index = strtol(pIndex, &end, 10);
		pVarName = str;
	} else {
		self->m_Index = -1;
	}
	self->m_pResult = mat->FindVar(pVarName, &found, true);
	return (bool)(found != false);
}
// END FUNCTION

// FUNCTION: 0x100e33c0 size=0x9d
#include "CFunctionProxy.h"
struct IMV { virtual void v0(); virtual void v1(); virtual void SetFloatValue(float f); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void SetVecValue(const float *v, int n); virtual void v14(); virtual void v15(); virtual void GetVecValue(float *v, int n); virtual int VectorSize(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual int GetType(); };
struct FPV { void *vt; IMV *m_pResult; int m_comp; };
void CFunctionProxy::sub_100e33c0(float result)
{
	FPV *p = (FPV *)this;
	if (p->m_pResult->GetType() == 2)
	{
		float v[4];
		int vecSize = p->m_pResult->VectorSize();
		if (p->m_comp >= 0)
		{
			p->m_pResult->GetVecValue(v, vecSize);
			v[p->m_comp] = result;
		}
		else
		{
			for (int i = 0; i < vecSize; i++)
				v[i] = result;
		}
		p->m_pResult->SetVecValue(v, vecSize);
	}
	else
	{
		p->m_pResult->SetFloatValue(result);
	}
}
// END FUNCTION

// FUNCTION: 0x100e3460 size=0x16
#include "CFunctionProxy.h"
// TARGET: ??0CFunctionProxy@@QAE@XZ
CResultProxy::CResultProxy()
{
	*(int *)((char *)this + 4) = 0;
}
CFunctionProxy::CFunctionProxy()
{
	m_unk0c = 0;
	m_unk10 = 0;
}
// END FUNCTION

// FUNCTION: 0x100e3480 size=0x1e
#include "CFunctionProxy.h"

// VC6 writes CFunctionProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CFunctionProxy *pcd_emit_100e3480(const CFunctionProxy &other) { return new CFunctionProxy(other); }

// TARGET: ??_GCFunctionProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100e34a0 size=0xb
namespace lifted {
extern char g_10234afc;
int sub_100e3300();
}
struct CUnknown100e34a0 { int sub_100e34a0(); };
int CUnknown100e34a0::sub_100e34a0()
{
    *(int *)this = (int)&lifted::g_10234afc;
    return lifted::sub_100e3300();
}
// END FUNCTION

// FUNCTION: 0x100e34b0 size=0xa8
#include "CFunctionProxy.h"
#include "CKeyValuesX.h"
struct MatView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual int FindVar(const char *name, bool *found, bool complain);
};
// TARGET: CFunctionProxy::vfunc0
bool CFunctionProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	MatView *mat = (MatView *)pMaterial;
	CKeyValuesX *kv = (CKeyValuesX *)pKeyValues;
	const char *pSrcVar1 = kv->sub_10128590("srcVar1", "");
	if (!pSrcVar1)
		return false;
	bool foundVar;
	m_unk0c = mat->FindVar(pSrcVar1, &foundVar, true);
	if (!foundVar)
		return false;
	const char *pSrcVar2 = kv->sub_10128590("srcVar2", "");
	if (pSrcVar2 && *pSrcVar2) {
		m_unk10 = mat->FindVar(pSrcVar2, &foundVar, true);
		if (!foundVar)
			return false;
	} else {
		m_unk10 = 0;
	}
	return true;
}
// END FUNCTION
