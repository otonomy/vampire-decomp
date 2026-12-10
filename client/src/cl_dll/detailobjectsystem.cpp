// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 61 blocks
#include "client.h"

// FUNCTION: 0x100dfe00 size=0x28
#include "CBaseStaticModel.h"
CBaseStaticModel::CBaseStaticModel() : m_unk38(0), m_unk3e(0xff)
{
	m_unk3c = 0xffff;
}
// END FUNCTION

// FUNCTION: 0x100dfe30 size=0x1e
#define PCD_CBSM_CTOR
#include "CBaseStaticModel.h"
CBaseStaticModel *pcd_emit_100dfe30() { return new CBaseStaticModel; }
// TARGET: ??_GCBaseStaticModel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100dfe50 size=0x24
#include "engineclient.h"
#include "CBaseStaticModel.h"
CBaseStaticModel::~CBaseStaticModel()
{
	if (m_unk3c != 0xFFFF)
		modelrender->vfunc15(m_unk3c);
}
// END FUNCTION

// FUNCTION: 0x100dfe80 size=0x81
#include "CBaseStaticModel.h"
#include "engineclient.h"
struct matrix3x4_100dfe80 { float m[3][4]; };
void sub_101094b0(const Vector &angles, const Vector &origin, matrix3x4_100dfe80 &matrix);	// AngleMatrix
void sub_1010b210(const matrix3x4_100dfe80 &matrix, const Vector &mins, const Vector &maxs, Vector &outMins, Vector &outMaxs);	// TransformAABB
// box given as a Vector[2] (mins, maxs): in-place capable overload of TransformAABB
inline void TransformAABB(const matrix3x4_100dfe80 &matrix, const Vector *pBoxIn, Vector *pBoxOut)
{
	sub_1010b210(matrix, pBoxIn[0], pBoxIn[1], pBoxOut[0], pBoxOut[1]);
}
// CBaseStaticModel::Init (2003 SDK detailobjectsystem.cpp) + VtMB's world-space bounds
bool CBaseStaticModel::vfunc9(int index, const Vector &org, const Vector &angles, int model)
{
	m_vecOrigin = org;
	*(Vector *)&m_unk14 = angles;
	m_unk38 = model;
	m_unk3e = 0xff;
	modelinfo->vfunc3(model, (float *)&m_vecMins, (float *)&m_vecMaxs);
	matrix3x4_100dfe80 transform;
	sub_101094b0(angles, org, transform);
	TransformAABB(transform, &m_vecMins, &m_vecMins);
	return true;
}
// END FUNCTION

// FUNCTION: 0x100dff10 size=0x4
struct CUnknown100dff10 { char * sub_100dff10(); };
char * CUnknown100dff10::sub_100dff10()
{
    return (char *)this + 4;
}
// END FUNCTION

// FUNCTION: 0x100dff20 size=0x4
struct CUnknown100dff20 { char * sub_100dff20(); };
char * CUnknown100dff20::sub_100dff20()
{
    return (char *)this + 0x10;
}
// END FUNCTION

// FUNCTION: 0x100dff30 size=0x23
#include "engineclient.h"
#include "CBaseStaticModel.h"
bool CBaseStaticModel::IsTransparent()
{
	return m_unk3e < 255 || modelinfo->vfunc9(m_unk38);
}
// END FUNCTION

// FUNCTION: 0x100dff60 size=0xb
#include "CBaseStaticModel.h"
namespace lifted {
extern int g_105f99d8;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual bool f10(); };
}
bool CBaseStaticModel::ShouldDraw()
{
    return ((lifted::V *)lifted::g_105f99d8)->f10();
}
// END FUNCTION

// FUNCTION: 0x100dff70 size=0x43
#include "CBaseStaticModel.h"
void CBaseStaticModel::GetRenderBounds(Vector &mins, Vector &maxs)
{
	mins = m_vecMins - m_vecOrigin;
	maxs = m_vecMaxs - m_vecOrigin;
}
// END FUNCTION

// FUNCTION: 0x100dffc0 size=0x2d
#include "CBaseStaticModel.h"
// TARGET: ?GetRenderBoundsWorldspace@CBaseStaticModel@@UAEXAAVVector@@0@Z
void CBaseStaticModel::GetRenderBoundsWorldspace(Vector &mins, Vector &maxs)
{
	mins = m_vecMins;
	maxs = m_vecMaxs;
}
// END FUNCTION

// FUNCTION: 0x100dfff0 size=0x3
char sub_100dfff0()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e0000 size=0x3
char sub_100e0000()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e0010 size=0x3
char sub_100e0010()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e0020 size=0x5
int __stdcall sub_100e0020(int a0, int a1)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e0030 size=0xb8
#include "engineclient.h"
#include "CBaseStaticModel.h"
struct StudioView { char m_pad[0xa8]; char m_a8[0x48]; int m_nBones; };
void sub_101094e0(const QAngle *ang, void *matrix);
void sub_10108430(void *a, void *b);
void sub_10107f80(void *a, void *b, void *c);
struct MatView { float m[12]; };
bool CBaseStaticModel::SetupBones(matrix3x4_t *pBoneToWorldOut, int nMaxBones, int boneMask, float currentTime, int a4)
{
	if (m_unk38) {
		const QAngle &ang = GetRenderAngles();
		const Vector &org = GetRenderOrigin();
		MatView mat;
		sub_101094e0(&ang, &mat);
		mat.m[3] = org.x;
		mat.m[7] = org.y;
		mat.m[11] = org.z;
		StudioView *hdr = (StudioView *)((void *)modelrender->GetStudiomodel((void *)(m_unk38)));
		if (hdr) {
			for (int i = 0; i < hdr->m_nBones; i++)
				sub_10108430(&mat, (char *)pBoneToWorldOut + i * 0x30);
			if (a4)
				sub_10107f80(hdr->m_a8, &mat, (void *)a4);
			return true;
		}
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x100e00f0 size=0x1
void sub_100e00f0()
{
}
// END FUNCTION

// FUNCTION: 0x100e0100 size=0x1
void sub_100e0100()
{
}
// END FUNCTION

// FUNCTION: 0x100e0110 size=0x4
struct CUnknown100e0110 { int sub_100e0110(); };
int CUnknown100e0110::sub_100e0110()
{
    return *(int *)((char *)this + 0x34);
}
// END FUNCTION

// FUNCTION: 0x100e0120 size=0xe3
#include "C_BasePlayer.h"
#include "CBaseStaticModel.h"

extern void *g_102d43d8;
extern void *g_104a57ec;
extern void *g_104a57d8;

struct ILeaf39 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
	virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
	virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
	virtual void s36(); virtual void s37(); virtual void s38();
	virtual bool s39(int, void *);
};

struct IMatSys30 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
	virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual void s28();
	virtual void s29(int);
};

struct IModelRender9 {
	virtual void s0();
	virtual void s1();
	virtual int s2(int, void *, unsigned short, void *, void *, void *, int, int, int);
	virtual void s3(int);
};

struct IColl16 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14();
	virtual void s15(Vector *, Vector *);
};

// TARGET: CBaseStaticModel::DrawModel
int CBaseStaticModel::DrawModel(int flags, int a1)
{
	if (!m_unk3e || !m_unk38)
		return 0;

	int result = 0;
	bool bSkip;
	bool bCheck = ((ILeaf39 *)g_102d43d8)->s39(0, &bSkip);
	if (bCheck) {
		if (C_BasePlayer::GetLocalPlayer()) {
			Vector vA, vB;
			((IColl16 *)((char *)C_BasePlayer::GetLocalPlayer() + 0x190))->s15(&vB, &vA);
			if (vA.z + 10.0f < m_vecMaxs.z)
				bSkip = true;
		}
	}
	if (!bSkip) {
		((IMatSys30 *)g_104a57ec)->s29(0);
		void *pRend = this ? (void *)((char *)this + 4) : 0;
		result = ((IModelRender9 *)g_104a57d8)->s2(flags, pRend, m_unk3c,
			(void *)m_unk38, &m_vecOrigin, (void *)((char *)this + 0x14), 0, 0, a1);
	}
	if (bCheck) {
		((IModelRender9 *)g_104a57d8)->s3(0);
	}
	return result;
}
// END FUNCTION

// FUNCTION: 0x100e0210 size=0x6
#include "CBaseStaticModel.h"
int CBaseStaticModel::ComputeFxBlend() { return m_unk3e; }
// END FUNCTION

// FUNCTION: 0x100e0220 size=0x14
int __stdcall sub_100e0220(int a0)
{
    *(int *)((char *)a0 + 8) = 0x3f800000;
    *(int *)((char *)a0 + 4) = 0x3f800000;
    *(int *)((char *)a0) = 0x3f800000;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100e0240 size=0x3
char sub_100e0240()
{
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100e0250 size=0x28
#include "CDetailModel.h"
// the base constructor is in the same unit (detailobjectsystem.cpp): VC6 then knows it keeps ecx
CBaseStaticModel::CBaseStaticModel() : m_unk38(0), m_unk3e(0xff)
{
	m_unk3c = 0xffff;
}
// TARGET: ??0CDetailModel@@QAE@XZ
CDetailModel::CDetailModel() : m_LightStyleCount(0)
{
	m_Color.r = m_Color.g = m_Color.b = 255;
	m_Color.exponent = 0;
}
// END FUNCTION

// FUNCTION: 0x100e0280 size=0x3
#include "CDetailModel.h"
int CDetailModel::vfunc0(int a) { if (a != a) return 0; }
// END FUNCTION

// FUNCTION: 0x100e0290 size=0x3
#include "CDetailModel.h"
unsigned int * CDetailModel::vfunc1()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e02a0 size=0x1e
#include "CDetailModel.h"

// VC6 writes CDetailModel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CDetailModel *pcd_emit_100e02a0(const CDetailModel &other) { return new CDetailModel(other); }

// TARGET: ??_GCDetailModel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100e02c0 size=0x31
namespace lifted {
struct C100dfe80 { int sub_100dfe80(int, int, int, int); };
}
struct CUnknown100e02c0 { int sub_100e02c0(int, int, int, int, int, int, char); };
int CUnknown100e02c0::sub_100e02c0(int a0, int a1, int a2, int a3, int a4, int a5, char a6)
{
    *(int *)((char *)this + 0x41) = a4;
    *(char *)((char *)this + 0x40) = a6;
    *(int *)((char *)this + 0x48) = a5;
    return ((lifted::C100dfe80 *)this)->sub_100dfe80(a0, a1, a2, a3);
}
// END FUNCTION

// FUNCTION: 0x100e0300 size=0x1af
#include "engineclient.h"
#include "Vector.h"
#include "ConVar.h"

struct ColorRGBExp32_100e0300
{
	unsigned char r, g, b;
	signed char exponent;
};

struct DetailPropLightstyle_100e0300
{
	ColorRGBExp32_100e0300 m_Lighting;
	unsigned char m_Style;
};


extern ConVar *g_104cf3e4;
extern float g_104d4f90[];
extern DetailPropLightstyle_100e0300 *g_104cf4a8;

static inline float TexLightToLinear_100e0300(int c, int exponent)
{
	return (float)c * g_104d4f90[exponent];
}

struct CDetailModel_100e0300
{
	void *vptr;
	Vector m_Origin;
	char pad10[0x2c];
	unsigned char m_LightStyleCount;
	ColorRGBExp32_100e0300 m_Color;
	char pad41[3];
	unsigned int m_LightStyle;

	void sub_100e0300(float *color);
};

// TARGET: CDetailModel_100e0300::sub_100e0300
void CDetailModel_100e0300::sub_100e0300(float *color)
{
	if ((g_104cf3e4->vfunc1() ? 0 : g_104cf3e4->m_nValue) == 1)
	{
		color[0] = color[1] = color[2] = 1.0f;
		return;
	}

	Vector tmp;
	Vector normal(1, 0, 0);
	engine->vfunc94(m_Origin, &normal, tmp);

	float val = engine->vfunc92(0);
	color[0] = tmp[0] + val * TexLightToLinear_100e0300(m_Color.r, m_Color.exponent);
	color[1] = tmp[1] + val * TexLightToLinear_100e0300(m_Color.g, m_Color.exponent);
	color[2] = tmp[2] + val * TexLightToLinear_100e0300(m_Color.b, m_Color.exponent);

	for (int i = 0; i < m_LightStyleCount; ++i)
	{
		DetailPropLightstyle_100e0300 &lighting = g_104cf4a8[m_LightStyle + i];
		val = engine->vfunc92(lighting.m_Style);
		if (val != 0)
		{
			color[0] += val * TexLightToLinear_100e0300(lighting.m_Lighting.r, lighting.m_Lighting.exponent);
			color[1] += val * TexLightToLinear_100e0300(lighting.m_Lighting.g, lighting.m_Lighting.exponent);
			color[2] += val * TexLightToLinear_100e0300(lighting.m_Lighting.b, lighting.m_Lighting.exponent);
		}
	}

	engine->vfunc91(color, color);
}
// END FUNCTION

// FUNCTION: 0x100e04b0 size=0x65
#include "CDetailObjectSystem.h"
void sub_10109910();
CDetailObjectSystem::CDetailObjectSystem()
{
    sub_10109910();
}
// TARGET: ??0CDetailObjectSystem@@QAE@XZ
// END FUNCTION

// FUNCTION: 0x100e0520 size=0x3
// TARGET: sub_100e0520
bool sub_100e0520()
{
	return true;
}
// END FUNCTION

// FUNCTION: 0x100e0530 size=0x1
#include "CDetailObjectSystem.h"

// TARGET: CDetailObjectSystem::vfunc1
void CDetailObjectSystem::vfunc1()
{
}
// END FUNCTION

// FUNCTION: 0x100e0540 size=0x1
#include "CDetailObjectSystem.h"

// TARGET: CDetailObjectSystem::vfunc3
void CDetailObjectSystem::vfunc3()
{
}
// END FUNCTION

// FUNCTION: 0x100e0550 size=0x1
#include "CDetailObjectSystem.h"
// TARGET: CDetailObjectSystem::vfunc6
void CDetailObjectSystem::vfunc6()
{
}
// END FUNCTION

// FUNCTION: 0x100e0560 size=0x3
// TARGET: sub_100e0560
void __stdcall sub_100e0560(int)
{
}
// END FUNCTION

// FUNCTION: 0x100e0570 size=0x21
struct El0570 { int a; int m4; char pad[72]; };
struct V0570 { char pad[0x1c]; El0570 *arr; int *sub_100e0570(unsigned int h); };
int *V0570::sub_100e0570(unsigned int h) { El0570 *e = &arr[h & 0xffff]; return e ? &e->m4 : 0; }
// END FUNCTION

// FUNCTION: 0x100e05a0 size=0x19
#include "CDetailObjectSystem.h"
// TARGET: CDetailObjectSystem::vfunc11
char *CDetailObjectSystem::vfunc11(unsigned int i)
{
	return (char *)&m_DetailObjects[i] + 0x20;
}
// END FUNCTION

// FUNCTION: 0x100e05c0 size=0x1e
#include "CDetailObjectSystem.h"
CDetailObjectSystem::CDetailObjectSystem() {}
// END FUNCTION

// FUNCTION: 0x100e05e0 size=0x117
#include "CDetailObjectSystem.h"

CDetailObjectSystem::~CDetailObjectSystem()
{
}
// END FUNCTION

// FUNCTION: 0x100e0700 size=0x158
#include "CDetailObjectSystem.h"
#include "CUtlBuffer.h"
#include "engineclient.h"

extern void *(__cdecl *g_101e3100)(unsigned int);
extern void *(__cdecl *g_101e3104)(void *, unsigned int);
extern "C" __declspec(dllimport) void Warning(const char *fmt, ...);

struct CInitView
{
	CInitView *sub_1013c8a0(int, int, unsigned char);
};

// TARGET: CDetailObjectSystem::vfunc2
void CDetailObjectSystem::vfunc2()
{
	if (engine->vfunc83(0x64707270) != 2)
	{
		Warning("Map uses old detail prop file format.. ignoring detail props\n");
		return;
	}
	int size = engine->vfunc84(0x64707270);
	unsigned char *mem = 0;
	int alloc = 0;
	if (size > 0)
	{
		alloc = size;
		mem = (unsigned char *)g_101e3100(size);
	}
	if (engine->vfunc85(0x64707270, mem, size))
	{
		CUtlBuffer buf;
		((CInitView *)&buf)->sub_1013c8a0((int)mem, size, 0);
		sub_100e0900((Buf_100e0900 &)buf);
		sub_100e0a40((Buf_100e0900 &)buf);
	}
	size = engine->vfunc84(0x64706c74);
	if (alloc < size)
	{
		if (mem)
			mem = (unsigned char *)g_101e3104(mem, size);
		else
			mem = (unsigned char *)g_101e3100(size);
	}
	if (engine->vfunc85(0x64706c74, mem, size))
	{
		CUtlBuffer buf;
		((CInitView *)&buf)->sub_1013c8a0((int)mem, size, 0);
		sub_100e0bc0((Buf_100e0900 &)buf);
	}
	if (mem)
		Plat_Free(mem);
}
// END FUNCTION

// FUNCTION: 0x100e0860 size=0x86
#include "CDetailObjectSystem.h"

// TARGET: CDetailObjectSystem::vfunc4
void CDetailObjectSystem::vfunc4()	// LevelShutdownPreEntity (the 2003 tree's, without the UnloadModel loop)
{
	m_DetailObjects.RemoveAll();
	m_DetailObjectDict.RemoveAll();
	m_DetailLighting.RemoveAll();
}
// END FUNCTION

// FUNCTION: 0x100e08f0 size=0x1
#include "CDetailObjectSystem.h"
// TARGET: CDetailObjectSystem::vfunc5
void CDetailObjectSystem::vfunc5()
{
}
// END FUNCTION

// FUNCTION: 0x100e0900 size=0x137
#include "engineclient.h"
#include "CDetailObjectSystem.h"
#include <string.h>
struct Buf_100e0900 {
	char *m_pBuffer;
	int m_nSize;
	int m_nGrow;
	int m_nGet;
	int m_nPut;
	unsigned char m_nError;
	unsigned char m_nFlags;
	bool sub_1013cbb0(int n);
	void sub_1013c970(void *p, int n);
	int GetInt()
	{
		int i;
		if (!(m_nFlags & 1))
		{
			if (sub_1013cbb0(4))
			{
				i = *(int *)(m_pBuffer + m_nGet);
				m_nGet += 4;
			}
			else
				i = 0;
		}
		else
			sub_1013ce00(this, "%d", &i);
		return i;
	}
	static void sub_1013ce00(Buf_100e0900 *b, const char *fmt, ...);
};
extern "C" __declspec(dllimport) void Warning(const char *fmt, ...);
struct Vec_100e0900 {
	void **m_pMemory;
	int m_allocationCount;
	int m_growSize;
	int m_Size;
	void **m_pElements;
	void sub_100e12c0(int num);
	void GrowVector(int num)
	{
		if (m_Size + num > m_allocationCount)
			sub_100e12c0(m_Size + num - m_allocationCount);
		m_Size += num;
		m_pElements = m_pMemory;
	}
	void ShiftElementsRight(int elem, int num)
	{
		int numToMove = m_Size - elem - num;
		if (numToMove > 0)
			memmove(&m_pMemory[elem + num], &m_pMemory[elem], numToMove * sizeof(void *));
	}
	void AddToTail(void *src)
	{
		int elem = m_Size;
		GrowVector(1);
		ShiftElementsRight(elem, 1);
		void **p = &m_pMemory[elem];
		if (p)
			*p = src;
	}
};
void CDetailObjectSystem::sub_100e0900(Buf_100e0900 &buf)
{
	int count = buf.GetInt();
	while (--count >= 0)
	{
		char lump[128];
		buf.sub_1013c970(lump, 128);
		void *model = engine->vfunc36(lump);
		if (modelinfo->vfunc16(model))
		{
			Warning("Detail prop model %s is using vertex-lit materials!\nIt must use unlit materials!\n", lump);
			model = engine->vfunc36("models/error/error.mdl");
		}
		((Vec_100e0900 *)((char *)this + 8))->AddToTail(model);
	}
}
// END FUNCTION

// FUNCTION: 0x100e0a40 size=0x172
#include "CDetailObjectSystem.h"
#include "CUtlLinkedList80.h"

extern "C" void sub_1013ce00(Buf_100e0900 *buf, const char *fmt, ...);

struct Buf_100e0900
{
	char *m_pBuffer;	// 0x00
	int m_nSize;	// 0x04
	int m_nGrow;	// 0x08
	int m_nGet;	// 0x0c
	int m_nPut;	// 0x10
	unsigned char m_nError;	// 0x14
	unsigned char m_nFlags;	// 0x15
	bool sub_1013cbb0(int nAdd);	// CheckGet
	void sub_1013c970(void *pMem, int size);	// Get

	int GetInt()
	{
		int i;
		if (!(m_nFlags & 1))
		{
			if (sub_1013cbb0(4))
			{
				i = *(int *)(m_pBuffer + m_nGet);
				m_nGet += 4;
			}
			else
				i = 0;
		}
		else
			sub_1013ce00(this, "%d", &i);
		return i;
	}
};

struct DetailObjectLump_t
{
	float m_Origin[3];
	float m_Angles[3];
	unsigned short m_DetailModel;
	unsigned short m_Leaf;
	int m_Lighting;
	int m_LightStyles;
	unsigned char m_LightStyleCount;
};

struct CDetailModel_100e0a40
{
	void sub_100e0250();	// constructor
	void sub_100e02c0(int index, const float *origin, const float *angles, void *pModel, int lighting, int lightstyle, unsigned char lightstylecount);	// Init
};

struct DetailList_100e0a40 : public CUtlLinkedList80
{
	unsigned short sub_100e1180(bool multilist);	// AllocInternal
	CDetailModel_100e0a40 &Element(unsigned short i) { return *(CDetailModel_100e0a40 *)&m_pMemory[i]; }
	unsigned short AddToTail()
	{
		unsigned short newNode = sub_100e1180(false);
		sub_100e1070(0xffff, newNode);
		CDetailModel_100e0a40 *p = &Element(newNode);
		if (p)
			p->sub_100e0250();
		return newNode;
	}
};

struct LeafSystem_100e0a40
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void SetDetailObjectsInLeaf(int leaf, int firstDetailObject, int detailObjectCount);
};
extern LeafSystem_100e0a40 *g_102b9060;

#define m_DetailObjects (*(DetailList_100e0a40 *)&this->m_DetailObjects)

void CDetailObjectSystem::sub_100e0a40(Buf_100e0900 &buf)
{
	int firstDetailObject = 0;
	int detailObjectCount = 0;
	int detailObjectLeaf = -1;

	int count = buf.GetInt();
	DetailObjectLump_t lump;
	while (--count >= 0)
	{
		buf.sub_1013c970(&lump, sizeof(DetailObjectLump_t));

		if (detailObjectLeaf != lump.m_Leaf)
		{
			if (detailObjectLeaf != -1)
				g_102b9060->SetDetailObjectsInLeaf(detailObjectLeaf, firstDetailObject, detailObjectCount);

			detailObjectLeaf = lump.m_Leaf;
			firstDetailObject = m_DetailObjects.m_ElementCount;
			detailObjectCount = 0;
		}

		int i = m_DetailObjects.AddToTail();
		m_DetailObjects.Element(i).sub_100e02c0(i, lump.m_Origin, lump.m_Angles, m_DetailObjectDict[lump.m_DetailModel].m_pModel, lump.m_Lighting, lump.m_LightStyles, lump.m_LightStyleCount);
		++detailObjectCount;
	}

	if (detailObjectLeaf != -1)
		g_102b9060->SetDetailObjectsInLeaf(detailObjectLeaf, firstDetailObject, detailObjectCount);
}
// END FUNCTION

// FUNCTION: 0x100e0bc0 size=0xc2
#include "CDetailObjectSystem.h"
#include <string.h>
struct Buf_100e0900 {
	char *m_pBuffer;
	int m_nSize;
	int m_nGrow;
	int m_nGet;
	int m_nPut;
	unsigned char m_nError;
	unsigned char m_nFlags;
	bool sub_1013cbb0(int n);
	void sub_1013c970(void *p, int n);
	int GetInt()
	{
		int i;
		if (!(m_nFlags & 1))
		{
			if (sub_1013cbb0(4))
			{
				i = *(int *)(m_pBuffer + m_nGet);
				m_nGet += 4;
			}
			else
				i = 0;
		}
		else
			sub_1013ce00(this, "%d", &i);
		return i;
	}
	static void sub_1013ce00(Buf_100e0900 *b, const char *fmt, ...);
};
struct Elem5 { char a[5]; };
struct Mem5 {
	Elem5 *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	void sub_100e1330(int num);
};
struct Vec5 : public Mem5 {
	int m_Size;
	Elem5 *m_pElements;
	void GrowVector(int num)
	{
		if (m_Size + num > m_allocationCount)
			sub_100e1330(m_Size + num - m_allocationCount);
		m_Size += num;
		m_pElements = m_pMemory;
	}
	void ShiftElementsRight(int elem, int num)
	{
		int numToMove = m_Size - elem - num;
		if (numToMove > 0)
			memmove(&m_pMemory[elem + num], &m_pMemory[elem], numToMove * sizeof(Elem5));
	}
};
// TARGET: CDetailObjectSystem::sub_100e0bc0
void CDetailObjectSystem::sub_100e0bc0(Buf_100e0900 &buf)
{
	for (int i = buf.GetInt(); --i >= 0; )
	{
		Vec5 *v = (Vec5 *)((char *)this + 0x38);
		int elem = v->m_Size;
		v->GrowVector(1);
		v->ShiftElementsRight(elem, 1);
		buf.sub_1013c970(&v->m_pMemory[elem], 5);
	}
}
// END FUNCTION

// FUNCTION: 0x100e0c90 size=0xf6
#include "CDetailObjectSystem.h"

struct V3 { float x, y, z; };
V3 *sub_10198d30();

class LeafSlot
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(int a, int b, int *c, int *d);
};
extern LeafSlot *g_102b9060;

class ModelV
{
public:
	virtual void v0();
	virtual V3 *GetOrigin();
};

struct DetailObj
{
	int m_pad0;			// 0x00
	ModelV m_model;			// 0x04
	char m_pad8[0x3e - 0x08];
	unsigned char m_alpha;		// 0x3e
	char m_pad3f[0x50 - 0x3f];
};

struct Info
{
	float m_flMaxDist2;		// 0x00
	float m_flFadeStart2;		// 0x04
	float m_flFadeScale;		// 0x08
	int m_nSomething;		// 0x0c
};

bool CDetailObjectSystem::sub_100e0c90(int a1, void *pInfoV)
{
	Info *pInfo = (Info *)pInfoV;
	int iStart;
	int i;
	g_102b9060->s8(a1, pInfo->m_nSomething, &iStart, &a1);
	i = 0;
	if ( a1 <= 0 )
		return true;
	for ( ; i < a1; i++ )
	{
		DetailObj *p = &((DetailObj *)*(void **)((char *)this + 0x18))[(unsigned short)(iStart + i)];
		V3 *pView = sub_10198d30();
		V3 *pOrigin = p->m_model.GetOrigin();
		float dx = pOrigin->x - pView->x;
		float dy = pOrigin->y - pView->y;
		float dz = pOrigin->z - pView->z;
		float dist2 = dz * dz + dy * dy + dx * dx;
		if ( dist2 < pInfo->m_flMaxDist2 )
		{
			if ( pInfo->m_flFadeStart2 > 0.0f && dist2 > pInfo->m_flFadeStart2 )
				p->m_alpha = (unsigned char)(int)((pInfo->m_flMaxDist2 - dist2) * pInfo->m_flFadeScale);
			else
				p->m_alpha = 0xff;
		}
		else
			p->m_alpha = 0;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x100e0d90 size=0x24e
#include "CDetailObjectSystem.h"
#include "ConVar.h"
#include "Vector.h"
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct IClientModeV { V10(a) virtual bool ShouldDrawDetailObjects(); };
struct IModelInfoV { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual bool ModelHasMaterialProxy(void *); virtual void a9(); virtual void a10(); virtual void RecomputeTranslucency(void *); };
struct ITimerV { virtual double Get(); };
struct StatV { char pad[0xb0]; double m_total; char pad2[0x188 - 0xb8]; double m_start; char pad3[0x308 - 0x190]; ITimerV *m_pTimer; };
struct IViewV { V10(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual int BuildWorldListsNumber(); };
struct ISpatialQueryV { virtual void a0(); virtual void a1(); virtual void a2(); virtual void EnumerateLeavesInSphere(const Vector *, float, ISpatialLeafEnumerator *, int); };
struct IEngineV { V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual ISpatialQueryV *GetBSPTreeQuery(); };
struct EnumContext_t { float m_MaxSqDist; float m_FadeSqDist; float m_FalloffFactor; int m_BuildWorldListNumber; };
extern IClientModeV *g_105f99d8;
extern ConVar g_10619018;
extern IModelInfoV *g_104a57f8;
extern IViewV *g_102d43d8;
extern IEngineV *g_104a57d4;
StatV *sub_100ad7a0();
const Vector *sub_10198d30();
// TARGET: CDetailObjectSystem::vfunc10
void CDetailObjectSystem::vfunc10()
{
	if (!g_105f99d8->ShouldDrawDetailObjects() || g_10619018.GetInt() == 0)
		return;
	for (int i = m_DetailObjectDict.Size(); --i >= 0; )
	{
		if (g_104a57f8->ModelHasMaterialProxy(m_DetailObjectDict[i].m_pModel))
			g_104a57f8->RecomputeTranslucency(m_DetailObjectDict[i].m_pModel);
	}
	StatV *stat = sub_100ad7a0();
	if (stat->m_pTimer)
		stat->m_start = stat->m_pTimer->Get();
	static ConVar cl_detaildist("cl_detaildist", "600", 0, "Draw current position at top of screen");
	static ConVar cl_detailfade("cl_detailfade", "300", 0, "Draw current position at top of screen");
	EnumContext_t ctx;
	ctx.m_MaxSqDist = cl_detaildist.GetFloat() * cl_detaildist.GetFloat();
	ctx.m_FadeSqDist = cl_detaildist.GetFloat() - cl_detailfade.GetFloat();
	if (ctx.m_FadeSqDist > 0)
		ctx.m_FadeSqDist *= ctx.m_FadeSqDist;
	else
		ctx.m_FadeSqDist = 0;
	ctx.m_FalloffFactor = 255.0f / (ctx.m_MaxSqDist - ctx.m_FadeSqDist);
	ctx.m_BuildWorldListNumber = g_102d43d8->BuildWorldListsNumber();
	ISpatialQueryV *pQuery = g_104a57d4->GetBSPTreeQuery();
	pQuery->EnumerateLeavesInSphere(sub_10198d30(), cl_detaildist.GetFloat(), this, (int)&ctx);
	stat = sub_100ad7a0();
	if (stat->m_pTimer)
		stat->m_total += stat->m_pTimer->Get() - stat->m_start;
}
// END FUNCTION

// FUNCTION: 0x100e1000 size=0x34
struct Elem { char pad[0x4c]; unsigned short a; unsigned short b; };
struct CL {
	Elem *m_p;
	int m_unk4[4];
	unsigned short m_n;
	int sub_100e1000(unsigned short i);
};
int CL::sub_100e1000(unsigned short i)
{
	if (i < m_n) {
		if (m_p[i].a != i || m_p[i].b == i)
			return 1;
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100e1040 size=0x28
#include "UtlMem.h"
extern void (__cdecl *g_101e30fc)(void *);

void UtlMem::sub_100e1040()
{
	if (m_growSize != -1) {
		if (m_pMemory) {
			g_101e30fc(m_pMemory);
			m_pMemory = 0;
		}
		m_allocationCount = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100e1070 size=0x105
#include "CUtlLinkedList80.h"
// TARGET: CUtlLinkedList80::sub_100e1070
void CUtlLinkedList80::sub_100e1070(unsigned short before, unsigned short node)
{
	if (node < m_NumAlloced && m_pMemory[node].m_Previous != node)
	{
		Node *pBase = m_pMemory;
		Node *pOldElem = &pBase[node];
		if (pOldElem->m_Previous != 0xffff)
			pBase[pOldElem->m_Previous].m_Next = pOldElem->m_Next;
		else
			m_Head = pOldElem->m_Next;
		if (pOldElem->m_Next != 0xffff)
			pBase[pOldElem->m_Next].m_Previous = pOldElem->m_Previous;
		else
			m_Tail = pOldElem->m_Previous;
		pOldElem->m_Previous = pOldElem->m_Next = node;
		--m_ElementCount;
	}
	Node *newElem = &m_pMemory[node];
	newElem->m_Next = before;
	if (before == 0xffff)
	{
		newElem->m_Previous = m_Tail;
		m_Tail = node;
	}
	else
	{
		Node *beforeElem = &m_pMemory[before];
		newElem->m_Previous = beforeElem->m_Previous;
		beforeElem->m_Previous = node;
	}
	if (newElem->m_Previous == 0xffff)
		m_Head = node;
	else
		m_pMemory[newElem->m_Previous].m_Next = node;
	++m_ElementCount;
}
// END FUNCTION

// FUNCTION: 0x100e1180 size=0x10d
extern void *(__cdecl *g_101e3100)(unsigned int);
extern void *(__cdecl *g_101e3104)(void *, unsigned int);
extern void (__cdecl *g_101e310c)(const char *, ...);

struct CUtlLinkedList80Node
{
	char m_Data[0x4c];
	unsigned short m_Previous;
	unsigned short m_Next;
};

class CUtlLinkedList80
{
public:
	CUtlLinkedList80Node *m_pMemory;	// 0x00
	int m_allocationCount;	// 0x04
	int m_growSize;	// 0x08
	unsigned short m_Head;	// 0x0c
	unsigned short m_Tail;	// 0x0e
	unsigned short m_FirstFree;	// 0x10
	unsigned short m_ElementCount;	// 0x12
	unsigned short m_TotalElements;	// 0x14
	unsigned short m_pad16;
	CUtlLinkedList80Node *m_pElements;	// 0x18

	static unsigned short InvalidIndex() { return (unsigned short)~0; }
	CUtlLinkedList80Node &InternalElement(unsigned short i) { return m_pMemory[i]; }

	unsigned short sub_100e1180(bool multilist);
};

// TARGET: CUtlLinkedList80::sub_100e1180
unsigned short CUtlLinkedList80::sub_100e1180(bool multilist)
{
	unsigned short elem;
	unsigned short first = m_FirstFree;
	if (first == InvalidIndex()) {
		if (m_TotalElements == m_allocationCount) {
			if (m_growSize != -1) {
				int req = m_allocationCount + 1;
				while (m_allocationCount < req) {
					if (m_allocationCount) {
						if (m_growSize)
							m_allocationCount += m_growSize;
						else
							m_allocationCount += m_allocationCount;
					} else {
						m_allocationCount = 1;
					}
				}
				if (m_pMemory)
					m_pMemory = (CUtlLinkedList80Node *)g_101e3104(m_pMemory, m_allocationCount * sizeof(CUtlLinkedList80Node));
				else
					m_pMemory = (CUtlLinkedList80Node *)g_101e3100(m_allocationCount * sizeof(CUtlLinkedList80Node));
			}
		}
		elem = m_TotalElements;
		++m_TotalElements;
		if (elem == InvalidIndex())
			g_101e310c("CUtlLinkedList overflow!\n");
	} else {
		elem = first;
		m_FirstFree = InternalElement(first).m_Next;
	}
	if (!multilist)
		InternalElement(elem).m_Next = InternalElement(elem).m_Previous = elem;
	else
		InternalElement(elem).m_Next = InternalElement(elem).m_Previous = InvalidIndex();
	m_pElements = m_pMemory;
	return elem;
}
// END FUNCTION

// FUNCTION: 0x100e1290 size=0x28
#include "UtlMem.h"
extern void (__cdecl *g_101e30fc)(void *);

void UtlMem::sub_100e1290()
{
	if (m_growSize != -1) {
		if (m_pMemory) {
			g_101e30fc(m_pMemory);
			m_pMemory = 0;
		}
		m_allocationCount = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x100e12c0 size=0x67
extern "C" {
__declspec(dllimport) void* Plat_Alloc(int size);
__declspec(dllimport) void* Plat_Realloc(void* p, int size);
}

struct UtlMem {
	int* m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	void sub_100e12c0(int num);
};

// TARGET: UtlMem::sub_100e12c0
void UtlMem::sub_100e12c0(int num)
{
	if (m_nGrowSize == -1)
		return;
	int newAlloc = m_nAllocationCount;
	int target = newAlloc + num;
	if (newAlloc < target) {
		do {
			if (newAlloc != 0) {
				if (m_nGrowSize != 0)
					newAlloc += m_nGrowSize;
				else
					newAlloc += newAlloc;
			} else {
				newAlloc = 8;
			}
		} while (newAlloc < target);
		m_nAllocationCount = newAlloc;
	}
	if (m_pMemory)
		m_pMemory = (int*)Plat_Realloc(m_pMemory, m_nAllocationCount * 4);
	else
		m_pMemory = (int*)Plat_Alloc(m_nAllocationCount * 4);
}
// END FUNCTION

// FUNCTION: 0x100e1330 size=0x64
#include "utlmemory.h"

struct Elem5 { char m[5]; };

struct Mem5
{
	void *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	void sub_100e1330(int num);
};

// TARGET: Mem5::sub_100e1330
void Mem5::sub_100e1330(int num)
{
	if (m_nGrowSize == -1)
		return;
	int nAllocationRequested = m_nAllocationCount + num;
	while (m_nAllocationCount < nAllocationRequested)
	{
		if (m_nAllocationCount != 0)
		{
			if (m_nGrowSize)
				m_nAllocationCount += m_nGrowSize;
			else
				m_nAllocationCount += m_nAllocationCount;
		}
		else
		{
			m_nAllocationCount = (31 + sizeof(Elem5)) / sizeof(Elem5);
		}
	}
	if (m_pMemory)
		m_pMemory = (Elem5 *)_imp__Plat_Realloc(m_pMemory, m_nAllocationCount * sizeof(Elem5));
	else
		m_pMemory = (Elem5 *)_imp__Plat_Alloc(m_nAllocationCount * sizeof(Elem5));
}
// END FUNCTION

// FUNCTION: 0x100e13a0 size=0x4
struct CUnknown100e13a0 { char * sub_100e13a0(); };
char * CUnknown100e13a0::sub_100e13a0()
{
    return (char *)this + -4;
}
// END FUNCTION

// FUNCTION: 0x100e13b0 size=0x3
#include "CBaseStaticModel.h"
ICollideable * CBaseStaticModel::GetClientCollideable()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e13c0 size=0x3
#include "CBaseStaticModel.h"
IClientNetworkable * CBaseStaticModel::GetClientNetworkable()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e13d0 size=0xb
#include "CBaseStaticModel.h"
IClientRenderable * CBaseStaticModel::GetClientRenderable()
{
    if (((int)this) != 0) {
        return (IClientRenderable *)((char *)this + 4);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e13e0 size=0x3
#include "CBaseStaticModel.h"
IClientEntity * CBaseStaticModel::GetIClientEntity()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e13f0 size=0x3
#include "CBaseStaticModel.h"
C_BaseEntity * CBaseStaticModel::GetBaseEntity()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e1400 size=0x3
#include "CBaseStaticModel.h"
IClientThinkable * CBaseStaticModel::GetClientThinkable()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100e1410 size=0x5
#include "CBaseStaticModel.h"
int CBaseStaticModel::GetFxBlend() { return ComputeFxBlend(); }
// END FUNCTION
