// C_RopeKeyframe: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
#pragma once
#include "C_BaseEntity.h"

#include "CBaseRopePhysics.h"
#include "CBaseHandle.h"

class C_RopeKeyframe : public C_BaseEntity
{
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	class CPhysicsDelegate : public CSimplePhysics::IHelper
	{
	public:
		virtual void vfunc0(CRopeNode *pNodes, int iNode, Vector *pAccel);
		virtual void vfunc1(CRopeNode *pNodes, int nNodes);

		C_RopeKeyframe *m_pKeyframe;
	};

	C_RopeKeyframe();
    void sub_100c0850(float **pSubdivs, int *pSubdivCount);
    void sub_100bfa80();	// DrawBeams
    bool sub_100c0630(struct AttV *pEnt, int iAttachment, Vector &vPos, QAngle &angles);
    void sub_100c07b0(int iPoint, Vector &vPos, QAngle &angles);
    bool sub_100c0700(int iPt, Vector &vPos);
    bool sub_100bf790(bool &bApplyWind);	// DetectRestingState
    void sub_100bf360(float dt);	// the rope simulation step (stand-in CFx100bf360::sub_100bf360)
    bool sub_100c04d0();
    void sub_100c03b0();
    void sub_100bf1a0();
    void sub_100c08b0();
    virtual void ClientThink();	// IClientThinkable slot 0 (0x100bf3f0)
    // the base slots the game's vtable fills with C_RopeKeyframe's own function
    virtual int vfunc15();
    virtual int vfunc16();
    char m_pad0014[0x410 - 0x14];
    bool m_b410;
    char m_b411;
    short m_n412;
    struct CBitVec32 { CBitVec32() { m_Ints[0] = 0; } unsigned int &operator[](int i) { return m_Ints[i]; } unsigned int m_Ints[1]; } m_LockedPoints;	// 0x414 (SDK m_LinksTouchingSomething, a CBitVec)
    int m_nLinksTouchingSomething;	// 0x418
    bool m_bApplyWind;
    char m_b41d;
    short m_n41e;
    int m_fPrevLockedPoints;
    int m_iForcePointMoveCounter;
    bool m_bPrevEndPointPos[2];
    short m_n42a;
    Vector m_vPrevEndPointPos[2];
    float m_flCurScroll;	// 0x444
    float m_flScrollSpeed;	// 0x448
    unsigned int m_RopeFlags;
    char m_pad0450[0x458 - 0x450];
    CRopePhysics<10> m_RopePhysics;	// 0x458
    Vector m_LightValues[10];	// 0x640
    int m_unk6b8;
    CBaseHandle m_hStartPoint;
    CBaseHandle m_hEndPoint;
    short m_iStartAttachment;
    short m_iEndAttachment;
    unsigned char m_nSubdivs;
    char m_c6c9;
    short m_n6ca;
    int m_Slack;	// 0x6cc
    int m_RopeLength;	// 0x6d0
    float m_TextureScale;	// 0x6d4
    int m_fLockedPoints;
    float m_Width;	// 0x6dc
    CPhysicsDelegate m_PhysicsDelegate;	// 0x6e0
    void *m_pMaterial;	// 0x6e8
    int m_TextureHeight;	// 0x6ec
    Vector m_vForce;
    float m_flCurWindTime;
    float m_flWindDuration;
    float m_flTimeToNextGust;	// 0x704
    Vector m_vWindDir;
    Vector m_vColorMod;	// 0x714
    int m_nLastFrame;	// 0x720: engine slot 44 frame count of the last think
    int m_unk724;
};
