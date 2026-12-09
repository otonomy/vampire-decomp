// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 120 blocks
#include "client.h"

// FUNCTION: 0x1008edc0 size=0x6
#include "C_BaseAnimating.h"
namespace lifted {
extern char g_102ad9f0;
}
int C_BaseAnimating::vfunc16()
{
    return (int)&lifted::g_102ad9f0;
}
// END FUNCTION

// FUNCTION: 0x1008edd0 size=0x3
#include "C_BaseAnimating.h"
int C_BaseAnimating::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1008ede0 size=0x6
namespace lifted {
extern char g_10498fa4;
}
int sub_1008ede0()
{
    return (int)&lifted::g_10498fa4;
}
// END FUNCTION

// FUNCTION: 0x1008ee40 size=0x39
#include "C_BaseAnimating.h"

inline void *operator new(size_t, void *p) { return p; }

IClientNetworkable *_C_BaseAnimating_CreateObject(int entnum, int serialNum)
{
	// sizeof(C_BaseAnimating) is 0x790 in the game; include/ declares only its first 0x14 bytes
	C_BaseAnimating *pRet = ::new (C_BaseEntity::operator new(0x790)) C_BaseAnimating;
	if (!pRet)
		return 0;
	pRet->Init(entnum, serialNum);
	return pRet;
}
// END FUNCTION

// FUNCTION: 0x1008ee80 size=0xa
#include "RecvTable.h"
RecvTable g_10498f90;
// END FUNCTION

// FUNCTION: 0x1008eec0 size=0x5
template <typename T> int ClientClassInit(T *);
namespace DT_BaseAnimating { struct ignored; }
template <> int ClientClassInit<DT_BaseAnimating::ignored>(DT_BaseAnimating::ignored *);
int g_10498f8c = ClientClassInit((DT_BaseAnimating::ignored *)0);
// END FUNCTION

// FUNCTION: 0x1008eee0 size=0x4ce
#include "RecvTable.h"
extern RecvTable g_10498f90;
RecvProp RecvPropInt(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
RecvProp RecvPropDataTable(char *, int, int, RecvTable *, void (*)(void * *, void *, int));
extern RecvTable * g_102af67c;
void DataTableRecvProxy_StaticDataTable(void * *, void *, int);
RecvProp RecvPropVector(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_VectorToVector(const CRecvProxyData *, void *, void *);
RecvProp RecvPropFloat(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_FloatToFloat(const CRecvProxyData *, void *, void *);
RecvProp InternalRecvPropArray(int, int, char *, void (*)(void *, int, int));
extern RecvTable g_1049bfb8;
RecvProp RecvPropString(char *, int, int, int, void (*)(const CRecvProxyData *, void *, void *));
void RecvProxy_StringToString(const CRecvProxyData *, void *, void *);
template <typename T> int ClientClassInit(T *);
namespace DT_BaseAnimating { struct ignored; }
template <> int ClientClassInit<DT_BaseAnimating::ignored>(DT_BaseAnimating::ignored *)
{
	char *pRecvTableName = "DT_BaseAnimating";
	RecvTable &RecvTable = g_10498f90;
	static RecvProp RecvProps[] = {
		RecvPropInt("should_never_see_this", 0, 4, 0, 0),
		RecvPropDataTable("baseclass", 0, 0, g_102af67c, DataTableRecvProxy_StaticDataTable),
		RecvPropInt("m_nSequence", 1596, 4, 0, 0),
		RecvPropInt("m_nForceBone", 1312, 4, 0, 0),
		RecvPropVector("m_vecForce", 1300, 12, 0, RecvProxy_VectorToVector),
		RecvPropInt("m_bForceLatch", 1316, 4, 0, 0),
		RecvPropInt("m_nSkin", 1372, 4, 0, 0),
		RecvPropInt("m_nSkinCrossfade", 1040, 4, 0, 0),
		RecvPropFloat("m_flSkinCrossfadeTime", 1048, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nBody", 1376, 4, 0, 0),
		RecvPropInt("m_nHitboxSet", 1380, 4, 0, 0),
		RecvPropFloat("m_flModelScale", 1384, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nTopColor", 1388, 4, 0, 0),
		RecvPropInt("m_nBottomColor", 1392, 4, 0, 0),
		RecvPropFloat("m_flPoseParameter[0]", 1492, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(24, 4, "m_flPoseParameter", 0),
		RecvPropFloat("m_flPlaybackRate", 1600, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flEncodedController[0]", 1644, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(4, 4, "m_flEncodedController", 0),
		RecvPropInt("m_bClientSideAnimation", 1704, 1, 0, 0),
		RecvPropInt("m_nClientSideFrameReset", 1705, 1, 0, 0),
		RecvPropDataTable("serveranimdata", 0, 0, &g_1049bfb8, DataTableRecvProxy_StaticDataTable),
		RecvPropFloat("m_flEffectStartTime", 1612, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nRagDollRootBone[0]", 1324, 4, 0, 0),
		InternalRecvPropArray(4, 4, "m_nRagDollRootBone", 0),
		RecvPropFloat("m_flRagDollBeginFadeTime[0]", 1340, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(4, 4, "m_flRagDollBeginFadeTime", 0),
		RecvPropFloat("m_flRagDollFadeDuration[0]", 1356, 4, 0, RecvProxy_FloatToFloat),
		InternalRecvPropArray(4, 4, "m_flRagDollFadeDuration", 0),
		RecvPropVector("m_vecPrevSeqOrigin", 1680, 12, 0, RecvProxy_VectorToVector),
		RecvPropFloat("m_angPrevSeqAngles[0]", 1692, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_angPrevSeqAngles[1]", 1696, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_angPrevSeqAngles[2]", 1700, 4, 0, RecvProxy_FloatToFloat),
		RecvPropInt("m_nPhysicsChainDisableMask", 1928, 4, 0, 0),
		RecvPropInt("m_nExtraAnimationModels[0]", 1056, 4, 0, 0),
		InternalRecvPropArray(2, 4, "m_nExtraAnimationModels", 0),
		RecvPropString("m_szBoneRenameSrcPrefix", 1064, 40, 0, RecvProxy_StringToString),
		RecvPropString("m_szBoneRenameDstPrefix", 1104, 40, 0, RecvProxy_StringToString),
		RecvPropFloat("m_flWindAngle", 1272, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flWindChangesPerSecond", 1276, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flWindMinSpeed", 1280, 4, 0, RecvProxy_FloatToFloat),
		RecvPropFloat("m_flWindMaxSpeed", 1284, 4, 0, RecvProxy_FloatToFloat),
	};
	RecvTable.Construct(RecvProps+1, sizeof(RecvProps) / sizeof(RecvProp) - 1, pRecvTableName);
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1008f3c0 size=0x1e0
#include "vector.h"
#include "C_BaseAnimating.h"
#include "CUtlMemory76.h"
#include <string.h>
inline void ClearBounds3(Vector &mins, Vector &maxs)
{
	mins.x = 3.402823466e+38F;
	mins.y = 3.402823466e+38F;
	mins.z = 3.402823466e+38F;
	maxs.x = -3.402823466e+38F;
	maxs.y = -3.402823466e+38F;
	maxs.z = -3.402823466e+38F;
}
#define I(off) (*(int *)((char *)this + (off)))
#define B(off) (*(char *)((char *)this + (off)))
#define FL(off) (*(float *)((char *)this + (off)))
#define V(off) (*(Vector *)((char *)this + (off)))
// TARGET: C_BaseAnimating::C_BaseAnimating
C_BaseAnimating::C_BaseAnimating()
{
	I(0x634) = -1;
	I(0x638) = -1;
	I(0x6ac) = 0;
	I(0x6b0) = 0;
	memset((char *)this + 0x66c, 0, 16);
	memset((char *)this + 0x65c, 0, 16);
	I(0x6e0) = -1;
	I(0x6dc) = -1;
	I(0x658) = -1;
	I(0x6b4) = 0;
	B(0x6d4) = 0;
	I(0x6d8) = 0;
	B(0x6b8) = 0;
	B(0x6a8) = 0;
	I(0x524) = 0;
	I(0x528) = 0;
	for (int k = 0; k < 4; k++) {
		I(0x52c + k * 4) = -2;
		I(0x53c + k * 4) = 0;
		I(0x54c + k * 4) = 0;
	}
	I(0x708) = 0;
	I(0x404) = (int)this;
	FL(0x41c) = -3.402823466e+38F;
	I(0x73c) = -2;
	ClearBounds3(V(0x740), V(0x74c));
	ClearBounds3(V(0x758), V(0x764));
}
// END FUNCTION

// FUNCTION: 0x1008f5a0 size=0x1e
#include "C_BaseAnimating.h"

// VC6 writes C_BaseAnimating's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
C_BaseAnimating *pcd_emit_1008f5a0(const C_BaseAnimating &other) { return new C_BaseAnimating(other); }

// TARGET: ??_GC_BaseAnimating@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1008f5c0 size=0x12a
#include "C_BaseAnimating.h"
#include "UtlMem.h"
struct VecView { UtlMem m; int m_Size; int *m_pElements; };
struct Dtorable { virtual ~Dtorable(); };
struct Elem14 { UtlMem m; int m_Size; int *m_pElements; void sub_10096d70(); };
extern "C" __declspec(dllimport) void __cdecl Plat_Free(void *);
#define PURGETAIL(v) \
	(v)->m_pElements = (v)->m.m_pMemory; \
	if ((v)->m.m_growSize != -1) { \
		if ((v)->m.m_pMemory) { Plat_Free((v)->m.m_pMemory); (v)->m.m_pMemory = 0; } \
		(v)->m.m_allocationCount = 0; \
	}
// TARGET: ??1C_BaseAnimating@@UAE@XZ
C_BaseAnimating::~C_BaseAnimating()
{
	char *self = (char *)this;
	sub_100966e0();
	delete *(void **)(self + 0x6d8);
	Dtorable *p = *(Dtorable **)(self + 0x6b0);
	if (p) delete p;
	VecView *v = (VecView *)(self + 0x770);
	v->m_Size = 0;
	v->m.sub_10096f90();
	PURGETAIL(v)
	v = (VecView *)(self + 0x728);
	v->m_Size = 0;
	v->m.sub_10096f60();
	PURGETAIL(v)
	v = (VecView *)(self + 0x6f4);
	v->m_Size = 0;
	v->m.sub_10096d10();
	v->m_pElements = v->m.m_pMemory;
	v->m.sub_10096d10();
	v = (VecView *)(self + 0x67c);
	v->m_Size = 0;
	v->m.sub_10096e70();
	PURGETAIL(v)
	Elem14 *e = (Elem14 *)(self + 0x4f8);
	int n = 2;
	do {
		e--;
		e->sub_10096d70();
		e->m.sub_10096d40();
		e->m_pElements = e->m.m_pMemory;
		e->m.sub_10096d40();
	} while (--n);
}
// END FUNCTION

// FUNCTION: 0x1008f6f0 size=0x23
#include "engineclient.h"
struct R1008f6f0 { char pad[0xe4]; unsigned m_flags; };
struct S1008f6f0 {
	char pad[0x3c]; int m_h;
	bool sub_1008f6f0();
};
bool S1008f6f0::sub_1008f6f0()
{
	R1008f6f0 *p = ((R1008f6f0 *)modelrender->GetStudiomodel((void *)(m_h)));
	if (!p)
		return false;
	return (p->m_flags & 0x20) >> 5;
}
// END FUNCTION

// FUNCTION: 0x1008f720 size=0x61
#include "C_BaseAnimating.h"

int C_BaseAnimating::vfunc86()
{
	if (!vfunc71() || !*(void **)((char *)this + 0x6ac) || sub_1009f140(0x60))
		return 0;
	void *p = *(void **)((char *)this + 0x6ac);
	int n = *(int *)((char *)p + 0x108);
	if (n == 0)
		return 2;
	if (n == 1)
	{
		void *q = *(void **)((char *)p + 0x10c);
		if (*(int *)((char *)q + (int)p + 0xc) == 1)
			return 2;
	}
	return 3;
}
// END FUNCTION

// FUNCTION: 0x1008f790 size=0x101
#include "C_BaseAnimating.h"
#include "engineclient.h"
#include "CUtlVector72.h"
struct T48;
struct CUtlVector48 {
	void *m_pMemory;
	int m_allocationCount;
	int m_growSize;
	int m_size;
	void *m_pElements;
	int sub_10096fc0(int, int, const T48 *);
};
#define F(t, o) (*(t *)((char *)this + (o)))
// TARGET: C_BaseAnimating::vfunc72
int C_BaseAnimating::vfunc72()
{
	if (!GetModel())
		return 0;
	char *pHdr = (char *)modelinfo->vfunc20(GetModel());
	if (!pHdr)
		return 0;
	if (*(int *)(pHdr + 0xe4) & 0x400)
		sub_1009f0a0();
	sub_100922c0();
	int nBones = *(int *)(pHdr + 0xf0);
	if (F(int, 0x734) != nBones) {
		CUtlVector48 *bones = (CUtlVector48 *)((char *)this + 0x728);
		bones->m_size = 0;
		bones->sub_10096fc0(0, nBones, 0);
	}
	F(void *, 0x6e4) = pHdr;
	F(void *, 0x6e8) = F(void *, 0x728);
	int nAttach = *(int *)(pHdr + 0x148);
	if (F(int, 0x77c) != nAttach) {
		CUtlVector72 *att = (CUtlVector72 *)((char *)this + 0x770);
		att->m_size = 0;
		if (nAttach) {
			if (nAttach > att->m_allocationCount)
				att->sub_10097160(nAttach - att->m_allocationCount);
			att->m_size += nAttach;
			att->m_pElements = att->m_pMemory;
			int n = att->m_size - nAttach;
			if (n > 0 && nAttach > 0)
				memmove(&att->m_pMemory[nAttach], &att->m_pMemory[0], n * 72);
		}
	}
	vfunc112();
	return (int)pHdr;
}
// END FUNCTION

// FUNCTION: 0x1008f8a0 size=0x52
#include "engineclient.h"
#include "C_BaseAnimating.h"
#include "StudioHdr.h"


// TARGET: C_BaseAnimating::vfunc71
bool C_BaseAnimating::vfunc71()
{
	*(void **)((char *)this + 0x6ac) = 0;
	void *pModel = *(void **)((char *)this + 0x40);
	if (!pModel)
		return false;
	StudioHdr *hdr = modelrender->GetStudiomodel(pModel);
	if (!hdr)
		return false;
	char *pName = hdr->m_name[0] ? hdr->m_name : 0;
	vfunc49((int)pName);
	*(void **)((char *)this + 0x6ac) = hdr;
	return true;
}
// END FUNCTION

// FUNCTION: 0x1008f900 size=0x56
#include "engineclient.h"
#include "C_BaseAnimating.h"

struct AnimTailView
{
    char m_pad00[0x420];
    int m_420[2];              // +0x420
    char m_pad428[0x6ac - 0x428];
    int m_6ac;                 // +0x6ac
};



int C_BaseAnimating::sub_1008f900(int index)
{
    AnimTailView *v = (AnimTailView *)this;
    if (index < 0) {
        if (!vfunc71())
            return 0;
        return v->m_6ac;
    }
    if (index >= 2)
        return 0;
    int h = v->m_420[index];
    if (h <= 0)
        return 0;
    void *model = modelinfo->GetModel(h);
    if (!model)
        return 0;
    return ((int)modelrender->GetStudiomodel(model));
}
// END FUNCTION

// FUNCTION: 0x1008f960 size=0x78
#include "C_BaseAnimating.h"

extern void *g_104a57d4;

struct EngV
{
	virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4();
	virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();
	virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14();
	virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19();
	virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24();
	virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29();
	virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34();
	virtual void e35(); virtual void e36(); virtual void e37(); virtual void e38();
	virtual float vfunc39(int);
};

float C_BaseAnimating::vfunc122()
{
	float flBlend = *(float *)((char *)this + 0x70) - *(float *)((char *)this + 0x6c);
	float f = 1.0f;
	if (flBlend > 0.0f)
	{
		float x = ((EngV *)g_104a57d4)->vfunc39(0);
		f = 1.0 - (*(float *)((char *)this + 0x70) - x) / flBlend;
		if (f > 2.0f)
			return 2.0f;
		if (f < 0.0f)
			return 0.0f;
	}
	return f;
}
// END FUNCTION

// FUNCTION: 0x1008f9e0 size=0x8d
#include "C_BaseAnimating.h"
struct PoseDesc1008f9e0 { char pad[4]; unsigned char flags; char pad2[0x18 - 5]; };
struct Hdr1008f9e0
{
    char pad[0xf8]; int numPose; int poseIndex;
    PoseDesc1008f9e0 *GetPose(int i) { return (PoseDesc1008f9e0 *)((unsigned char *)this + poseIndex) + i; }
};
struct Anim1008f9e0
{
    char pad[0x65c]; float m_a[4]; float m_b[4]; char pad2[0x6ac - 0x67c]; Hdr1008f9e0 *m_pHdr;
    Hdr1008f9e0 *GetHdr() { return m_pHdr; }
};

void C_BaseAnimating::vfunc120(float *out, float t)
{
    Anim1008f9e0 *s = (Anim1008f9e0 *)this;
    int i;
    for (i = 0; i < s->GetHdr()->numPose; i++)
    {
        out[i] = sub_10091020(s->m_a[i], s->m_b[i], t, (s->GetHdr()->GetPose(i)->flags & 0x38) != 0);
    }
    for (i = s->GetHdr()->numPose; i < 4; i++)
        out[i] = 0;
}
// END FUNCTION

// FUNCTION: 0x1008fa70 size=0xbd
#include "C_BaseAnimating.h"
extern "C" double floor(double);
struct PoseDesc1008fa70 { int a, b; int flags; };
struct AnimView1008fa70 { char pad[0x5d4]; float m5d4; };

float C_BaseAnimating::sub_1008fa70(float a1, int idx, float a3, float a4, float a5)
{
    float r = sub_10095910(idx, &((AnimView1008fa70 *)this)->m5d4);
    if (r == 0.0f)
        return 0.0f;
    PoseDesc1008fa70 *p = sub_10096830(idx);
    if (!p)
        return 0.0f;
    float x = a5 / r * a4 + a1;
    if (p->flags & 1)
        return x - floor(x);
    if (x >= 0.999)
        x = 0.999f;
    if (x < 0.0)
        x = 0.0f;
    return x;
}
// END FUNCTION

// FUNCTION: 0x1008fb30 size=0x19f
#include "C_BaseAnimating.h"
#include "CUtlVector52.h"
#include "matrix3x4_t.h"
#include "Vector.h"

void sub_10109420(matrix3x4_t &mat);
void sub_10108660(const Vector &forward, matrix3x4_t &mat);
void sub_10108450(const matrix3x4_t &in, matrix3x4_t &out);
void sub_10108a50(const matrix3x4_t &in1, const matrix3x4_t &in2, matrix3x4_t &out);
extern float (__cdecl *g_101e31a0)(float, float);

struct Vec52_1008fb30 : public CUtlVector52
{
	void sub_10096d10();
};
struct BoneElem_1008fb30
{
	float m_flScale;
	matrix3x4_t m_mat;
};
struct Bone_1008fb30
{
	char m_pad0[4];
	int m_parent;	// 0x04
	char m_pad8[0x20 - 8];
	Vector m_pos;	// 0x20
	char m_pad2c[0x88 - 0x2c];
	int m_flags;	// 0x88
	char m_pad89[0xa0 - 0x8c];
};
struct StudioHdr_1008fb30
{
	char m_pad[0xf0];
	int m_numBones;	// 0xf0
	int m_boneIndex;	// 0xf4
	Bone_1008fb30 *pBone(int i) { return (Bone_1008fb30 *)((char *)this + m_boneIndex) + i; }
};
struct Anim_1008fb30 : public C_BaseAnimating
{
	void sub_1008fb30();
};

// TARGET: Anim_1008fb30::sub_1008fb30
void Anim_1008fb30::sub_1008fb30()
{
	StudioHdr_1008fb30 *hdr = (StudioHdr_1008fb30 *)sub_1008f900(-1);
	if (hdr == 0) {
		Vec52_1008fb30 *v = (Vec52_1008fb30 *)((char *)this + 0x6f4);
		v->m_size = 0;
		v->sub_10096d10();
		v->m_pElements = v->m_pMemory;
		return;
	}
	Vec52_1008fb30 *vec = (Vec52_1008fb30 *)((char *)this + 0x6f4);
	int n = hdr->m_numBones;
	if (vec->m_size < n)
		vec->sub_10096ea0(vec->m_size, n - vec->m_size, 0);
	for (int i = 0; i < n; i++) {
		BoneElem_1008fb30 *pElem = (BoneElem_1008fb30 *)((char *)vec->m_pMemory + i * 0x34);
		pElem->m_flScale = g_101e31a0(8.0f, 12.0f);
		sub_10109420(pElem->m_mat);
		Vector sum;
		sum.x = 0; sum.y = 0; sum.z = 0;
		int count = 0;
		for (int j = 0; j < n; j++) {
			Bone_1008fb30 *pBone = hdr->pBone(j);
			if (pBone->m_parent != i)
				continue;
			if (pBone->m_flags & 1)
				continue;
			sum.x = pBone->m_pos.x;
			sum.y = pBone->m_pos.y;
			sum.z = pBone->m_pos.z;
			count++;
		}
		if (count) {
			if (!(VectorNormalize(sum) < 2.0f)) {
				matrix3x4_t scale;
				sub_10109420(scale);
				scale[2][2] = 1.5f;
				scale[1][1] = 1.5f;
				matrix3x4_t basis;
				sub_10108660(sum, basis);
				matrix3x4_t inv;
				sub_10108450(basis, inv);
				matrix3x4_t tmp;
				sub_10108a50(basis, scale, tmp);
				sub_10108a50(tmp, inv, pElem->m_mat);
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1008fcd0 size=0x23
struct S48_10108430 { int m_a0, m_a4, m_a8, m_ac, m_a10, m_a14, m_a18, m_a1c, m_a20, m_a24, m_a28, m_a2c; };
void sub_10108430(const S48_10108430 *, S48_10108430 *);
struct Anim_1008fcd0
{
	char m_unk[0x6e8];
	S48_10108430 *m_pArr;
	void sub_1008fcd0(int i, S48_10108430 *dst);
};
// TARGET: Anim_1008fcd0::sub_1008fcd0
void Anim_1008fcd0::sub_1008fcd0(int i, S48_10108430 *dst)
{
	sub_10108430(&m_pArr[i], dst);
}
// END FUNCTION

// FUNCTION: 0x1008fd00 size=0xa87
#include "C_BaseAnimating.h"
#include "CVProfile.h"
#include "CGlobalVarsBase.h"
#include "ehandle.h"
#include "engineclient.h"
#include "matrix3x4_t.h"
#include "Quaternion.h"
#include "utlvector.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int _strcmpi(const char *, const char *);
extern "C" double sin(double);
#pragma intrinsic(sin)

extern CVProfile *g_101e3138;	// g_VProfCurrentProfile
__declspec(dllimport) void vtune(bool);

#define FIELD(type, p, off) (*(type *)((char *)(p) + (off)))

struct CCycleCount_1008fd00
{
	unsigned __int64 m_Int64;
	CCycleCount_1008fd00() { m_Int64 = 0; }
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov		ecx, pSample
			rdtsc
			mov		[ecx],     eax
			mov		[ecx+4],   edx
		}
	}
};

static inline void VProfExitScope_1008fd00()
{
	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		CVProfNode *node = p->m_pCurNode;
		if (--node->m_nRecursions == 0 && node->m_nCurFrameCalls != 0)
		{
			CCycleCount_1008fd00 cnt;
			cnt.Sample();
			node->m_CurFrameTime.v = cnt.m_Int64 - node->m_CurFrameTime.v;
			node->m_TotalTime += node->m_CurFrameTime;
			CVProfile *g = g_101e3138;
			g->m_nDepth--;
			if (g->m_Stack[g->m_nDepth] != g->m_Stack[g->m_nDepth + 1])
			{
				if (g->m_bEnabled && g->m_Stack[g->m_nDepth + 1] == g->m_nCurBudget)
					vtune(false);
			}
		}
		if (node->m_nRecursions == 0)
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
}

struct studiohdr_1008fd00
{
	char m_pad[0xf0];
	int numbones;
	int boneindex;
	inline struct mstudiobone_1008fd00 *pBone(int i) const;
};

struct mstudiobone_1008fd00
{
	int sznameindex;
	int parent;
	int m_unk8[(0x88 - 8) / 4];
	int flags;
	int m_unk8c[(0xa0 - 0x8c) / 4];
	const char *pszName() const { return (const char *)this + sznameindex; }
};

inline mstudiobone_1008fd00 *studiohdr_1008fd00::pBone(int i) const { return (mstudiobone_1008fd00 *)(((char *)this) + boneindex) + i; }

struct BlendRec_1008fd00
{
	float m_flSize;
	float m_unk4[7];
	float m_flWeight;
	int m_iOther;
};

struct BoneJiggle_1008fd00
{
	float m_flFreq;
	float m_Matrix[3][4];
};

struct StudioBoneMask
{
	int m_unk0;
	int m_ints[1];
};

struct IRagdoll_1008fd00
{
	virtual void v0();
	virtual void RagdollBone(C_BaseAnimating *pEnt, mstudiobone_1008fd00 *pbones, int numbones, bool *boneSimulated, void *pBoneAccessor);
};

struct IFollow_1008fd00
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual int vfunc8();
};

struct BoneNode_1008fd00
{
	BoneNode_1008fd00 *m_pNext;
	void sub_100ac880(C_BaseAnimating *pEnt, void *pBoneAccessor);
};

struct Ent_100921d0 { C_BaseAnimating *sub_100921d0(); };

void sub_10108430(const matrix3x4_t &in, matrix3x4_t &out);
bool sub_1008b180(studiohdr_1008fd00 *hdr, int iBone, void *pBoneAccessor);
void sub_1010a570(const Quaternion &q, matrix3x4_t &matrix);
void sub_10108a50(const matrix3x4_t &in1, const matrix3x4_t &in2, matrix3x4_t &out);
void sub_100907f0(void *pBones, studiohdr_1008fd00 *hdr, BlendRec_1008fd00 *pRecs);
int sub_10090790(const char *pszName, studiohdr_1008fd00 *hdr);
void sub_10090950(void *pBoneAccessor, studiohdr_1008fd00 *hdr, float t, BlendRec_1008fd00 *pRecs, BlendRec_1008fd00 *pOtherRecs);
void sub_10109420(matrix3x4_t &m);

struct CBoneAccessor_1008fd00
{
	void *m_pAnimating;
	matrix3x4_t *m_pBones;
	int m_ReadableBones;
	int m_WritableBones;
	int GetReadableBones() { return m_ReadableBones; }
	void SetReadableBones(int flags) { m_ReadableBones = flags; }
	int GetWritableBones() { return m_WritableBones; }
	void SetWritableBones(int flags) { m_WritableBones = flags; }
	const matrix3x4_t &GetBone(int iBone) const { return m_pBones[iBone]; }
	matrix3x4_t &GetBoneForWrite(int iBone) { return m_pBones[iBone]; }
};
#define ACC FIELD(CBoneAccessor_1008fd00, this, 0x6e4)
struct AnimBones_1008fd00 : public C_BaseAnimating
{
	const matrix3x4_t &GetBone(int iBone) const { return FIELD(CBoneAccessor_1008fd00, this, 0x6e4).GetBone(iBone); }
	matrix3x4_t &GetBoneForWrite(int iBone) { return FIELD(CBoneAccessor_1008fd00, this, 0x6e4).GetBoneForWrite(iBone); }
};
#define BONE(n) ((AnimBones_1008fd00 *)this)->GetBoneForWrite(n)
#define PBONE(n) ((AnimBones_1008fd00 *)this)->GetBone(n)
#define JIGGLE FIELD(CUtlVector<BoneJiggle_1008fd00>, this, 0x6f4)


struct Anim_1008fb30 { void sub_1008fb30(); };

void C_BaseAnimating::vfunc123(const Vector *pos, const Quaternion *q, const matrix3x4_t &cameraTransform, const StudioBoneMask *pBoneComputed)
{
	g_101e3138->EnterScope("C_BaseAnimating::BuildTransformations", 0, "Client Animation", false);

	studiohdr_1008fd00 *hdr = (studiohdr_1008fd00 *)sub_1008f900(-1);
	if (!hdr)
	{
		g_101e3138->ExitScope();
		return;
	}

	int numbones = hdr->numbones;
	if (numbones <= 0)
	{
		g_101e3138->ExitScope();
		return;
	}

	matrix3x4_t bonematrix;
	bool boneSimulated[350];

	memset(boneSimulated, 0, sizeof(boneSimulated));
	mstudiobone_1008fd00 *pbones = hdr->pBone(0);

	IRagdoll_1008fd00 *pRagdoll = FIELD(IRagdoll_1008fd00 *, this, 0x6b0);
	if (pRagdoll)
	{
		int oldWritableBones = ACC.GetWritableBones();
		int oldReadableBones = ACC.GetReadableBones();
		ACC.SetWritableBones(0xfffc);
		ACC.SetReadableBones(0xfffc);
		pRagdoll->RagdollBone(this, pbones, numbones, boneSimulated, (char *)this + 0x6e4);
		ACC.SetReadableBones(oldReadableBones);
		ACC.SetWritableBones(oldWritableBones);
	}

	C_BaseAnimating *follow = 0;
	studiohdr_1008fd00 *fhdr = 0;
	if (((IFollow_1008fd00 *)((char *)this + 0xc))->vfunc8() == 11)
	{
		follow = ((Ent_100921d0 *)this)->sub_100921d0();
		if (follow)
		{
			follow->SetupBones(0, -1, 0xfffc, gpGlobals->curtime, 0);
			fhdr = (studiohdr_1008fd00 *)follow->sub_1008f900(-1);
		}
	}

	for (int i = 0; i < numbones; i++)
	{
		if (!(pBoneComputed->m_ints[i >> 5] & (1 << (i & 31))))
			continue;

		if (follow)
		{
			int j;
			mstudiobone_1008fd00 *pfbones = fhdr->pBone(0);
			for (j = 0; j < fhdr->numbones; j++)
			{
				if (_strcmpi(pbones[i].pszName(), pfbones[j].pszName()) == 0)
				{
					sub_10108430(((AnimBones_1008fd00 *)follow)->GetBone(j), BONE(i));
					break;
				}
			}
			if (j < fhdr->numbones)
				continue;
		}

		if (boneSimulated[i])
			continue;

		if (sub_1008b180(hdr, i, (char *)this + 0x6e4))
			continue;

		sub_1010a570(q[i], bonematrix);
		bonematrix[0][3] = pos[i].x;
		bonematrix[1][3] = pos[i].y;
		bonematrix[2][3] = pos[i].z;

		if (pbones[i].parent == -1)
		{
			sub_10108a50(cameraTransform, bonematrix, BONE(i));
		}
		else if (!(pbones[i].flags & 2))
		{
			sub_10108a50(PBONE(pbones[i].parent), bonematrix, BONE(i));
		}
		else
		{
			BONE(i)[0][0] = cameraTransform[0][0] * bonematrix[0][0] + cameraTransform[0][1] * bonematrix[1][0] + cameraTransform[0][2] * bonematrix[2][0];
			BONE(i)[0][1] = cameraTransform[0][0] * bonematrix[0][1] + cameraTransform[0][1] * bonematrix[1][1] + cameraTransform[0][2] * bonematrix[2][1];
			BONE(i)[0][2] = cameraTransform[0][0] * bonematrix[0][2] + cameraTransform[0][1] * bonematrix[1][2] + cameraTransform[0][2] * bonematrix[2][2];
			BONE(i)[0][3] = (PBONE(pbones[i].parent)[0][1] * bonematrix[1][3]) + PBONE(pbones[i].parent)[0][2] * bonematrix[2][3] + PBONE(pbones[i].parent)[0][0] * bonematrix[0][3] + PBONE(pbones[i].parent)[0][3];
			BONE(i)[1][0] = cameraTransform[1][0] * bonematrix[0][0] + cameraTransform[1][1] * bonematrix[1][0] + cameraTransform[1][2] * bonematrix[2][0];
			BONE(i)[1][1] = cameraTransform[1][0] * bonematrix[0][1] + cameraTransform[1][1] * bonematrix[1][1] + cameraTransform[1][2] * bonematrix[2][1];
			BONE(i)[1][2] = cameraTransform[1][0] * bonematrix[0][2] + cameraTransform[1][1] * bonematrix[1][2] + cameraTransform[1][2] * bonematrix[2][2];
			BONE(i)[1][3] = (PBONE(pbones[i].parent)[1][2] * bonematrix[2][3]) + (PBONE(pbones[i].parent)[1][0] * bonematrix[0][3] + PBONE(pbones[i].parent)[1][1] * bonematrix[1][3]) + PBONE(pbones[i].parent)[1][3];
			BONE(i)[2][0] = cameraTransform[2][0] * bonematrix[0][0] + cameraTransform[2][1] * bonematrix[1][0] + cameraTransform[2][2] * bonematrix[2][0];
			BONE(i)[2][1] = ((cameraTransform[2][0] * bonematrix[0][1]) + cameraTransform[2][1] * bonematrix[1][1]) + (cameraTransform[2][2] * bonematrix[2][1]);
			BONE(i)[2][2] = ((cameraTransform[2][0] * bonematrix[0][2]) + cameraTransform[2][1] * bonematrix[1][2]) + (cameraTransform[2][2] * bonematrix[2][2]);
			BONE(i)[2][3] = (PBONE(pbones[i].parent)[2][1] * bonematrix[1][3]) + (PBONE(pbones[i].parent)[2][0] * bonematrix[0][3]) + PBONE(pbones[i].parent)[2][2] * bonematrix[2][3] + PBONE(pbones[i].parent)[2][3];
		}
	}

	{
		int oldWritableBones = ACC.GetWritableBones();
		int oldReadableBones = ACC.GetReadableBones();
		ACC.SetWritableBones(0xfffc);
		ACC.SetReadableBones(0xfffc);
		for (BoneNode_1008fd00 *pNode = FIELD(BoneNode_1008fd00 *, this, 0x724); pNode; pNode = pNode->m_pNext)
			pNode->sub_100ac880(this, (char *)this + 0x6e4);
		ACC.SetWritableBones(oldWritableBones);
		ACC.SetReadableBones(oldReadableBones);
	}

	if (FIELD(int, this, 0x4c) == 30)
	{
		C_BaseEntity *pOther = FIELD(C_BaseEntity *, this, 0x3f0);
		if (pOther && FIELD(CBaseHandle, pOther, 0x10a0).Get())
		{
			C_BaseAnimating *pOtherAnim = FIELD(C_BaseAnimating *, FIELD(CBaseHandle, pOther, 0x10a0).Get(), 0x3f0);
			if (pOtherAnim && (C_BaseEntity *)FIELD(CBaseHandle, pOtherAnim, 0x10a0).Get() == pOther && FIELD(int, pOtherAnim, 0x4c) == 31)
			{
				float flDelta = engine->Time(0) - FIELD(float, pOther, 0x10a4);
				float t = flDelta * 0.5;
				if (t > 0.9999f)
					t = 0.9999f;
				else if (t < 0.0001f)
					t = 0.0001f;

				pOtherAnim->SetupBones(0, 0, 0xfffc, gpGlobals->curtime, 0);

				BlendRec_1008fd00 recsThis[350];
				BlendRec_1008fd00 recsOther[350];
				sub_100907f0((char *)this + 0x728, FIELD(studiohdr_1008fd00 *, this, 0x6ac), recsThis);
				sub_100907f0((char *)pOtherAnim + 0x728, FIELD(studiohdr_1008fd00 *, pOtherAnim, 0x6ac), recsOther);

				for (int j = 0; j < FIELD(studiohdr_1008fd00 *, pOtherAnim, 0x6ac)->numbones; j++)
				{
					recsOther[j].m_iOther = -1;
					recsOther[j].m_flWeight = t;
				}

				for (int k = 0; k < FIELD(studiohdr_1008fd00 *, this, 0x6ac)->numbones; k++)
				{
					studiohdr_1008fd00 *pHdr = FIELD(studiohdr_1008fd00 *, this, 0x6ac);
					mstudiobone_1008fd00 *pBone = pHdr->pBone(k);
					int idx = sub_10090790(pBone->pszName(), FIELD(studiohdr_1008fd00 *, pOtherAnim, 0x6ac));
					if (idx < 0)
					{
						recsThis[k].m_iOther = -1;
						recsThis[k].m_flWeight = 1.0f - t;
					}
					else
					{
						recsThis[k].m_iOther = idx;
						recsOther[idx].m_iOther = k;
						if (recsThis[k].m_flSize > 0.0f && recsOther[idx].m_flSize > 0.0f)
						{
							recsThis[k].m_flWeight = (recsOther[idx].m_flSize / recsThis[k].m_flSize - 1.0f) * t + 1.0f;
							recsOther[idx].m_flWeight = (recsThis[k].m_flSize / recsOther[idx].m_flSize - 1.0f) * (1.0f - t) + 1.0f;
						}
						else
						{
							recsOther[idx].m_flWeight = recsThis[k].m_flWeight = 1.0f;
						}
					}
				}

				sub_10090950((char *)this + 0x6e4, FIELD(studiohdr_1008fd00 *, this, 0x6ac), t, recsThis, recsOther);
				sub_10090950((char *)pOtherAnim + 0x6e4, FIELD(studiohdr_1008fd00 *, pOtherAnim, 0x6ac), 1.0f - t, recsOther, recsThis);
			}
		}
	}
	else if (FIELD(int, this, 0x4c) == 29)
	{
		if (JIGGLE.Count() != FIELD(studiohdr_1008fd00 *, this, 0x6ac)->numbones)
			((Anim_1008fb30 *)this)->sub_1008fb30();

		float flTime = engine->Time(0) - FIELD(float, this, 0x64c);
		if (JIGGLE.Count() == FIELD(studiohdr_1008fd00 *, this, 0x6ac)->numbones)
		{
			int oldWritableBones = ACC.GetWritableBones();
			int oldReadableBones = ACC.GetReadableBones();
			ACC.SetWritableBones(0xfffc);
			ACC.SetReadableBones(0xfffc);
			for (int b = 0; b < numbones; b++)
			{
				BoneJiggle_1008fd00 *pJiggle = &JIGGLE[b];
				float s = (float)sin(flTime * pJiggle->m_flFreq);
				if (!(s > 0.0f))
					s = 0.0f;
				matrix3x4_t m;
				sub_10109420(m);
				for (int r = 0; r < 3; r++)
					for (int c = 0; c < 4; c++)
						m[r][c] += (pJiggle->m_Matrix[r][c] - m[r][c]) * s;
				sub_10108a50(PBONE(b), m, BONE(b));
			}
			ACC.SetWritableBones(oldWritableBones);
			ACC.SetReadableBones(oldReadableBones);
		}
	}

	VProfExitScope_1008fd00();
}
// END FUNCTION

// FUNCTION: 0x10090790 size=0x57
int __cdecl sub_101e28e0(const char *a, const char *b);

struct NameStruct
{
    char m_pad00[0xf0];
    int m_nCount;   // +0xf0
    int m_nBase;    // +0xf4
};

int __cdecl sub_10090790(const char *name, NameStruct *pStruct)
{
    for (int i = 0; i < pStruct->m_nCount; i++) {
        char *entry = (char *)pStruct + pStruct->m_nBase + i * 0xa0;
        const char *str = entry + *(int *)entry;
        if (sub_101e28e0(name, str) == 0)
            return i;
    }
    return -1;
}
// END FUNCTION

// FUNCTION: 0x100907f0 size=0x158
#include <math.h>
#include "Vector.h"

struct matrix3x4_view { float m[12]; };
void sub_10108450(const matrix3x4_view *pIn, matrix3x4_view *pOut);
void sub_10108a50(const matrix3x4_view *pIn1, const matrix3x4_view *pIn2, matrix3x4_view *pOut);
void sub_10107e40(const matrix3x4_view *pMatrix, float *pQuat, Vector &pPos);

struct StudioBone100907f0
{
	int sznameindex;
	int parent;
	char pad[0xa0 - 8];
};

struct StudioHdr100907f0
{
	char m_pad[0xf0];
	int numbones;		// 0xf0
	int boneindex;		// 0xf4
	StudioBone100907f0 *pBone(int i) const { return (StudioBone100907f0 *)((char *)this + boneindex) + i; }
};

struct BoneAccessor100907f0 { matrix3x4_view *m_pBones; };

struct BoneInfo100907f0
{
	float m_flDist;		// 0x00
	Vector m_pos;		// 0x04
	float m_quat[4];	// 0x10
	float m_pad[2];		// 0x20..0x28
};

// TARGET: sub_100907f0
void __cdecl sub_100907f0(BoneAccessor100907f0 *pBones, StudioHdr100907f0 *pHdr, BoneInfo100907f0 *pInfo)
{
	int n = pHdr->numbones;
	int i;
	for (i = 0; i < n; i++)
		pInfo[i].m_flDist = 0.0f;

	for (i = 0; i < n; i++)
	{
		int parent = pHdr->pBone(i)->parent;
		if (parent < 0)
		{
			sub_10107e40(&pBones->m_pBones[i], pInfo[i].m_quat, pInfo[i].m_pos);
		}
		else
		{
			matrix3x4_view inv, local;
			sub_10108450(&pBones->m_pBones[parent], &inv);
			sub_10108a50(&inv, &pBones->m_pBones[i], &local);
			sub_10107e40(&local, pInfo[i].m_quat, pInfo[i].m_pos);
			float d = pInfo[i].m_pos.LengthSqr();
			if (d > pInfo[parent].m_flDist)
				pInfo[parent].m_flDist = d;
		}
	}

	for (i = 0; i < n; i++)
	{
		if (pInfo[i].m_flDist > 0.0f)
			pInfo[i].m_flDist = (float)sqrt(pInfo[i].m_flDist);
	}
}
// END FUNCTION

// FUNCTION: 0x10090950 size=0x210
#include "StudioHdr.h"
#include "matrix3x4_t.h"
#include "C_ServerRagdoll.h"	// CBoneAccessor

struct BlendBone	// 0x28 bytes: one bone of the two-skeleton blend (C_BaseAnimating::BuildTransformations 0x1008fd00 fills these)
{
	float m_flSize;
	Vector m_pos;
	Quaternion m_quat;
	float m_flWeight;
	int m_iOther;
};

void sub_1010a140(const Quaternion &p, const Quaternion &q, float t, Quaternion &qt);
void sub_1010a540(const Quaternion &q, const Vector &pos, matrix3x4_t &matrix);
void sub_10108a50(const matrix3x4_t &in1, const matrix3x4_t &in2, matrix3x4_t &out);

// TARGET: ?sub_10090950@@YAXPAUCBoneAccessor@@PAUStudioHdr@@MPAUBlendBone@@2@Z
void sub_10090950(CBoneAccessor *pAcc, StudioHdr *pHdr, float t, BlendBone *pA, BlendBone *pB)
{
	int i;
	for (i = 0; i < pHdr->m_nBones; i++)
	{
		Vector pos;
		Quaternion q;
		if (pA[i].m_iOther >= 0)
		{
			BlendBone *b = &pB[pA[i].m_iOther];
			VectorLerp(pA[i].m_pos, b->m_pos, t, pos);
			sub_1010a140(pA[i].m_quat, b->m_quat, t, q);
		}
		else
		{
			pos = pA[i].m_pos;
			q = pA[i].m_quat;
		}
		int parent = pHdr->Bone(i)->m_iParent;
		if (parent < 0)
		{
			sub_1010a540(q, pos, pAcc->m_pBones[i]);
		}
		else
		{
			matrix3x4_t tmp;
			sub_1010a540(q, pos, tmp);
			sub_10108a50(pAcc->m_pBones[parent], tmp, pAcc->m_pBones[i]);
		}
	}
	for (i = 0; i < pHdr->m_nBones; i++)
	{
		float s = pA[i].m_flWeight;
		pAcc->m_pBones[i].m_flMatVal[0][0] *= s;
		pAcc->m_pBones[i].m_flMatVal[0][1] *= s;
		pAcc->m_pBones[i].m_flMatVal[0][2] *= s;
		pAcc->m_pBones[i].m_flMatVal[1][0] *= s;
		pAcc->m_pBones[i].m_flMatVal[1][1] *= s;
		pAcc->m_pBones[i].m_flMatVal[1][2] *= s;
		pAcc->m_pBones[i].m_flMatVal[2][0] *= s;
		pAcc->m_pBones[i].m_flMatVal[2][1] *= s;
		pAcc->m_pBones[i].m_flMatVal[2][2] *= s;
	}
}
// END FUNCTION

// FUNCTION: 0x10090b60 size=0x3
#include "C_BaseAnimating.h"
void C_BaseAnimating::vfunc124(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x10090b70 size=0x1b6
#include "C_BaseAnimating.h"
#include "CGlobalVarsBase.h"
#include "Tier1.h"
#include <string.h>
#pragma intrinsic(memset)

#define V1(n) virtual void n();
#define V10(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3) V1(p##4) V1(p##5) V1(p##6) V1(p##7) V1(p##8) V1(p##9)

struct matrix3x4_view { float m[12]; };
void sub_10108450(const matrix3x4_view *pIn, matrix3x4_view *pOut);
void sub_10108a50(const matrix3x4_view *pIn1, const matrix3x4_view *pIn2, matrix3x4_view *pOut);
void sub_10107e40(const matrix3x4_view *pMatrix, float *pQuat, float *pPos);
void sub_101094b0(int angles, int origin, matrix3x4_view *pMatrix);

struct RenderView_10090b70
{
	V10(a) V1(b0) V1(b1) V1(b2) V1(b3) V1(b4)
	virtual void vfunc15(int, int, int, float, int);
};
struct EntView_10090b70
{
	V1(a0) V1(a1) V1(a2) V1(a3) V1(a4) V1(a5) V1(a6) V1(a7) V1(a8)
	virtual int vfunc9();
	virtual int vfunc10();
	RenderView_10090b70 m_r;
	char m_pad[0x6e8 - 4 - sizeof(RenderView_10090b70)];
	matrix3x4_view *m_pBones;
};

struct RagdollInfo_10090b70
{
	bool m_bActive;
	float m_flSaveTime;
	int m_nNumBones;
	float m_rgBonePos[(0x1074 - 0xc) / 4];
	float m_rgBoneQuaternion[(0x2654 - 0x1074) / 4];
};
struct BoneRec_10090b70
{
	char m_pad0[4];
	int m_parent;
	char m_pad8[0xa0 - 8];
};
struct StudioHdrView_10090b70
{
	char m_pad[0xf0];
	int m_nNumBones;
	int m_nBoneIndex;
	BoneRec_10090b70 *pBone(int i) { return (BoneRec_10090b70 *)((char *)this + m_nBoneIndex) + i; }
};

#define RAGDOLL (*(RagdollInfo_10090b70 **)((char *)this + 0x6d8))

// TARGET: C_BaseAnimating::sub_10090b70
void C_BaseAnimating::sub_10090b70(EntView_10090b70 *pEnt)
{
	StudioHdrView_10090b70 *hdr = (StudioHdrView_10090b70 *)sub_1008f900(-1);
	if (!hdr)
		return;
	if (RAGDOLL && RAGDOLL->m_bActive)
		return;
	pEnt->m_r.vfunc15(0, -1, 0xfffc, gpGlobals->curtime, 0);
	pEnt->vfunc10();
	EntView_10090b70 *self = (EntView_10090b70 *)this;
	matrix3x4_view cameraTransform;
	sub_101094b0(self->vfunc10(), self->vfunc9(), &cameraTransform);
	if (!RAGDOLL)
	{
		RAGDOLL = new RagdollInfo_10090b70;
		if (!RAGDOLL)
		{
			g_101e3108("Memory allocation of RagdollInfo_t failed!\n");
			return;
		}
	}
	memset(RAGDOLL, 0, sizeof(*RAGDOLL));
	int numbones = hdr->m_nNumBones;
	BoneRec_10090b70 *pbones = hdr->pBone(0);
	RAGDOLL->m_bActive = true;
	RAGDOLL->m_flSaveTime = gpGlobals->curtime;
	RAGDOLL->m_nNumBones = numbones;
	for (int i = 0; i < numbones; i++)
	{
		matrix3x4_view inverted;
		matrix3x4_view output;
		if (pbones[i].m_parent == -1)
			sub_10108450(&cameraTransform, &inverted);
		else
			sub_10108450(&pEnt->m_pBones[pbones[i].m_parent], &inverted);
		sub_10108a50(&inverted, &pEnt->m_pBones[i], &output);
		sub_10107e40(&output, &RAGDOLL->m_rgBoneQuaternion[i * 4], &RAGDOLL->m_rgBonePos[i * 3]);
	}
}
// END FUNCTION

// FUNCTION: 0x10090d30 size=0x148
#include "C_BaseAnimating.h"
#include "CGlobalVarsBase.h"
#include <string.h>
extern "C" __declspec(dllimport) void Msg(const char *pMsg, ...);
#pragma intrinsic(memset)

struct matrix3x4_view { float m[12]; };

void sub_10108450(const matrix3x4_view *pIn, matrix3x4_view *pOut);
void sub_10108a50(const matrix3x4_view *pIn1, const matrix3x4_view *pIn2, matrix3x4_view *pOut);
void sub_10107e40(const matrix3x4_view *pMatrix, float *pQuat, float *pPos);

struct BoneAccessor_10090d30
{
	int m_unk0;
	matrix3x4_view *m_pBones;
};

struct RagdollInfo_10090d30
{
	bool m_bActive;
	float m_flSaveTime;
	int m_nNumBones;
	float m_rgBonePos[(0x1074 - 0xc) / 4];
	float m_rgBoneQuaternion[(0x2654 - 0x1074) / 4];
};

struct BoneRec_10090d30
{
	char m_pad0[4];
	int m_parent;
	char m_pad8[0xa0 - 8];
};

struct StudioHdrView_10090d30
{
	char m_pad[0xf4];
	int m_nBoneIndex;
	BoneRec_10090d30 *pBone(int i) { return (BoneRec_10090d30 *)((char *)this + m_nBoneIndex) + i; }
};

#define RAGDOLL (*(RagdollInfo_10090d30 **)((char *)this + 0x6d8))

// TARGET: C_BaseAnimating::vfunc134
void C_BaseAnimating::vfunc134(int numbones, const matrix3x4_t &cameraTransform, void *pBoneAccessor)
{
	BoneAccessor_10090d30 *pBoneToWorld = (BoneAccessor_10090d30 *)pBoneAccessor;
	StudioHdrView_10090d30 *hdr = (StudioHdrView_10090d30 *)sub_1008f900(-1);
	if (!hdr)
		return;

	if (!RAGDOLL)
	{
		RAGDOLL = new RagdollInfo_10090d30;
		if (!RAGDOLL)
		{
			Msg("Memory allocation of RagdollInfo_t failed!\n");
			return;
		}
		memset(RAGDOLL, 0, sizeof(*RAGDOLL));
	}

	BoneRec_10090d30 *pbones = hdr->pBone(0);

	RAGDOLL->m_bActive = true;
	RAGDOLL->m_flSaveTime = gpGlobals->curtime;
	RAGDOLL->m_nNumBones = numbones;

	for (int i = 0; i < numbones; i++)
	{
		matrix3x4_view inverted;
		matrix3x4_view output;

		if (pbones[i].m_parent == -1)
			sub_10108450((const matrix3x4_view *)&cameraTransform, &inverted);
		else
			sub_10108450(&pBoneToWorld->m_pBones[pbones[i].m_parent], &inverted);

		sub_10108a50(&inverted, &pBoneToWorld->m_pBones[i], &output);
		sub_10107e40(&output, &RAGDOLL->m_rgBoneQuaternion[i * 4], &RAGDOLL->m_rgBonePos[i * 3]);
	}
}
// END FUNCTION

// FUNCTION: 0x10090e80 size=0xa7
#include "C_BaseAnimating.h"
#include "Vector.h"
#include "Quaternion.h"
struct BoneCache_10090e80
{
	char m_bValid;
	char m_pad1[7];
	int m_nBones;
	Vector m_Pos[350];
	Quaternion m_Quat[1];
};
struct BAView_10090e80
{
	char pad[0x6d4];
	char m_bHas;
	char pad2[3];
	BoneCache_10090e80 *m_pCache;
};
// TARGET: C_BaseAnimating::vfunc135
bool C_BaseAnimating::vfunc135(Vector *pos, Quaternion *q)
{
	if (!((BAView_10090e80 *)this)->m_bHas || !((BAView_10090e80 *)this)->m_pCache || !((BAView_10090e80 *)this)->m_pCache->m_bValid)
		return false;
	for (int i = 0; i < ((BAView_10090e80 *)this)->m_pCache->m_nBones; i++)
	{
		pos[i] = ((BAView_10090e80 *)this)->m_pCache->m_Pos[i];
		q[i] = ((BAView_10090e80 *)this)->m_pCache->m_Quat[i];
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10090f30 size=0xa
#include "ConVar.h"
ConVar g_1049c490("debug_npc_move_yaw_snap", "1", 0, "Enable this to force the move_yaw pose parameter to snap rather than blend for NPCs.");
// END FUNCTION

// FUNCTION: 0x10090f80 size=0x98
#include "C_BaseAnimating.h"
struct SPoseHdr { char pad[0x10]; float m10; };
SPoseHdr *sub_1008d930(void *hdr, int idx);
struct GlobalV { virtual void v0(); virtual bool IsPaused(); char pad[0x28 - 4]; float m28; };
extern GlobalV *g_1049c494;
struct AnimV { char pad[0x3fc]; int m3fc; char pad2[0x6ac - 0x400]; void *m6ac; };
float C_BaseAnimating::vfunc129(int idx, float a, float b, float c)
{
	AnimV *self = (AnimV *)this;
	SPoseHdr *p = sub_1008d930(self->m6ac, idx);
	if (!p)
		return 0.0f;
	if (!g_1049c494->IsPaused()) {
		if (g_1049c494->m28 != 0.0f && self->m3fc && !idx)
			c = 1.0f;
	}
	return sub_10091020(a, b, c, p->m10 != 0.0f);
}
// END FUNCTION

// FUNCTION: 0x10091020 size=0xc1
#include <math.h>

float __stdcall sub_10091020(float a, float b, float t, bool wrap)
{
	if (wrap)
	{
		if (fabs(b - a) >= 0.5)
		{
			if (a < b)
				a += 1.0f;
			else
				b += 1.0f;
		}
	}

	float r = (1.0f - t) * a + b * t;
	if (wrap)
	{
		r -= (int)r;
		if (r < 0.0f)
			r += 1.0f;
	}
	else
	{
		if (r > 1.0f)
			return 1.0f;
		if (r < 0.0f)
			return 0.0f;
	}
	return r;
}
// END FUNCTION

// FUNCTION: 0x100910f0 size=0x1b
#include "C_BaseAnimating.h"
namespace lifted {
struct C10094020 { bool sub_10094020(); };
struct C100a1aa0 { int sub_100a1aa0(); };
}
int C_BaseAnimating::vfunc66()
{
    bool t0 = ((lifted::C10094020 *)this)->sub_10094020();
    if (t0 != 0) {
        return 2;
    }
    return ((lifted::C100a1aa0 *)this)->sub_100a1aa0();
}
// END FUNCTION

// FUNCTION: 0x10091110 size=0x524
#include "C_BaseAnimating.h"
#include "CUtlVector76.h"
#include "Quaternion.h"
#include "matrix3x4_t.h"
#include "engineclient.h"
#include "Vector.h"
#include "QAngle.h"
#include <string.h>
#include <new.h>

#define MAXSTUDIOBONES_LOCAL 350

struct CBitVecWords;

struct AnimLayer_local
{
	int m_nSequence;
	float m_flCycle;
	float m_flPlaybackRate;
	float m_flWeight;
	float m_flLayerAnimtime;
	float m_flFadeOuttime;
	bool m_bRebase;
	char m_pad19[3];
	matrix3x4_t m_mat;
};

template <class T>
inline void Construct( T* pMemory )
{
	new( pMemory ) T;
}

template <class T>
inline void Destruct( T* pMemory )
{
	pMemory->~T();
}

struct LayerMemory_local
{
	AnimLayer_local *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	AnimLayer_local &operator[](int i) { return m_pMemory[i]; }
	AnimLayer_local &Element(int i) { return m_pMemory[i]; }
	AnimLayer_local *Base() { return m_pMemory; }
};

struct LayerVector_local
{
	LayerMemory_local m_Memory;
	int m_Size;
	AnimLayer_local *m_pElements;

	AnimLayer_local &operator[](int i) { return Base()[i]; }
	AnimLayer_local &Element(int i) { return Base()[i]; }
	AnimLayer_local *Base() { return m_Memory.Base(); }
	int Count() const { return m_Size; }
	void GrowVector(int num = 1) { ((CUtlVector76 *)this)->sub_10096d80(num); }
	void ShiftElementsRight(int elem, int num = 1) { ((CUtlVector76 *)this)->sub_10096e20(elem, num); }
	void ShiftElementsLeft(int elem, int num = 1)
	{
		int numToMove = m_Size - elem - num;
		if ((numToMove > 0) && (num > 0))
		{
			memmove( &Element(elem), &Element(elem+num), numToMove * sizeof(AnimLayer_local) );
		}
	}
	int InsertBefore(int elem)
	{
		GrowVector();
		ShiftElementsRight(elem);
		Construct( &Element(elem) );
		return elem;
	}
	int AddToTail() { return InsertBefore( m_Size ); }
	void Remove(int elem)
	{
		Destruct( &Element(elem) );
		ShiftElementsLeft(elem);
		--m_Size;
	}
	void RemoveAll()
	{
		for (int i = m_Size; --i >= 0; )
			Destruct(&Element(i));

		m_Size = 0;
	}
};

struct StudioBone_local
{
	int m_name;
	int parent;
	char m_pad8[0x88 - 8];
	int flags;
	char m_pad8c[0xa0 - 0x8c];
};

struct StudioHdr_local
{
	char m_pad0[0xf0];
	int numbones;
	int boneindex;
	StudioBone_local *pBone(int i) { return (StudioBone_local *)(((char *)this) + boneindex) + i; }
};

float sub_1008de30(struct PoseDesc1008fa70 *pFrom, struct PoseDesc1008fa70 *pTo, float flCycle);
void sub_101094b0(const QAngle &angles, const Vector &origin, matrix3x4_t &matrix);
void sub_10108450(const matrix3x4_t &in, matrix3x4_t &out);
void sub_10108a50(const matrix3x4_t &in1, const matrix3x4_t &in2, matrix3x4_t &out);
void sub_1010a540(const Quaternion &q, const Vector &pos, matrix3x4_t &matrix);
void sub_10107eb0(const matrix3x4_t &matrix, float *angles);	// MatrixAngles
void sub_10108510(const matrix3x4_t &in, int column, Vector &out);	// MatrixGetColumn

inline void MatrixPosition(const matrix3x4_t &matrix, Vector &position)
{
	sub_10108510(matrix, 3, position);
}

inline void MatrixAngles(const matrix3x4_t &matrix, QAngle &angles)
{
	sub_10107eb0(matrix, &angles.x);
}

inline void MatrixAngles(const matrix3x4_t &matrix, QAngle &angles, Vector &position)
{
	MatrixAngles(matrix, angles);
	MatrixPosition(matrix, position);
}
void sub_1010a650(const QAngle &angles, Quaternion &q);

#define m_animationQueue (*(LayerVector_local *)((char *)this + 0x67c))
#define m_nSequenceLocal (*(int *)((char *)this + 0x63c))
#define ICYCLE(x) (*(int *)&(x))	// the header declares vfunc121's first parameter int; the game passes the float cycle
#define m_pStudioHdrLocal (*(StudioHdr_local **)((char *)this + 0x6ac))

// TARGET: C_BaseAnimating::sub_10091110
void C_BaseAnimating::sub_10091110(const CBitVecWords *boneMask, float flCycle, float *poseParameter, Vector *pos, Quaternion *q)
{
	if (m_animationQueue.Count() == 0)
	{
		m_animationQueue.AddToTail();
		m_animationQueue[0].m_nSequence = 0;
		m_animationQueue[0].m_flLayerAnimtime = 0;
		m_animationQueue[0].m_flCycle = 0;
		m_animationQueue[0].m_flPlaybackRate = 0;
		m_animationQueue[0].m_bRebase = false;
	}

	LayerVector_local &queue = m_animationQueue;
	AnimLayer_local *currentblend = &queue[m_animationQueue.Count() - 1];

	if (currentblend->m_flLayerAnimtime != 0.0f && (currentblend->m_nSequence != m_nSequenceLocal || sub_1009f140(0x100)))
	{
		sub_1009f160(0x100, 0);
		struct PoseDesc1008fa70 *pNew = sub_10096830(m_nSequenceLocal);
		if (pNew)
		{
			currentblend->m_flFadeOuttime = 0;
			if (!sub_1009f140(0x10))
			{
				float dt = (engine->Time(0) - currentblend->m_flLayerAnimtime);
				float cycle = vfunc121(ICYCLE(currentblend->m_flCycle), currentblend->m_nSequence, poseParameter, currentblend->m_flPlaybackRate, dt);
				struct PoseDesc1008fa70 *pOld = sub_10096830(currentblend->m_nSequence);
				currentblend->m_flFadeOuttime = sub_1008de30(pOld, pNew, cycle);
			}

			if (currentblend->m_flFadeOuttime > 0.0f)
			{
				if (sub_1009f140(0x800))
				{
					sub_1009f160(0x800, 0);
					sub_101094b0(*(QAngle *)((char *)this + 0x69c), *(Vector *)((char *)this + 0x690), currentblend->m_mat);
					currentblend->m_bRebase = true;
				}
			}
			else
			{
				queue.RemoveAll();
				sub_10096c30();
			}

			queue.AddToTail();
			currentblend = &queue[m_animationQueue.Count() - 1];
			currentblend->m_bRebase = false;
		}
	}

	currentblend->m_nSequence = m_nSequenceLocal;
	currentblend->m_flLayerAnimtime = engine->Time(0);
	currentblend->m_flCycle = flCycle;
	currentblend->m_flPlaybackRate = *(float *)((char *)this + 0x640);

	for (int i = 0; i < m_animationQueue.Count() - 1;)
	{
		float s;
		if (m_animationQueue[i].m_flFadeOuttime <= 0.0f)
		{
			s = 0;
		}
		else
		{
			s = 1.0 - (engine->Time(0) - m_animationQueue[i].m_flLayerAnimtime) / m_animationQueue[i].m_flFadeOuttime;
			if (s > 0 && s <= 1.0)
			{
				s = 3 * s * s - 2 * s * s * s;
			}
		}
		if (s > 0)
		{
			m_animationQueue[i].m_flWeight = s;
			i++;
		}
		else
		{
			queue.Remove(i);
		}
	}

	Vector pos2[MAXSTUDIOBONES_LOCAL];
	Quaternion q2[MAXSTUDIOBONES_LOCAL];

	for (int k = m_animationQueue.Count() - 2; k >= 0; k--)
	{
		float dt = (engine->Time(0) - queue[k].m_flLayerAnimtime);
		float cycle = vfunc121(ICYCLE(queue[k].m_flCycle), queue[k].m_nSequence, poseParameter, queue[k].m_flPlaybackRate, dt);
		sub_100968a0(pos2, q2, queue[k].m_nSequence, cycle, poseParameter, boneMask);

		if (queue[k].m_bRebase)
		{
			matrix3x4_t rebase, temp, boneToWorld;
			sub_101094b0(GetRenderAngles(), GetRenderOrigin(), rebase);
			sub_10108450(rebase, temp);
			sub_10108a50(temp, queue[k].m_mat, rebase);

			StudioBone_local *pbone = m_pStudioHdrLocal->pBone(0);
			for (int j = 0; j < m_pStudioHdrLocal->numbones; j++, pbone++)
			{
				if (pbone->parent < 0 || (pbone->flags & 2))
				{
					QAngle angles;
					sub_1010a540(q2[j], pos2[j], temp);
					sub_10108a50(rebase, temp, boneToWorld);
					if (pbone->parent < 0)
					{
						MatrixAngles(boneToWorld, angles, pos2[j]);
					}
					else
					{
						MatrixAngles(boneToWorld, angles);
					}
					sub_1010a650(angles, q2[j]);
				}
			}
		}

		sub_10096b30(q, pos, queue[k].m_nSequence, q2, pos2, queue[k].m_flWeight, boneMask);
	}
}
// END FUNCTION

// FUNCTION: 0x10091640 size=0x3
#include "C_BaseAnimating.h"
void C_BaseAnimating::vfunc131(int a0, int a1, int a2, int a3, int a4, int a5)
{
}
// END FUNCTION

// FUNCTION: 0x10091650 size=0x142
#include "C_BaseAnimating.h"
#include "Quaternion.h"
#include "engineclient.h"

struct SPoseHdr;
SPoseHdr *sub_1008d930(SPoseHdr *, int);
void sub_1008a690(char *, void *, void *, int, int);
void sub_1008a1e0(void *, void *, void *, void *, const CBitVecWords *);

struct AnimView
{
	char m_pad0000[0x574];
	float m_flPoseA[24];
	float m_flPoseB[24];
	int m_unk634;
	int m_unk638;
	int m_nSequence;
	float m_flCycle;
	int m_unk644;
	int m_n648;
	int m_unk64c;
	int m_unk650;
	float m_fl654;
	char m_pad0658[0x6ac - 0x658];
	char *m_p6ac;
};

// TARGET: C_BaseAnimating::vfunc130
void C_BaseAnimating::vfunc130(const CBitVecWords *boneMask, Vector *pos, Quaternion *q)
{
	AnimView *v = (AnimView *)this;
	float poseparam[24];
	float tmp[4];
	if (!sub_10096830(v->m_nSequence))
		v->m_nSequence = 0;
	float f = vfunc122();
	SPoseHdr *hdr = (SPoseHdr *)sub_1008f900(-1);
	int i;
	for (i = 0; i < 24; i++) {
		if (!sub_1008d930(hdr, i))
			break;
		poseparam[i] = vfunc129(i, v->m_flPoseA[i], v->m_flPoseB[i], f);
	}
	float t = f * 0.1;
	float cycle = vfunc121(v->m_n648, v->m_nSequence, poseparam, v->m_flCycle, t);
	sub_100968a0(pos, q, v->m_nSequence, cycle, poseparam, boneMask);
	sub_10091110(boneMask, cycle, poseparam, pos, q);
	sub_1008a690(v->m_p6ac, pos, q, (int)poseparam, (int)boneMask);
	vfunc120(tmp, f);
	sub_1008a1e0(v->m_p6ac, pos, q, tmp, boneMask);
	v->m_fl654 = cycle;
}
// END FUNCTION

// FUNCTION: 0x100917a0 size=0xbb
#include "C_BaseAnimating.h"
#include "CGlobalVarsBase.h"
extern int g_1049c4d4;
struct Mat100917a0 { float m[12]; };
void sub_10108a50(const Mat100917a0 &a, const Mat100917a0 &b, Mat100917a0 &c);
struct AttachRec100917a0 { char m_pad[8]; int m_bone; Mat100917a0 m_matrix; };
struct StudioHdr100917a0
{
	char m_pad[0x148]; int m_numAttachments; int m_attachmentIndex;
	AttachRec100917a0 *pAttachment(int i) { return (AttachRec100917a0 *)((char *)this + m_attachmentIndex) + i; }
};
struct AnimView100917a0 { char m_pad[0x6ac]; StudioHdr100917a0 *m_pHdr; char m_pad2[0x6e0 - 0x6b0]; int m_nFrame; char m_pad3[4]; Mat100917a0 *m_pBones; };
bool C_BaseAnimating::vfunc140()
{
	AnimView100917a0 *v = (AnimView100917a0 *)this;
	if (v->m_nFrame != g_1049c4d4) {
		if (!SetupBones(0, -1, 8, gpGlobals->curtime, 0))
			return false;
		AttachRec100917a0 *pAtt = v->m_pHdr->pAttachment(0);
		for (int i = 0; i < v->m_pHdr->m_numAttachments; i++) {
			Mat100917a0 m;
			sub_10108a50(v->m_pBones[pAtt[i].m_bone], pAtt[i].m_matrix, m);
			sub_10095ac0(i + 1, (int)&m);
		}
		v->m_nFrame = g_1049c4d4;
		vfunc141();
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10091860 size=0xad
#include "C_BaseAnimating.h"
#include "matrix3x4_t.h"
#include "QAngle.h"
struct GlobalsV91860 { int p0, p4, p8; float curtime; };
extern GlobalsV91860 *g_102b8494;
void sub_10108a50(const matrix3x4_t &, const matrix3x4_t &, matrix3x4_t &);
void sub_10107eb0(const matrix3x4_t &, QAngle &);
void sub_10108510(int *, int, int *);
bool C_BaseAnimating::sub_10091860(int idx, Vector &origin, QAngle &angles, matrix3x4_t &local)
{
	if (idx < 1 || idx > *(int *)((char *)this + 0x77c))
		return false;
	if (!SetupBones(0, -1, 8, g_102b8494->curtime, 0))
		return false;
	char *hdr = *(char **)((char *)this + 0x6ac);
	int bone = *(int *)(hdr + *(int *)(hdr + 0x14c) + idx * 120 + 8);
	matrix3x4_t m;
	sub_10108a50(*(matrix3x4_t *)(*(char **)((char *)this + 0x6e8) + bone * 48), local, m);
	sub_10107eb0(m, angles);
	sub_10108510((int *)&m, 3, (int *)&origin);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10091910 size=0x4a
#include "C_BaseAnimating.h"
void sub_10108430(void *dst, int arg);
struct AnimView2 { char pad[0x770]; char *m_pData; char pad2[8]; int m_nCount; };
struct Ent72 { char b[72]; };
bool C_BaseAnimating::sub_10091910(int idx, int arg)
{
	AnimView2 *v = (AnimView2 *)this;
	if (idx >= 1 && idx <= v->m_nCount && vfunc140()) {
		sub_10108430(&((Ent72 *)v->m_pData)[idx - 1], arg);
		return true;
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x10091960 size=0x3
#include "C_BaseAnimating.h"
bool C_BaseAnimating::vfunc142()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10091970 size=0xa
#include "ConVar.h"
ConVar g_10499848("debug_show_bones", "0", 0, "Enable this to draw wireframe bones for characters.");
// END FUNCTION

// FUNCTION: 0x100919c0 size=0x80f
#include "C_BaseAnimating.h"
#include "CVProfile.h"
#include "CUnknown100c7f30.h"
#include "matrix3x4_t.h"
#include "Quaternion.h"
#include "ConVar.h"
#include "ehandle.h"
#include "engineclient.h"
#include "Tier1.h"
#include <string.h>

extern CVProfile *g_101e3138;	// g_VProfCurrentProfile
extern void (*g_101e312c)(bool);	// vtune
extern void (*g_101e3114)(const char *pMsg, ...);	// Warning
extern ConVar g_1049bf28;	// cl_SetupAllBones
extern ConVar g_10499848;	// bone axes debug
extern int g_1049c4d4;	// g_iModelBoneCounter

struct StudioHdrSB
{
	int m_unk0;
	int m_unk4[0xa4 / 4];
	Vector m_vecA8;	// 0xa8
	int m_unkb4[(0xe4 - 0xb4) / 4];
	int flags;	// 0xe4
	int m_unke8;
	int m_unkec;
	int numbones;	// 0xf0
};

struct StatClock
{
	virtual double GetTime();
};

int sub_1008d9d0(StudioHdrSB *hdr, int sequence);
char *sub_100ad7a0();
void sub_101094b0(const QAngle &angles, const Vector &origin, matrix3x4_t &matrix);	// AngleMatrix
void sub_10107f80(const Vector &in, const matrix3x4_t &matrix, Vector &out);	// VectorTransform
void sub_10108430(const matrix3x4_t &in, matrix3x4_t &out);	// MatrixCopy
void sub_10108510(const matrix3x4_t &in, int column, Vector &out);	// MatrixGetColumn
void sub_10107eb0(const matrix3x4_t &in, QAngle &angles);	// MatrixAngles
void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);	// AngleVectors
void sub_100dfc60(const Vector &start, const Vector &end, int r, int g, int b, bool noDepthTest, float duration);	// debug line

struct CCycleCountSB
{
	unsigned __int64 m_Int64;
	CCycleCountSB() { m_Int64 = 0; }
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov		ecx, pSample
			rdtsc
			mov		[ecx],		eax
			mov		[ecx+4],	edx
		}
	}
};

struct BoneBitListSB
{
	CUnknown100c7f30 m_set;
	unsigned int m_more[10];
};

static inline void VProfExitScope()
{
	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		CVProfNode *node = p->m_pCurNode;
		if (--node->m_nRecursions == 0 && node->m_nCurFrameCalls != 0)
		{
			CCycleCountSB cnt;
			cnt.Sample();
			node->m_CurFrameTime.v = cnt.m_Int64 - node->m_CurFrameTime.v;
			node->m_TotalTime += node->m_CurFrameTime;
			CVProfile *g = g_101e3138;
			g->m_nDepth--;
			if (g->m_Stack[g->m_nDepth] != g->m_Stack[g->m_nDepth + 1])
			{
				if (g->m_bEnabled && g->m_Stack[g->m_nDepth + 1] == g->m_nCurBudget)
					g_101e312c(false);
			}
		}
		if (node->m_nRecursions == 0)
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
}

bool C_BaseAnimating::SetupBones(matrix3x4_t *pBoneToWorldOut, int nMaxBones, int boneMask, float currentTime, int a4)
{
	g_101e3138->EnterScope("C_BaseAnimating::SetupBones", 0, "Client Animation", false);

	if (!sub_100923a0())
		g_101e311c("*** ERROR: Bone access not allowed\n");

	StudioHdrSB *hdr = (StudioHdrSB *)sub_1008f900(-1);
	if (!hdr)
	{
		g_101e3138->ExitScope();
		return false;
	}
	if (hdr->numbones <= 0)
	{
		g_101e3138->ExitScope();
		return false;
	}

	if (g_1049bf28.GetInt())
		boneMask |= 0xfffc;

	if (*(int *)((char *)this + 0x4c) == 0x1e || *(int *)((char *)this + 0x4c) == 0x1f)
		boneMask |= 0xfffc;

	if (*(int *)((char *)this + 0x6dc) != g_1049c4d4)
	{
		*(int *)((char *)this + 0x6ec) = 0;
		*(int *)((char *)this + 0x6f0) = 0;
	}

	Vector *pOrigin = (Vector *)a4;
	matrix3x4_t parentTransform;
	if (pOrigin)
	{
		if (sub_1008d9d0(hdr, *(int *)((char *)this + 0x63c)))
		{
			sub_101094b0(GetRenderAngles(), GetRenderOrigin(), parentTransform);
			sub_10107f80(hdr->m_vecA8, parentTransform, *pOrigin);
		}
		else
		{
			Vector mins, maxs;
			GetRenderBoundsWorldspace(mins, maxs);
			*pOrigin = (mins + maxs) * 0.5f;
		}
	}

	if ((*(int *)((char *)this + 0x6ec) & boneMask) != boneMask)
	{
		char *stats = sub_100ad7a0();
		StatClock *clock = *(StatClock **)(stats + 0x308);
		if (clock)
			*(double *)(stats + 0x208) = clock->GetTime();

		if (!pOrigin)
			sub_101094b0(GetRenderAngles(), GetRenderOrigin(), parentTransform);

		int oldReadableBones = *(int *)((char *)this + 0x6ec);
		*(int *)((char *)this + 0x6f0) = oldReadableBones | boneMask;
		*(int *)((char *)this + 0x6ec) = *(int *)((char *)this + 0x6f0);

		if (hdr->flags & 0x10)
		{
			sub_10108430(parentTransform, **(matrix3x4_t **)((char *)this + 0x6e8));
		}
		else
		{
			Vector pos[350];
			Quaternion q[350];
			BoneBitListSB boneComputed;
			boneComputed.m_set.m_count = 0;
			if (oldReadableBones)
				boneComputed.m_set.sub_1008e2c0((CUnknown100c7f30Hdr *)hdr, boneMask, oldReadableBones);
			else
				boneComputed.m_set.sub_1008e230((CUnknown100c7f30Hdr *)hdr, boneMask);
			vfunc130((const CBitVecWords *)&boneComputed, pos, q);
			vfunc123(pos, q, parentTransform, (const StudioBoneMask *)&boneComputed);
		}

		stats = sub_100ad7a0();
		clock = *(StatClock **)(stats + 0x308);
		if (clock)
			*(double *)(stats + 0x130) += clock->GetTime() - *(double *)(stats + 0x208);
	}

	if (pBoneToWorldOut && g_10499848.GetInt())
	{
		int i = (int)(engine->Time(0) * 8.0) & 7;
		for (matrix3x4_t *pMat = &pBoneToWorldOut[i]; i < nMaxBones; i += 8, pMat += 8)
		{
			Vector origin;
			sub_10108510(*pMat, 3, origin);
			QAngle angles;
			sub_10107eb0(*pMat, angles);
			Vector forward, right, up;
			sub_101090a0(angles, &forward, &right, &up);
			forward = origin + forward * 6.0f;
			right = origin + right * 6.0f;
			up = origin + up * 6.0f;
			sub_100dfc60(origin, forward, 0xff, 0, 0, true, 0);
			sub_100dfc60(origin, right, 0, 0xff, 0, true, 0);
			sub_100dfc60(origin, up, 0, 0, 0xff, true, 0);
		}
	}

	*(int *)((char *)this + 0x6dc) = g_1049c4d4;

	if (*(int *)((char *)this + 0x4c) == 0x1f)
	{
		char *pLeader = *(char **)((char *)this + 0x3f0);
		if (pLeader && ((CBaseHandle *)(pLeader + 0x10a0))->Get())
		{
			char *pEnt = (char *)((CBaseHandle *)(pLeader + 0x10a0))->Get();
			C_BaseAnimating *pFollow = *(C_BaseAnimating **)(pEnt + 0x3f0);
			if (pFollow && *(int *)((char *)pFollow + 0x4c) == 0x1f &&
				((CBaseHandle *)((char *)pFollow + 0x10a0))->Get() == this)
			{
				((IClientRenderable *)pFollow)->SetupBones(0, 0, boneMask, currentTime, 0);
			}
		}
	}

	if (pBoneToWorldOut)
	{
		int count = *(int *)((char *)this + 0x734);
		if (nMaxBones >= count)
		{
			memcpy(pBoneToWorldOut, *(matrix3x4_t **)((char *)this + 0x728), sizeof(matrix3x4_t) * count);
		}
		else
		{
			g_101e3114("SetupBones: invalid bone array size (%d - needs %d)\n", nMaxBones, count);
			VProfExitScope();
			return false;
		}
	}

	VProfExitScope();
	return true;
}
// END FUNCTION

// FUNCTION: 0x100921d0 size=0xe7
#include "CBaseEntityList.h"
#include "engineclient.h"
#include "CBaseEntityList.h"

extern "C" __declspec(dllimport) void __cdecl Warning(const char *fmt, ...);

struct model_t;



struct IBase0_100921d0
{
	virtual void b0();
};

struct IClientRenderable_100921d0
{
	virtual void r0();
	virtual void r1();
	virtual void r2();
	virtual void r3();
	virtual void r4();
	virtual void r5();
	virtual void r6();
	virtual void r7();
	virtual const model_t *GetModel();
};

struct Ent_100921d0 : public IBase0_100921d0, public IClientRenderable_100921d0
{
	char pad_8[0x180];
	unsigned int m_hMoveParent; // 0x188
	char pad_18c[0x278];
	void *m_pField404; // 0x404

	Ent_100921d0 *GetFollowedEntity()
	{
		unsigned int h = m_hMoveParent;
		if (h != 0xffffffff)
		{
			CBaseEntityListEntry *e = &g_pEntityList->m_EntPtrArray[h & 0x1fff];
			if (e->m_SerialNumber == (int)(h >> 13))
				return (Ent_100921d0 *)e->m_pEntity;
		}
		return 0;
	}

	void *sub_100921d0();
};

// TARGET: ?sub_100921d0@Ent_100921d0@@QAEPAXXZ
void *Ent_100921d0::sub_100921d0()
{
	Ent_100921d0 *follow = GetFollowedEntity();
	if (!follow)
		return 0;

	if (!follow->GetModel())
	{
		Warning("mod_studio: MOVETYPE_FOLLOW with no model.\n");
		return 0;
	}

	if (modelinfo->GetModelType(follow->GetModel()) != 3)
	{
		Warning("Attached %s (mod_studio) to %s (%d)\n",
			modelinfo->GetModelName(GetModel()),
			modelinfo->GetModelName(follow->GetModel()),
			modelinfo->GetModelType(follow->GetModel()));
		return 0;
	}

	return follow->m_pField404;
}
// END FUNCTION

// FUNCTION: 0x100922c0 size=0x1a
namespace lifted {
extern int g_1049c4d4;
}
struct CUnknown100922c0 { int sub_100922c0(); };
int CUnknown100922c0::sub_100922c0()
{
    int t0 = lifted::g_1049c4d4 - 1;
    *(int *)((char *)this + 0x6dc) = t0;
    int t1 = lifted::g_1049c4d4 - 1;
    *(int *)((char *)this + 0x6e0) = t1;
    return t0;
}
// END FUNCTION

// FUNCTION: 0x100922e0 size=0xa
#include "utlvector.h"
CUtlVector<int> g_1049bfcc;
// END FUNCTION

// FUNCTION: 0x100923a0 size=0x17
namespace lifted {
extern char g_1049c48c;
extern char g_1049c48d;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual void u132(); virtual void u133(); virtual void u134(); virtual void u135(); virtual void u136(); virtual void u137(); virtual void u138(); virtual void u139(); virtual void u140(); virtual void u141(); virtual bool f142(); };
}
struct CUnknown100923a0 { char sub_100923a0(); };
char CUnknown100923a0::sub_100923a0()
{
    bool t0 = ((lifted::V *)this)->f142();
    if (t0 != 0) {
        return lifted::g_1049c48d;
    }
    return lifted::g_1049c48c;
}
// END FUNCTION

// FUNCTION: 0x100923c0 size=0x1e
namespace lifted {
extern int g_1049bfd8;
extern char g_1049c48c;
extern char g_1049c48d;
}
char sub_100923c0(char a0, char a1)
{
    lifted::g_1049bfd8 = 0;
    lifted::g_1049c48c = a0;
    lifted::g_1049c48d = a1;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100923e0 size=0xf2
#include "utlvector.h"

extern CUtlVector<unsigned short> g_1049bfcc;
extern char g_1049c48c;
extern char g_1049c48d;

// TARGET: sub_100923e0
void sub_100923e0(char a, char b)
{
    short w = *(short *)&g_1049c48c;
    g_1049bfcc.AddToTail((unsigned short)w);
    g_1049c48c = a;
    g_1049c48d = b;
}
// END FUNCTION

// FUNCTION: 0x100924e0 size=0x48
extern "C" void *memmove(void *, const void *, unsigned int);
struct SVec { short *m_pMemory; int m_a; int m_b; int m_Size; };
extern SVec g_1049bfcc;
extern short g_1049c48c;
void sub_100924e0()
{
    int i = g_1049bfcc.m_Size - 1;
    if (i >= 0) {
        g_1049c48c = g_1049bfcc.m_pMemory[i];
        int n = g_1049bfcc.m_Size - i - 1;
        if (n > 0)
            memmove(&g_1049bfcc.m_pMemory[i], &g_1049bfcc.m_pMemory[i + 1], n * 2);
        --g_1049bfcc.m_Size;
    }
}
// END FUNCTION

// FUNCTION: 0x10092530 size=0x7
extern int g_1049c4d4;

// TARGET: sub_10092530
void sub_10092530()
{
	++g_1049c4d4;
}
// END FUNCTION

// FUNCTION: 0x10092540 size=0x2c6
#include "engineclient.h"
#include "C_BaseAnimating.h"
#include "CVProfile.h"
struct CCyc : CCycleCountX { void Sample() { __asm { mov ecx, this
		rdtsc
		mov [ecx], eax
		mov [ecx+4], edx } } };
__declspec(dllimport) void vtune(bool);
extern CVProfile *g_101e3138;
struct StatsX { char pad[0x140]; double d140; char pad2[0xd0]; double d218; char pad3[0xe8]; struct TimerX *m_pTimer; };
struct TimerX { virtual double Get(); };
extern StatsX *sub_100ad7a0();
struct GlobalsX { virtual void v0(); virtual bool IsDisabled(); char pad[0x28]; void *p2c; };
extern GlobalsX *g_1049bee4;
struct PropsX { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual int Get(unsigned short); };
extern PropsX *g_102b9060;
struct SubObjX { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int GetType(); virtual int v9(int, int); };
struct FollowX { virtual void v0(); char pad[0xe4]; unsigned short m_idx; };
struct EntBX : C_BaseAnimating
{
	FollowX *sub_100921d0();
};
struct RendX
{
	char pad[0xdc];
	char m_bReadyToDraw;
	int sub_10092540(int flags, int arg);
};

int RendX::sub_10092540(int flags, int arg)
{
	g_101e3138->EnterScope("C_BaseAnimating::DrawModel", 0, "Unaccounted", 0);
	StatsX *s = sub_100ad7a0();
	if (s->m_pTimer)
		s->d218 = s->m_pTimer->Get();
	if (!m_bReadyToDraw)
	{
		StatsX *s2 = sub_100ad7a0();
		if (s2->m_pTimer)
			s2->d140 += s2->m_pTimer->Get() - s2->d218;
		CVProfile *vp = g_101e3138;
		if (!vp->m_fAtRoot || vp->m_nPause)
		{
			if (vp->m_pCurNode->ExitScope())
				vp->m_pCurNode = vp->m_pCurNode->m_pParent;
			vp->m_fAtRoot = vp->m_pCurNode == vp->m_pRoot;
		}
		return 0;
	}
	int drawn = 0;
	if (!g_1049bee4->IsDisabled() && g_1049bee4->p2c)
	{
		render->vfunc4();
		engineCache->vfunc5();
		SubObjX *sub = (SubObjX *)((char *)this + 8);
		if (sub->GetType() != 11 && sub->GetType() != 12)
		{
			drawn = ((EntBX *)((char *)this - 4))->vfunc125(flags, arg);
		}
		else
		{
			FollowX *follow = ((EntBX *)((char *)this - 4))->sub_100921d0();
			if (follow && follow->m_idx != 0xffff)
			{
				SubObjX *fsub = (SubObjX *)((char *)follow + 4);
				if (fsub->v9(8, g_102b9060->Get(follow->m_idx)))
					drawn = ((EntBX *)((char *)this - 4))->vfunc125(1, arg);
			}
		}
		engineCache->vfunc6();
		render->vfunc5();
	}
	StatsX *s3 = sub_100ad7a0();
	if (s3->m_pTimer)
		s3->d140 += s3->m_pTimer->Get() - s3->d218;
	CVProfile *vp = g_101e3138;
	if (!vp->m_fAtRoot || vp->m_nPause)
	{
		CVProfNode *n = vp->m_pCurNode;
		if (--n->m_nRecursions == 0 && n->m_nCurFrameCalls != 0)
		{
			CCyc c;
			c.v = 0;
			c.Sample();
			n->m_CurFrameTime.v = c.v - n->m_CurFrameTime.v;
			n->m_TotalTime += n->m_CurFrameTime;
			CVProfile *g = g_101e3138;
			int d = --g->m_nDepth;
			if (g->m_Stack[d] != g->m_Stack[d + 1] && g->m_bEnabled && g->m_Stack[d + 1] == g->m_nCurBudget)
				vtune(false);
		}
		if (n->m_nRecursions == 0)
			vp->m_pCurNode = vp->m_pCurNode->m_pParent;
		vp->m_fAtRoot = vp->m_pCurNode == vp->m_pRoot;
	}
	return drawn;
}
// END FUNCTION

// FUNCTION: 0x10092810 size=0xbb
#include "C_BaseAnimating.h"
#include "Vector.h"
struct CollView92810 {
    virtual void v0();
    virtual void v1();
    virtual Vector *GetOrigin();
    virtual void GetBounds(Vector &mins, Vector &maxs);
};
struct AnimView92810 {
    char pad[0x6b0];
    CollView92810 *m_pColl;
};
struct IEngBase92810 {
#define V8(n) virtual void a##n##0(); virtual void a##n##1(); virtual void a##n##2(); virtual void a##n##3(); virtual void a##n##4(); virtual void a##n##5(); virtual void a##n##6(); virtual void a##n##7();
    V8(0) V8(1) V8(2) V8(3) V8(4) V8(5) V8(6) V8(7) V8(8)
    virtual bool IsBox(Vector &a, Vector &b);
};
extern IEngBase92810 *g_104a57d4;

// TARGET: C_BaseAnimating::sub_10092810
int C_BaseAnimating::sub_10092810()
{
    if (sub_10094020())
    {
        Vector org = *((AnimView92810 *)this)->m_pColl->GetOrigin();
        Vector mins, maxs;
        ((AnimView92810 *)this)->m_pColl->GetBounds(mins, maxs);
        mins += org;
        maxs += org;
        return !g_104a57d4->IsBox(mins, maxs);
    }
    return 2;
}
// END FUNCTION

// FUNCTION: 0x100928d0 size=0xa
#include "ConVar.h"
ConVar g_1049c448("vcollide_wireframe", "0", 0);
// END FUNCTION

// FUNCTION: 0x10092920 size=0xa
#include "ConVar.h"
ConVar g_1049bf70("r_disable_highlight", "0", 0);
// END FUNCTION

// FUNCTION: 0x10092970 size=0x9f2
#include "C_BaseAnimating.h"
#include "C_BasePlayer.h"
#include "engineclient.h"
#include "ConVar.h"
#include "matrix3x4_t.h"

#define MEMBER(type, off) (*(type *)((char *)this + (off)))
#define PMEMBER(p, type, off) (*(type *)((char *)(p) + (off)))

struct ViewV_10092970
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
	virtual void *vfunc19(int);
	virtual void v20();
	virtual void *vfunc21();
	virtual void v22();
	virtual void *vfunc23();
	virtual void *vfunc24();
	virtual void *vfunc25();
	virtual void *vfunc26();
	virtual void *vfunc27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
	virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
	virtual bool vfunc39(C_BaseEntity *pEnt, bool *pSkip);
};
extern ViewV_10092970 *g_102d43d8;

struct Obj6ac_10092970
{
	char pad[0xe4];
	int m_nFlags;	// 0xe4
};

struct Obj6b0_10092970
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void vfunc5();
};

extern float g_101e34f0;
struct TraceInfo_10092970
{
	Vector start;	// 0x00
	Vector end;	// 0x0c
	float radius;	// 0x18
	int flag;	// 0x1c
};

struct HitboxList_10092970
{
	int count;
	void **items;
};

extern ConVar g_1049bf70;
extern ConVar g_1049c448;
extern float g_1049c048[256];
extern float (*g_101e31a0)(float, float);
void sub_101094b0(int, int, int);
void sub_101267c0(const void *p, void *a, const matrix3x4_t &mat);


struct AnimV_10093e90 { double sub_10093e90(bool); };

struct MatView;
MatView *sub_10192bf0(MatView *);

#ifndef M_PI
#define M_PI		3.14159265358979323846
#endif
#define M_PI_F		((float)(M_PI))
#define DEG2RAD( x  )  ( (float)(x) * (float)(M_PI_F / 180.f) )

inline void SinCos(float radians, float *sine, float *cosine)
{
	_asm
	{
		fld		DWORD PTR [radians]
		fsincos

		mov edx, DWORD PTR [cosine]
		mov eax, DWORD PTR [sine]

		fstp DWORD PTR [edx]
		fstp DWORD PTR [eax]
	}
}

inline int Floor2Int(float a)
{
	int CtrlwdHolder;
	int CtrlwdSetter;
	int RetVal;
	__asm
	{
		fld    a
		fnstcw CtrlwdHolder
		movzx  eax, CtrlwdHolder
		and    eax, 0xFFFFF3FF
		or     eax, 0x00000400
		mov    CtrlwdSetter, eax
		fldcw  CtrlwdSetter
		fistp  RetVal
		fldcw  CtrlwdHolder
	}
	return RetVal;
}

#define DRAWPASS() modelrender->vfunc2(flags, this, MEMBER(unsigned short, 0x164), MEMBER(void *, 0x40), GetAbsOrigin(), GetAbsAngles(), skin, MEMBER(int, 0x560), (const Vector *)a1)

int C_BaseAnimating::vfunc125(int flags, int a1)
{
	if (!MEMBER(void *, 0x40))
		return 0;

	if (modelinfo->GetModelType(MEMBER(void *, 0x40)) != 3)
		return C_BaseEntity::DrawModel(flags, a1);

	if (!vfunc71())
		return 0;

	C_BasePlayer *pLocal = C_BasePlayer::GetLocalPlayer();

	if (flags & 8)
	{
		switch (vfunc126())
		{
		case 0:
			return 0;
		case 1:
			flags &= ~8;
			break;
		}
	}

	float blend = render->vfunc7();
	bool bTranslucent = blend < 1.0f;
	int fx = MEMBER(int, 0x4c);
	if (fx == 30 || fx == 31 || fx == 27)
		bTranslucent = false;
	if (bTranslucent)
		flags |= 0x40;

	int bDraw = flags & 1;
	if (flags & 1)
	{
		if (MEMBER(Obj6ac_10092970 *, 0x6ac)->m_nFlags & 0x400)
		{
			materials->vfunc29(vfunc26() != 0);

			Vector vecOffset(0, 0, 0);
			if (MEMBER(float, 0x504) > g_101e34f0)
			{
				float s, c;
				SinCos(MEMBER(float, 0x4f8) * 0.017453292f, &s, &c);
				float scale = 2.0f / (MEMBER(float, 0x500) + MEMBER(float, 0x504));
				const Vector &org = GetRenderOrigin();
				float t = engine->Time(0) * MEMBER(float, 0x4fc) - (c * org.x + s * org.y) * scale;

				if (g_1049c048[0] == g_101e34f0)
				{
					for (int j = 0; j < 256; j++)
						g_1049c048[j] = g_101e31a0(0, 1.0f);
				}

				int i = Floor2Int(t);
				float *pA = &g_1049c048[i & 0xff];
				float noise = (g_1049c048[(i + 1) & 0xff] - *pA) * (t - i) + *pA;
				float r = (MEMBER(float, 0x504) - MEMBER(float, 0x500)) * noise + MEMBER(float, 0x500);
				vecOffset.x = c * r;
				vecOffset.y = s * r;
			}

			C_BasePlayer *pPlayer = C_BasePlayer::GetLocalPlayer();
			if (pPlayer && pPlayer != (C_BaseEntity *)this && !MEMBER(int, 0x3f0))
			{
				Vector eye = pPlayer->GetAbsOrigin();
				QAngle ang = pPlayer->GetAbsAngles();
				float s, c;
				SinCos(DEG2RAD(ang.y), &s, &c);
				TraceInfo_10092970 info;
				info.radius = 18.0f;
				info.flag = 1;
				Vector p;
				p.x = c * 10.0f + eye.x;
				p.y = s * 10.0f + eye.y;
				p.z = eye.z;
				info.start = p;
				info.end = p + Vector(0, 0, 72.0f);
				modelrender->vfunc26(vecOffset, 1, &info);
			}
			else
			{
				modelrender->vfunc26(vecOffset, 0, 0);
			}
		}
	}

	int skin;
	if (bDraw && bTranslucent)
	{
		modelrender->vfunc3(g_102d43d8->vfunc21());
		render->vfunc6(1.0f);
		skin = MEMBER(int, 0x55c);
		modelrender->vfunc2(flags & 0x7fffffff, this, MEMBER(unsigned short, 0x164), MEMBER(void *, 0x40), GetRenderOrigin(), GetRenderAngles(), skin, MEMBER(int, 0x560), (const Vector *)a1);
		render->vfunc6(blend);
		modelrender->vfunc3(0);
	}

	bool bSkip;
	bool bOverride = g_102d43d8->vfunc39(this, &bSkip);
	int ret = 0;
	if (!bSkip)
	{
		if (MEMBER(int, 0x4c) == 27)
		{
			float f = (engine->Time(0) - MEMBER(float, 0x64c)) * 0.5;
			if (f > 1.0f)
				f = 1.0f;
			else if (f < g_101e34f0)
				f = g_101e34f0;
			render->vfunc6(1.0f - f);
			modelrender->vfunc23(1);
			modelrender->vfunc4((void *)sub_10192bf0);
			bOverride = true;
		}

		if (sub_10093e40() && !bOverride)
		{
			float old = render->vfunc7();
			render->vfunc6(((AnimV_10093e90 *)this)->sub_10093e90(true) * old);
			skin = MEMBER(int, 0x410);
			modelrender->vfunc2(flags, this, MEMBER(unsigned short, 0x164), MEMBER(void *, 0x40), GetAbsOrigin(), GetAbsAngles(), skin, MEMBER(int, 0x560), (const Vector *)a1);
			render->vfunc6(old);
		}

		skin = MEMBER(int, 0x55c);
		ret = DRAWPASS();
		if (ret && !bOverride && bDraw)
		{
			fx = MEMBER(int, 0x4c);
			if (fx == 24)
			{
				float fade = 1.0 - (engine->Time(0) - MEMBER(float, 0x64c));
				if (fade > 0.01f)
				{
					float old = render->vfunc7();
					render->vfunc6(old * fade);
					modelrender->vfunc3(g_102d43d8->vfunc27());
					bOverride = true;
					skin = MEMBER(int, 0x55c);
					DRAWPASS();
					render->vfunc6(old);
				}
			}
			else if (fx == 26)
			{
				modelrender->vfunc3(g_102d43d8->vfunc24());
				bOverride = true;
				skin = MEMBER(int, 0x55c);
				DRAWPASS();
			}

			if (MEMBER(int, 0x4c) == 25)
			{
				modelrender->vfunc3(g_102d43d8->vfunc23());
				bOverride = true;
				skin = MEMBER(int, 0x55c);
				DRAWPASS();
			}

			fx = MEMBER(int, 0x4c);
			if (fx == 36)
			{
				modelrender->vfunc3(g_102d43d8->vfunc25());
				bOverride = true;
				skin = MEMBER(int, 0x55c);
				DRAWPASS();
			}
			else if (fx == 37)
			{
				modelrender->vfunc3(g_102d43d8->vfunc26());
				bOverride = true;
				skin = MEMBER(int, 0x55c);
				DRAWPASS();
			}

			if (!g_1049bf70.GetInt() && pLocal && PMEMBER(pLocal, int, 0x16ac) == entindex())
			{
				int n = PMEMBER(pLocal, int, 0x16bc);
				if (n > 0 && n < 8)
				{
					modelrender->vfunc3(g_102d43d8->vfunc19(n));
					bOverride = true;
					skin = MEMBER(int, 0x55c);
					DRAWPASS();
				}
			}
		}
	}

	if (bOverride)
	{
		modelrender->vfunc3(0);
		modelrender->vfunc23(0);
		render->vfunc6(blend);
	}

	if (g_1049c448.GetInt() && bDraw)
	{
		Obj6b0_10092970 *p6b0 = MEMBER(Obj6b0_10092970 *, 0x6b0);
		if (p6b0)
		{
			p6b0->vfunc5();
		}
		else
		{
		HitboxList_10092970 *pList = (HitboxList_10092970 *)engine->vfunc35(vfunc51());
		if (pList && pList->count >= 1)
		{
			matrix3x4_t mat;
			sub_101094b0((int)&GetAbsAngles(), (int)&GetAbsOrigin(), (int)&mat);
			for (int i = 0; i < pList->count; i++)
				sub_101267c0(pList->items[i], 0, mat);
		}
		}
	}
	return ret;
}
// END FUNCTION

// FUNCTION: 0x10093370 size=0x22f
#include "C_BaseAnimating.h"
#include "ConVar.h"
#include "engineclient.h"

extern ConVar g_105fb298;

struct CUnknown1009f160 { void sub_1009f160(int, char); };
struct V_100a2ed0;
bool __fastcall sub_100a2ed0(V_100a2ed0 *);

struct dlight_10093370
{
	int flags;
	Vector origin;
	float radius;
	unsigned char r, g, b, exponent;
	float die;
	float decay;
};
struct mstudioevent_10093370
{
	float cycle;
	int event;
	int type;
	char options[64];
};
struct mstudioseqdesc_10093370
{
	int m00, m04, m08, m0c, m10;
	int numevents;
	int eventindex;
	mstudioevent_10093370 *pEvent(int i) { return (mstudioevent_10093370 *)((char *)this + eventindex) + i; }
};
struct AnimCycle_10093370
{
	int m_nSequence;	// 0x63c
	int m_unk640, m_unk644, m_unk648, m_unk64c;
	float m_flPrevEventCycle;	// 0x650
	float m_flCycle;	// 0x654
	int m_nPrevSequence;	// 0x658
};

inline mstudioseqdesc_10093370 *GetSeqDesc_10093370(C_BaseAnimating *p)
{
	return (mstudioseqdesc_10093370 *)p->sub_10096830(*(int *)((char *)p + 0x63c));
}

#define F(type, off) (*(type *)((char *)this + (off)))

void C_BaseAnimating::DoAnimationEvents()
{
	if (engine->Time(0) == engine->vfunc40())
		return;

	if (!vfunc71())
		return;

	if (sub_1009f140(2) && F(int, 0x77c) > 0 && g_105fb298.GetInt())
	{
		Vector attachOrigin;
		QAngle attachAngles;
		vfunc57(1, (int)&attachOrigin, (int)&attachAngles);

		dlight_10093370 *el = (dlight_10093370 *)effects->CL_AllocDlight(F(int, 0x44) + 0x40000000);
		el->origin = attachOrigin;
		el->radius = 100.0f;
		el->decay = 2000.0f;
		el->die = engine->Time(0) + 0.05f;
		el->r = 255;
		el->g = 192;
		el->b = 64;
		el->exponent = 10;
		((CUnknown1009f160 *)this)->sub_1009f160(2, 0);
	}

	mstudioseqdesc_10093370 *pseqdesc = GetSeqDesc_10093370(this);
	if (!pseqdesc || !pseqdesc->numevents)
		return;

	mstudioevent_10093370 *pevent = pseqdesc->pEvent(0);

	AnimCycle_10093370 *a = (AnimCycle_10093370 *)((char *)this + 0x63c);
	if (a->m_nPrevSequence != a->m_nSequence || sub_1009f140(0x200))
	{
		((CUnknown1009f160 *)this)->sub_1009f160(0x200, 0);
		a->m_nPrevSequence = a->m_nSequence;
		if (!sub_100a2ed0((V_100a2ed0 *)this))
			a->m_flPrevEventCycle = -0.01f;
	}

	for (int i = 0; i < pseqdesc->numevents; i++)
	{
		if (pevent[i].event < 5000)
			continue;
		if (a->m_flCycle < a->m_flPrevEventCycle)
		{
			if (pevent[i].cycle > a->m_flPrevEventCycle && pevent[i].cycle <= a->m_flCycle)
				vfunc127(GetAbsOrigin(), GetAbsAngles(), pevent[i].event, pevent[i].options);
		}
		else
		{
			if (pevent[i].cycle > a->m_flPrevEventCycle && pevent[i].cycle <= a->m_flCycle)
				vfunc127(GetAbsOrigin(), GetAbsAngles(), pevent[i].event, pevent[i].options);
		}
	}

	a->m_flPrevEventCycle = a->m_flCycle;
}
// END FUNCTION

// FUNCTION: 0x100935a0 size=0x746
#define PCD_LPF_CTOR
#include "C_RecipientFilter.h"
#include "C_BaseViewModel.h"
#include "C_EnvParticle.h"
#include "engineclient.h"
#include <string.h>
#include <stdlib.h>

typedef void (*FnDevWarning)(int level, const char *pMsg, ...);
extern FnDevWarning g_101e3120;
extern void (*g_101e3114)(const char *pMsg, ...);
extern "C" __declspec(dllimport) void Msg(const char *pMsg, ...);

struct AnimData_100935a0
{
	char m_pad0[0x74];
	int m_iEFlags;	// 0x74
	char m_pad78[0x164 - 0x78];
	unsigned short m_hModelInstance;	// 0x164
	char m_pad166[0x6ac - 0x166];
	char *m_pStudioHdr;	// 0x6ac
	char m_pad6b0[0x77c - 0x6b0];
	int m_nAttachments;	// 0x77c

	int NumAttachments() { return m_nAttachments; }
};

struct NamedRecord_100935a0
{
	int sznameindex;
	const char *pszName() { return (const char *)this + sznameindex; }
};

C_EnvParticle *sub_100b47b0(const char *pszName, const Vector *pOrigin, const QAngle *pAngles, C_BaseAnimating *pOwner, int attachType, int iAttach, float r, float g, float b, float a);
const char *sub_1004ba40(const char *fmt, ...);
int sub_1008cdc0(int hdr, const char *pszName);

struct StudioAttachment_100935a0	// mstudioattachment_t (0x3c)
{
	int sznameindex;
	const char *pszName() { return ((char *)this) + sznameindex; }
	int flags;
	int localbone;
	char m_pad[0x3c - 0xc];
};
struct StudioBone_100935a0	// mstudiobone_t (0xa0)
{
	int sznameindex;
	const char *pszName() { return ((char *)this) + sznameindex; }
	char m_pad[0xa0 - 4];
};
struct StudioHdr_100935a0	// studiohdr_t
{
	char m_pad0[0xf4];
	int boneindex;	// 0xf4
	StudioBone_100935a0 *pBone(int i) { return (StudioBone_100935a0 *)(((char *)this) + boneindex) + i; }
	char m_padf8[0x14c - 0xf8];
	int attachmentindex;	// 0x14c
	StudioAttachment_100935a0 *pAttachment(int i) { return (StudioAttachment_100935a0 *)(((char *)this) + attachmentindex) + i; }
};

struct ReturnedName_100935a0
{
	const char *m_psz;
};



struct IEngineSoundV_100935a0	// enginesound slot 3 as this caller sees it: float attenuation, origin pointer
{
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual void EmitSound(IRecipientFilter &, int, int, const char *, float, float, int, int, const Vector *, int, int, int);
};

inline void EmitSound_100935a0(IRecipientFilter &filter, int iEntIndex, int iChannel, const char *pSample, float flVolume, float flAttenuation, int iFlags, int iPitch, const Vector *pOrigin)
{
	((IEngineSoundV_100935a0 *)enginesound)->EmitSound(filter, iEntIndex, iChannel, pSample, flVolume, flAttenuation, iFlags, iPitch, pOrigin, 0, 1, 0);
}

inline void PlayEventSound_100935a0(int t, const char *pszSound, const Vector *pOrigin)
{
	enginesound->vfunc0(pszSound, 0);
	CLocalPlayerFilter filter;
	EmitSound_100935a0(filter, t, 6, pszSound, 1.0f, 0.8f, 0, 100, pOrigin);
}

inline void PlayEventSound2_100935a0(int t, const char *pszSound, const Vector *pOrigin)
{
	PlayEventSound_100935a0(t, pszSound, pOrigin);
}

#define SELF ((AnimData_100935a0 *)this)

// TARGET: C_BaseAnimating::vfunc127
void C_BaseAnimating::vfunc127(const Vector &origin, const QAngle &angles, int event, const char *options)
{
	int t = render->vfunc39();
	bool bFirstPerson = true;
	int iAttachment;
	Vector attachOrigin;
	QAngle attachAngles;

	switch (event)
	{
	case 5001: iAttachment = 0; goto muzzle;
	case 5011: iAttachment = 1; goto muzzle;
	case 5021: iAttachment = 2; goto muzzle;
	case 5003: iAttachment = 0; bFirstPerson = false; goto muzzle;
	case 5013: iAttachment = 1; bFirstPerson = false; goto muzzle;
	case 5023: iAttachment = 2; bFirstPerson = false; goto muzzle;
	case 5033: iAttachment = 3; bFirstPerson = false; goto muzzle;
	case 5031: iAttachment = 3;
	muzzle:
		if (SELF->NumAttachments() > iAttachment)
		{
			vfunc57(iAttachment + 1, (int)&attachOrigin, (int)&attachAngles);
			if (bFirstPerson)
			{
				C_BaseViewModel *pViewModel = dynamic_cast<C_BaseViewModel *>(this);
				if (pViewModel)
					pViewModel->sub_100ab7e0(attachOrigin, attachAngles, t, iAttachment + 1, bFirstPerson);
			}
		}
		break;
	}

	switch (event)
	{
	case 5002:
		g_101e3120(1, "Renable model spark effects in client .dll!!!\n");
		break;

	case 5004:
	{
		if (vfunc140() && SELF->NumAttachments() > 0)
			vfunc57(1, (int)&attachOrigin, (int)&attachAngles);
		else
		{
			attachOrigin = origin;
			attachAngles = angles;
		}
		enginesound->vfunc0(options, 0);
		CLocalPlayerFilter filter;
		EmitSound_100935a0(filter, t, 6, options, 1.0f, 0.8f, 0, 100, &attachOrigin);
		break;
	}

	case 5005:
	{
		if (vfunc140() && SELF->NumAttachments() > 0)
			vfunc57(1, (int)&attachOrigin, (int)&attachAngles);
		else
		{
			attachOrigin = origin;
			attachAngles = angles;
		}
		PlayEventSound_100935a0(t, sub_1004ba40("Disciplines/%s", options), &attachOrigin);
		break;
	}

	case 5101:
		vfunc128(atoi(options), 1);
		return;

	case 5102:
		vfunc128(atoi(options), 0);
		break;

	case 5103:
		modelrender->vfunc25(SELF->m_hModelInstance);
		break;

	case 5105:
		sub_10093e20(options);
		sub_10095880();
		break;

	case 5111:
	case 5112:
	case 5113:
	case 5114:
	case 5115:
	case 5116:
	case 5119:
	{
		if (!options || !strlen(options))
		{
			ReturnedName_100935a0 name;
			const char *pszModel = ((ReturnedName_100935a0 *)vfunc50((int)&name))->m_psz;
			g_101e3114("Invalid options for animation event on %s!!\n", pszModel ? pszModel : "");
			break;
		}

		int iAttach = 0;
		if (event >= 5111 && event <= 5114)
			iAttach = event - 5110;
		else if (event == 5115)
		{
			iAttach = sub_10094ec0("eyes");
			if (!iAttach)
				iAttach = sub_10094ec0("3");
		}
		else if (event == 5116)
		{
			iAttach = sub_10094ec0("mouth");
			if (!iAttach)
				iAttach = sub_10094ec0("2");
		}
		else if (event == 5119)
			iAttach = sub_10094ec0("crotch");

		Vector vecOrigin;
		QAngle vecAngles;
		if (vfunc57(iAttach, (int)&vecOrigin, (int)&vecAngles))
		{
			C_EnvParticle *pParticle = sub_100b47b0(options, &vecOrigin, &vecAngles, this, 6, iAttach, 1.0f, 1.0f, 1.0f, 1.0f);
			if (pParticle)
				pParticle->sub_100af150();
		}
		else
		{
			StudioHdr_100935a0 *pStudioHdr = (StudioHdr_100935a0 *)SELF->m_pStudioHdr;
			StudioAttachment_100935a0 *pAttach = pStudioHdr->pAttachment(iAttach);
			StudioBone_100935a0 *pBone = pStudioHdr->pBone(pAttach->localbone);
			Msg("Event (%d): Could not attach particle %s to point %d on %s\n", event, options, iAttach, modelinfo->GetModelName(GetModel()));
			Msg("Attachment %d: %s (%s)\n", iAttach, pAttach->pszName(), pBone->pszName());
		}
		break;
	}

	case 5118:
	{
		if (SELF->m_iEFlags & 0x300)
			break;
		Vector vecOrigin = *(Vector *)vfunc43();
		QAngle vecAngles = *(QAngle *)vfunc45();
		char buf[1000];
		strcpy(buf, options);
		char *p = strstr(buf, ";");
		if (!p)
			break;
		if (strlen(p))
		{
			*p = 0;
			p++;
		}
		if (!p)
			break;
		int iAttach = sub_1008cdc0(sub_1008f900(-1), buf);
		if (iAttach < 0)
			break;
		C_EnvParticle *pParticle = sub_100b47b0(p, &vecOrigin, &vecAngles, this, 2, iAttach, 1.0f, 1.0f, 1.0f, 1.0f);
		if (pParticle)
			pParticle->sub_100af150();
		break;
	}

	case 5117:
	{
		Vector vecOrigin = *(Vector *)vfunc43();
		QAngle vecAngles = *(QAngle *)vfunc45();
		C_EnvParticle *pParticle = sub_100b47b0(options, &vecOrigin, &vecAngles, this, 1, -1, 1.0f, 1.0f, 1.0f, 1.0f);
		if (pParticle)
			pParticle->sub_100af150();
		break;
	}
	}
}
// END FUNCTION

// FUNCTION: 0x10093cf0 size=0x122
#include "C_BaseAnimating.h"
struct SeqEntX { int a, b, f8, f12; char pad[116 - 16]; };
struct StudioHdrX { char pad0[0x110]; int m_n110; char pad114[0x194 - 0x114]; int m_n194; int m_o198; SeqEntX *pSeq(int i) const { return (SeqEntX *)((char *)this + m_o198) + i; } };
int sub_100797e0(StudioHdrX *pHdr, int activity, int *pSeqOut, int *pWeightOut, int base, char bExclude100, char bExclude200, int maxWeight);
int sub_10079950(int count, int *values, int *weights);
// TARGET: C_BaseAnimating::sub_10093cf0
void C_BaseAnimating::sub_10093cf0(int activity)
{
    int weights[0x800];
    int seqs[0x800];
    if (activity == -1)
        return;
    int n = 0;
    int base = 0;
    for (int i = -1; i < 2; i++)
    {
        StudioHdrX *p = (StudioHdrX *)sub_1008f900(i);
        if (!p)
            continue;
        n += sub_100797e0(p, activity, seqs + n, weights + n, base, *(int *)((char *)this + 0x3f8) != 0, *(int *)((char *)this + 0x3f0) && !*(int *)((char *)this + 0x3f8), -1);
        int v;
        if (p->m_n194)
            v = p->pSeq(p->m_n194 - 1)->f8 + p->pSeq(p->m_n194 - 1)->f12;
        else
            v = p->m_n110;
        base += v;
    }
    int r = sub_10079950(n, seqs, weights);
    if (r >= 0)
    {
        *(int *)((char *)this + 0x63c) = r;
        *(int *)((char *)this + 0x648) = 0;
    }
    if (*(float *)((char *)this + 0x648) >= 1.0f)
        *(int *)((char *)this + 0x648) = 0;
}
// END FUNCTION

// FUNCTION: 0x10093e20 size=0x1c
namespace lifted {
int sub_100681e0(int);
struct C10093cf0 { int sub_10093cf0(int); };
}
struct CUnknown10093e20 { int sub_10093e20(int); };
int CUnknown10093e20::sub_10093e20(int a0)
{
    return ((lifted::C10093cf0 *)this)->sub_10093cf0(lifted::sub_100681e0(a0));
}
// END FUNCTION

// FUNCTION: 0x10093e40 size=0x47
#include "C_BaseAnimating.h"
struct EngTime39 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
	virtual float Time(int) = 0; };
struct AnimView { char pad[0x410]; int m_a410; float m_f414; float m_f418; float m_f41c; };
extern EngTime39 *g_104a57d4;
// TARGET: C_BaseAnimating::sub_10093e40
bool C_BaseAnimating::sub_10093e40()
{
	AnimView *p = (AnimView *)this;
	if (p->m_a410 == -1)
		return false;
	if (g_104a57d4->Time(0) - p->m_f41c > p->m_f418) {
		p->m_a410 = -1;
		return false;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10093e90 size=0x5f
#include "engineclient.h"

struct AnimV_10093e90 {
	char m_pad[0x418];
	float m_fl418;
	float m_fl41c;
	double sub_10093e90(bool invert);
};

double AnimV_10093e90::sub_10093e90(bool invert)
{
	double flBlend = (engine->Time(0) - m_fl41c) / m_fl418;
	if (flBlend > 1.0)
		flBlend = 1.0;
	else if (flBlend < 0.0)
		flBlend = 0.0;
	if (invert)
		flBlend = 1.0 - flBlend;
	return flBlend;
}
// END FUNCTION

// FUNCTION: 0x10093ef0 size=0xd
struct CUnknown10093ef0 { int sub_10093ef0(int); };
int CUnknown10093ef0::sub_10093ef0(int a0)
{
    *(int *)((char *)this + 0x55c) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x10093f00 size=0x34
#include "C_BaseAnimating.h"
#include "IClientCollideable.h"
// TARGET: C_BaseAnimating::vfunc67
bool C_BaseAnimating::vfunc67()
{
  if (*((bool *)this + 0x6a8))
    return true;
  int solid = ((IClientCollideable *)((char *)this + 0xc))->GetSolid();
  if (solid == 4 || solid == 0 || solid == 3 || solid == 5 || solid == 6)
    return false;
  return true;
}
// END FUNCTION

// FUNCTION: 0x10093f40 size=0x90
#include "C_BaseAnimating.h"
struct S96 { int d[24]; };
struct S16 { int d[4]; };
struct V3 { int x, y, z; V3 &operator=(const V3 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
void C_BaseAnimating::vfunc132(bool b)
{
	char *p = (char *)this;
	if (b) {
		*(S96 *)(p + 0x574) = *(S96 *)(p + 0x5d4);
		*(int *)(p + 0x644) = *(int *)(p + 0x648);
		*(S16 *)(p + 0x65c) = *(S16 *)(p + 0x66c);
	}
	*(float *)(p + 0x6c) = *(float *)(p + 0x70) = *(float *)(p + 0x144);
	*(V3 *)(p + 0x54) = *(const V3 *)&GetAbsOrigin();
	*(V3 *)(p + 0x60) = *(const V3 *)&GetAbsAngles();
}
// END FUNCTION

// FUNCTION: 0x10093fd0 size=0x4e
#include "C_BaseAnimating.h"

struct Blob60 { int d[0x18]; };
struct Blob16 { int d[4]; };

struct AnimView
{
	char m_pad0[0x574];
	Blob60 m_574;
	Blob60 m_5d4;
	char m_pad634[0x644 - 0x634];
	int m_644;
	int m_648;
	char m_pad64c[0x65c - 0x64c];
	Blob16 m_65c;
	Blob16 m_66c;
};

int C_BaseAnimating::vfunc70()
{
	AnimView *v = (AnimView *)this;
	v->m_574 = v->m_5d4;
	v->m_65c = v->m_66c;
	v->m_644 = v->m_648;
	return C_BaseEntity::vfunc70();
}
// END FUNCTION

// FUNCTION: 0x10094020 size=0x19
struct CUnknown10094020 { int sub_10094020(); };
int CUnknown10094020::sub_10094020()
{
    if ((*(int *)((char *)this + 0x6b0)) != 0) {
        if ((*(int *)((char *)this + 0x4c)) == 0x17) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10094040 size=0x45
#include "IClientRenderable.h"
#include "C_BaseAnimating.h"
#include "IClientCollideable.h"

struct CUnknown1009f350 { char *sub_1009f350(); };
struct AnimRenderable { virtual void v0(); virtual void v1(); virtual void *v2(); };

// TARGET: IClientRenderable::sub_10094040
const Vector &IClientRenderable::sub_10094040()
{
	C_BaseAnimating *pEntity = (C_BaseAnimating *)((char *)this - 4);
	if ( pEntity->sub_10094020() )
	{
		if ( ((IClientCollideable *)((char *)this + 8))->GetSolid() != 0xc )
		{
			AnimRenderable *pAnim = *(AnimRenderable **)((char *)this + 0x6ac);
			pEntity->sub_100a2030(pAnim->v2());
			return pEntity->GetAbsOrigin();
		}
	}
	return *(const Vector *)((CUnknown1009f350 *)this)->sub_1009f350();
}
// END FUNCTION

// FUNCTION: 0x10094090 size=0x3c
#include "C_BaseEntity.h"
struct CUnknown10094020 { int sub_10094020(); };
struct CollTarget { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int, int); };
struct CollView {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual int v8();
	char pad[0x6a4 - 4];
	CollTarget *m6a4;
	void sub_10094090(int a, int b);
};
void CollView::sub_10094090(int a, int b) {
	if ((char)((CUnknown10094020 *)((char *)this - 0xc))->sub_10094020() && v8() != 0xc)
		m6a4->v3(a, b);
	else
		((C_BaseEntity *)((char *)this - 0xc))->C_BaseEntity::Collideable_vfunc1(a, b);
}
// END FUNCTION

// FUNCTION: 0x100940d0 size=0x7b
#include "C_BaseAnimating.h"

struct StudioModelView
{
	char m_pad0[0x110];
	int m_n110;
	char m_pad2[0x194 - 0x114];
	int m_n194;
	int m_n198;
};

int C_BaseAnimating::sub_100940d0(int index, int *pOut)
{
	int offset = 0;

	for (int i = -1; i < 2; i++)
	{
		StudioModelView *m = (StudioModelView *)sub_1008f900(i);
		if (!m)
			continue;

		int size;
		if (m->m_n194)
		{
			size = *(int *)((char *)m + m->m_n194 * 116 + m->m_n198 - 0x68)
				+ *(int *)((char *)m + m->m_n194 * 116 + m->m_n198 - 0x6c);
		}
		else
		{
			size = m->m_n110;
		}

		if (index >= offset && index < offset + size)
		{
			*pOut = index - offset;
			return i;
		}
		offset += size;
	}

	return -1;
}
// END FUNCTION

// FUNCTION: 0x10094150 size=0x73
#include "C_BaseAnimating.h"
#include "ScopeTrace.h"

int sub_1008cdc0(int, const char *);

int C_BaseAnimating::LookupBone(const char *pszName)
{
    ScopeTrace trace("C_BaseAnimating::LookupBone", "", "");
    return sub_1008cdc0(sub_1008f900(-1), pszName);
}
// END FUNCTION

// FUNCTION: 0x100941d0 size=0x7a
#include "C_BaseAnimating.h"
#include "ScopeTrace.h"

extern char g_102de300[];

void C_BaseAnimating::sub_100941d0(const char *pName, int arg2, int arg3)
{
    ScopeTrace trace("C_BaseAnimating::GetBonePosition01", g_102de300);
    sub_10094250(LookupBone(pName), arg2, arg3);
}
// END FUNCTION

// FUNCTION: 0x10094250 size=0xf9
#include "C_BaseAnimating.h"
#include "StudioHdr.h"
#include "ScopeTrace.h"

extern char g_102de300[];
extern void *g_102b8494;

struct V4View
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(int, int, int, int, int);
};

void sub_10107eb0(void *, int);
void sub_10108510(void *, int, int);

void C_BaseAnimating::sub_10094250(int iBone, int arg2, int arg3)
{
    ScopeTrace trace("C_BaseAnimating::GetBonePosition02", g_102de300);
    StudioHdr *pModel = (StudioHdr *)sub_1008f900(-1);
    if ( pModel && iBone >= 0 && iBone < pModel->m_nBones )
    {
        unsigned int flags = *(unsigned int *)((char *)pModel->Bone(iBone) + 0x88);
        if ( !(flags & *(int *)((char *)this + 0x6ec)) )
        {
            flags &= 0xfffc;
            unsigned int next = flags & (flags - 1);
            while ( next )
            {
                flags = next;
                next = flags & (flags - 1);
            }
            ((V4View *)((char *)this + 4))->v15(0, -1, flags, *(int *)((char *)g_102b8494 + 0xc), 0);
        }
        char *pElem = (char *)(*(int *)((char *)this + 0x6e8)) + iBone * 0x30;
        sub_10107eb0(pElem, arg3);
        sub_10108510(pElem, 3, arg2);
    }
}
// END FUNCTION

// FUNCTION: 0x10094350 size=0x45b
#include "ScopeTrace.h"
#include "engineclient.h"
#include "CGlobalVarsBase.h"
#include "C_BaseAnimating.h"
#ifndef FLT_MAX
#define FLT_MAX 3.402823466e+38F
#endif

struct HitboxSet10094350 { int sznameindex; int numhitboxes; int hitboxindex; };
struct Hitbox10094350 { int bone; int group; Vector bbmin; Vector bbmax; };
struct SeqBox10094350 { char pad[0x1c]; Vector bbmin; Vector bbmax; };
struct BoneMat10094350 { float m[3][4]; };

void *sub_1008d9d0(void *hdr, int seq);
void sub_1010b210(const BoneMat10094350 *matrix, const Vector *mins, const Vector *maxs, Vector *outMins, Vector *outMaxs);
void sub_1010b400(const float *matrix, const Vector *mins, const Vector *maxs, Vector *outMins, Vector *outMaxs);
void sub_101094b0(const QAngle *angles, const Vector *origin, float *matrix);
extern int g_1049c4d4;

struct ColView10094350
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual int GetSolid();
};

struct BoundsSrc10094350
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void GetBounds(Vector &mins, Vector &maxs);
};

struct AnimEnt10094350
{
	bool sub_10094020();
	char *sub_1008f900(int);
	bool sub_100923a0();
	SeqBox10094350 *sub_10096830(int);
	void sub_1009e2d0(int);
};

struct RendAnim10094350
{
	virtual void v0();
	virtual const Vector &GetRenderOrigin();
	virtual const QAngle &GetRenderAngles();
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual const void *GetModel();
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual bool SetupBones(void *pBoneToWorldOut, int nMaxBones, int boneMask, float currentTime, int a4);
	void sub_10094350(Vector &mins, Vector &maxs);
	AnimEnt10094350 *Ent() { return (AnimEnt10094350 *)((char *)this - 4); }

	void *m_pNet;
	ColView10094350 m_coll;
	char m_pad0c[0x560 - 0x0c];
	int m_nHitboxSet;
	char m_pad564[0x638 - 0x564];
	int m_nSequence;
	char m_pad63c[0x6ac - 0x63c];
	BoundsSrc10094350 *m_pBounds;
	char m_pad6b0[0x6e4 - 0x6b0];
	BoneMat10094350 *m_pBones;
	char m_pad6e8[0x738 - 0x6e8];
	int m_nBoundsStamp;
	Vector m_vecRenderMins;
	Vector m_vecRenderMaxs;
	Vector m_vecCachedMins;
	Vector m_vecCachedMaxs;
};

void RendAnim10094350::sub_10094350(Vector &mins, Vector &maxs)
{
	ScopeTrace st("C_BaseAnimating::GetLocalRenderBounds", g_102de300);
	if (Ent()->sub_10094020() && m_coll.GetSolid() != 12)
	{
		m_pBounds->GetBounds(mins, maxs);
		return;
	}
	char *hdr = Ent()->sub_1008f900(-1);
	SeqBox10094350 *seq = (SeqBox10094350 *)sub_1008d9d0(hdr, m_nSequence);
	if (seq)
	{
		mins = seq->bbmin;
		maxs = seq->bbmax;
	}
	else
	{
		if (hdr)
		{
			int stamp = g_1049c4d4;
			if (g_1049c4d4 != m_nBoundsStamp && Ent()->sub_100923a0())
			{
				SetupBones(0, -1, 4, gpGlobals->curtime, 0);
				HitboxSet10094350 *set = (HitboxSet10094350 *)(hdr + *(int *)(hdr + 0x104)) + m_nHitboxSet;
				if (set && set->numhitboxes)
				{
					Hitbox10094350 *pbox = (Hitbox10094350 *)((char *)set + set->hitboxindex);
					Vector localMins(FLT_MAX, FLT_MAX, FLT_MAX);
					Vector localMaxs(-FLT_MAX, -FLT_MAX, -FLT_MAX);
					for (int i = 0; i < set->numhitboxes; i++, pbox++)
					{
						Vector boxMins, boxMaxs;
						sub_1010b210(&m_pBones[pbox->bone], &pbox->bbmin, &pbox->bbmax, &boxMins, &boxMaxs);
						if (boxMins.x < localMins.x) localMins.x = boxMins.x;
						if (boxMins.y < localMins.y) localMins.y = boxMins.y;
						if (boxMins.z < localMins.z) localMins.z = boxMins.z;
						if (boxMaxs.x > localMaxs.x) localMaxs.x = boxMaxs.x;
						if (boxMaxs.y > localMaxs.y) localMaxs.y = boxMaxs.y;
						if (boxMaxs.z > localMaxs.z) localMaxs.z = boxMaxs.z;
					}
					if (localMins.x < localMaxs.x)
					{
						m_nBoundsStamp = stamp;
						float matrix[12];
						sub_101094b0(&GetRenderAngles(), &GetRenderOrigin(), matrix);
						sub_1010b400(matrix, &localMins, &localMaxs, &m_vecRenderMins, &m_vecRenderMaxs);
						if (m_vecCachedMins.x - 8.0f > localMins.x || m_vecCachedMins.y - 8.0f > localMins.y || m_vecCachedMins.z - 8.0f > localMins.z ||
							m_vecCachedMaxs.x + 8.0f < localMaxs.x || m_vecCachedMaxs.y + 8.0f < localMaxs.y || m_vecCachedMaxs.z + 8.0f < localMaxs.z)
						{
							m_vecCachedMins = localMins;
							m_vecCachedMaxs = localMaxs;
							Ent()->sub_1009e2d0(1);
						}
					}
				}
			}
			int cached = m_nBoundsStamp;
			if (stamp != cached && stamp != cached + 1)
			{
				seq = Ent()->sub_10096830(m_nSequence);
				if (seq)
				{
					mins = seq->bbmin;
					maxs = seq->bbmax;
				}
				else
				{
					modelinfo->vfunc4((void *)GetModel(), 0, &mins, &maxs);
				}
			}
			else
			{
				mins = m_vecRenderMins;
				maxs = m_vecRenderMaxs;
			}
		}
		else
		{
			modelinfo->vfunc4((void *)GetModel(), 0, &mins, &maxs);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100947b0 size=0xa1
#include "Vector.h"
struct IntVec { int x, y, z; };
void sub_101094b0(const void *angles, const void *origin, void *matrix);
void sub_1010b210(void *matrix, Vector *mins, Vector *maxs, Vector *outMins, Vector *outMaxs);
struct VRend {
	virtual void v0();
	virtual const Vector &GetRenderOrigin();
	virtual const IntVec &GetRenderAngles();
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void GetRenderBounds(Vector &mins, Vector &maxs);
	void sub_100947b0(Vector &absMins, Vector &absMaxs);
};
void VRend::sub_100947b0(Vector &absMins, Vector &absMaxs)
{
	const IntVec &angles = GetRenderAngles();
	const Vector &origin = GetRenderOrigin();
	GetRenderBounds(absMins, absMaxs);
	if (angles.x | angles.y | angles.z) {
		float matrix[12];
		sub_101094b0(&angles, &origin, matrix);
		sub_1010b210(matrix, &absMins, &absMaxs, &absMins, &absMaxs);
	} else {
		absMins += origin;
		absMaxs += origin;
	}
}
// END FUNCTION

// FUNCTION: 0x10094860 size=0x27
namespace lifted {
int __stdcall sub_100a0240(int);
}
struct CUnknown10094860 { char sub_10094860(int); };
char CUnknown10094860::sub_10094860(int a0)
{
    lifted::sub_100a0240(a0);
    if ((*(char *)((char *)this + 0x6a0)) != 0) {
        *(int *)((char *)this + 0x77c) = *(int *)((char *)this + 0x640);
    }
    return *(char *)((char *)this + 0x6a0);
}
// END FUNCTION

// FUNCTION: 0x10094890 size=0x3e
namespace lifted {
struct C10096c30 { int sub_10096c30(); };
struct C1009f140 { bool sub_1009f140(int); };
int __stdcall sub_100a0470(int);
}
struct CUnknown10094890 { void sub_10094890(int); };
void CUnknown10094890::sub_10094890(int a0)
{
    lifted::sub_100a0470(a0);
    if ((*(char *)((char *)this + 0x6a0)) != 0) {
        *(int *)((char *)this + 0x640) = *(int *)((char *)this + 0x77c);
    }
    bool t0 = ((lifted::C1009f140 *)((int)this + -8))->sub_1009f140(0x10);
    if (t0 != 0) {
        ((lifted::C10096c30 *)((int)this + -8))->sub_10096c30();
    }
}
// END FUNCTION

// FUNCTION: 0x100948d0 size=0x5f
#include "C_BaseAnimating.h"

// TARGET: C_BaseAnimating::sub_100948d0
struct Block10 { int m[10]; };

void __stdcall sub_100a13d0(int);

void C_BaseAnimating::sub_100948d0(int a)
{
	sub_100a13d0(a);
	*(char *)((char *)this + 0x6a2) = *(char *)((char *)this + 0x6a1);
	*(int *)((char *)this + 0x470) = *(int *)((char *)this + 0x418);
	*(Block10 *)((char *)this + 0x478) = *(Block10 *)((char *)this + 0x420);
	*(int *)((char *)this + 0x474) = *(int *)((char *)this + 0x41c);
	*(Block10 *)((char *)this + 0x4a0) = *(Block10 *)((char *)this + 0x448);
}
// END FUNCTION

// FUNCTION: 0x10094930 size=0x1e1
#include "C_BaseAnimating.h"
#include "CGlobalVarsBase.h"
#include "matrix3x4_t.h"
#include "QAngle.h"
#include "Vector.h"

#define F(T,off) (*(T*)((char*)this+(off)))

struct CollView
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual int GetSolid();
};

struct CBoneAccessor
{
	const C_BaseAnimating *m_pAnimating;
	matrix3x4_t *m_pBones;
	int m_ReadableBones;
	int m_WritableBones;
};

void *sub_10125690(void *, void *, void *, int, CBoneAccessor *, void *, float);
void sub_101094b0(const QAngle &, const Vector &, matrix3x4_t *);

struct ActView
{
	int sub_10095bc0(const char *);
};

extern int g_1049c4d4;

namespace block_10094930
{
	struct CBaseAnimUnit : C_BaseAnimating
	{
		void sub_100922c0();
	};
	void CBaseAnimUnit::sub_100922c0()
	{
		*(int *)((char *)this + 0x6dc) = g_1049c4d4 - 1;
		*(int *)((char *)this + 0x6e0) = g_1049c4d4 - 1;
	}
}
using namespace block_10094930;

// TARGET: C_BaseAnimating::sub_10094930
void C_BaseAnimating::sub_10094930()
{
	void *pStudioHdr = (void *)sub_1008f900(-1);
	if (!pStudioHdr)
		return;
	if (F(int, 0x6b0))
		return;
	if (F(char, 0x6b8))
		return;

	F(char, 0x6b8) = 1;
	F(Vector, 0x6bc) = *(Vector *)&vfunc52();
	F(Vector, 0x6c8) = *(Vector *)&vfunc53();

	int oldSolid = ((CollView *)((char *)this + 0xc))->GetSolid();
	sub_1009fc60(4, 0);

	F(float, 0x640) = 1.0f;

	matrix3x4_t bones[350];
	float flTime = gpGlobals->curtime - 0.1f;
	vfunc73();
	SetupBones(bones, 0x15e, 0xfffc, flTime, 0);

	((CBaseAnimUnit *)this)->sub_100922c0();
	vfunc73();
	SetupBones(0, -1, 0xfffc, gpGlobals->curtime, 0);

	CBoneAccessor prevBones;
	prevBones.m_pAnimating = 0;
	prevBones.m_pBones = bones;

	void *pRag = sub_10125690(this, pStudioHdr, &F(int, 0x514), F(int, 0x520), &prevBones, &F(char, 0x6e4), gpGlobals->curtime - flTime);
	F(void *, 0x6b0) = pRag;

	if (F(char, 0x6d4) && pRag)
	{
		matrix3x4_t mat;
		sub_101094b0(GetAbsAngles(), GetAbsOrigin(), &mat);
		vfunc134(*(int *)((char *)pStudioHdr + 0xf0), mat, &F(char, 0x6e4));
	}

	sub_1009fc60(oldSolid, 0);

	F(int, 0x638) = F(int, 0x63c);
	F(int, 0x63c) = ((ActView *)this)->sub_10095bc0("ACT_DIERAGDOLL");
	F(int, 0x634) = F(int, 0x63c);
	F(float, 0x640) = 0;
}
// END FUNCTION

// FUNCTION: 0x10094b20 size=0x363
#include "C_BaseAnimating.h"
#include "ScopeTrace.h"
#include "engineclient.h"
#include <string.h>
#include <math.h>
#pragma intrinsic(memcmp)

extern "C" int __cdecl _strcmpi(const char *, const char *);
void sub_1008df90(void *p, int a, const char *b, int c, const char *d);
float sub_1010c470(float a, float b);

#define F(type, off) (*(type *)((char *)this + (off)))

void C_BaseAnimating::OnDataChanged(int updateType)
{
	ScopeTrace st("C_BaseAnimating::OnDataChanged", g_102de300);

	if (F(int, 0x6b0))
	{
		if (F(int, 0x63c) != F(int, 0x634))
		{
			F(int, 0x63c) = F(int, 0x634);
			F(int, 0x640) = 0;
		}
	}
	if (!F(int, 0x6b0))
	{
		if (F(int, 0x638) != -1)
		{
			F(int, 0x63c) = F(int, 0x638);
			F(int, 0x638) = -1;
		}
	}
	if (updateType == 0)
	{
		F(int, 0x634) = -1;
		F(int, 0x638) = -1;
		sub_10096650();
	}

	if (memcmp((char *)this + 0x478, (char *)this + 0x420, 8) != 0
		|| _strcmpi((char *)this + 0x480, (char *)this + 0x428) != 0
		|| _strcmpi((char *)this + 0x4a8, (char *)this + 0x450) != 0)
	{
		for (int i = 0; i < 2; i++)
			sub_1008df90((char *)this + 0x4d0 + i * 0x14, sub_1008f900(i), (char *)this + 0x428, sub_1008f900(-1), (char *)this + 0x450);
		sub_10096c30();
	}

	if (F(int, 0x63c) != F(int, 0x634)
		|| F(Vector, 0x2b4) != F(Vector, 0x29c)
		|| F(QAngle, 0x2c0) != F(QAngle, 0x2a8))
	{
		sub_1009e2d0(1);
		F(int, 0x634) = F(int, 0x63c);
	}

	bool bChanged = false;
	if (F(bool, 0x6a8))
	{
		bChanged = true;
		if (F(char, 0x6a9) != F(char, 0x6aa))
			F(int, 0x648) = 0;
	}

	if (F(int, 0x4c) == 0x17 && !F(bool, 0x6b8))
	{
		sub_100a02e0(true);
		GetAbsOrigin();
		sub_10094930();
	}
	if (F(int, 0x6b0) && F(int, 0x4c) != 0x17)
		sub_10095c40();

	if (sub_1009f140(0x10))
	{
		char *p = F(char *, 0x6d8);
		if (p && *p)
		{
			delete p;
			F(char *, 0x6d8) = 0;
		}
	}
	if (bChanged)
		vfunc83(-1293.0f);

	if (updateType == 0)
		F(int, 0x414) = F(int, 0x410);
	if (F(int, 0x414) != F(int, 0x410))
	{
		F(float, 0x41c) = engine->Time(0);
		F(int, 0x414) = F(int, 0x410);
	}

	Vector delta = F(Vector, 0x2b4) - F(Vector, 0x29c);
	if (delta.LengthSqr() > 2500.0f || fabs(sub_1010c470(F(QAngle, 0x2a8).y, F(QAngle, 0x2c0).y)) > 60.0)
		sub_10096c30();
}
// END FUNCTION

// FUNCTION: 0x10094e90 size=0x22
#include "C_BaseAnimating.h"
namespace lifted {
struct C1009f140 { bool sub_1009f140(int); };
struct C100a0de0 { int sub_100a0de0(); };
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37(); virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47(); virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57(); virtual void u58(); virtual void u59(); virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63(); virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67(); virtual void u68(); virtual void u69(); virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73(); virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77(); virtual void u78(); virtual void u79(); virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83(); virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87(); virtual void u88(); virtual void u89(); virtual void u90(); virtual void u91(); virtual void u92(); virtual void u93(); virtual void u94(); virtual void u95(); virtual void u96(); virtual void u97(); virtual void u98(); virtual void u99(); virtual void u100(); virtual void u101(); virtual void u102(); virtual void u103(); virtual void u104(); virtual void u105(); virtual void u106(); virtual void u107(); virtual void u108(); virtual void u109(); virtual void u110(); virtual void u111(); virtual void u112(); virtual void u113(); virtual void u114(); virtual void u115(); virtual void u116(); virtual void u117(); virtual void u118(); virtual void u119(); virtual void u120(); virtual void u121(); virtual void u122(); virtual void u123(); virtual void u124(); virtual void u125(); virtual void u126(); virtual void u127(); virtual void u128(); virtual void u129(); virtual void u130(); virtual void u131(); virtual int f132(int); };
}
void C_BaseAnimating::vfunc37()
{
    bool t0 = ((lifted::C1009f140 *)this)->sub_1009f140(0x10);
    if (t0 != 0) {
        ((lifted::V *)this)->f132(0);
    }
    ((lifted::C100a0de0 *)this)->sub_100a0de0();
}
// END FUNCTION

// FUNCTION: 0x10094ec0 size=0x18
namespace lifted {
int sub_1008cc60(int, int);
}
struct CUnknown10094ec0 { int sub_10094ec0(int); };
int CUnknown10094ec0::sub_10094ec0(int a0)
{
    return (lifted::sub_1008cc60(*(int *)((char *)this + 0x6ac), a0)) + 1;
}
// END FUNCTION

// FUNCTION: 0x10094ee0 size=0x18
namespace lifted {
int sub_1008cc70(int, int);
}
struct CUnknown10094ee0 { int sub_10094ee0(int); };
int CUnknown10094ee0::sub_10094ee0(int a0)
{
    return (lifted::sub_1008cc70(*(int *)((char *)this + 0x6ac), a0)) + 1;
}
// END FUNCTION

// FUNCTION: 0x10094f00 size=0x121
#include "C_BaseAnimating.h"
#include "Vector.h"
#include "QAngle.h"
struct CUnknown1009f6e0 { char *sub_1009f6e0(); };
struct CUnknown1009f6f0 { char *sub_1009f6f0(); };
void sub_100ccf50(const QAngle *from, const QAngle *to, QAngle *out, float frac);
bool C_BaseAnimating::vfunc73()
{
	if (GetSolid() != 4)
		return C_BaseEntity::vfunc73();
	if (sub_1009f140(0x800))
	{
		*(Vector *)((char *)this + 0x54) = *(Vector *)((CUnknown1009f6e0 *)this)->sub_1009f6e0();
		*(QAngle *)((char *)this + 0x60) = *(QAngle *)((CUnknown1009f6f0 *)this)->sub_1009f6f0();
	}
	float frac = vfunc122();
	Vector newOrigin = *(Vector *)((char *)this + 0x54) * (1.0f - frac) + *(Vector *)((CUnknown1009f6e0 *)this)->sub_1009f6e0() * frac;
	sub_100a2030(&newOrigin);
	QAngle newAngles;
	sub_100ccf50((QAngle *)((char *)this + 0x60), (QAngle *)((CUnknown1009f6f0 *)this)->sub_1009f6f0(), &newAngles, frac);
	sub_100a2100(newAngles);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10095030 size=0x39
#include "engineclient.h"
#include "C_BaseAnimating.h"
// TARGET: C_BaseAnimating::vfunc61
void C_BaseAnimating::vfunc61()
{
  if (*((char *)this + 0x6a8)) {
    vfunc70();
    vfunc137(engine->vfunc41(0));
  }
}
// END FUNCTION

// FUNCTION: 0x10095070 size=0x14
#include "C_BaseAnimating.h"
int C_BaseAnimating::vfunc62()
{
	DoAnimationEvents();
	return C_BaseEntity::vfunc62();
}
// END FUNCTION

// FUNCTION: 0x10095090 size=0x21
#include "C_BaseAnimating.h"
struct CRagView { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int v4(int a); };
bool C_BaseAnimating::sub_10094020()
{
	return *(int *)((char *)this + 0x6b0) && *(int *)((char *)this + 0x4c) == 0x17;
}
// TARGET: C_BaseAnimating::vfunc133
int C_BaseAnimating::vfunc133()
{
	if (sub_10094020()) {
		CRagView *p = *(CRagView **)((char *)this + 0x6b0);
		return p->v4(*(int *)((char *)this + 0x6b4));
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100950c0 size=0x96
struct ArgA { char pad[0x30]; bool m30; };
struct ArgB { int x; };
struct ArgC { char pad[0x2c]; float m2c; char pad2[6]; bool m36; bool m37; };
struct PrimObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26();
    virtual bool v27(ArgA *, ArgB *, ArgC *);
};
struct SecObj {
    char pad[0x1c8];
    unsigned short m_flags;
    bool IsBitSet(int bit) const { return (m_flags >> bit) & 1; }
    // TARGET: SecObj::sub_100950c0
    bool sub_100950c0(ArgA *a, ArgB *b, ArgC *c);
};
#define PRIM ((PrimObj *)((char *)this - 0xc))
bool SecObj::sub_100950c0(ArgA *a, ArgB *b, ArgC *c)
{
    if (a->m30 && IsBitSet(0)) {
        if (!PRIM->v27(a, b, c))
            return true;
        return c->m2c < 1.0f || c->m36 || c->m37;
    } else if (!a->m30 && IsBitSet(1)) {
        PRIM->v27(a, b, c);
        return true;
    }
    return false;
}
// END FUNCTION

// FUNCTION: 0x10095160 size=0x330
#include "C_BaseAnimating.h"
#include "CVProfile.h"
#include "engineclient.h"
#include "CGlobalVarsBase.h"
#include "StudioHdr.h"
#include "Ray_t.h"
#include "CGameTrace.h"
#include "matrix3x4_t.h"

extern CVProfile *g_101e3138;
__declspec(dllimport) void vtune(bool);

struct CCycleCountS
{
	unsigned __int64 m_Int64;
	CCycleCountS() { m_Int64 = 0; }
	void Sample()
	{
		unsigned long *pSample = (unsigned long *)&m_Int64;
		__asm
		{
			mov ecx, pSample
			rdtsc
			mov [ecx], eax
			mov [ecx+4], edx
		}
	}
};

struct CBaseAnimatingHitView
{
	char pad0[0x70];
	float m_flAnimTime;
	char pad1[0x564 - 0x74];
	int m_nHitboxSet;
	char pad2[0x63c - 0x568];
	int m_nSequence;
	char pad3[0x6b4 - 0x640];
	int m_lastPhysicsBone;
};

bool sub_1008bb10(const Ray_t &ray, StudioHdr *pStudioHdr, StudioHitboxSet *set, matrix3x4_t **hitboxbones, int fContentsMask, CGameTrace &tr);
void *sub_1008b5f0(StudioHdr *pStudioHdr, int sequence, float animtime, const QAngle &angles, const Vector &origin, int boneMask);
void *sub_1008b890(StudioHdr *pStudioHdr, int sequence, float animtime, const QAngle &angles, const Vector &origin, int boneMask, matrix3x4_t *bonetoworld);
void sub_1008b560(matrix3x4_t **hitboxbones, void *pcache, StudioHdr *pStudioHdr, StudioHitboxSet *set);

static inline void VProfExitOOL()
{
	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		if (p->m_pCurNode->ExitScope())
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
}

// TestHitboxes(const Ray_t &ray, unsigned int fContentsMask, trace_t &tr): the slot is still declared (int, int, int) on C_BaseEntity
bool C_BaseAnimating::vfunc27(int pRay, int nMask, int pTrace)
{
	const Ray_t &ray = *(const Ray_t *)pRay;
	CGameTrace &tr = *(CGameTrace *)pTrace;
	g_101e3138->EnterScope("C_BaseAnimating::TestCollision", 0, "Unaccounted", false);

	StudioHdr *pStudioHdr = (StudioHdr *)modelinfo->vfunc20(GetModel());
	if (!pStudioHdr)
	{
		VProfExitOOL();
		return false;
	}

	CBaseAnimatingHitView *v = (CBaseAnimatingHitView *)this;
	StudioHitboxSet *set = pStudioHdr->HitboxSet(v->m_nHitboxSet);
	if (!set || !set->m_nHitboxes || !ray.m_IsRay)
	{
		VProfExitOOL();
		return false;
	}

	int boneMask = 0xc;
	void *pcache = sub_1008b5f0(pStudioHdr, v->m_nSequence, v->m_flAnimTime, GetAbsAngles(), GetAbsOrigin(), boneMask);
	if (!pcache)
	{
		matrix3x4_t bonetoworld[350];
		SetupBones(bonetoworld, 350, boneMask, gpGlobals->curtime, 0);
		pcache = sub_1008b890(pStudioHdr, v->m_nSequence, v->m_flAnimTime, GetAbsAngles(), GetAbsOrigin(), boneMask, bonetoworld);
	}
	matrix3x4_t *hitboxbones[350];
	sub_1008b560(hitboxbones, pcache, pStudioHdr, set);

	if (sub_1008bb10(ray, pStudioHdr, set, hitboxbones, nMask, tr))
	{
		StudioHitbox *pbox = set->Hitbox(tr.m_hitbox);
		StudioBone *pBone = pStudioHdr->Bone(pbox->m_iBone);
		tr.m_surfaceName = "**studio**";
		tr.m_surfaceFlags = 0x8000;
		tr.m_surfaceProps = physprops->vfunc3((char *)pBone + *(int *)((char *)pBone + 0x98));
		v->m_lastPhysicsBone = tr.m_physicsbone;
	}

	CVProfile *p = g_101e3138;
	if (!p->m_fAtRoot || p->m_nPause != 0)
	{
		CVProfNode *node = p->m_pCurNode;
		if (--node->m_nRecursions == 0 && node->m_nCurFrameCalls != 0)
		{
			CCycleCountS cnt;
			cnt.Sample();
			node->m_CurFrameTime.v = cnt.m_Int64 - node->m_CurFrameTime.v;
			node->m_TotalTime += node->m_CurFrameTime;
			CVProfile *q = g_101e3138;
			q->m_nDepth--;
			if (q->m_Stack[q->m_nDepth] != q->m_Stack[q->m_nDepth + 1] && q->m_bEnabled && q->m_Stack[q->m_nDepth + 1] == q->m_nCurBudget)
				vtune(false);
		}
		if (node->m_nRecursions == 0)
			p->m_pCurNode = p->m_pCurNode->m_pParent;
		p->m_fAtRoot = (p->m_pCurNode == p->m_pRoot);
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10095490 size=0x34
#include "C_BaseAnimating.h"
float C_BaseAnimating::vfunc138(int iSequence)
{
	float f = sub_10095910(iSequence, (void *)((char *)this + 0x5d4));
	if (f > 0.0f)
		return 1.0 / f;
	return 10.0f;
}
// END FUNCTION

// FUNCTION: 0x100954d0 size=0x117
#include "CGlobalVarsBase.h"
#include "C_BaseAnimating.h"


struct C_BaseAnimating_Fields
{
	char pad0[0x70];
	float m_flAnimTime;
	char pad74[0x508 - 0x74];
	float m_flGroundSpeed;
	char pad50c[0x510 - 0x50c];
	bool m_bSequenceFinished;
	bool m_bSequenceLoops;
	char pad512[0x63c - 0x512];
	int m_nSequence;
	float m_flPlaybackRate;
	float m_flUnk644;
	float m_flCycle;
	float sub_100955f0(int iSequence);
};

// TARGET: C_BaseAnimating::vfunc136
float C_BaseAnimating::vfunc136(float flInterval)
{
	C_BaseAnimating_Fields *f = (C_BaseAnimating_Fields *)this;
	if (flInterval == 0.0)
	{
		flInterval = 0.1f;
	}

	flInterval = (flInterval + gpGlobals->curtime) - f->m_flAnimTime;
	if (flInterval <= 0.001)
	{
		return 0.0f;
	}

	f->m_flCycle += vfunc138(f->m_nSequence) * f->m_flPlaybackRate * flInterval;
	f->m_flAnimTime += flInterval;

	if (f->m_flCycle < 0.0 || f->m_flCycle >= 1.0)
	{
		if (f->m_bSequenceLoops)
		{
			f->m_flCycle -= (int)(f->m_flCycle);
		}
		else
		{
			f->m_flCycle = (f->m_flCycle < 0.0f) ? 0.0f : 1.0f;
		}
		f->m_bSequenceFinished = true;
	}

	f->m_flGroundSpeed = f->sub_100955f0(f->m_nSequence);
	return flInterval;
}
// END FUNCTION

// FUNCTION: 0x100955f0 size=0x44
#include "Vector.h"
#include "C_BaseAnimating.h"
// TARGET: C_BaseAnimating::sub_100955f0
float C_BaseAnimating::sub_100955f0(int a)
{
	float f = sub_10095910(a, (char *)this + 0x5d4);
	if (f > 0.0f)
		return sub_10095640(a) / f;
	return 0.0f;
}
// END FUNCTION

// FUNCTION: 0x10095640 size=0x3e
#include "Vector.h"
#include "C_BaseAnimating.h"
// TARGET: C_BaseAnimating::sub_10095640
float C_BaseAnimating::sub_10095640(int a)
{
	Vector v;
	sub_10095680(a, &v);
	return v.Length();
}
// END FUNCTION

// FUNCTION: 0x10095680 size=0x93
#include "C_BaseAnimating.h"
#include "Vector.h"
struct SeqEntX { int a, b, f8, f12; char pad[116 - 16]; };
struct StudioHdrX { char pad0[0x110]; int m_n110; char pad114[0x194 - 0x114]; int m_n194; int m_o198; SeqEntX *pSeq(int i) const { return (SeqEntX *)((char *)this + m_o198) + i; } };
void sub_10079e00(StudioHdrX *, int, void *, Vector *);
void C_BaseAnimating::sub_10095680(int nSeq, Vector *pOut)
{
	for (int i = -1; i < 2; i++) {
		StudioHdrX *h = (StudioHdrX *)sub_1008f900(i);
		if (h) {
			int nNum;
			if (h->m_n194) {
				nNum = h->pSeq(h->m_n194 - 1)->f8 + h->pSeq(h->m_n194 - 1)->f12;
			} else {
				nNum = h->m_n110;
			}
			if (nSeq >= 0 && nSeq < nNum) {
				sub_10079e00(h, nSeq, (char *)this + 0x5d4, pOut);
				return;
			}
			nSeq -= nNum;
		}
	}
	pOut->x = 0;
	pOut->y = 0;
	pOut->z = 0;
}
// END FUNCTION

// FUNCTION: 0x10095720 size=0x14d
#include "C_BaseAnimating.h"
#include "engineclient.h"

struct AnimView6c
{
	char m_pad0000[0x6c];
	float m_flOldAnimTime;	// 0x6c
	float m_flAnimTime;	// 0x70
	char m_pad0074[0x63c - 0x74];
	int m_nSequence;	// 0x63c
	float m_flPlaybackRate;	// 0x640
	char m_pad0644[4];
	float m_flCycle;	// 0x648
};

// TARGET: C_BaseAnimating::vfunc137
float C_BaseAnimating::vfunc137(float flInterval)
{
	AnimView6c *v = (AnimView6c *)this;
	if (!vfunc71())
		return 0.0f;
	float curtime = engine->Time(0);
	if (flInterval == 0.0)
	{
		flInterval = curtime - v->m_flAnimTime;
		if (flInterval <= 0.001)
		{
			v->m_flAnimTime = curtime;
			return 0.0f;
		}
	}
	if (v->m_flAnimTime == 0.0f)
		flInterval = 0.0f;
	float cycleRate = vfunc138(v->m_nSequence) * v->m_flPlaybackRate;
	v->m_flOldAnimTime = v->m_flAnimTime;
	v->m_flAnimTime = curtime;
	v->m_flCycle += flInterval * cycleRate;
	if (v->m_flCycle < 0.0 || v->m_flCycle >= 1.0)
	{
		if (sub_100958f0(v->m_nSequence) & 1)
			v->m_flCycle -= (int)v->m_flCycle;
		else
			v->m_flCycle = (v->m_flCycle < 0.0) ? 0.0f : 1.0f;
	}
	return flInterval;
}
// END FUNCTION

// FUNCTION: 0x10095870 size=0x6
#include "C_BaseAnimating.h"
namespace lifted {
extern char g_102ad9d8;
}
int C_BaseAnimating::vfunc17()
{
    return (int)&lifted::g_102ad9d8;
}
// END FUNCTION

// FUNCTION: 0x10095880 size=0x66
#include "Vector.h"
#include "C_BaseAnimating.h"
#define F(T, off) (*(T *)((char *)this + off))
// TARGET: C_BaseAnimating::sub_10095880
void C_BaseAnimating::sub_10095880()
{
	if (F(int, 0x63c) == -1)
		F(int, 0x63c) = 0;
	F(float, 0x508) = sub_100955f0(F(int, 0x63c));
	F(bool, 0x511) = sub_100958f0(F(int, 0x63c)) & 1;
	F(float, 0x640) = 1.0f;
	int fl = F(int, 0x74) | 0x300;
	F(bool, 0x510) = 0;
	F(int, 0x50c) = 0;
	F(int, 0x74) = fl;
}
// END FUNCTION

// FUNCTION: 0x100958f0 size=0x19
namespace lifted {
int __stdcall sub_10096830(int);
}
int __stdcall sub_100958f0(int a0)
{
    int t0 = lifted::sub_10096830(a0);
    if (t0 != 0) {
        return *(int *)((char *)t0 + 8);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10095910 size=0x80
#include "C_BaseAnimating.h"
#include "StudioHdr.h"
float sub_1008c2d0(void *hdr, int iSequence, const float *poseParameter);
// TARGET: C_BaseAnimating::sub_10095910
float C_BaseAnimating::sub_10095910(int iSequence, void *pose)
{
	for (int i = -1; i < 2; i++)
	{
		StudioHdr *pStudioHdr = (StudioHdr *)sub_1008f900(i);
		if (pStudioHdr)
		{
			int nSeq;
			if (pStudioHdr->m_nIncludeModels != 0)
				nSeq = pStudioHdr->IncludeModel(pStudioHdr->m_nIncludeModels)[-1].m_nBase + pStudioHdr->IncludeModel(pStudioHdr->m_nIncludeModels)[-1].m_nCount;
			else
				nSeq = pStudioHdr->m_nLocalSeq;
			if (iSequence >= 0 && iSequence < nSeq)
				return sub_1008c2d0(pStudioHdr, iSequence, (const float *)pose);
			iSequence -= nSeq;
		}
	}
	return 0.1f;
}
// END FUNCTION

// FUNCTION: 0x10095990 size=0xcc
#include "C_BaseAnimating.h"

struct CStudioHdr;
int sub_1007a140( CStudioHdr *hdr, int a, int b, int *p );

int C_BaseAnimating::sub_10095990( int a, int b, int *p )
{
	if ( p == 0 )
	{
		int local = 1;
		int ret = sub_10095990( a, b, &local );
		if ( local != 1 )
			ret = -1;
		return ret;
	}

	int nTotal = 0;
	for ( int i = -1; i < 2; i++ )
	{
		char *hdr = (char *)sub_1008f900( i );
		if ( hdr )
		{
			int count;
			int k = *(int *)(hdr + 0x194);
			if ( k )
			{
				count = *(int *)(hdr + *(int *)(hdr + 0x198) + k * 116 - 0x6c)
				      + *(int *)(hdr + *(int *)(hdr + 0x198) + k * 116 - 0x68);
			}
			else
			{
				count = *(int *)(hdr + 0x110);
			}

			if ( a >= 0 && a < count && b >= 0 && b < count )
				return sub_1007a140( (CStudioHdr *)hdr, a, b, p ) + nTotal;

			nTotal += count;
			a -= count;
			b -= count;
		}
	}
	return -1;
}
// END FUNCTION

// FUNCTION: 0x10095a60 size=0x57
#include "C_BaseAnimating.h"

void __cdecl sub_10107eb0(void *entry, int a);
void __cdecl sub_10108510(void *entry, int a, int b);

struct AnimAttView
{
    char m_pad00[0x770];
    char *m_pBase;              // +0x770
    char m_pad774[0x77c - 0x774];
    int m_nCount;               // +0x77c
};

bool C_BaseAnimating::vfunc57(int index, int arg2, int arg3)
{
    AnimAttView *v = (AnimAttView *)this;
    if (index < 1 || index > v->m_nCount)
        return false;
    if (!vfunc140())
        return false;
    char *entry = v->m_pBase + index * 72 - 0x48;
    sub_10107eb0(entry, arg3);
    sub_10108510(entry, 3, arg2);
    return true;
}
// END FUNCTION

// FUNCTION: 0x10095ac0 size=0x36
#include "C_BaseAnimating.h"
void sub_10108430(int, void *);
// TARGET: ?sub_10095ac0@C_BaseAnimating@@QAE_NHH@Z
bool C_BaseAnimating::sub_10095ac0(int idx, int arg)
{
	if (idx >= 1 && idx <= *(int *)((char *)this + 0x77c)) {
		sub_10108430(arg, *(char **)((char *)this + 0x770) + (idx - 1) * 72);
		return true;
	}
	return false;
}
// END FUNCTION

// FUNCTION: 0x10095b00 size=0xd
struct CUnknown10095b00 { int sub_10095b00(int); };
int CUnknown10095b00::sub_10095b00(int a0)
{
    *(int *)((char *)this + 0x564) = a0;
    return a0;
}
// END FUNCTION

// FUNCTION: 0x10095b10 size=0x22
namespace lifted {
int sub_1007a470(int, int);
int __stdcall sub_1008f900(int);
}
struct CUnknown10095b10 { int sub_10095b10(int); };
int CUnknown10095b10::sub_10095b10(int a0)
{
    *(int *)((char *)this + 0x564) = lifted::sub_1007a470(lifted::sub_1008f900(-1), a0);
    return *(int *)((char *)this + 0x564);
}
// END FUNCTION

// FUNCTION: 0x10095b40 size=0x7
struct CUnknown10095b40 { int sub_10095b40(); };
int CUnknown10095b40::sub_10095b40()
{
    return *(int *)((char *)this + 0x564);
}
// END FUNCTION

// FUNCTION: 0x10095b50 size=0x18
namespace lifted {
int sub_1007a4d0(int, int);
int __stdcall sub_1008f900(int);
}
struct CUnknown10095b50 { int sub_10095b50(); };
int CUnknown10095b50::sub_10095b50()
{
    return lifted::sub_1007a4d0(lifted::sub_1008f900(-1), *(int *)((char *)this + 0x564));
}
// END FUNCTION

// FUNCTION: 0x10095b70 size=0x11
namespace lifted {
int sub_1007a500(int);
int __stdcall sub_1008f900(int);
}
int sub_10095b70()
{
    return lifted::sub_1007a500(lifted::sub_1008f900(-1));
}
// END FUNCTION

// FUNCTION: 0x10095b90 size=0x5
int __stdcall sub_10095b90(int a0, int a1, int a2)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10095ba0 size=0x5
int __stdcall sub_10095ba0(int a0, int a1, int a2, int a3)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10095bb0 size=0x5
int __stdcall sub_10095bb0(int a0, int a1, int a2)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10095bc0 size=0x79
#include "C_BaseAnimating.h"

int sub_10079cf0(int, int);
struct PcdInc { int m0, m4, m8, mc; char pad[0x74 - 0x10]; };
struct PcdSeq
{
	char pad0[0x110]; int m110; char pad114[0x194 - 0x114]; int m194; int m198;
	PcdInc *Inc(int i) { return (PcdInc *)((char *)this + m198) + i; }
	int GetNum()
	{
		if (m194 != 0)
			return Inc(m194 - 1)->m8 + Inc(m194 - 1)->mc;
		return m110;
	}
};

int C_BaseAnimating::sub_10095bc0(int arg)
{
	int sum = 0;
	for (int i = -1; i < 2; i++)
	{
		PcdSeq *seq = (PcdSeq *)sub_1008f900(i);
		if (!seq)
			continue;
		int r = sub_10079cf0((int)seq, arg);
		if (r >= 0)
			return r + sum;
		sum += seq->GetNum();
	}
	return -1;
}
// END FUNCTION

// FUNCTION: 0x10095c40 size=0xb4
#include "C_BaseAnimating.h"
#include "vector.h"
struct IDtor95c40 { virtual ~IDtor95c40(); };
struct CUnknown10044460 { void sub_100433c0(const Vector *a, const Vector *b); };
extern Vector g_104d4970;
struct AnimView95c40 : public C_BaseAnimating
{
	char pad[0x6b0 - sizeof(C_BaseAnimating)];
	IDtor95c40 *m_p6b0;
	int m_6b4;
	char m_6b8;
	Vector m_6bc;
	Vector m_6c8;
};
void C_BaseAnimating::sub_10095c40()
{
	AnimView95c40 *v = (AnimView95c40 *)this;
	if (v->m_p6b0)
	{
		delete v->m_p6b0;
		v->m_p6b0 = 0;
		if (v->m_6bc != g_104d4970 || v->m_6c8 != g_104d4970)
		{
			((CUnknown10044460 *)((char *)this + 0x190))->sub_100433c0(&v->m_6bc, &v->m_6c8);
			vfunc111();
		}
	}
	v->m_6b8 = 0;
}
// END FUNCTION

// FUNCTION: 0x10095d00 size=0x222
#include "engineclient.h"
#include <float.h>
#include "C_BaseAnimating.h"
#include "matrix3x4_t.h"

struct mstudiobbox_t
{
	int bone;
	int group;
	Vector bbmin;
	Vector bbmax;
};

struct mstudiohitboxset_t
{
	int sznameindex;
	int numhitboxes;
	int hitboxindex;
	inline mstudiobbox_t *pHitbox(int i) const { return (mstudiobbox_t *)(((unsigned char *)this) + hitboxindex) + i; }
};

struct studiohdr_t
{
	char pad[0x104];
	int hitboxsetindex;
	inline mstudiohitboxset_t *pHitboxSet(int i) const
	{
		return (mstudiohitboxset_t *)(((unsigned char *)this) + hitboxsetindex) + i;
	}
};


struct CGlobalVarsView
{
	int pad[3];
	float curtime;
};

extern CGlobalVarsView *g_102b8494;

void *sub_1008b5f0(studiohdr_t *pStudioHdr, int sequence, float animtime, const QAngle &angles, const Vector &origin, int boneMask);
void *sub_1008b890(studiohdr_t *pStudioHdr, int sequence, float animtime, const QAngle &angles, const Vector &origin, int boneMask, matrix3x4_t *bonetoworld);
void sub_1008b560(matrix3x4_t **hitboxbones, void *pcache, studiohdr_t *pStudioHdr, mstudiohitboxset_t *set);
void sub_1010b210(const matrix3x4_t &transform, const Vector &vecMinsIn, const Vector &vecMaxsIn, Vector &vecMinsOut, Vector &vecMaxsOut);

struct CBaseAnimatingView
{
	char pad0[0x70];
	float m_flAnimTime;
	char pad1[0x564 - 0x74];
	int m_nHitboxSet;
	char pad2[0x63c - 0x568];
	int m_nSequence;
	inline int GetSequence() const { return m_nSequence; }
};

// TARGET: C_BaseAnimating::sub_10095d00
bool C_BaseAnimating::sub_10095d00(Vector *pVecWorldMins, Vector *pVecWorldMaxs)
{
	studiohdr_t *pStudioHdr = ((studiohdr_t *)modelinfo->vfunc20((const void *)(GetModel())));
	if (!pStudioHdr)
		return false;

	CBaseAnimatingView *v = (CBaseAnimatingView *)this;
	mstudiohitboxset_t *set = pStudioHdr->pHitboxSet(v->m_nHitboxSet);
	if (!set || !set->numhitboxes)
		return false;

	int boneMask = 0xc;
	void *pcache = sub_1008b5f0(pStudioHdr, v->GetSequence(), v->m_flAnimTime, GetAbsAngles(), GetAbsOrigin(), boneMask);
	if (!pcache)
	{
		matrix3x4_t bonetoworld[350];
		SetupBones(bonetoworld, 350, boneMask, g_102b8494->curtime, 0);
		pcache = sub_1008b890(pStudioHdr, v->GetSequence(), v->m_flAnimTime, GetAbsAngles(), GetAbsOrigin(), boneMask, bonetoworld);
	}
	matrix3x4_t *hitboxbones[350];
	sub_1008b560(hitboxbones, pcache, pStudioHdr, set);

	pVecWorldMins->Init(FLT_MAX, FLT_MAX, FLT_MAX);
	pVecWorldMaxs->Init(-FLT_MAX, -FLT_MAX, -FLT_MAX);

	for (int i = 0; i < set->numhitboxes; i++)
	{
		mstudiobbox_t *pbox = set->pHitbox(i);
		Vector worldMins, worldMaxs;
		sub_1010b210(*hitboxbones[pbox->bone], pbox->bbmin, pbox->bbmax, worldMins, worldMaxs);
		VectorMin(*pVecWorldMins, worldMins, *pVecWorldMins);
		VectorMax(*pVecWorldMaxs, worldMaxs, *pVecWorldMaxs);
	}

	return true;
}
// END FUNCTION

// FUNCTION: 0x10095f30 size=0x58
#include "CGlobalVarsBase.h"


struct IBasePrimary_10095f30
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82();
    virtual void SetNextClientThink(float nextThinkTime); // slot 83 (+0x14c)
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
    virtual void v92(); virtual void v93(); virtual void v94();
    virtual void StudioFrameAdvance(); // slot 95 (+0x17c)
};

struct IRenderable_10095f30
{
    virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3();
    virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7();
    virtual void r8(); virtual void r9(); virtual void r10(); virtual void r11();
    virtual void r12(); virtual void r13(); virtual void r14();
    virtual bool SetupBones(void *pBoneToWorldOut, int nMaxBones, int boneMask, float currentTime, int extra); // slot 15 (+0x3c)
};

struct INetworkable_10095f30
{
    virtual void n0();
};

struct ICollideable_10095f30
{
    virtual void c0();
};

struct IThinkable_10095f30
{
    virtual void sub_10095f30();
};

struct LocalBaseAnimating_10095f30
    : public IBasePrimary_10095f30
    , public IRenderable_10095f30
    , public INetworkable_10095f30
    , public ICollideable_10095f30
    , public IThinkable_10095f30
{
    char pad_14[0x69c];
    int m_pRagdoll;     // 0x6b0 (0x6a0 from IThinkable)
    char pad_6b4[0x28];
    int m_nField6dc;    // 0x6dc (0x6cc from IThinkable)

    virtual void sub_10095f30();
};

void LocalBaseAnimating_10095f30::sub_10095f30()
{
    StudioFrameAdvance();
    if (m_pRagdoll)
    {
        SetupBones(0, 0, 0xfffc, gpGlobals->curtime, 0);
        m_nField6dc = 0;
    }
    else
    {
        SetNextClientThink(-1.0f);
    }
}
// END FUNCTION

// FUNCTION: 0x10095f90 size=0x1b
#include "C_BaseAnimating.h"
struct RendView10095f90 {
	bool sub_10095f90();
	bool sub_1009fca0();
};
// TARGET: RendView10095f90::sub_10095f90
bool RendView10095f90::sub_10095f90()
{
	if (((C_BaseAnimating *)((char *)this - 4))->sub_10093e40())
		return true;
	return sub_1009fca0();
}
// END FUNCTION

// FUNCTION: 0x10095fb0 size=0xa
struct CUnknown10095fb0 { int sub_10095fb0(); };
int CUnknown10095fb0::sub_10095fb0()
{
    return ((unsigned)(*(int *)((char *)this + 0x70)) >> 0xa) & 1;
}
// END FUNCTION

// FUNCTION: 0x10095fc0 size=0x99
#include "C_BaseAnimating.h"
#include "engineclient.h"

struct IViewRender95fc0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20();
	virtual void *vfunc21();
};
extern IViewRender95fc0 *g_102d43d8;

int C_BaseAnimating::Renderable_vfunc10(int flags, int a1)
{
	int drawn = 0;
	if (flags & 1)
	{
		modelrender->vfunc3(g_102d43d8->vfunc21());
		int skin = *(int *)((char *)this + 0x55c);
		drawn = modelrender->vfunc2(flags, this,
			*(unsigned short *)((char *)this + 0x164),
			*(const void **)((char *)this + 0x40),
			GetRenderOrigin(), GetRenderAngles(),
			skin, *(int *)((char *)this + 0x560),
			(const Vector *)a1);
		modelrender->vfunc3(0);
	}
	*(int *)((char *)this + 0x74) &= ~0x400;
	return drawn;
}
// END FUNCTION

// FUNCTION: 0x10096060 size=0x561
#include "C_BaseAnimating.h"
#include "engineclient.h"
#include "Vector.h"
#include "QAngle.h"
#include <math.h>

float sub_1010c410(float destAngle, float srcAngle);

inline float anglemod(float a)
{
	a = (360.0f / 65536) * ((int)(a * (65536 / 360.0f)) & 65535);
	return a;
}

#define FIELD(type, off) (*(type *)((char *)this + (off)))

void C_BaseAnimating::sub_10096060(int count, float flDistScale, float flTimeScale)
{
	if (count < 1)
		return;

	if (flTimeScale < 0.0f)
		flTimeScale = flDistScale;

	if (!FIELD(void *, 0x6ac))
		return;

	materials->vfunc29(vfunc26() != 0);

	float curtime;
	float dt = (curtime = engine->Time(0)) - FIELD(float, 0x708);

	if (dt < 0.5f && dt > 0.0f)
	{
		Vector origin = GetRenderOrigin();
		QAngle angles = GetRenderAngles();
		float blend = render->vfunc7();
		float savedAnimTime;
		float savedCycle;
		*(int *)&savedCycle = FIELD(int, 0x648);
		*(int *)&savedAnimTime = FIELD(int, 0x70);
		float alpha = 0.75f * (ComputeFxBlend() / 255.0f);

		modelrender->vfunc5(2);

		for (int i = 1; i <= count; i++)
		{
			float frac = i / dt * flDistScale;

			Vector pos = (FIELD(Vector, 0x718) - origin) * frac + origin;
			sub_100a2030(&pos);

			QAngle ang = GetRenderAngles();
			ang.x = anglemod(sub_1010c410(FIELD(QAngle, 0x70c).x, angles.x) * frac + angles.x);
			ang.y = anglemod(sub_1010c410(FIELD(QAngle, 0x70c).y, angles.y) * frac + angles.y);
			ang.z = anglemod(sub_1010c410(FIELD(QAngle, 0x70c).z, angles.z) * frac + angles.z);
			sub_100a2100(ang);

			FIELD(float, 0x648) = savedCycle - (i * flTimeScale) * vfunc138(FIELD(int, 0x63c));
			FIELD(float, 0x70) = savedAnimTime;

			char *desc = (char *)sub_10096830(FIELD(int, 0x63c));
			if (desc)
			{
				if (FIELD(float, 0x648) < 0.0f)
				{
					if (*(int *)(desc + 8) & 1)
					{
						FIELD(float, 0x648) *= (1.0f / 256.0f);
						FIELD(float, 0x648) = (float)(FIELD(float, 0x648) - floor(FIELD(float, 0x648))) * 256.0f;
					}
					else
					{
						float r = vfunc138(FIELD(int, 0x63c));
						FIELD(float, 0x70) -= FIELD(float, 0x648) / r;
						if (FIELD(float, 0x70) > curtime)
							FIELD(float, 0x70) = curtime;
						FIELD(float, 0x648) = 0;
					}
				}
				else if (FIELD(float, 0x648) >= 256.0f)
				{
					if (*(int *)(desc + 8) & 1)
					{
						FIELD(float, 0x648) *= (1.0f / 256.0f);
						FIELD(float, 0x648) = (float)(FIELD(float, 0x648) - floor(FIELD(float, 0x648))) * 256.0f;
					}
					else
					{
						FIELD(float, 0x648) = 255.99f;
					}
				}
			}

			render->vfunc6((count + 1 - i) * alpha / (count + 1));

			Vector bounds[2];
			GetRenderBoundsWorldspace(bounds[0], bounds[1]);
			int skin = FIELD(int, 0x55c);
			FIELD(int, 0x6dc) = 0;
			modelrender->vfunc2(0x41, (IClientRenderable *)((char *)this + 4), 0xffff, FIELD(void *, 0x40), GetRenderOrigin(), GetRenderAngles(), skin, FIELD(int, 0x560), &bounds[0]);
		}

		modelrender->vfunc5(0);
		sub_100a2030(&origin);
		sub_100a2100(angles);
		FIELD(float, 0x648) = savedCycle;
		FIELD(float, 0x70) = savedAnimTime;
		render->vfunc6(blend);
		FIELD(int, 0x6dc) = 0;
	}

	if (dt > 0.0f)
	{
		FIELD(float, 0x708) = curtime;
		FIELD(QAngle, 0x70c) = GetRenderAngles();
		FIELD(Vector, 0x718) = GetRenderOrigin();
	}
}
// END FUNCTION

// FUNCTION: 0x100965d0 size=0x72
#include "C_BaseAnimating.h"

struct EntryV
{
	int m_0;
	int m_4;
	int m_8;
	int m_c;
};

struct SeqV
{
	char pad0[0x140];
	int m_n140;	// 0x140
	int m_n144;	// 0x144
};

struct AnimView
{
	char pad0[0x560];
	int m_time;	// 0x560
	char pad1[0x6ac - 0x564];
	SeqV *m_pSeq;	// 0x6ac
};

int C_BaseAnimating::sub_100965d0(int arg1, int arg2)
{
	AnimView *v = (AnimView *)this;
	SeqV *seq = v->m_pSeq;
	if ( !seq )
		return 0;
	if ( arg1 > seq->m_n140 )
		return -1;
	int cur = v->m_time;
	EntryV *e = (EntryV *)((char *)seq + seq->m_n144 + arg1 * 16);
	int unit = e->m_8;
	int numFrames = e->m_4;
	int frame = (cur / unit) % numFrames;
	if ( arg2 >= numFrames )
		return frame;
	v->m_time = cur + (arg2 - frame) * unit;
	return arg2;
}
// END FUNCTION

// FUNCTION: 0x10096650 size=0x8f
struct AnimHdr { char pad[0x18c]; int count; int off; };
struct AnimEnt { int e0, e1, e2, e3, e4, e5, e6; };
struct AnimNode {
	AnimNode *next;
	char pad[0x4c];
	AnimNode *sub_100ac0f0(AnimHdr *h, int i, int a, int b, int c, int d, int e, int f, int g);
};
struct AnimView {
	char pad[0x724];
	AnimNode *m724;
	void sub_100966e0();
	AnimHdr *sub_1008f900(int a);
	void sub_10096650();
};
void *operator new(unsigned int);
void AnimView::sub_10096650()
{
	sub_100966e0();
	AnimHdr *h = sub_1008f900(-1);
	if (h) {
		for (int i = 0; i < h->count; i++) {
			AnimEnt *e = (AnimEnt *)((char *)h + h->off + i * 0x1c);
			AnimNode *raw = (AnimNode *)operator new(0x50);
			AnimNode *n = raw ? raw->sub_100ac0f0(h, i, e->e0, e->e1, e->e6, e->e5, e->e4, e->e3, 0) : 0;
			n->next = m724;
			m724 = n;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100966e0 size=0x35
#include "C_BaseAnimating.h"
struct CUnknown100ac740 { CUnknown100ac740 *m_pNext; void sub_100ac740(); };
// TARGET: C_BaseAnimating::sub_100966e0
void C_BaseAnimating::sub_100966e0()
{
	CUnknown100ac740 *&head = *(CUnknown100ac740 **)((char *)this + 0x724);
	CUnknown100ac740 *p = head;
	while (p) {
		CUnknown100ac740 *n = p->m_pNext;
		p->sub_100ac740();
		delete p;
		p = n;
	}
	head = 0;
}
// END FUNCTION

// FUNCTION: 0x10096720 size=0xb9
#include "C_BaseAnimating.h"
extern void (*g_101e30fc)(void *);
struct DelView10096720 { virtual void Destroy(int bDelete); };
struct VecView10096720 { void *m_pMemory; int m_nAllocationCount; int m_nGrowSize; int m_Size; void *m_pElements; };
struct AnimViewA10096720 { char pad[0x6b0]; DelView10096720 *m_p6b0; };
void sub_1008df90(void *vec, int hdr, void *a, int b, void *c);
void C_BaseAnimating::vfunc112()
{
	DelView10096720 *&p = ((AnimViewA10096720 *)this)->m_p6b0;
	if (p)
		p->Destroy(1);
	p = 0;
	sub_100966e0();
	vfunc132(true);
	sub_10096650();
	VecView10096720 *v = (VecView10096720 *)((char *)this + 0x6f4);
	v->m_Size = 0;
	if (v->m_nGrowSize != -1)
	{
		if (v->m_pMemory)
		{
			g_101e30fc(v->m_pMemory);
			v->m_pMemory = 0;
		}
		v->m_nAllocationCount = 0;
	}
	v->m_pElements = v->m_pMemory;
	for (int i = 0; i < 2; i++)
		sub_1008df90((char *)this + 0x4d0 + i * 0x14, sub_1008f900(i), (char *)this + 0x428, sub_1008f900(-1), (char *)this + 0x450);
	sub_10096c30();
}
// END FUNCTION
