// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10115330 size=0x2c
#include "ParticleSphereProxy.h"
struct IMat_10115330 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void *FindVar(const char *name, void *found, bool complain); };
#pragma optimize("", off)
bool ParticleSphereProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	m_pLights = ((IMat_10115330 *)pMaterial)->FindVar("$lights", 0, false);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10115360 size=0xc7
#include "ParticleSphereProxy.h"
struct CView
{
	int sub_10115520();
	char *sub_10115500();
	float *sub_101154e0();
};
void sub_10115540(float *plane, char *pos, float *out);
struct ILightsV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(unsigned int, void *); };
#pragma optimize("", off)
// TARGET: ParticleSphereProxy::vfunc1
void ParticleSphereProxy::vfunc1(int a)
{
	int i;
	if (!a || !m_pLights)
		return;
	{
		CView *pView = (CView *)a;
		for (i = 0; i < pView->sub_10115520(); ++i) {
			char *const pEl = pView->sub_10115500() + i * 16;
			sub_10115540(pView->sub_101154e0(), pEl, (float *)((char *)this + i * 12 + 0x10));
			*(int *)((char *)this + i * 4 + 0x100) = *(int *)(pEl + 0xc);
		}
		((ILightsV *)m_pLights)->v8(0x494c5350, (char *)this + 4);
		*(int *)((char *)this + 0xc) = pView->sub_10115520();
	}
}
#pragma optimize("", on)
// END FUNCTION

// FUNCTION: 0x10115430 size=0x38
#include "ParticleSphereProxy.h"
#pragma optimize("", off)
// TARGET: ParticleSphereProxy::vfunc2
void ParticleSphereProxy::vfunc2()
{
	delete this;
}
// END FUNCTION

// FUNCTION: 0x10115470 size=0x2e
#include "ParticleSphereProxy.h"
#pragma optimize("", off)
void *ParticleSphereProxy::sub_10115470(unsigned int flags)
{
	sub_101154a0();
	if (flags & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x101154a0 size=0x1c
#include "ParticleSphereProxy.h"
ParticleSphereProxy::~ParticleSphereProxy()
{
}
// END FUNCTION
