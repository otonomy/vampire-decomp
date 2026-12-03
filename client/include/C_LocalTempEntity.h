#pragma once
#include "C_BaseAnimating.h"
#include "C_SpriteRenderer.h"
class C_LocalTempEntityPad : public C_BaseAnimating
{
public:
	char m_pad[0x55c - sizeof(C_BaseAnimating)];
	int m_nSkin;	// 0x55c
	int m_nBody;	// 0x560
	char m_pad564[0x790 - 0x564];
};
class C_LocalTempEntity : public C_LocalTempEntityPad, public C_SpriteRenderer
{
public:
#ifdef CTEMPENTS_HEADER
	C_LocalTempEntity();
#else
	C_LocalTempEntity() {}
#endif
	virtual void vfunc143(int, float);
	bool vfunc144();
	virtual int DrawModel(int flags, int a1);
	int sub_1003a870(int flags, const Vector *pLightingOrigin);
	bool vfunc145(float frametime, int framenumber);	// Frame (2003 c_te_legacytempents.cpp)
	int m_unk7a8;	// 0x7a8
	int flags;	// 0x7ac FTENT_*
	float die;	// 0x7b0
	float m_flFrameMax;	// 0x7b4
	float x;	// 0x7b8
	float y;	// 0x7bc
	float fadeSpeed;	// 0x7c0
	float bounceFactor;	// 0x7c4
	int hitSound;	// 0x7c8
	int priority;	// 0x7cc
	short clientIndex;	// 0x7d0
	Vector tentOffset;	// 0x7d4
	QAngle m_vecTempEntAngVelocity;	// 0x7e0
	int tempent_renderamt;	// 0x7ec
	float m_flSpriteScale;	// 0x7f0
	int m_nFlickerFrame;	// 0x7f4
	float m_flFrameRate;	// 0x7f8
	float m_flFrame;	// 0x7fc
	Vector m_vecVelocity;	// 0x800
	int m_unk80c;
};
