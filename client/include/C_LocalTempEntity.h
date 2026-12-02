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
	int m_unk7a8[(0x7f0 - 0x7a8) / 4];
	int m_unk7f0; int m_unk7f4; int m_unk7f8; int m_unk7fc; int m_unk800; int m_unk804; int m_unk808; int m_unk80c;
};
