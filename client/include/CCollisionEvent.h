#pragma once
#ifdef PCD_INITIALIZERS
#include "utlvector.h"
#endif
class IPhysicsCollisionEvent { public: virtual void vfunc0()=0; virtual void vfunc1(struct CCollisionImpact *)=0; virtual void vfunc2()=0; virtual void vfunc3()=0; virtual void vfunc4()=0; virtual void vfunc5(struct IObjA *, struct IObjA *)=0; virtual void vfunc6(int, int)=0; virtual void vfunc7()=0; virtual void vfunc8()=0; virtual void vfunc9(int, int)=0; };
class IPhysicsCollisionSolver { public: virtual void s0()=0; virtual void s1()=0; virtual void s2()=0; virtual void s3()=0; virtual void s4()=0; };
struct CCollisionEventData {
 int m_a,m_b,m_c,m_d,m_e,m_f,m_g,m_h,m_i,m_j;
 CCollisionEventData() { m_a = 0; m_b = 0; m_c = 0; m_d = 0; m_e = 0; m_f = 0; m_g = 0; m_h = 0; m_i = 0; m_j = 0; }
};
class CCollisionEvent : public IPhysicsCollisionEvent, public IPhysicsCollisionSolver {
public:
 CCollisionEvent();
 virtual void vfunc0(); virtual void vfunc1(struct CCollisionImpact *); virtual void vfunc2(int,int,int,int,int); virtual void vfunc3(struct IObj *, struct IObj *, int); virtual void vfunc4(struct IObj *, struct IObj *, int); virtual void vfunc5(struct IObjA *, struct IObjA *); virtual void vfunc6(int, int); virtual void vfunc7(); virtual void vfunc8(); virtual void vfunc9(int, int);
 virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
#ifdef PCD_INITIALIZERS	// the initializer unit: the global 0x104e09f8 (built by 0x10119420); its implicit destructor purges
				// these two vectors (+0x1c, then +0x08)
 virtual void vfunc2(); virtual void vfunc3(); virtual void vfunc4();	// IPhysicsCollisionEvent slots 2-4 as it declares them (the class is abstract otherwise)
 CUtlVector<int> m_vec08;
 CUtlVector<int> m_vec1c;
#else
 CCollisionEventData m_data;
#endif
 char m_flag;
 void sub_10119730(int, int);
 float sub_10119e60(int);
 void sub_101194c0(int index, struct CCollisionImpact *pImpact);
 void sub_101197b0(int, int);	// as in CCollisionEvent (transplant)
};
