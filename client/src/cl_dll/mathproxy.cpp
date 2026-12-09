// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 73 blocks
#include "client.h"

// FUNCTION: 0x1010c6c0 size=0x2b
#include "CAddProxy.h"
namespace lifted {
struct C100e34b0 { bool sub_100e34b0(int, int); };
}
bool CAddProxy::vfunc0(void* a0, void* a1)
{
    bool t0 = ((lifted::C100e34b0 *)this)->sub_100e34b0(*(int *)&a0, *(int *)&a1);
    if (t0 != 0) {
        if ((*(int *)((char *)this + 0x10)) != 0) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010c6f0 size=0xfb
#include "CAddProxy.h"
struct IMV { virtual void v0(); virtual void v1(); virtual void SetFloatValue(float f); virtual float GetFloatValue(); virtual void v4(); virtual int GetIntValue(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void SetVecValue(const float *v, int n); virtual void v14(); virtual void v15(); virtual void GetVecValue(float *v, int n); virtual int VectorSize(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual int GetType(); };

// TARGET: CAddProxy::vfunc1
void CAddProxy::vfunc1(int)
{
	int type, vecSize;
	sub_100e3560(&type, &vecSize);
	switch (type)
	{
	case 0:
		sub_100e33c0(((IMV *)m_unk0c)->GetFloatValue() + ((IMV *)m_unk10)->GetFloatValue());
		break;
	case 2:
	{
		float a[3], b[3], c[3];
		((IMV *)m_unk0c)->GetVecValue(a, vecSize);
		((IMV *)m_unk10)->GetVecValue(b, vecSize);
		c[0] = a[0] + b[0];
		c[1] = a[1] + b[1];
		c[2] = a[2] + b[2];
		((IMV *)m_unk04)->SetVecValue(c, vecSize);
		break;
	}
	case 4:
		((IMV *)m_unk04)->SetFloatValue((float)(((IMV *)m_unk0c)->GetIntValue() + ((IMV *)m_unk10)->GetIntValue()));
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x1010c7f0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010c820(void);
InterfaceReg g_104df5bc(sub_1010c820, "Add_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010c820 size=0x26
namespace lifted {
extern char g_1023553c;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010c820()
{
    int t0 = lifted::sub_101d12a1(0x14);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_1023553c;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010c850 size=0x1e
#include "CAddProxy.h"

// VC6 writes CAddProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CAddProxy *pcd_emit_1010c850() { return new CAddProxy; }

// TARGET: ??_GCAddProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010c870 size=0x2b
#include "CSubtractProxy.h"
namespace lifted {
struct C100e34b0 { bool sub_100e34b0(int, int); };
}
bool CSubtractProxy::vfunc0(void* a0, void* a1)
{
    bool t0 = ((lifted::C100e34b0 *)this)->sub_100e34b0(*(int *)&a0, *(int *)&a1);
    if (t0 != 0) {
        if ((*(int *)((char *)this + 0x10)) != 0) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010c8a0 size=0xfb
#include "CSubtractProxy.h"
struct IMV { virtual void v0(); virtual void v1(); virtual void SetFloatValue(float f); virtual float GetFloatValue(); virtual void v4(); virtual int GetIntValue(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void SetVecValue(const float *v, int n); virtual void v14(); virtual void v15(); virtual void GetVecValue(float *v, int n); virtual int VectorSize(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual int GetType(); };

// TARGET: CSubtractProxy::vfunc1
void CSubtractProxy::vfunc1(int)
{
	int type, vecSize;
	sub_100e3560(&type, &vecSize);
	switch (type)
	{
	case 0:
		sub_100e33c0(((IMV *)m_unk0c)->GetFloatValue() - ((IMV *)m_unk10)->GetFloatValue());
		break;
	case 2:
	{
		float a[3], b[3], c[3];
		((IMV *)m_unk0c)->GetVecValue(a, vecSize);
		((IMV *)m_unk10)->GetVecValue(b, vecSize);
		c[0] = a[0] - b[0];
		c[1] = a[1] - b[1];
		c[2] = a[2] - b[2];
		((IMV *)m_unk04)->SetVecValue(c, vecSize);
		break;
	}
	case 4:
		((IMV *)m_unk04)->SetFloatValue((float)(((IMV *)m_unk0c)->GetIntValue() - ((IMV *)m_unk10)->GetIntValue()));
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x1010c9a0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010c9d0(void);
InterfaceReg g_104df64c(sub_1010c9d0, "Subtract_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010c9d0 size=0x26
namespace lifted {
extern char g_10235550;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010c9d0()
{
    int t0 = lifted::sub_101d12a1(0x14);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_10235550;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010ca00 size=0x1e
#include "CSubtractProxy.h"

// VC6 writes CSubtractProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CSubtractProxy *pcd_emit_1010ca00() { return new CSubtractProxy; }

// TARGET: ??_GCSubtractProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010ca20 size=0x2b
#include "CMultiplyProxy.h"
namespace lifted {
struct C100e34b0 { bool sub_100e34b0(int, int); };
}
bool CMultiplyProxy::vfunc0(void* a0, void* a1)
{
    bool t0 = ((lifted::C100e34b0 *)this)->sub_100e34b0(*(int *)&a0, *(int *)&a1);
    if (t0 != 0) {
        if ((*(int *)((char *)this + 0x10)) != 0) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010ca50 size=0xfc
#include "CMultiplyProxy.h"
struct IMatVarM {
	virtual void v0(); virtual void v1();
	virtual void SetFloatValue(float);
	virtual float GetFloatValue();
	virtual void v4();
	virtual int GetIntValue();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void SetVecValue(const float *, int);
	virtual void v14(); virtual void v15();
	virtual void GetVecValue(float *, int);
};
struct Vec3x { float v[3]; };
void CMultiplyProxy::vfunc1(int)
{
	int type, size;
	sub_100e3560(&type, &size);
	switch (type) {
	case 0:
		sub_100e33c0(((IMatVarM *)m_unk0c)->GetFloatValue() * ((IMatVarM *)m_unk10)->GetFloatValue());
		break;
	case 2:
	{
		struct { Vec3x b, a, c; } s;
		((IMatVarM *)m_unk0c)->GetVecValue(s.a.v, size);
		((IMatVarM *)m_unk10)->GetVecValue(s.b.v, size);
		s.c.v[0] = s.a.v[0] * s.b.v[0];
		s.c.v[1] = s.a.v[1] * s.b.v[1];
		s.c.v[2] = s.a.v[2] * s.b.v[2];
		((IMatVarM *)m_unk04)->SetVecValue(s.c.v, size);
		break;
	}
	case 4:
		((IMatVarM *)m_unk04)->SetFloatValue((float)(((IMatVarM *)m_unk0c)->GetIntValue() * ((IMatVarM *)m_unk10)->GetIntValue()));
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x1010cb50 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010cb80(void);
InterfaceReg g_104df604(sub_1010cb80, "Multiply_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010cb80 size=0x26
namespace lifted {
extern char g_10235564;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010cb80()
{
    int t0 = lifted::sub_101d12a1(0x14);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_10235564;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010cbb0 size=0x1e
#include "CMultiplyProxy.h"

// VC6 writes CMultiplyProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CMultiplyProxy *pcd_emit_1010cbb0() { return new CMultiplyProxy; }

// TARGET: ??_GCMultiplyProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010cbd0 size=0x2b
#include "CDivideProxy.h"
namespace lifted {
struct C100e34b0 { bool sub_100e34b0(int, int); };
}
bool CDivideProxy::vfunc0(void* a0, void* a1)
{
    bool t0 = ((lifted::C100e34b0 *)this)->sub_100e34b0(*(int *)&a0, *(int *)&a1);
    if (t0 != 0) {
        if ((*(int *)((char *)this + 0x10)) != 0) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010cc00 size=0x121
#include "CDivideProxy.h"
struct MatVarV
{
	virtual void v0(); virtual void v1();
	virtual void SetFloatValue(float f);
	virtual float GetFloatValue();
	virtual void v4();
	virtual int GetIntValue();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void SetVecValue(const float *v, int n);
	virtual void v14(); virtual void v15();
	virtual void GetVecValue(float *v, int n);
};
// TARGET: CDivideProxy::vfunc1
void CDivideProxy::vfunc1(int a)
{
	int type, vecSize;
	sub_100e3560(&type, &vecSize);
	switch (type)
	{
	case 0:
		if (((MatVarV *)m_unk10)->GetFloatValue() != 0.0f)
			sub_100e33c0(((MatVarV *)m_unk0c)->GetFloatValue() / ((MatVarV *)m_unk10)->GetFloatValue());
		break;
	case 2:
	{
		float v1[3], v2[3], v3[3];
		((MatVarV *)m_unk0c)->GetVecValue(v1, vecSize);
		((MatVarV *)m_unk10)->GetVecValue(v2, vecSize);
		v3[0] = v1[0] / v2[0];
		v3[1] = v1[1] / v2[1];
		v3[2] = v1[2] / v2[2];
		((MatVarV *)m_unk04)->SetVecValue(v3, vecSize);
		break;
	}
	case 4:
		if (((MatVarV *)m_unk10)->GetIntValue() != 0)
			((MatVarV *)m_unk04)->SetFloatValue((float)(((MatVarV *)m_unk0c)->GetIntValue() / ((MatVarV *)m_unk10)->GetIntValue()));
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x1010cd30 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010cd60(void);
InterfaceReg g_104df658(sub_1010cd60, "Divide_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010cd60 size=0x26
namespace lifted {
extern char g_10235578;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010cd60()
{
    int t0 = lifted::sub_101d12a1(0x14);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_10235578;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010cd90 size=0x1e
#include "CDivideProxy.h"

// VC6 writes CDivideProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CDivideProxy *pcd_emit_1010cd90() { return new CDivideProxy; }

// TARGET: ??_GCDivideProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010cdb0 size=0x58
#include "CClampProxy.h"
// TARGET: CClampProxy::vfunc0
bool CClampProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CFunctionProxy::sub_100e34b0(pMaterial, pKeyValues))
		return false;
	if (!m_flMin.sub_100e3140(pMaterial, pKeyValues, "min", 0.0f))
		return false;
	return m_flMax.sub_100e3140(pMaterial, pKeyValues, "max", 1.0f) ? true : false;
}
// END FUNCTION

// FUNCTION: 0x1010ce10 size=0x178
#include "CClampProxy.h"

struct MatVarView
{
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual float GetFloat();
	virtual void SetInt(int);
	virtual int GetInt();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
	virtual void SetVec(const float *, int);
	virtual void s14(); virtual void s15();
	virtual void GetVec(float *, int);
};

// TARGET: CClampProxy::vfunc1
void CClampProxy::vfunc1(int)
{
	int type, vecsize;
	sub_100e3560(&type, &vecsize);
	float fMin = m_flMin.sub_100e3270();
	float fMax = m_flMax.sub_100e3270();
	if (fMin > fMax)
	{
		float t = fMin;
		fMin = fMax;
		fMax = t;
	}
	switch (type)
	{
	case 0:
	{
		float f = ((MatVarView *)m_unk0c)->GetFloat();
		if (f < fMin)
			f = fMin;
		else if (f > fMax)
			f = fMax;
		sub_100e33c0(f);
		break;
	}
	case 2:
	{
		float vec[3];
		((MatVarView *)m_unk0c)->GetVec(vec, vecsize);
		for (int i = 0; i < vecsize; i++)
		{
			if (vec[i] < fMin)
				vec[i] = fMin;
			else if (vec[i] > fMax)
				vec[i] = fMax;
		}
		((MatVarView *)m_unk04)->SetVec(vec, vecsize);
		break;
	}
	case 4:
	{
		int v = ((MatVarView *)m_unk0c)->GetInt();
		if ((float)v < fMin)
			v = (int)fMin;
		else if ((float)v > fMax)
			v = (int)fMax;
		((MatVarView *)m_unk04)->SetInt(v);
		break;
	}
	}
}
// END FUNCTION

// FUNCTION: 0x1010cf90 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010cfc0(void);
InterfaceReg g_104df628(sub_1010cfc0, "Clamp_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010cfc0 size=0x26
namespace lifted {
extern char g_1023558c;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010cfc0()
{
    int t0 = lifted::sub_101d12a1(0x2c);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_1023558c;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010cff0 size=0x1e
#include "CClampProxy.h"

// VC6 writes CClampProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CClampProxy *pcd_emit_1010cff0() { return new CClampProxy; }

// TARGET: ??_GCClampProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010d010 size=0x91
#include "CSineProxy.h"
#include "CClampProxy.h"
bool CSineProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	if (!m_SinePeriod.sub_100e3140(pMaterial, pKeyValues, "sinePeriod", 1.0f))
		return false;
	if (!m_SineMax.sub_100e3140(pMaterial, pKeyValues, "sineMax", 1.0f))
		return false;
	if (!m_SineMin.sub_100e3140(pMaterial, pKeyValues, "sineMin", 0.0f))
		return false;
	if (!m_SineTimeOffset.sub_100e3140(pMaterial, pKeyValues, "timeOffset", 0.0f))
		return false;
	return true;
}
// END FUNCTION

// FUNCTION: 0x1010d0b0 size=0x9c
#include "engineclient.h"
#include "CSineProxy.h"
#include "CClampProxy.h"
#include "CFunctionProxy.h"

extern "C" double sin(double);
#pragma intrinsic(sin)



struct SineView {
    void *vt;
    int m_unk04;
    int m_unk08;
    CClampProxy::CInput m_SinePeriod;     // 0xc
    CClampProxy::CInput m_SineMax;        // 0x18
    CClampProxy::CInput m_SineMin;        // 0x24
    CClampProxy::CInput m_SineTimeOffset; // 0x30
};

// TARGET: CSineProxy::vfunc1
void CSineProxy::vfunc1(int)
{
    SineView *p = (SineView *)this;
    float flTimeOffset = p->m_SineTimeOffset.sub_100e3270();
    float flMax = p->m_SineMax.sub_100e3270();
    float flMin = p->m_SineMin.sub_100e3270();
    float flPeriod = p->m_SinePeriod.sub_100e3270();
    if (flPeriod == 0.0f)
        flPeriod = 1.0f;
    double flSine = sin((engine->Time(0) - flTimeOffset) * 6.283185307179586 / flPeriod);
    flSine *= 0.5;
    flSine += 0.5;
    float flResult = (flMax - flMin) * flSine + flMin;
    ((CFunctionProxy *)this)->sub_100e33c0(flResult);
}
// END FUNCTION

// FUNCTION: 0x1010d150 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010d180(void);
InterfaceReg g_104df5c8(sub_1010d180, "Sine_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010d180 size=0x26
namespace lifted {
extern char g_102355a0;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_1010d180()
{
    int t0 = lifted::sub_101d12a1(0x3c);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_102355a0;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010d1b0 size=0x1e
#include "CSineProxy.h"

// VC6 writes CSineProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CSineProxy *pcd_emit_1010d1b0() { return new CSineProxy; }

// TARGET: ??_GCSineProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010d1d0 size=0x8c
#include "CEqualsProxy.h"
#include "Vector.h"

struct CProxyValue
{
	virtual void v0();
	virtual void v1();
	virtual void SetFloatValue(float);
	virtual float GetFloatValue();
	virtual void SetIntValue(int);
	virtual int GetIntValue();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void SetVecValue(float *, int);
	virtual void v14();
	virtual void v15();
	virtual void GetVecValue(float *, int);
	virtual int VectorSize();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual int GetType();
};

// TARGET: CEqualsProxy::vfunc1
void CEqualsProxy::vfunc1(int)
{
	int type, vecSize;
	sub_100e3560(&type, &vecSize);
	switch (type)
	{
	case 0:
		sub_100e33c0(((CProxyValue *)m_unk0c)->GetFloatValue());
		break;
	case 2:
		{
			Vector vec;
			((CProxyValue *)m_unk0c)->GetVecValue(vec.Base(), vecSize);
			((CProxyValue *)m_unk04)->SetVecValue(vec.Base(), vecSize);
		}
		break;
	case 4:
		((CProxyValue *)m_unk04)->SetIntValue(((CProxyValue *)m_unk0c)->GetIntValue());
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x1010d260 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010d290(void);
InterfaceReg g_104df634(sub_1010d290, "Equals_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010d290 size=0x26
namespace lifted {
extern char g_102355b4;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010d290()
{
    int t0 = lifted::sub_101d12a1(0x14);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_102355b4;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010d2c0 size=0x1e
#include "CEqualsProxy.h"

// VC6 writes CEqualsProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CEqualsProxy *pcd_emit_1010d2c0() { return new CEqualsProxy; }

// TARGET: ??_GCEqualsProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010d2e0 size=0xf2
#include "CFracProxy.h"
struct IMatVarF {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual float GetFloatValue();
	virtual void SetIntValue(int);
	virtual int GetIntValue();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void SetVecValue(const float *, int);
	virtual void v14(); virtual void v15();
	virtual void GetVecValue(float *, int);
};
void CFracProxy::vfunc1(int)
{
	int type, size;
	sub_100e3560(&type, &size);
	switch (type) {
	case 0:
	{
		float f = ((IMatVarF *)m_unk0c)->GetFloatValue();
		sub_100e33c0(f - (int)f);
		break;
	}
	case 2:
	{
		float v[3];
		((IMatVarF *)m_unk0c)->GetVecValue(v, size);
		v[0] = v[0] - (int)v[0];
		v[1] = v[1] - (int)v[1];
		v[2] = v[2] - (int)v[2];
		((IMatVarF *)m_unk04)->SetVecValue(v, size);
		break;
	}
	case 4:
		((IMatVarF *)m_unk04)->SetIntValue(((IMatVarF *)m_unk0c)->GetIntValue());
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x1010d3e0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010d410(void);
InterfaceReg g_104df5ec(sub_1010d410, "Frac_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010d410 size=0x26
namespace lifted {
extern char g_102355c8;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010d410()
{
    int t0 = lifted::sub_101d12a1(0x14);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_102355c8;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010d440 size=0x1e
#include "CFracProxy.h"

// VC6 writes CFracProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CFracProxy *pcd_emit_1010d440() { return new CFracProxy; }

// TARGET: ??_GCFracProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010d460 size=0x58
#include "CLinearRampProxy.h"
// TARGET: CLinearRampProxy::vfunc0
bool CLinearRampProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	if (!m_flRate.sub_100e3140(pMaterial, pKeyValues, "rate", 1.0f))
		return false;
	return m_flInitialValue.sub_100e3140(pMaterial, pKeyValues, "initialValue", 0.0f) ? true : false;
}
// END FUNCTION

// FUNCTION: 0x1010d4c0 size=0x4d
#include "engineclient.h"
#include "CLinearRampProxy.h"
#include "CClampProxy.h"
#include "CFunctionProxy.h"



struct LinRampView {
    void *vt;
    int m_unk04;
    int m_unk08;
    CClampProxy::CInput m_flRate;
    CClampProxy::CInput m_flInitialValue;
};

// TARGET: CLinearRampProxy::vfunc1
void CLinearRampProxy::vfunc1(int)
{
    float flValue = ((LinRampView *)this)->m_flRate.sub_100e3270() * engine->Time(0)
        + ((LinRampView *)this)->m_flInitialValue.sub_100e3270();
    ((CFunctionProxy *)this)->sub_100e33c0(flValue);
}
// END FUNCTION

// FUNCTION: 0x1010d510 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010d540(void);
InterfaceReg g_104df61c(sub_1010d540, "LinearRamp_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010d540 size=0x26
namespace lifted {
extern char g_102355dc;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_1010d540()
{
    int t0 = lifted::sub_101d12a1(0x24);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_102355dc;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010d570 size=0x1e
#include "CLinearRampProxy.h"

// VC6 writes CLinearRampProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CLinearRampProxy *pcd_emit_1010d570() { return new CLinearRampProxy; }

// TARGET: ??_GCLinearRampProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010d590 size=0x58
#include "CUniformNoiseProxy.h"
bool CUniformNoiseProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	if (!m_InputMin.sub_100e3140(pMaterial, pKeyValues, "minVal", 0.0f))
		return false;
	return m_InputMax.sub_100e3140(pMaterial, pKeyValues, "maxVal", 1.0f) ? true : false;
}
// END FUNCTION

// FUNCTION: 0x1010d5f0 size=0x3c
#include "engineclient.h"
#include "CUniformNoiseProxy.h"


// TARGET: CUniformNoiseProxy::vfunc1
void CUniformNoiseProxy::vfunc1(int)
{
	sub_100e33c0(enginerandom->RandomFloat(m_InputMin.sub_100e3270(), m_InputMax.sub_100e3270()));
}
// END FUNCTION

// FUNCTION: 0x1010d630 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010d660(void);
InterfaceReg g_104df664(sub_1010d660, "UniformNoise_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010d660 size=0x26
namespace lifted {
extern char g_102355f0;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_1010d660()
{
    int t0 = lifted::sub_101d12a1(0x24);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_102355f0;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010d690 size=0x1e
#include "CUniformNoiseProxy.h"

// VC6 writes CUniformNoiseProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CUniformNoiseProxy *pcd_emit_1010d690() { return new CUniformNoiseProxy; }

// TARGET: ??_GCUniformNoiseProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010d6b0 size=0x94
#include "CGaussianNoiseProxy.h"
#include "CClampProxy.h"
bool CGaussianNoiseProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	if (!m_Mean.sub_100e3140(pMaterial, pKeyValues, "mean", 0.0f))
		return false;
	if (!m_StdDev.sub_100e3140(pMaterial, pKeyValues, "halfwidth", 1.0f))
		return false;
	if (!m_flMinVal.sub_100e3140(pMaterial, pKeyValues, "minVal", -3.402823466e+38f))
		return false;
	if (!m_flMaxVal.sub_100e3140(pMaterial, pKeyValues, "maxVal", 3.402823466e+38f))
		return false;
	return true;
}
// END FUNCTION

// FUNCTION: 0x1010d750 size=0xbb
#include "CGaussianNoiseProxy.h"
#include "CClampProxy.h"
struct CRnd102b8488 { int m_unk; };
extern CRnd102b8488 *g_102b8488;
extern float (CRnd102b8488::*g_101e31e4)(float, float);
void CGaussianNoiseProxy::vfunc1(int)
{
	char *s = (char *)this;
	float mean = ((CClampProxy::CInput *)(s + 0xc))->sub_100e3270();
	float sigma = ((CClampProxy::CInput *)(s + 0x18))->sub_100e3270();
	float v = (g_102b8488->*g_101e31e4)(mean, sigma);
	float hi = ((CClampProxy::CInput *)(s + 0x30))->sub_100e3270();
	float lo = ((CClampProxy::CInput *)(s + 0x24))->sub_100e3270();
	if (lo > hi) { float t = lo; lo = hi; hi = t; }
	if (v < lo) v = lo;
	else if (v > hi) v = hi;
	sub_100e33c0(v);
}
// END FUNCTION

// FUNCTION: 0x1010d810 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010d840(void);
InterfaceReg g_104df640(sub_1010d840, "GaussianNoise_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010d840 size=0x26
namespace lifted {
extern char g_10235604;
struct C100e32d0 { int sub_100e32d0(); };
int sub_101d12a1(int);
}
int sub_1010d840()
{
    int t0 = lifted::sub_101d12a1(0x3c);
    if (t0 != 0) {
        int t1 = ((lifted::C100e32d0 *)t0)->sub_100e32d0();
        *(int *)((char *)t0) = (int)&lifted::g_10235604;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010d870 size=0x1e
#include "CGaussianNoiseProxy.h"

// VC6 writes CGaussianNoiseProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CGaussianNoiseProxy *pcd_emit_1010d870() { return new CGaussianNoiseProxy; }

// TARGET: ??_GCGaussianNoiseProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010d890 size=0x94
#include "CExponentialProxy.h"
bool CExponentialProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CFunctionProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	if (!m_flScale.sub_100e3140(pMaterial, pKeyValues, "scale", 1.0f))
		return false;
	if (!m_flOffset.sub_100e3140(pMaterial, pKeyValues, "offset", 0.0f))
		return false;
	if (!m_flMax.sub_100e3140(pMaterial, pKeyValues, "minVal", -3.402823466e+38f))
		return false;
	if (!m_flMin.sub_100e3140(pMaterial, pKeyValues, "maxVal", 3.402823466e+38f))
		return false;
	return true;
}
// END FUNCTION

// FUNCTION: 0x1010d930 size=0xd0
#include "CExponentialProxy.h"
#include "math.h"
struct ExpVar { virtual void v0(); virtual void v1(); virtual void v2(); virtual float GetFloat(); };
// TARGET: CExponentialProxy::vfunc1
void CExponentialProxy::vfunc1(int)
{
	double e = exp(((ExpVar *)m_unk0c)->GetFloat() + m_flOffset.sub_100e3270());
	float flVal = m_flScale.sub_100e3270() * e;
	float a = m_flMin.sub_100e3270();
	float b = m_flMax.sub_100e3270();
	if (b > a) {
		float t = b; b = a; a = t;
	}
	if (flVal < b)
		flVal = b;
	else if (flVal > a)
		flVal = a;
	sub_100e33c0(flVal);
}
// END FUNCTION

// FUNCTION: 0x1010da00 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010da30(void);
InterfaceReg g_104df5d4(sub_1010da30, "Exponential_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010da30 size=0x26
namespace lifted {
extern char g_10235618;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010da30()
{
    int t0 = lifted::sub_101d12a1(0x44);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_10235618;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010da60 size=0x1e
#include "CExponentialProxy.h"

// VC6 writes CExponentialProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CExponentialProxy *pcd_emit_1010da60() { return new CExponentialProxy; }

// TARGET: ??_GCExponentialProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010da80 size=0x1c
#include "CAbsProxy.h"

extern "C" double fabs(double);
#pragma intrinsic(fabs)

struct IMatVarView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual float GetFloatValue();
};

// TARGET: CAbsProxy::vfunc1
void CAbsProxy::vfunc1(int)
{
    sub_100e33c0(fabs(((IMatVarView *)m_unk0c)->GetFloatValue()));
}
// END FUNCTION

// FUNCTION: 0x1010daa0 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010dad0(void);
InterfaceReg g_104df5e0(sub_1010dad0, "Abs_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010dad0 size=0x26
namespace lifted {
extern char g_1023562c;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010dad0()
{
    int t0 = lifted::sub_101d12a1(0x14);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_1023562c;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010db00 size=0x1e
#include "CAbsProxy.h"

// VC6 writes CAbsProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CAbsProxy *pcd_emit_1010db00() { return new CAbsProxy; }

// TARGET: ??_GCAbsProxy@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1010db20 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010db50(void);
InterfaceReg g_104df610(sub_1010db50, "Empty_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010db50 size=0x18
namespace lifted {
extern char g_10235640;
int sub_101d12a1(int);
}
int sub_1010db50()
{
    int t0 = lifted::sub_101d12a1(4);
    if (t0 != 0) {
        *(int *)((char *)t0) = (int)&lifted::g_10235640;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010db70 size=0x5
#include "CEmptyProxy.h"
bool CEmptyProxy::vfunc0(void* a0, void* a1)
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1010db80 size=0x3
#include "CEmptyProxy.h"
void CEmptyProxy::vfunc1(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x1010db90 size=0xc
#include "CEmptyProxy.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int); };
}
void CEmptyProxy::vfunc2()
{
    if (((int)this) != 0) {
        ((lifted::V *)this)->f3(1);
    }
}
// END FUNCTION

// FUNCTION: 0x1010dba0 size=0x20
#include "CEmptyProxy.h"
namespace lifted {
extern char g_10227c5c;
int sub_101d1296(int);
}
void * CEmptyProxy::vfunc3(char a0)
{
    *(int *)this = (int)&lifted::g_10227c5c;
    if ((a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x1010dbc0 size=0x8f
#include "CLessOrEqualProxy.h"
#include "CKeyValuesX.h"
struct IMatView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual void *FindVar(const char *name, bool *pFound, bool bComplain); };
bool CLessOrEqualProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	CKeyValuesX *kv = (CKeyValuesX *)pKeyValues;
	IMatView *mat = (IMatView *)pMaterial;
	const char *pLessEqualVar = kv->sub_10128590("lessEqualVar", "");
	if (!pLessEqualVar)
		return false;
	bool foundVar;
	m_pLessVar = mat->FindVar(pLessEqualVar, &foundVar, true);
	if (!foundVar)
		return false;
	const char *pGreaterVar = kv->sub_10128590("greaterVar", "");
	if (!pGreaterVar)
		return false;
	m_pGreaterVar = mat->FindVar(pGreaterVar, &foundVar, true);
	if (!foundVar)
		return false;
	bool ok = CFunctionProxy::vfunc0(pMaterial, pKeyValues);
	ok = ok && m_unk10;
	return ok;
}
// END FUNCTION

// FUNCTION: 0x1010dc50 size=0xe9
#include "CLessOrEqualProxy.h"
struct IMV { virtual void v0(); virtual void v1(); virtual void SetFloatValue(float f); virtual float GetFloatValue(); virtual void v4(); virtual int GetIntValue(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void SetVecValue(const float *v, int n); virtual void v14(); virtual void v15(); virtual void GetVecValue(float *v, int n); virtual int VectorSize(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual int GetType(); };

// TARGET: CLessOrEqualProxy::vfunc1
void CLessOrEqualProxy::vfunc1(int)
{
	IMV *pSource;
	if (((IMV *)m_unk0c)->GetFloatValue() <= ((IMV *)m_unk10)->GetFloatValue())
		pSource = (IMV *)m_pLessVar;
	else
		pSource = (IMV *)m_pGreaterVar;
	int vecSize = 0;
	int type = ((IMV *)m_unk04)->GetType();
	if (type == 2)
	{
		if (m_unk08 >= 0)
			type = 0;
		vecSize = ((IMV *)m_unk04)->VectorSize();
	}
	else if (type == 6)
	{
		type = pSource->GetType();
		if (type == 2)
			vecSize = pSource->VectorSize();
	}
	switch (type)
	{
	case 0:
		sub_100e33c0(pSource->GetFloatValue());
		break;
	case 2:
	{
		float buf[3];
		pSource->GetVecValue(buf, vecSize);
		((IMV *)m_unk04)->SetVecValue(buf, vecSize);
		break;
	}
	case 4:
		((IMV *)m_unk04)->SetFloatValue((float)pSource->GetIntValue());
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x1010dd40 size=0x5
#define PCD_INITIALIZERS
#include "InterfaceReg.h"
void * sub_1010dd70(void);
InterfaceReg g_104df5f8(sub_1010dd70, "LessOrEqual_IMaterialProxy003");
// END FUNCTION

// FUNCTION: 0x1010dd70 size=0x26
namespace lifted {
extern char g_10235654;
struct C100e3460 { int sub_100e3460(); };
int sub_101d12a1(int);
}
int sub_1010dd70()
{
    int t0 = lifted::sub_101d12a1(0x1c);
    if (t0 != 0) {
        int t1 = ((lifted::C100e3460 *)t0)->sub_100e3460();
        *(int *)((char *)t0) = (int)&lifted::g_10235654;
        return t0;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1010dda0 size=0x1e
#include "CLessOrEqualProxy.h"

// VC6 writes CLessOrEqualProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CLessOrEqualProxy *pcd_emit_1010dda0() { return new CLessOrEqualProxy; }

// TARGET: ??_GCLessOrEqualProxy@@UAEPAXI@Z
// END FUNCTION
