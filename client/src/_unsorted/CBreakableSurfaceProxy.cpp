// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100b9b70 size=0x10
#include "CBreakableSurfaceProxy.h"

// needs header_patch.md (the ctor declaration)
// TARGET: ??0CBreakableSurfaceProxy@@QAE@XZ
CBreakableSurfaceProxy::CBreakableSurfaceProxy()
{
	m_BaseTextureVar = 0;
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
