// C_Sprite: skeleton from the game's RTTI (2026-11-24)
// declared: its base, slot 16
#pragma once
#include "C_BaseEntity.h"
#include "C_SpriteRenderer.h"
#include "CBaseHandle.h"

struct C_SpriteMembers14
{
	int m_unk14[(0x410 - 0x14) / 4];
};

class C_Sprite : public C_BaseEntity, public C_SpriteMembers14, public C_SpriteRenderer
{
public:
	__forceinline C_Sprite() {}
	void sub_10136310(const char *name, const Vector &origin);	// SpriteInit
	virtual void GetRenderBounds(Vector &vecMins, Vector &vecMaxs);	// IClientRenderable slot 18
	virtual int vfunc16();
	virtual int vfunc17();
	virtual void OnDataChanged(int updateType);
	virtual int DrawModel(int flags, int a1);
	float vfunc121();
	virtual void vfunc120(const char *);
	virtual float vfunc121_slot();
	virtual int vfunc122();
	virtual void vfunc19();
	virtual void vfunc21();	// OnRestore (0x10136220)
	void sub_10136580(int, int);
	void sub_101365a0(float, int);
	void sub_101365d0();
	CBaseHandle m_hAttachedToEntity;	// 0x428: SDK Sprite.h's first member; its constructor stores -1 before the vtables
	// 0x42c..0x470: the old C_SpriteRenderer members, names kept (offset - 0x410)
	int m_unk1c; int m_unk20; int m_unk24; int m_unk28; int m_unk2c; int m_unk30; int m_unk34; int m_unk38;
	int m_unk3c; int m_unk40; int m_unk44; int m_unk48; int m_unk4c; int m_unk50; int m_unk54; int m_unk58; int m_unk5c;
public:
    virtual int vfunc15();
};
