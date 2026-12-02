// CCollisionProperty: skeleton from the game's RTTI (2026-11-24)
// declared: its bases (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "ICollideable.h"
#include "vector.h"
#include "QAngle.h"

class C_BaseEntity;
class CCollisionProperty : public ICollideable
{
public:
    virtual void *vfunc0();
    virtual Vector &vfunc1();
    virtual void *vfunc2();
    virtual void vfunc3(Vector *, Vector *);
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual const Vector &vfunc8();
    virtual const QAngle &vfunc9(int);
    virtual const struct matrix3x4_t &vfunc10();
    virtual int vfunc11x();	// slot 11: GetSolid (SOLID_CUSTOM 5, SOLID_VPHYSICS 6)
    virtual int vfunc12x();
    virtual void vfunc13();
    virtual int vfunc14();	// GetSolid
    virtual void vfunc15(Vector &mins, Vector &maxs);	// slot 15: the world-space bounds (C_ServerRagdoll's GetRenderBoundsWorldspace forwards to it)
    virtual bool vfunc16();
    virtual void vfunc17();
    Vector m_vecMins;	// +0x4
    int m_unk10; int m_unk14; int m_unk18; unsigned char m_nSurroundType; char m_pad1d[3];	// 0x1c: SurroundingBoundsType_t
    float m_flBloat;
    Vector m_vecSpecifiedSurroundingMins;	// 0x24
    Vector m_vecSpecifiedSurroundingMaxs;	// 0x30
    void *m_unk3c;
    int m_unk40;
    unsigned short m_unk44;
    unsigned short m_unk46;
    int m_unk48;
    Vector m_vecMinsOff;	// 0x4c (SDK m_vecSurroundingMins)
    Vector m_vecMaxsOff;	// 0x58 (SDK m_vecSurroundingMaxs)
    void sub_100440a0(Vector *a, Vector *b);	// ComputeSurroundingBox
    C_BaseEntity *GetOuter() { return (C_BaseEntity *)m_unk3c; }
    void sub_100430f0(int arg);
    int *sub_100432f0(char a);
    void sub_10044070(bool bUseVPhysics, Vector *pVecWorldMins, Vector *pVecWorldMaxs);	// ComputeCollisionSurroundingBox
    void sub_10043ef0(Vector *pVecWorldMins, Vector *pVecWorldMaxs);	// ComputeHitboxSurroundingBox
    void sub_10043f10(Vector *pVecWorldMins, Vector *pVecWorldMaxs);	// ComputeRotationExpandedBounds
    void sub_10044240(int type, const Vector *pMins, const Vector *pMaxs);	// SetSurroundingBoundsType
    void sub_10043a40(const Vector &vecWorldPt, Vector *pVecNearestWorldPt);
    void sub_10043da0(Vector *pMins, Vector *pMaxs);
    int vfunc11();
    bool sub_100442d0();
    int vfunc12();
    void sub_10043230(int state);
    void sub_100442b0();
    void sub_10044460();
    void sub_100433c0(Vector *a, char *b);
    void sub_100432a0(int a);
    void sub_10043860(const Vector &mins, const Vector &maxs, Vector *pWorldMins, Vector *pWorldMaxs);
    float sub_10043b90(const Vector *pPoint);
    void sub_100444b0();
    float sub_10043c80(const Vector *dir);
    bool sub_10043930(const Vector &pt);
};
