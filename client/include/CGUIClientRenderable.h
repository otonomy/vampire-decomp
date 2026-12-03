// CGUIClientRenderable: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "CDefaultClientRenderable.h"
#include "BoneVec48.h"
#include "CUtlVector72.h"
#include "Vector.h"
#include "QAngle.h"

// the bone accessor at +0x44 (studio header, bone matrices): one Init stores both (the bones argument is read first)
struct CGUIBoneAccessor
{
	void *m_pStudioHdr;
	matrix3x4_t *m_pBones;
	int m_ReadableBones;	// 0x4c of the renderable
	int m_WritableBones;	// 0x50
	CGUIBoneAccessor() { m_pStudioHdr = 0; m_pBones = 0; m_ReadableBones = m_WritableBones = 0; }
	void Init(void *pStudioHdr, matrix3x4_t *pBones) { m_pStudioHdr = pStudioHdr; m_pBones = pBones; }
};

// the CUtlVector at 0x158 (the destructor purges it through its PurgeVec view)
struct CGUIVec158
{
	void *m_pMemory; int m_allocationCount; int m_growSize; int m_size; void *m_pElements;
	CGUIVec158() { m_pMemory = 0; m_allocationCount = 0; m_growSize = 0; m_size = 0; m_pElements = 0; }
};

class CGUIClientRenderable : public CDefaultClientRenderable
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots CGUIClientRenderable adds to its base's vtable: 9-13, vfuncK at slot K
    virtual bool vfunc9();
    virtual void vfunc10(class Vector *pos, class Quaternion *q);
    virtual void vfunc11(const class Vector *pos, const class Quaternion *q, const matrix3x4_t &cameraTransform);	// BuildTransformations
    virtual char * vfunc12();
    virtual char * vfunc13();

    int m_unk08;
    int m_nSequence;
    unsigned short m_hModelInstance; short m_unk12;	// 0x10
    Vector m_vec14;	// 0x14 (render origin)
    QAngle m_ang20;	// 0x20 (render angles)
    void *m_pModel;
    float m_flCycle;
    int m_unk34; int m_unk38;
    bool m_b3c;	// 0x3c
    int m_unk40;
    CGUIBoneAccessor m_BoneAccessor;	// 0x44 (its bone counts at 0x4c / 0x50)
    BoneVec48 m_Bones;
    void *m_pStudioHdr;
    int m_unk6c;
    int m_unk70;
    CUtlVector72 m_Attachments;
    float m_flPoseParameter[24];
    float m_flPrevPoseParameter[24];
    float m_flPlaybackRate;
    int m_unk14c;
    float m_flLastCycle;

    int m_unk154;
    CGUIVec158 m_v158;	// 0x158
    float m_flPrevController[4];	// 0x16c
    float m_flEncodedController[4];	// 0x17c
    int m_unk18c;
    float m_f190;
    int m_unk194[(0x1ac - 0x194) / 4];
    float m_f1ac;
    CGUIClientRenderable();
    ~CGUIClientRenderable();
    float sub_1018a7d0();
    float sub_1018a8c0(float cur, float prev, float curTime, bool b);
    float sub_1018a860(int i, float cur, float prev, float curTime);
    float sub_1018a990(float flCycle, int nSequence, float *poseParameter, float flPlaybackRate, float dt);
    void sub_1018a350(float cycle, float *poseParameter, class Vector *pos, class Quaternion *q);
    void sub_1018a730(float *controllers, float curTime);
};
