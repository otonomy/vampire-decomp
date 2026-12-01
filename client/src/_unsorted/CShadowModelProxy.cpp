// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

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
