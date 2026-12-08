// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10189af0 size=0xeb
#include "CGUIClientRenderable.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)


// TARGET: ??0CGUIClientRenderable@@QAE@XZ
CGUIClientRenderable::CGUIClientRenderable()
{
	m_hModelInstance = 0xffff;
	m_vec14.Init();
	m_ang20.Init();
	m_pModel = 0;
	m_unk08 = 0;
	m_nSequence = 0;
	m_unk40 = 0;
	m_flCycle = 0;
	m_pStudioHdr = 0;
	m_unk6c = 0;
	m_unk70 = 0;
	m_flPlaybackRate = 1.0f;
	memset(m_flEncodedController, 0, sizeof(m_flEncodedController));
	memset(m_flPrevController, 0, sizeof(m_flPrevController));
	m_unk18c = 0;
	m_f190 = 0;
	m_b3c = false;
	memset(m_unk194, 0, sizeof(m_unk194) + sizeof(m_f1ac));
}
// END FUNCTION

// FUNCTION: 0x10189c30 size=0x4
#include "CGUIClientRenderable.h"
char * CGUIClientRenderable::vfunc12()
{
    return (char *)this + 0x14;
}
// END FUNCTION

// FUNCTION: 0x10189c40 size=0x4
#include "CGUIClientRenderable.h"
char * CGUIClientRenderable::vfunc13()
{
    return (char *)this + 0x20;
}
// END FUNCTION

// FUNCTION: 0x10189c50 size=0x124
#include "CGUIClientRenderable.h"
#include "engineclient.h"
extern "C" __declspec(dllimport) void Plat_Free(void *);
struct PurgeVec
{
	void *m_pMemory; int m_allocationCount; int m_growSize; int m_Size; void *m_pElements;
	~PurgeVec()
	{
		m_Size = 0;
		if (m_growSize != -1)
		{
			if (m_pMemory)
			{
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_allocationCount = 0;
		}
		m_pElements = m_pMemory;
		if (m_growSize != -1)
		{
			if (m_pMemory)
			{
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_allocationCount = 0;
		}
	}
};
struct LHoldV { void sub_1018ae50(); };
struct GuiView { char pad[0x54]; PurgeVec c; char pad2[0x74 - 0x68]; PurgeVec b; char pad3[0x158 - 0x88]; PurgeVec a; };
// TARGET: ??1CGUIClientRenderable@@QAE@XZ
CGUIClientRenderable::~CGUIClientRenderable()
{
	delete (char *)m_unk08;
	((LHoldV *)this)->sub_1018ae50();
	unsigned short h = *(unsigned short *)((char *)this + 0x10);
	if (h != 0xffff)
	{
		modelrender->vfunc15(h);
		*(unsigned short *)((char *)this + 0x10) = 0xffff;
	}
	GuiView *v = (GuiView *)this;
	v->a.~PurgeVec();
	v->b.~PurgeVec();
	v->c.~PurgeVec();
}
// END FUNCTION

// FUNCTION: 0x1018a130 size=0xb6
#include "CGUIClientRenderable.h"
#include "StudioHdr.h"
#include "QAngle.h"
#include "engineclient.h"

void sub_101094b0(const QAngle &angles, const Vector &position, matrix3x4_t &matrix);	// AngleMatrix(angles, position, matrix)

// TARGET: CGUIClientRenderable::vfunc9
bool CGUIClientRenderable::vfunc9()
{
	m_pStudioHdr = 0;
	if (m_unk70 == 0)
		return false;

	StudioHdr *pStudio = modelrender->GetStudiomodel((void *)m_unk70);
	if (pStudio == 0)
		return false;

	m_pStudioHdr = pStudio;

	if (m_Bones.Count() != pStudio->m_nBones)
		m_Bones.SetSize(pStudio->m_nBones);

	if (m_Attachments.Count() != *(int *)((char *)m_pStudioHdr + 0x148))
	{
		m_Attachments.SetSize(*(int *)((char *)m_pStudioHdr + 0x148));
		for (int i = 0; i < m_Attachments.Count(); i++)
			sub_101094b0(*(QAngle *)vfunc13(), *(Vector *)vfunc12(), m_Attachments[i].m_matrix);
	}

	m_BoneAccessor.Init(m_pStudioHdr, m_Bones.Base());
	return true;
}
// END FUNCTION

// FUNCTION: 0x1018a1f0 size=0x15b
#include "engineclient.h"
#include "CGUIClientRenderable.h"
#include "Vector.h"
#include "Quaternion.h"
#include "CUnknown100c7f30.h"

struct V3;
struct Q4;
struct SStudioHdr;
struct SPoseHdr;
struct StudioHdr;
struct SeqDesc;

struct SBoneMask
{
	CUnknown100c7f30 m_bits;
	unsigned int m_extra[10];
};



SeqDesc *sub_1008d9d0(StudioHdr *, int);
SPoseHdr *sub_1008d930(SPoseHdr *, int);
void sub_10089c40(char *, V3 *, Q4 *, int, int, float *, char *);
void sub_1008a690(char *, void *, void *, int, int);
void sub_1008a1e0(SStudioHdr *, Vector *, Quaternion *, const float *, SBoneMask *);

void CGUIClientRenderable::vfunc10(Vector *pos, Quaternion *q)
{
	if (!sub_1008d9d0((StudioHdr *)m_pStudioHdr, m_nSequence))
	{
		m_nSequence = 0;
	}

	float curTime = sub_1018a7d0();
	void *hdr = !m_pModel ? 0 : modelrender->GetStudiomodel(m_pModel);

	float poseParameter[24];
	for (int i = 0; i < 24; i++)
	{
		if (!sub_1008d930((SPoseHdr *)hdr, i))
			break;
		poseParameter[i] = sub_1018a860(i, m_flPoseParameter[i], m_flPrevPoseParameter[i], curTime);
	}

	SBoneMask boneComputed;
	boneComputed.m_bits.sub_1008e230((CUnknown100c7f30Hdr *)hdr, 0xfffc);

	float cycle = sub_1018a990(m_flCycle, m_nSequence, poseParameter, m_flPlaybackRate, (float)(curTime * 0.1));
	sub_10089c40((char *)m_pStudioHdr, (V3 *)pos, (Q4 *)q, m_nSequence, *(int *)&cycle, poseParameter, (char *)&boneComputed);
	sub_1018a350(cycle, poseParameter, pos, q);
	sub_1008a690((char *)m_pStudioHdr, pos, q, (int)poseParameter, (int)&boneComputed);

	float controllers[4];
	sub_1018a730(controllers, curTime);
	sub_1008a1e0((SStudioHdr *)m_pStudioHdr, pos, q, controllers, &boneComputed);
	m_flLastCycle = cycle;
}
// END FUNCTION

// FUNCTION: 0x1018aa60 size=0x350
#include "CGUIClientRenderable.h"
#include "C_ServerRagdoll.h"
#include "StudioHdr.h"
#include "matrix3x4_t.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

bool sub_1008b180(StudioHdr *pHdr, int iBone, CGUIBoneAccessor &boneAccessor);	// CalcProceduralBone(hdr, iBone, CBoneAccessor &bonetoworld)
void sub_1010a570(const Quaternion &q, matrix3x4_t &matrix);	// QuaternionMatrix
void sub_10108a50(const matrix3x4_t &in1, const matrix3x4_t &in2, matrix3x4_t &out);	// ConcatTransforms

struct CBoneMergeNode
{
	CBoneMergeNode *m_pNext;
	void sub_100ac880(int a, CBoneAccessor *pAccessor);
};

// the 2004 SDK public/bone_accessor.h inline accessors of the renderable's bone accessor at +0x44
struct CGUIBoneAccessorSDK : CGUIBoneAccessor
{
	int GetReadableBones() { return m_ReadableBones; }
	void SetReadableBones(int flags) { m_ReadableBones = flags; }
	int GetWritableBones() { return m_WritableBones; }
	void SetWritableBones(int flags) { m_WritableBones = flags; }
	const matrix3x4_t &GetBone(int iBone) const { return m_pBones[iBone]; }
	matrix3x4_t &GetBoneForWrite(int iBone) { return m_pBones[iBone]; }
};
#define BONES (*(CGUIBoneAccessorSDK *)&m_BoneAccessor)

// TARGET: CGUIClientRenderable::vfunc11
void CGUIClientRenderable::vfunc11(const Vector *pos, const Quaternion *q, const matrix3x4_t &cameraTransform)
{
	float boneWeight[350];
	matrix3x4_t bonematrix;
	memset(boneWeight, 0, sizeof(boneWeight));

	StudioBone *pbones = ((StudioHdr *)m_pStudioHdr)->Bone(0);

	int oldWritable = BONES.GetWritableBones();
	BONES.SetWritableBones(0xfffc);
	BONES.SetReadableBones(0xfffc);

	for (int i = 0; i < ((StudioHdr *)m_pStudioHdr)->m_nBones; i++)
	{
		float flWeight = boneWeight[i];
		if (flWeight != 0.0f || sub_1008b180((StudioHdr *)m_pStudioHdr, i, m_BoneAccessor))
			continue;

		sub_1010a570(q[i], bonematrix);
		bonematrix[0][3] = pos[i].x;
		bonematrix[1][3] = pos[i].y;
		bonematrix[2][3] = pos[i].z;

		if (pbones[i].m_iParent == -1)
		{
			sub_10108a50(cameraTransform, bonematrix, BONES.GetBoneForWrite(i));
		}
		else if (!(pbones[i].m_bFlags88 & 2))
		{
			sub_10108a50(BONES.GetBone(pbones[i].m_iParent), bonematrix, BONES.GetBoneForWrite(i));
		}
		else
		{
			// rotation from the camera transform, translation from the parent bone (ConcatTransforms text)
			BONES.GetBoneForWrite(i)[0][0] = cameraTransform[0][0] * bonematrix[0][0] + cameraTransform[0][1] * bonematrix[1][0] + cameraTransform[0][2] * bonematrix[2][0];
			BONES.GetBoneForWrite(i)[0][1] = cameraTransform[0][0] * bonematrix[0][1] + cameraTransform[0][1] * bonematrix[1][1] + cameraTransform[0][2] * bonematrix[2][1];
			BONES.GetBoneForWrite(i)[0][2] = cameraTransform[0][0] * bonematrix[0][2] + cameraTransform[0][1] * bonematrix[1][2] + cameraTransform[0][2] * bonematrix[2][2];
			BONES.GetBoneForWrite(i)[0][3] = BONES.GetBone(pbones[i].m_iParent)[0][0] * bonematrix[0][3] + BONES.GetBone(pbones[i].m_iParent)[0][1] * bonematrix[1][3] + BONES.GetBone(pbones[i].m_iParent)[0][2] * bonematrix[2][3] + BONES.GetBone(pbones[i].m_iParent)[0][3];
			BONES.GetBoneForWrite(i)[1][0] = cameraTransform[1][0] * bonematrix[0][0] + cameraTransform[1][1] * bonematrix[1][0] + cameraTransform[1][2] * bonematrix[2][0];
			BONES.GetBoneForWrite(i)[1][1] = cameraTransform[1][0] * bonematrix[0][1] + cameraTransform[1][1] * bonematrix[1][1] + cameraTransform[1][2] * bonematrix[2][1];
			BONES.GetBoneForWrite(i)[1][2] = cameraTransform[1][0] * bonematrix[0][2] + cameraTransform[1][1] * bonematrix[1][2] + cameraTransform[1][2] * bonematrix[2][2];
			BONES.GetBoneForWrite(i)[1][3] = BONES.GetBone(pbones[i].m_iParent)[1][0] * bonematrix[0][3] + BONES.GetBone(pbones[i].m_iParent)[1][1] * bonematrix[1][3] + BONES.GetBone(pbones[i].m_iParent)[1][2] * bonematrix[2][3] + BONES.GetBone(pbones[i].m_iParent)[1][3];
			BONES.GetBoneForWrite(i)[2][0] = cameraTransform[2][0] * bonematrix[0][0] + cameraTransform[2][1] * bonematrix[1][0] + cameraTransform[2][2] * bonematrix[2][0];
			BONES.GetBoneForWrite(i)[2][1] = cameraTransform[2][0] * bonematrix[0][1] + cameraTransform[2][1] * bonematrix[1][1] + cameraTransform[2][2] * bonematrix[2][1];
			BONES.GetBoneForWrite(i)[2][2] = cameraTransform[2][0] * bonematrix[0][2] + cameraTransform[2][1] * bonematrix[1][2] + cameraTransform[2][2] * bonematrix[2][2];
			BONES.GetBoneForWrite(i)[2][3] = BONES.GetBone(pbones[i].m_iParent)[2][0] * bonematrix[0][3] + BONES.GetBone(pbones[i].m_iParent)[2][1] * bonematrix[1][3] + BONES.GetBone(pbones[i].m_iParent)[2][2] * bonematrix[2][3] + BONES.GetBone(pbones[i].m_iParent)[2][3];
		}
	}

	for (CBoneMergeNode *pNode = (CBoneMergeNode *)m_unk40; pNode; pNode = pNode->m_pNext)
		pNode->sub_100ac880(0, (CBoneAccessor *)&m_BoneAccessor);

	BONES.SetWritableBones(oldWritable);
	BONES.SetReadableBones(0xfffc);
}
#undef BONES
// END FUNCTION
