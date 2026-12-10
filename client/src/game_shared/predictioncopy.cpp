// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 46 blocks
#include "client.h"

// FUNCTION: 0x10123300 size=0xaf
#include <stdarg.h>
#include "CPredictionCopy.h"
extern "C" __declspec(dllimport) void Msg(const char *pMsg, ...);
extern int (*g_101e31a8)(char *, int, const char *, va_list);
void CPredictionCopy::ReportFieldsDiffer(const char *fmt, ...)
{
	if (!m_bShouldReport) return;
	++m_nErrorCount;
	if (m_bDescribeFields && m_FieldCompareFunc) return;
	const char *fieldname = "empty";
	if (m_pCurrentField) {
		fieldname = m_pCurrentField->fieldName ? m_pCurrentField->fieldName : "NULL";
	}
	va_list argptr;
	char data[4096];
	va_start(argptr, fmt);
	g_101e31a8(data, sizeof(data), fmt, argptr);
	va_end(argptr);
	if (m_nErrorCount == 1) Msg("\n");
	Msg("%03i %s::%s - %s", m_nErrorCount, m_pCurrentClassName, fieldname, data);
	m_bShouldReport = false;
}
// END FUNCTION

// FUNCTION: 0x101233b0 size=0xbb
#include "CPredictionCopy.h"
#include <stdarg.h>
extern const char *g_102c2418[];
extern int (__cdecl *g_101e31a8)(char *, int, const char *, va_list);
typedef void (*CompareFn_101233b0)(const char *cls, const char *name, const char *type, bool a, bool b, bool c, bool d, const char *buf);
void sub_101233b0(CPredictionCopy *self, int dt, const char *fmt, ...)
{
	if (!self->m_bReport || !self->m_FieldCompareFunc)
		return;
	const char *fieldname = "empty";
	unsigned int flags = 0;
	if (self->m_pCurrentField)
	{
		flags = (short)self->m_pCurrentField->m_Flags;
		const char *const &name = self->m_pCurrentField->fieldName;
		fieldname = name ? name : "NULL";
	}
	char data[0x1000];
	va_list argptr;
	va_start(argptr, fmt);
	g_101e31a8(data, sizeof(data), fmt, argptr);
	va_end(argptr);
	((CompareFn_101233b0)self->m_FieldCompareFunc)(self->m_pCurrentClassName, fieldname, g_102c2418[self->m_pCurrentField->a], (flags >> 8) & 1, (flags >> 10) & 1, dt != 1, dt == 2, data);
	self->m_bReport = false;
}
// END FUNCTION

// FUNCTION: 0x10123470 size=0x10
struct SD { char pad[0x12]; unsigned short w; };
struct CView { char pad[0x18]; SD *m18; char sub_10123470(); };
// TARGET: ?sub_10123470@CView@@QAEDXZ
char CView::sub_10123470() { unsigned short t = m18->w; char c; { if ((int)this == -1) c = ~(unsigned short)(t >> 10); else c = ~(unsigned short)(t >> 10); } c &= 1; return c; }
// END FUNCTION

// FUNCTION: 0x10123480 size=0x37
#include <string.h>
struct PCW {
  char pad[0x14]; bool m_b14;
  bool sub_10123470();
  int sub_10123480(int size, const void *a, const void *b);
};
// TARGET: PCW::sub_10123480
int PCW::sub_10123480(int size, const void *a, const void *b)
{
  if (!m_b14) return 0;
  if (sub_10123470())
    return memcmp(a, b, size) == 0;
  return 1;
}
// END FUNCTION

// FUNCTION: 0x101234c0 size=0x3d
namespace lifted {
extern char g_102c25c0;
extern char g_102c25d4;
int sub_10123300(int, int, int);
int sub_101233b0(int, int, int, int);
}
struct CUnknown101234c0 { void sub_101234c0(int, int, int, int); };
void CUnknown101234c0::sub_101234c0(int a0, int a1, int a2, int a3)
{
    if ((*(char *)((char *)this + 0x14)) != 0) {
        if (a0 == 0) {
            lifted::sub_10123300((int)this, (int)&lifted::g_102c25d4, a1);
        }
        lifted::sub_101233b0((int)this, a0, (int)&lifted::g_102c25c0, a1);
    }
}
// END FUNCTION

// FUNCTION: 0x10123500 size=0x50
namespace lifted {
extern char g_102c25f4;
extern char g_102c2600;
int sub_10123300(int, int, int, int, int);
int sub_101233b0(int, int, int, int);
}
struct CUnknown10123500 { void sub_10123500(int, int, int, int); };
void CUnknown10123500::sub_10123500(int a0, int a1, int a2, int a3)
{
    char t0 = *(char *)((char *)this + 0x14);
    if (t0 != 0) {
        if (a0 == 0) {
            int t1 = *(signed short *)((char *)a1);
            lifted::sub_10123300((int)this, (int)&lifted::g_102c2600, *(signed short *)((char *)a2), t1, t1 - (*(signed short *)((char *)a2)));
        }
        lifted::sub_101233b0((int)this, a0, (int)&lifted::g_102c25f4, *(signed short *)((char *)a1));
    }
}
// END FUNCTION

// FUNCTION: 0x10123550 size=0xda
#include "CPredictionCopy.h"
struct IModelInfoV { virtual void v0(); virtual const char *GetModelName(const void *m); virtual const void *GetModel(int i); };
struct EA { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); };
struct EB : EA { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); };
struct EC : EB { virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); };
struct ED : EC { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); };
struct IEngV : ED { virtual void e0(); virtual void COM_FileBase(const char *in, char *out); };
extern IModelInfoV *g_104a57f8;
extern IEngV *g_104a57d4;
void CPredictionCopy::sub_10123550(int dt, int *outvalue, const int *invalue, int count)
{
	if (!m_bErrorCheck)
		return;
	if (dt == 0) {
		int i = 0;
		ReportFieldsDiffer("int differs (net %i pred %i) diff(%i)\n", invalue[i], outvalue[i], outvalue[i] - invalue[i]);
	}
	bool described = false;
	if ((short)(m_pCurrentField->m_Flags & 0x2000)) {
		const void *m = g_104a57f8->GetModel(outvalue[0]);
		if (m) {
			described = true;
			char shortfile[512];
			shortfile[0] = 0;
			g_104a57d4->COM_FileBase(g_104a57f8->GetModelName(m), shortfile);
			sub_101233b0(dt, "integer (%i->%s)\n", outvalue[0], shortfile);
		}
	}
	if (!described)
		sub_101233b0(dt, "integer (%i)\n", outvalue[0]);
}
// END FUNCTION

// FUNCTION: 0x10123630 size=0x71
#include "CPredictionCopy.h"
void CPredictionCopy::sub_10123630(int dt, bool *outvalue, const bool *invalue, int count)
{
    if (!m_bErrorCheck)
        return;
    if (dt == 0)
    {
        int i = 0;
        ReportFieldsDiffer("bool differs (net %s pred %s)\n", (invalue[i]) ? "true" : "false", (outvalue[i]) ? "true" : "false");
    }
    sub_101233b0(dt, "bool (%s)\n", (outvalue[0]) ? "true" : "false");
}
// END FUNCTION

// FUNCTION: 0x101236b0 size=0x5d
class CPredictionCopy_101236b0
{
public:
	char m_pad0[0x14];
	bool m_bErrorCheck;

	void sub_10123300( const char *fmt, ... );
	void sub_101233b0( int dt, const char *fmt, ... );
	void sub_101236b0( int dt, float *outvalue, const float *invalue, int count );
};

void CPredictionCopy_101236b0::sub_101236b0( int dt, float *outvalue, const float *invalue, int count )
{
	if ( !m_bErrorCheck )
		return;

	if ( dt == 0 )
	{
		int i = 0;
		sub_10123300( "float differs (net %f pred %f) diff(%f)\n", invalue[ i ], outvalue[ i ], outvalue[ i ] - invalue[ i ] );
	}

	sub_101233b0( dt, "float (%f)\n", outvalue[ 0 ] );
}
// END FUNCTION

// FUNCTION: 0x10123710 size=0x42
namespace lifted {
extern char g_102c26ec;
extern char g_102c26fc;
int sub_10123300(int, int, int, int);
int sub_101233b0(int, int, int, int);
}
struct CUnknown10123710 { void sub_10123710(int, int, int); };
void CUnknown10123710::sub_10123710(int a0, int a1, int a2)
{
    if ((*(char *)((char *)this + 0x14)) != 0) {
        if (a0 == 0) {
            lifted::sub_10123300((int)this, (int)&lifted::g_102c26fc, a2, a1);
        }
        lifted::sub_101233b0((int)this, a0, (int)&lifted::g_102c26ec, a1);
    }
}
// END FUNCTION

// FUNCTION: 0x10123760 size=0x9f
#include "CPredictionCopy.h"
#include "Vector.h"
void CPredictionCopy::sub_10123760(int dt, Vector &outValue, const Vector &inValue)
{
    if (!m_bErrorCheck)
        return;
    if (dt == 0)
    {
        Vector delta = outValue - inValue;
        ReportFieldsDiffer("vec differs (net %f %f %f - pred %f %f %f) delta(%f %f %f)\n",
            inValue.x, inValue.y, inValue.z,
            outValue.x, outValue.y, outValue.z,
            delta.x, delta.y, delta.z);
    }
    sub_101233b0(dt, "vector (%f %f %f)\n", outValue.x, outValue.y, outValue.z);
}
// END FUNCTION

// FUNCTION: 0x10123800 size=0x9f
#include "Vector.h"
#include "CPredictionCopy.h"
// TARGET: CPredictionCopy::sub_10123800
void CPredictionCopy::sub_10123800(int dt, Vector *outValue, const Vector *inValue, int count)
{
    if (!m_bErrorCheck)
        return;
    if (dt == 0) {
        int i = 0;
        Vector delta = outValue[i] - inValue[i];
        ReportFieldsDiffer("vec[] differs (1st diff) (net %f %f %f - pred %f %f %f) delta(%f %f %f)\n",
            inValue[i].x, inValue[i].y, inValue[i].z,
            outValue[i].x, outValue[i].y, outValue[i].z,
            delta.x, delta.y, delta.z);
    }
    sub_101233b0(dt, "vector (%f %f %f)\n", outValue[0].x, outValue[0].y, outValue[0].z);
}
// END FUNCTION

// FUNCTION: 0x101238a0 size=0x126
#include "CBaseEntityList.h"
#include "C_BaseEntity.h"
#include "CBaseHandle.h"
#include "type_info.h"
struct CEntInfoX { void *m_pEntity; int m_SerialNumber; int m_pPrev; };
struct CEntListX { int m_pad; CEntInfoX m_Ents[1]; };
inline void *GetHandleEnt(const CBaseHandle &h)
{
	if (h.m_Index == 0xffffffff)
		return 0;
	CEntInfoX *p = &((CEntListX *)g_pEntityList)->m_Ents[h.m_Index & 0x1fff];
	if (p->m_SerialNumber == (int)(h.m_Index >> 13))
		return p->m_pEntity;
	return 0;
}
class CPredCopyX
{
public:
	char m_pad[0x14];
	bool m_bErrorCheck;
	void sub_10123300(const char *fmt, ...);
	void sub_101233b0(int dt, const char *fmt, ...);
	void sub_101238a0(int dt, CBaseHandle *outvalue, const CBaseHandle *invalue, int count);
};
// TARGET: CPredCopyX::sub_101238a0
void CPredCopyX::sub_101238a0(int dt, CBaseHandle *outvalue, const CBaseHandle *invalue, int count)
{
	if (!m_bErrorCheck)
		return;
	if (dt == 0)
	{
		int i = 0;
		sub_10123300("EHandles differ (net) 0x%p (pred) 0x%p\n", GetHandleEnt(invalue[i]), GetHandleEnt(outvalue[i]));
	}
	C_BaseEntity *ent = (C_BaseEntity *)GetHandleEnt(outvalue[0]);
	if (ent)
	{
		const char *classname = ent->vfunc114();
		if (!classname[0])
			classname = typeid(*ent).name();
		sub_101233b0(dt, "EHandle (0x%p->%s)", GetHandleEnt(outvalue[0]), classname);
	}
	else
	{
		sub_101233b0(dt, "EHandle (NULL)");
	}
}
// END FUNCTION

// FUNCTION: 0x101239d0 size=0x32
#include <string.h>
struct CPC {
	char pad[0x2c];
	bool m_b2c;
	void sub_101239d0(int type, void *outvalue, const void *invalue, int count);
};
void CPC::sub_101239d0(int type, void *outvalue, const void *invalue, int count)
{
	if (!m_b2c || type == 1)
		return;
	memcpy(outvalue, invalue, sizeof(short) * count);
}
// END FUNCTION

// FUNCTION: 0x10123a10 size=0x48
struct PredView {
	char pad[0x14];
	bool m_b14;
	int sub_10123a10(const short *outvalue, const short *invalue, int count);
	bool sub_10123470();
};
int PredView::sub_10123a10(const short *outvalue, const short *invalue, int count)
{
	if (!m_b14)
		return 0;
	if (sub_10123470()) {
		for (int i = 0; i < count; i++) {
			if (outvalue[i] != invalue[i])
				return 0;
		}
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10123a60 size=0x23
#include <string.h>
struct S10123a60 {
	char pad[0x2c]; bool m_b;
	void sub_10123a60(int a, int *dst, int *src, int n);
};
void S10123a60::sub_10123a60(int a, int *dst, int *src, int n)
{
	if (m_b && a != 1)
		memcpy(dst, src, n * 4);
}
// END FUNCTION

// FUNCTION: 0x10123a90 size=0x81
#include "CPredictionCopy.h"
char CPredictionCopy::sub_10123470()
{
	unsigned short t = m_pCurrentField->m_Flags;
	t >>= 10;
	char c = ~t;
	c &= 1;
	return c;
}
// TARGET: ?sub_10123a90@CPredictionCopy@@QAEHPAHPBHH@Z
int CPredictionCopy::sub_10123a90(int *outvalue, const int *invalue, int count)
{
	if (!m_bErrorCheck)
		return 0;

	if (sub_10123470())
	{
		for (int i = 0; i < count; i++)
		{
			if (outvalue[i] == invalue[i])
				continue;

			ReportFieldsDiffer("int differs (net %i pred %i) diff(%i)\n", invalue[i], outvalue[i], outvalue[i] - invalue[i]);
			return 0;
		}
	}

	return 1;
}
// END FUNCTION

// FUNCTION: 0x10123b20 size=0x2f
extern "C" void *memcpy(void *, const void *, unsigned int);
struct PC {
	char pad[0x2c]; char m_b;
	void sub_10123b20(int mode, void *dst, const void *src, unsigned int n);
};
void PC::sub_10123b20(int mode, void *dst, const void *src, unsigned int n)
{
	if (m_b && mode != 1)
		memcpy(dst, src, n);
}
// END FUNCTION

// FUNCTION: 0x10123b50 size=0x49
struct PredView {
	char pad[0x14];
	bool m_b14;
	int sub_10123b50(const char *outvalue, const char *invalue, int count);
	bool sub_10123470();
};
int PredView::sub_10123b50(const char *outvalue, const char *invalue, int count)
{
	if (!m_b14)
		return 0;
	if (sub_10123470()) {
		for (int i = 0; i < count; i++) {
			if (outvalue[i] != invalue[i])
				return 0;
		}
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10123ba0 size=0x23
#include <string.h>
struct CCopy { char pad[0x2c]; bool m_b; void sub_10123ba0(int type, void *dst, const void *src, int n); };
// TARGET: ?sub_10123ba0@CCopy@@QAEXHPAXPBXH@Z
void CCopy::sub_10123ba0(int type, void *dst, const void *src, int n) { if (m_b && type != 1) memcpy(dst, src, n * 4); }
// END FUNCTION

// FUNCTION: 0x10123bd0 size=0xba
#include "CPredictionCopy.h"
#include <math.h>
char CPredictionCopy::sub_10123470()
{
	unsigned short t = m_pCurrentField->m_Flags;
	t >>= 10;
	char c = ~t;
	c &= 1;
	return c;
}
// TARGET: ?sub_10123bd0@CPredictionCopy@@QAEHPBM0H@Z
int CPredictionCopy::sub_10123bd0(const float *outvalue, const float *invalue, int count)
{
	if (!m_bErrorCheck)
		return 0;
	int retval = 1;
	if (sub_10123470())
	{
		float tolerance = 0.0f;
		short flags = m_pCurrentField->m_Flags;
		bool usetolerance = (flags & 0x1800) != 0;
		if (usetolerance)
		{
			if (flags & 0x800)
				tolerance = 0.125f;
			else
				tolerance = 0.001f;
		}
		for (int i = 0; i < count; i++)
		{
			if (outvalue[i] == invalue[i])
				continue;
			if (usetolerance)
			{
				if (fabs(outvalue[i] - invalue[i]) < tolerance)
				{
					retval = 2;
					continue;
				}
			}
			return 0;
		}
	}
	return retval;
}
// END FUNCTION

// FUNCTION: 0x10123c90 size=0x36
#include <string.h>
struct CPC {
	char pad[0x2c];
	bool m_b2c;
	void sub_10123c90(int type, char *outstr, const char *instr);
};
void CPC::sub_10123c90(int type, char *outstr, const char *instr)
{
	if (!m_b2c || type == 1)
		return;
	memcpy(outstr, instr, strlen(instr) + 1);
}
// END FUNCTION

// FUNCTION: 0x10123cd0 size=0x5f
#include "CPredictionCopy.h"

// TARGET: CPredictionCopy::sub_10123cd0
extern "C" int strcmp(const char *, const char *);

int CPredictionCopy::sub_10123cd0(const char *a0, const char *a1)
{
	if (!m_u0[0x14])
		return 0;
	if (sub_10123470())
	{
		if (strcmp(a0, a1) != 0)
			return 0;
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10123d30 size=0x19
namespace lifted {
struct C10123e30 { int sub_10123e30(int, int, int, int); };
}
struct CUnknown10123d30 { int sub_10123d30(int, int, int); };
int CUnknown10123d30::sub_10123d30(int a0, int a1, int a2)
{
    return ((lifted::C10123e30 *)this)->sub_10123e30(a0, a1, a2, 1);
}
// END FUNCTION

// FUNCTION: 0x10123d50 size=0xdb
#include "CPredictionCopy.h"
#include "Vector.h"
#include <math.h>

char CPredictionCopy::sub_10123470()
{
	unsigned short t = m_pCurrentField->m_Flags;
	t >>= 10;
	char c = ~t;
	c &= 1;
	return c;
}
// TARGET: CPredictionCopy::sub_10123d50
int CPredictionCopy::sub_10123d50(const Vector &outValue, const Vector &inValue)
{
	if (!m_bErrorCheck)
		return 0;
	if (sub_10123470())
	{
		if (outValue != inValue)
		{
			float tol = 0.0f;
			char b = (m_pCurrentField->m_Flags >> 11) & 1;
			if (b)
				tol = 0.125f;
			Vector delta = outValue - inValue;
			if (fabs(delta.x) <= tol && fabs(delta.y) <= tol && fabs(delta.z) <= tol)
				return 2;
		}
		return 0;
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10123e30 size=0x35
#include <string.h>
struct PCV {
  char pad[0x2c]; bool m_b2c;
  void sub_10123e30(int type, void *dst, void *src, int count);
};
// TARGET: PCV::sub_10123e30
void PCV::sub_10123e30(int type, void *dst, void *src, int count)
{
  if (m_b2c && type != 1)
    memcpy(dst, src, count * 12);
}
// END FUNCTION

// FUNCTION: 0x10123e70 size=0x11a
#include <math.h>
#include "Vector.h"

struct tdesc_ext_t
{
	int a;
	const char *fieldName;
	char pad[10];
	unsigned short flags;
};

struct PredCopyLocal
{
	char pad0[0x14];
	bool m_bErrorCheck;
	char pad1[3];
	tdesc_ext_t *m_pCurrentField;

	char sub_10123470();
	int sub_10123e70(Vector *outValue, const Vector *inValue, int count);
};

char PredCopyLocal::sub_10123470()
{
	return (m_pCurrentField->flags & 0x0400) == 0;
}

// TARGET: PredCopyLocal::sub_10123e70
int PredCopyLocal::sub_10123e70(Vector *outValue, const Vector *inValue, int count)
{
	if (!m_bErrorCheck)
		return 0;

	int retval = 1;

	if (sub_10123470())
	{
		float tolerance = 0.0f;
		bool usetolerance = (m_pCurrentField->flags & 0x0800) != 0;
		if (usetolerance)
		{
			tolerance = 0.125f;
		}

		for (int i = 0; i < count; i++)
		{
			if (outValue[i] == inValue[i])
				continue;

			Vector delta = outValue[i] - inValue[i];

			if (usetolerance)
			{
				if (fabs(delta.x) <= tolerance &&
					fabs(delta.y) <= tolerance &&
					fabs(delta.z) <= tolerance)
				{
					retval = 2;
					continue;
				}
			}
			return 0;
		}
	}

	return retval;
}
// END FUNCTION

// FUNCTION: 0x10123f90 size=0x30
struct PC {
	char pad[0x2c]; char m_b;
	void sub_10123f90(int mode, int *dst, const int *src, int n);
};
void PC::sub_10123f90(int mode, int *dst, const int *src, int n)
{
	if (m_b && mode != 1) {
		for (int i = 0; i < n; i++)
			dst[i] = src[i];
	}
}
// END FUNCTION

// FUNCTION: 0x10123fc0 size=0xa2
#include "CPredictionCopy.h"
#include "CBaseHandle.h"
#include "ehandle.h"

int CPredictionCopy::sub_10123fc0(int *a, const int *b, int count)
{
	if (!m_u0[0x14])
		return 0;
	if (sub_10123470())
	{
		const CBaseHandle *pa = (const CBaseHandle *)a;
		const CBaseHandle *pb = (const CBaseHandle *)b;
		for (int i = 0; i < count; i++)
		{
			if (pa[i].Get() != pb[i].Get())
				return 0;
		}
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10124070 size=0x374
#include "CPredictionCopy.h"
#include "datamap.h"
#include "Vector.h"

extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
extern "C" int __cdecl memcmp(const void *, const void *, unsigned int);
extern "C" unsigned int __cdecl strlen(const char *);
#pragma intrinsic(memcpy, memcmp, strlen)

__declspec(dllimport) void Warning(const char *pMsg, ...);

char CPredictionCopy::sub_10123470()
{
	return !(m_pCurrentField->m_Flags & 0x400);
}

int CPredictionCopy::sub_10123480(int size, const void *outdata, const void *indata)
{
	if (!m_bErrorCheck)
		return 0;
	if (!sub_10123470())
		return 1;
	return memcmp(outdata, indata, size) == 0;
}

void CPredictionCopy::sub_10123a60(int dt, int *outvalue, const int *invalue, int count)
{
	if (!m_bPerformCopy || dt == 1)
		return;
	memcpy(outvalue, invalue, count * sizeof(int));
}

void CPredictionCopy::sub_10123b20(int dt, bool *outvalue, const bool *invalue, unsigned int count)
{
	if (!m_bPerformCopy || dt == 1)
		return;
	memcpy(outvalue, invalue, count * sizeof(bool));
}

void CPredictionCopy::sub_10123ba0(int dt, float *outvalue, const float *invalue, int count)
{
	if (!m_bPerformCopy || dt == 1)
		return;
	memcpy(outvalue, invalue, count * sizeof(float));
}

void CPredictionCopy::sub_10123c90(int dt, char *outstring, const char *instring)
{
	if (!m_bPerformCopy || dt == 1)
		return;
	memcpy(outstring, instring, strlen(instring) + 1);
}

void CPredictionCopy::sub_10123e30(int dt, Vector *outValue, const Vector *inValue, int count)
{
	if (!m_bPerformCopy || dt == 1)
		return;
	memcpy(outValue, inValue, count * sizeof(Vector));
}

// TARGET: ?sub_10124070@CPredictionCopy@@QAEHHPAUdatamap_t@@PAUtypedescription_t@@H@Z
int CPredictionCopy::sub_10124070(int nChainCount, datamap_t *dmap, typedescription_t *pFields, int fieldCount)
{
	m_pCurrentMap = dmap;
	if (!m_pCurrentClassName)
		m_pCurrentClassName = dmap->dataClassName;

	for (int i = 0; i < fieldCount; i++)
	{
		m_pCurrentField = (tdesc_t *)&*(pFields + i);
		unsigned int flags = pFields[i].flags;

		if (pFields[i].override_field)
			pFields[i].override_field->override_count = nChainCount;

		typedescription_t *pField = (typedescription_t *)m_pCurrentField;
		if (pField->override_count == nChainCount)
			continue;

		if (pField->fieldType != 9)
		{
			if (flags & 0x200)
				continue;
			if (m_nType == 1 && (flags & 0x100))
				continue;
			if (2 == m_nType && !(flags & 0x100))
				continue;
		}

		unsigned int t0 = pField->fieldSize; unsigned int fieldSize = (short)t0;
		char *pOutputData = (char *)m_pDest + m_nDestOffsetIndex[pField->fieldOffset];
		char const *pInputData = pField->fieldOffset[m_nSrcOffsetIndex] + (char const *)m_pSrc;

		m_bShouldReport = true;
		m_bReport = true;

		int difftype;
		switch (pField->fieldType)
		{
		case 9:
			{
				typedescription_t *save = pField;
				void *saveDest = m_pDest;
				void const *saveSrc = m_pSrc;
				const char *saveName = m_pCurrentClassName;

				m_pCurrentClassName = pField->td->dataClassName;

				m_pSrc = pInputData;
				if ((flags & 0x40) && m_nSrcOffsetIndex == 0)
					m_pSrc = *((void **)m_pSrc);

				m_pDest = pOutputData;
				if ((flags & 0x40) && 0 == m_nDestOffsetIndex)
					m_pDest = *((void **)m_pDest);

				sub_10124070(nChainCount, dmap, pField->td->dataDesc, pField->td->dataNumFields);

				m_pCurrentClassName = saveName;
				m_pCurrentField = (tdesc_t *)save;
				m_pDest = saveDest;
				m_pSrc = saveSrc;
			}
			break;
		case 1:
			difftype = sub_10123bd0((float *)pOutputData, (const float *)pInputData, fieldSize);
			sub_10123ba0(difftype, (float *)pOutputData, (const float *)pInputData, fieldSize);
			sub_101236b0(difftype, (float *)pOutputData, (const float *)pInputData, fieldSize);
			break;
		case 2:
			difftype = sub_10123cd0((char *)pOutputData, (const char *)pInputData);
			sub_10123c90(difftype, (char *)pOutputData, (const char *)pInputData);
			sub_10123710(difftype, (char *)pOutputData, (const char *)pInputData);
			break;
		case 3:
			difftype = sub_10123e70((Vector *)pOutputData, (const Vector *)pInputData, fieldSize);
			sub_10123e30(difftype, (Vector *)pOutputData, (const Vector *)pInputData, fieldSize);
			sub_10123800(difftype, (Vector *)pOutputData, (const Vector *)pInputData, fieldSize);
			break;
		case 8:
			difftype = sub_10123480(fieldSize * 4, pOutputData, pInputData);
			if (m_bPerformCopy && difftype != 1)
				memcpy(pOutputData, pInputData, 4 * fieldSize);
			sub_101234c0(difftype, fieldSize * 4, pOutputData, pInputData);
			break;
		case 5:
			difftype = sub_10123b50((bool *)pOutputData, (const bool *)pInputData, fieldSize);
			sub_10123b20(difftype, (bool *)pOutputData, (const bool *)pInputData, fieldSize);
			sub_10123630(difftype, (bool *)pOutputData, (const bool *)pInputData, fieldSize);
			break;
		case 4:
			difftype = sub_10123a90((int *)pOutputData, (const int *)pInputData, fieldSize);
			sub_10123a60(difftype, (int *)pOutputData, (const int *)pInputData, fieldSize);
			sub_10123550(difftype, (int *)pOutputData, (const int *)pInputData, fieldSize);
			break;
		case 6:
			difftype = sub_10123a10((short *)pOutputData, (const short *)pInputData, fieldSize);
			sub_101239d0(difftype, (short *)pOutputData, (const short *)pInputData, fieldSize);
			sub_10123500(difftype, (short *)pOutputData, (const short *)pInputData, fieldSize);
			break;
		case 7:
			difftype = sub_10123480(fieldSize, pOutputData, pInputData);
			if (m_bPerformCopy && difftype != 1)
				memcpy(pOutputData, pInputData, fieldSize);
			sub_101234c0(difftype, fieldSize, pOutputData, pInputData);
			break;
		case 12:
			difftype = sub_10123fc0((int *)pOutputData, (const int *)pInputData, fieldSize);
			sub_10123f90(difftype, (int *)pOutputData, (const int *)pInputData, fieldSize);
			sub_101238a0(difftype, (int *)pOutputData, (const int *)pInputData, fieldSize);
			break;
		case 0:
		case 10:
		case 11:
		case 13:
		case 14:
		case 15:
		case 16:
		case 17:
		case 19:
			break;
		default:
			Warning("Bad field type\n");
			break;
		}
	}

	m_pCurrentClassName = 0;
	return m_nErrorCount;
}

/* judged with these header patches (not saved):
[
 {
  "path": "CPredictionCopy.h",
  "old": "\tchar m_u0[0x14];",
  "new": "\tint m_nType;\t// 0x00: 1 non-networked only, 2 networked only\n\tvoid *m_pDest;\t// 0x04\n\tvoid const *m_pSrc;\t// 0x08\n\tint m_nDestOffsetIndex;\t// 0x0c\n\tint m_nSrcOffsetIndex;\t// 0x10"
 },
 {
  "path": "CPredictionCopy.h",
  "old": "\tchar m_u20[4];",
  "new": "\tstruct datamap_t *m_pCurrentMap;\t// 0x20"
 },
 {
  "path": "CPredictionCopy.h",
  "old": "\tchar m_u2c[4];",
  "new": "\tbool m_bPerformCopy;\t// 0x2c\n\tchar m_u2d[3];"
 },
 {
  "path": "CPredictionCopy.h",
  "old": "\tvoid sub_10123800(int dt, struct Vector *outValue, const struct Vector *inValue, int count);",
  "new": "\tvoid sub_10123800(int dt, struct Vector *outValue, const struct Vector *inValue, int count);\n\tint sub_10123480(int size, const void *outdata, const void *indata);\t// CompareData\n\tvoid sub_101234c0(int dt, int size, void *outdata, const void *indata);\t// DescribeData\n\tvoid sub_10123a60(int dt, int *outvalue, const int *invalue, int count);\t// CopyInt\n\tint sub_10123a90(int *outvalue, const int *invalue, int count);\t// CompareInt\n\tvoid sub_10123b20(int dt, bool *outvalue, const bool *invalue, unsigned int count);\t// CopyBool\n\tint sub_10123b50(bool *outvalue, const bool *invalue, int count);\t// CompareBool\n\tvoid sub_10123ba0(int dt, float *outvalue, const float *invalue, int count);\t// CopyFloat\n\tvoid sub_101236b0(int dt, float *outvalue, const float *invalue, int count);\t// DescribeFloat\n\tvoid sub_10123c90(int dt, char *outstring, const char *instring);\t// CopyString\n\tvoid sub_10123710(int dt, char *outstring, const char *instring);\t// DescribeString\n\tvoid sub_10123e30(int dt, struct Vector *outValue, const struct Vector *inValue, int count);\t// CopyVector\n\tint sub_10123e70(struct Vector *outValue, const struct Vector *inValue, int count);\t// CompareVector\n\tint sub_10123a10(short *outvalue, const short *invalue, int count);\t// CompareShort\n\tvoid sub_101239d0(int dt, short *outvalue, const short *invalue, int count);\t// CopyShort\n\tvoid sub_10123500(int dt, short *outvalue, const short *invalue, int count);\t// DescribeShort\n\tint sub_10123fc0(int *outvalue, const int *invalue, int count);\n\tvoid sub_10123f90(int dt, int *outvalue, const int *invalue, int count);\n\tvoid sub_101238a0(int dt, int *outvalue, const int *invalue, int count);\n\tint sub_10124070(int nChainCount, struct datamap_t *dmap, struct typedescription_t *pFields, int fieldCount);\t// \"TransferData\""
 }
]
*/
// END FUNCTION

// FUNCTION: 0x101243f0 size=0x42
struct SUnk101243f0 { int m_n0; int m_n4; int m_n8; SUnk101243f0 *m_pNext; };
struct CUnk101243f0
{
	int sub_10124070(int a, SUnk101243f0 *p, int b, int c);
	int sub_101243f0(int a, SUnk101243f0 *p, int b, int c);
};
// TARGET: CUnk101243f0::sub_101243f0
int CUnk101243f0::sub_101243f0(int a, SUnk101243f0 *p, int b, int c)
{
	int n = sub_10124070(a, p, p->m_n0, p->m_n4);
	if (p->m_pNext)
		n += sub_101243f0(a, p->m_pNext, p->m_pNext->m_n0, p->m_pNext->m_n4);
	return n;
}
// END FUNCTION

// FUNCTION: 0x10124440 size=0x48
namespace lifted {
extern int g_102c2468;
struct C101243f0 { int sub_101243f0(int, int, int, int); };
int sub_10124490(int, int, int);
}
struct CUnknown10124440 { int sub_10124440(int, int, int); };
int CUnknown10124440::sub_10124440(int a0, int a1, int a2)
{
    int t0 = lifted::g_102c2468 + 1;
    lifted::g_102c2468 = t0;
    char t1 = *(char *)((char *)a0 + 0x10);
    if (t1 == 0) {
        lifted::sub_10124490(a0, a1, a2);
    }
    return ((lifted::C101243f0 *)this)->sub_101243f0(lifted::g_102c2468, a0, a1, a2);
}
// END FUNCTION

// FUNCTION: 0x10124490 size=0x88
#include "datamap.h"
int sub_10124520(const char *name, datamap_t *map, typedescription_t *desc, int num);
void sub_10124490(datamap_t *map, typedescription_t *desc, int num)
{
	*((char *)map + 0x10) = 1;
	for (int i = 0; i < num; i++) {
		typedescription_t *td = &desc[i];
		if (td->fieldType == 0)
			continue;
		if (td->fieldType == 9) {
			sub_10124490(td->td, td->td->dataDesc, td->td->dataNumFields);
			continue;
		}
		if (!(td->flags & 0x80))
			continue;
		if (map->baseMap) {
			int r = sub_10124520(td->fieldName, map->baseMap, map->baseMap->dataDesc, map->baseMap->dataNumFields);
			if (r)
				td->fieldSizeInBytes = r;
		}
	}
	if (map->baseMap && !*((char *)map->baseMap + 0x10))
		sub_10124490(map->baseMap, map->baseMap->dataDesc, map->baseMap->dataNumFields);
}
// END FUNCTION

// FUNCTION: 0x10124520 size=0x80
#include "datamap.h"
extern "C" int _strcmpi(const char *, const char *);

struct Tail_101245a0
{
	int m_0;
	int m_4;
	int m_8;
	int m_c;
	int m_10;
	bool m_14;
	int m_18;
	Tail_101245a0(int a, bool b, int c);
};

// TARGET: sub_10124520
typedescription_t *sub_10124520(const char *name, datamap_t *dmap, typedescription_t *desc, int num)
{
	for (;;) {
		for (int i = 0; i < num; i++) {
			typedescription_t *f = &desc[i];
			if (f->fieldType == 0)
				continue;
			if (f->fieldType == 9) {
				typedescription_t *r = sub_10124520(name, f->td, f->td->dataDesc, f->td->dataNumFields);
				if (r)
					return r;
			}
			if (!_strcmpi(f->fieldName, name))
				return f;
		}
		datamap_t *base = dmap->baseMap;
		if (!base)
			return 0;
		num = base->dataNumFields;
		desc = base->dataDesc;
		dmap = base;
	}
}

Tail_101245a0::Tail_101245a0(int a, bool b, int c)
	: m_0(a), m_4(b), m_8(0), m_c(0), m_10(0), m_14(false), m_18(c)
{
}
// END FUNCTION

// FUNCTION: 0x101245a0 size=0x30
struct CUnknown101245a0 { void * sub_101245a0(int, char, int); };
void * CUnknown101245a0::sub_101245a0(int a0, char a1, int a2)
{
    *(int *)this = a0;
    *(int *)((char *)this + 8) = 0;
    *(int *)((char *)this + 0x10) = 0;
    *(int *)((char *)this + 0xc) = 0;
    *(char *)((char *)this + 0x14) = 0;
    *(int *)((char *)this + 4) = (int)(a1 != 0);
    *(int *)((char *)this + 0x18) = a2;
    return this;
}
// END FUNCTION

// FUNCTION: 0x101245d0 size=0x164
#include <string.h>
#include <stdarg.h>
#include "Tier1.h"

struct PDField { int fieldType; const char *fieldName; int unk8; short unkc; short unke; short unk10; short flags; };
struct CPredDescData {
    int m_unk0;
    int m_unk4;
    PDField *m_pCurrentField;
    const char *m_pCurrentClassName;
    int m_unk10;
    char m_bShouldReport;
    void (*m_FieldDescFunc)(const char *, const char *, const char *, bool, const char *);
};
extern const char *g_102c2418[];
extern int (*g_101e31a8)(char *, int, const char *, va_list);

// TARGET: sub_101245d0
void sub_101245d0(CPredDescData *self, const char *fmt, ...)
{
    if (!self->m_bShouldReport)
        return;

    const char *fieldname = "empty";
    int flags = 0;

    if (self->m_pCurrentField) {
        flags = self->m_pCurrentField->flags;
        fieldname = self->m_pCurrentField->fieldName ? self->m_pCurrentField->fieldName : "NULL";
    }

    va_list argptr;
    char data[4096];
    int len;
    va_start(argptr, fmt);
    len = g_101e31a8(data, sizeof(data), fmt, argptr);
    va_end(argptr);

    bool isprivate = (flags & 0x200) ? true : false;
    bool isnetworked = (flags & 0x100) ? true : false;

    if (self->m_FieldDescFunc) {
        (*self->m_FieldDescFunc)(self->m_pCurrentClassName, self->m_pCurrentField->fieldName,
            g_102c2418[self->m_pCurrentField->fieldType], isnetworked, data);
    } else {
        char suffix[128];
        suffix[0] = 0;
        if (isprivate)
            strcat(suffix, "private");
        if (isnetworked) {
            if (suffix[0])
                strcat(suffix, " - ");
            strcat(suffix, "net");
        }
        if (suffix[0])
            g_101e3108("%s::%s(%s) - %s", self->m_pCurrentClassName, fieldname, suffix, data);
        else
            g_101e3108("%s::%s - %s", self->m_pCurrentClassName, fieldname, data);
    }
    self->m_bShouldReport = 0;
}
// END FUNCTION

// FUNCTION: 0x10124740 size=0x1e
namespace lifted {
extern char g_102c25c0;
int sub_101245d0(int, int, int);
}
struct CUnknown10124740 { void sub_10124740(int, int); };
void CUnknown10124740::sub_10124740(int a0, int a1)
{
    if (a1 != 0) {
        lifted::sub_101245d0((int)this, (int)&lifted::g_102c25c0, a0);
    }
}
// END FUNCTION

// FUNCTION: 0x10124760 size=0x19
namespace lifted {
extern char g_102c25f4;
int sub_101245d0(int, int, int);
}
struct CUnknown10124760 { int sub_10124760(int, int); };
int CUnknown10124760::sub_10124760(int a0, int a1)
{
    return lifted::sub_101245d0((int)this, (int)&lifted::g_102c25f4, *(signed short *)((char *)a0));
}
// END FUNCTION

// FUNCTION: 0x10124780 size=0x18
namespace lifted {
extern char g_102c262c;
int sub_101245d0(int, int, int);
}
struct CUnknown10124780 { int sub_10124780(int, int); };
int CUnknown10124780::sub_10124780(int a0, int a1)
{
    return lifted::sub_101245d0((int)this, (int)&lifted::g_102c262c, *(int *)((char *)a0));
}
// END FUNCTION

// FUNCTION: 0x101247a0 size=0x26
void sub_101245d0(void *self, const char *fmt, ...);
struct CUnknown101247a0 {
	void sub_101247a0(const bool *p, int n);
};
// TARGET: ?sub_101247a0@CUnknown101247a0@@QAEXPB_NH@Z
void CUnknown101247a0::sub_101247a0(const bool *p, int n)
{
	sub_101245d0(this, "bool (%s)\n", *p ? "true" : "false");
}
// END FUNCTION

// FUNCTION: 0x101247d0 size=0x1d
struct CPredDescData;
void sub_101245d0( CPredDescData *pData, const char *fmt, ... );
struct CPredFloatView
{
	void sub_101247d0( const float *pIn, const float *pOut );
};
void CPredFloatView::sub_101247d0( const float *pIn, const float *pOut )
{
	sub_101245d0( (CPredDescData *)this, "float (%f)\n", *pIn );
}
// END FUNCTION

// FUNCTION: 0x101247f0 size=0x16
namespace lifted {
extern char g_102c26ec;
int sub_101245d0(int, int, int);
}
struct CUnknown101247f0 { int sub_101247f0(int); };
int CUnknown101247f0::sub_101247f0(int a0)
{
    return lifted::sub_101245d0((int)this, (int)&lifted::g_102c26ec, a0);
}
// END FUNCTION

// FUNCTION: 0x10124810 size=0x2b
void sub_101245d0(void *self, const char *fmt, ...);
struct CUnknown10124810 {
	void sub_10124810(const float *v);
};
// TARGET: ?sub_10124810@CUnknown10124810@@QAEXPBM@Z
void CUnknown10124810::sub_10124810(const float *v)
{
	sub_101245d0(this, "vector (%f %f %f)\n", v[0], v[1], v[2]);
}
// END FUNCTION

// FUNCTION: 0x10124840 size=0x2b
void sub_101245d0(void *self, const char *fmt, ...);
struct CUnknown10124840 {
	void sub_10124840(const float *v, int n);
};
// TARGET: ?sub_10124840@CUnknown10124840@@QAEXPBMH@Z
void CUnknown10124840::sub_10124840(const float *v, int n)
{
	sub_101245d0(this, "vector (%f %f %f)\n", v[0], v[1], v[2]);
}
// END FUNCTION

// FUNCTION: 0x10124870 size=0x18
namespace lifted {
extern char g_102c283c;
int sub_101245d0(int, int, int);
}
struct CUnknown10124870 { int sub_10124870(int, int); };
int CUnknown10124870::sub_10124870(int a0, int a1)
{
    return lifted::sub_101245d0((int)this, (int)&lifted::g_102c283c, *(int *)((char *)a0));
}
// END FUNCTION

// FUNCTION: 0x10124890 size=0x1dc
#include "datamap.h"

extern "C" __declspec(dllimport) void Warning(const char *pMsg, ...);
void sub_101245d0(void *pThis, const char *fmt, ...);

class CPredictionDescribeData
{
public:
	const void *m_pSrc;				// 0x00
	int m_nSrcOffsetIndex;			// 0x04
	typedescription_t *m_pCurrentField;	// 0x08
	const char *m_pCurrentClassName;	// 0x0c
	datamap_t *m_pCurrentMap;		// 0x10
	bool m_bShouldReport;			// 0x14

	void sub_10124890(int chain_count, datamap_t *pRootMap, typedescription_t *pFields, int fieldCount);
	void sub_101247d0(const float *data, int size);
	void sub_101247f0(const char *data);
	void sub_10124840(const void *data, int size);
	void sub_10124740(int size, const char *data);
	void sub_101247a0(const bool *data, int size);
	void sub_10124780(const int *data, int size);
	void sub_10124760(const short *data, int size);
	void sub_10124870(const void *data, int size);
};

void CPredictionDescribeData::sub_10124890(int chain_count, datamap_t *pRootMap, typedescription_t *pFields, int fieldCount)
{
	m_pCurrentMap = pRootMap;
	if (m_pCurrentClassName == 0)
		m_pCurrentClassName = pRootMap->dataClassName;

	for (int i = 0; i < fieldCount; i++)
	{
		m_pCurrentField = &pFields[i];
		int flags = m_pCurrentField->flags;

		if (m_pCurrentField->override_field)
			m_pCurrentField->override_field->override_count = chain_count;

		if (m_pCurrentField->override_count != chain_count)
		{
			int fieldSize = (short)m_pCurrentField->fieldSize;
			const void *pInputData = (const char *)m_pSrc + m_pCurrentField->fieldOffset[m_nSrcOffsetIndex];

			m_bShouldReport = true;

			switch (m_pCurrentField->fieldType)
			{
			case 9:
				{
					typedescription_t *save = m_pCurrentField;
					const void *saveSrc = m_pSrc;
					const char *saveName = m_pCurrentClassName;

					m_pCurrentClassName = m_pCurrentField->td->dataClassName;

					m_pSrc = pInputData;
					if ((flags & 0x40) && (m_nSrcOffsetIndex == 0))
						m_pSrc = *((void **)m_pSrc);

					sub_10124890(chain_count, pRootMap, m_pCurrentField->td->dataDesc, m_pCurrentField->td->dataNumFields);

					m_pCurrentClassName = saveName;
					m_pCurrentField = save;
					m_pSrc = saveSrc;
				}
				break;
			case 1:	sub_101247d0((const float *)pInputData, fieldSize); break;
			case 2:	sub_101247f0((const char *)pInputData); break;
			case 3:	sub_10124840(pInputData, fieldSize); break;
			case 8:	sub_10124740(4 * fieldSize, (const char *)pInputData); break;
			case 5:	sub_101247a0((const bool *)pInputData, fieldSize); break;
			case 4:	sub_10124780((const int *)pInputData, fieldSize); break;
			case 6:	sub_10124760((const short *)pInputData, fieldSize); break;
			case 7:	sub_10124740(fieldSize, (const char *)pInputData); break;
			case 12: sub_10124870(pInputData, fieldSize); break;
			case 0:	sub_101245d0(this, "FIELD_VOID: empty field\n"); break;
			case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 19:
				break;
			default:
				Warning("Bad field type\n");
				break;
			}
		}
	}

	m_pCurrentClassName = 0;
}
// END FUNCTION
