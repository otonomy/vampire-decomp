// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x100b54b0 size=0x33
#include "C_Sprite.h"
C_Sprite *pcd_emit_100b54b0() { return new C_Sprite; }
// TARGET: ??_GC_Sprite@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10135d70 size=0x6
extern int g_102c5b5c;

#include "C_Sprite.h"

// TARGET: C_Sprite::vfunc17
int C_Sprite::vfunc17()
{
	return (int)&g_102c5b5c;
}
// END FUNCTION

// FUNCTION: 0x10135d80 size=0x6
#include "C_Sprite.h"

// TARGET: C_Sprite::vfunc16
int C_Sprite::vfunc16()
{
	return (int)"C_Sprite";
}
// END FUNCTION

// FUNCTION: 0x10135d90 size=0x3
#include "C_Sprite.h"
int C_Sprite::vfunc15()
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10136040 size=0x1c5
#include "C_Sprite.h"
#include "CCollisionProperty.h"
#include "engineclient.h"
#include "QAngle.h"
extern const float g_102367a8;
#define SPR_F(off) (*(float *)((char *)this + (off)))
#define SPR_I(off) (*(int *)((char *)this + (off)))
// TARGET: C_Sprite::vfunc19
void C_Sprite::vfunc19()
{
	float flScale;
	((CCollisionProperty *)((char *)this + 0x190))->sub_10043230(0);
	sub_1009fc60(0, 0);
	SPR_I(0x434) = 0;
	vfunc21();
	{
		int tmp;
		const char *psz = *(const char **)vfunc50((int)&tmp);
		if (!psz)
			psz = "";
		vfunc120(psz);
	}
	SPR_F(0x450) = (float)modelinfo->GetModelFrameCount(GetModel()) - 1.0f;
	vfunc83(-1293.0f);
	sub_101365d0();
	QAngle *ang = (QAngle *)vfunc45();
	if (ang->y != 0.0f && ((QAngle *)vfunc45())->z == 0.0f)
	{
		QAngle a = *(QAngle *)vfunc45();
		a.z = a.y;
		a.y = 0.0f;
		vfunc46((int)&a);
	}
	*(int *)&flScale = SPR_I(0x444);
	if (flScale < 0.0f || flScale > g_102367a8)
	{
		if (SPR_F(0x444) > g_102367a8)
			flScale = g_102367a8;
		else if (SPR_F(0x444) < 0.0f)
			flScale = 0.0f;
		else
			flScale = SPR_F(0x444);
	}
	sub_10136580(*(unsigned char *)((char *)this + 0x53), 0);
	sub_101365a0(flScale, 0);
	SPR_F(0x454) = SPR_F(0x458) = SPR_F(0x444);
	SPR_I(0x460) = SPR_I(0x464) = SPR_I(0x43c);
}
// END FUNCTION

// FUNCTION: 0x10136220 size=0xe8
// needs header_patch.md (C_Sprite declares virtual void vfunc21();)
// TARGET: C_Sprite::vfunc21
#include "C_Sprite.h"
#include "CHandle.h"
#include "ehandle.h"

struct SetModelView { int sub_100a2900(const char *pModelName); };	// C_BaseEntity::SetModel (0x100a2900)

// the SDK's inline helpers (C_BaseEntity::GetMoveParent / GetFollowedEntity / FollowEntity, CSprite::SetAttachment)
static inline C_BaseEntity *GetMoveParent(C_BaseEntity *pThis) { return (C_BaseEntity *)((CHandle<C_BaseEntity> *)((char *)pThis + 0x188))->Get(); }
static inline C_BaseEntity *GetFollowedEntity(C_BaseEntity *pThis) { return GetMoveParent(pThis); }
static inline void FollowEntity(C_BaseEntity *pThis, C_BaseEntity *pBaseEntity)
{
	pThis->sub_100a2970(pBaseEntity);	// SetParent
	pThis->sub_1009fc60(0xb, 0);	// SetMoveType(MOVETYPE_FOLLOW, MOVECOLLIDE_DEFAULT)
}
static inline void SetAttachment(C_Sprite *pThis, C_BaseEntity *pEntity, int attachment)
{
	if (pEntity)
	{
		pThis->m_hAttachedToEntity.Set((IHandleEntity *)pEntity);
		pThis->m_unk1c = attachment;	// m_nAttachment
		FollowEntity(pThis, pEntity);
	}
}


// OnRestore
void C_Sprite::vfunc21()
{
	int tmp;
	if (*(const char **)vfunc50((int)&tmp) != 0)
	{
		const char *psz = *(const char **)vfunc50((int)&tmp);
		((SetModelView *)this)->sub_100a2900(psz ? psz : "");
	}
	if (GetFollowedEntity(this))
	{
		SetAttachment(this, GetFollowedEntity(this), m_unk1c);
	}
	else
	{
		m_hAttachedToEntity.m_Index = 0xffffffff;
		m_unk1c = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x10136660 size=0x86
#include "engineclient.h"
#include "C_Sprite.h"
// TARGET: C_Sprite::vfunc121
float C_Sprite::vfunc121()
{
	float *f = (float *)this;
	if (f[0x448 / 4] != 0.0f)
	{
		double end = f[0x45c / 4] + f[0x448 / 4];
		if (!(engine->Time(0) > end))
			return (engine->Time(0) - f[0x45c / 4]) / f[0x448 / 4] * (f[0x458 / 4] - f[0x454 / 4]) + f[0x454 / 4];
	}
	return f[0x444 / 4];
}
// END FUNCTION

// FUNCTION: 0x101366f0 size=0x99
#include "C_Sprite.h"
#define D8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
struct IEng136 {
	D8(a) D8(b) D8(c) D8(d)
	virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6();
	virtual double Time(int unused);
};
extern IEng136 *g_104a57d4;
struct SprV136 { char pad[0x43c]; int m43c; float m440; char pad2[0x460 - 0x444]; int m460; int m464; float m468; };
int C_Sprite::vfunc122()
{
	SprV136 *s = (SprV136 *)this;
	if (s->m440 != 0.0f) {
		double end = s->m468 + s->m440;
		if (!(g_104a57d4->Time(0) > end)) {
			double frac = (g_104a57d4->Time(0) - s->m468) / s->m440;
			return (int)((s->m464 - s->m460) * frac + s->m460);
		}
	}
	return s->m43c;
}
// END FUNCTION

// FUNCTION: 0x10136790 size=0x4c
#include "C_Sprite.h"

void C_Sprite::OnDataChanged(int updateType)
{
	C_BaseEntity::OnDataChanged(updateType);
	vfunc83(-1293.0f);
	if (updateType == 0) {
		*(float *)&m_unk44 = *(float *)&m_unk48 = *(float *)&m_unk34;
		m_unk50 = m_unk54 = m_unk2c;
	}
}
// END FUNCTION

// FUNCTION: 0x10136890 size=0xe0
#include "C_Sprite.h"
#include "ehandle.h"
#include "engineclient.h"
#define F(T,off) (*(T*)((char*)this+(off)))
struct SprView { int sub_100c3480(void *, const void *, const Vector &, const QAngle &, int frame, void *, int, int, int, int, int, int, int, float); };
// TARGET: C_Sprite::DrawModel
int C_Sprite::DrawModel(int flags, int a1)
{
	if (ShouldDraw() && F(char, 0xe0) && modelinfo->GetModelType((const void *)F(int, 0x40)) == 2) {
		float scale = vfunc121_slot();
		void *pAttached = ((CBaseHandle *)&F(int, 0x428))->Get();
		return ((SprView *)((char *)this + 0x410))->sub_100c3480((void *)this, (const void *)F(int, 0x40), GetAbsOrigin(), GetAbsAngles(), F(int, 0x434), pAttached, F(int, 0x42c), F(int, 0x48), F(int, 0x4c), vfunc122(), F(unsigned char, 0x50), F(unsigned char, 0x51), F(unsigned char, 0x52), scale);
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10136970 size=0x2d5
#include "C_Sprite.h"
#include "CSpriteHandle.h"
#include "engineclient.h"
#include <math.h>
#include <float.h>

void sub_101090a0(const QAngle &angles, Vector *forward, Vector *right, Vector *up);

#define SV1(n) virtual void v##n();
#define SV10(p) SV1(p##0) SV1(p##1) SV1(p##2) SV1(p##3) SV1(p##4) SV1(p##5) SV1(p##6) SV1(p##7) SV1(p##8) SV1(p##9)
struct C_SpriteScaleView	// C_Sprite's primary vtable: slot 121 is the render scale
{
	SV10(0) SV10(1) SV10(2) SV10(3) SV10(4) SV10(5) SV10(6) SV10(7) SV10(8) SV10(9)
	SV10(10) SV10(11) SV1(120)
	virtual float GetRenderScale();
};

#define max_L(a, b) (((a) > (b)) ? (a) : (b))

void C_Sprite::GetRenderBounds(Vector &vecMins, Vector &vecMaxs)
{
	CSpriteHandle *pSprite = modelinfo->vfunc7(GetModel());
	if (!pSprite)
	{
		vecMins.Init();
		vecMaxs.Init();
		return;
	}

	float flScale = ((C_SpriteScaleView *)this)->GetRenderScale();
	int nOrientation = pSprite->sub_10136fc0();
	float flRight = pSprite->GetRight() * flScale;
	float flLeft = pSprite->GetLeft() * flScale;
	float flUp = pSprite->GetUp() * flScale;
	flScale = pSprite->GetDown() * flScale;

	switch (nOrientation)
	{
	case 3:
		{
			Vector forward, right, up;
			sub_101090a0(GetRenderAngles(), &forward, &right, &up);
			vecMins.Init(FLT_MAX, FLT_MAX, FLT_MAX);
			vecMaxs.Init(-FLT_MAX, -FLT_MAX, -FLT_MAX);
			for (int i = 0; i < 4; ++i)
			{
				Vector vecPos = right * ((i & 1) ? flLeft : flRight);
				vecPos += up * ((i & 2) ? flScale : flUp);
				VectorMin(vecMins, vecPos, vecMins);
				VectorMax(vecMaxs, vecPos, vecMaxs);
			}
		}
		break;

	case 0:
	case 1:
		{
			float flMaxWidth = max_L(-flLeft, flRight);
			vecMins.x = vecMins.y = -flMaxWidth;
			vecMaxs.x = vecMaxs.y = flMaxWidth;
			vecMins.z = flScale;
			vecMaxs.z = flUp;
		}
		break;

	default:
		{
			flLeft = -flLeft;
			flScale = -flScale;
			float flWidth = max_L(flLeft, flRight);
			float flHeight = max_L(flUp, flScale);
			float flMaxDim = sqrt(flHeight * flHeight + flWidth * flWidth);
			vecMins.x = vecMins.y = vecMins.z = -flMaxDim;
			vecMaxs.x = vecMaxs.y = vecMaxs.z = flMaxDim;
		}
		break;
	}
}
// END FUNCTION
