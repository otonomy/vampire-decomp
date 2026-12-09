// C_EnvParticle: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseEntity.h"
#include "CBaseHandle.h"
#include "Vector.h"
#include "matrix3x4_t.h"
#include "utlvector.h"

// 0x64 bytes: one followed bone / hitbox segment (C_EnvParticle::vfunc120 builds them, vfunc121 the box,
// C_ThaumaturgyParticle reads vOrg/vDelta as the particle position/direction)
struct FollowedElem_t
{
	int nBone;	// 0x00
	int nHitbox;	// 0x04
	int nAxis;	// 0x08
	float flLen;	// 0x0c
	Vector vOrg;	// 0x10
	Vector vDelta;	// 0x1c
	Vector vColor;	// 0x28
	matrix3x4_t mat;	// 0x34
};

// the CUtlVector layout (memory, allocation count, grow size, size, debug elements) with its inline constructor
struct CEnvParticleVec
{
	int m_data[5];
	CEnvParticleVec() { m_data[0] = 0; m_data[1] = 0; m_data[2] = 0; m_data[3] = 0; m_data[4] = 0; }
};

class C_EnvParticle : public C_BaseEntity
{
public:
	C_EnvParticle();
	int sub_100aeea0(int, int);
	void sub_100af150();
	bool sub_100af0b0();
	void sub_100b0460();
	void sub_100b02c0();
	void sub_100af810();
	int sub_100af710(short *remap, int bodypart, int model, void *pMesh, int vertex);
	virtual ~C_EnvParticle();
	virtual void PostDataUpdate(int updateType);
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_EnvParticle's own function
	virtual int vfunc15();
	virtual int vfunc16();
	// the slots C_EnvParticle adds to its base's vtable: 120-123, vfuncK at slot K
	virtual void vfunc120();
	virtual void vfunc121();
	virtual void vfunc122(int);
	virtual void vfunc123(int);
	int m_unk0014[(0x188 - 0x14) / 4];
	int m_unk0188;	// 0x188: C_BaseEntity's owner handle (built by CBaseEntityHead)
#define m_hOwner180 (*(CBaseHandle *)&m_unk0188)
	int m_unk018c[(0x410 - 0x18c) / 4];
	int m_n408;	// 0x410
	int m_n40c;	// 0x414
	int m_nEffect410;	// 0x418
	float m_f414;	// 0x41c
	int m_nState418;	// 0x420
	int m_n41c;	// 0x424
	float m_n420;	// 0x428
	float m_f424;	// 0x42c
	float m_f428;	// 0x430
	float m_f42c;	// 0x434
	float m_f430;	// 0x438
	float m_f434;	// 0x43c
	float m_f438;	// 0x440
	int m_n43c;	// 0x444
	int m_n440;	// 0x448
	int m_n444;	// 0x44c
	float m_n448;	// 0x450
	float m_f44c;	// 0x454
	float m_f450;	// 0x458
	float m_f454;	// 0x45c
	float m_f458;	// 0x460
	int m_nOld45c;	// 0x464
	float m_f460;	// 0x468
	int m_n464;	// 0x46c
	CUtlVector<FollowedElem_t> m_vec470;	// 0x470
	int m_n47c;	// 0x484
	int m_n480;	// 0x488
	CEnvParticleVec m_vec48c;	// 0x48c
	CEnvParticleVec m_vec4a0;	// 0x4a0
	int m_n4ac;	// 0x4b4
	int m_unk04b8[(0x4c0 - 0x4b8) / 4];
};
