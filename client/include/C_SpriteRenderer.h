#pragma once
#include "CSpriteRendererSub.h"
#include "Vector.h"
#include "QAngle.h"
class C_SpriteRenderer
{
public:
	~C_SpriteRenderer();
	void sub_100c31e0(int type, const Vector &origin, const QAngle &angles, Vector &forward, Vector &right, Vector &up);	// "GetSpriteAxes" (2003 c_sprite.cpp): SPR_VP_PARALLEL_UPRIGHT 0, FACING_UPRIGHT 1, VP_PARALLEL 2, ORIENTED 3, VP_PARALLEL_ORIENTED 4
	int sub_100c3480(void *entity, const void *model, const Vector &origin, const QAngle &angles, float frame, void *attachedto, int attachmentindex, int rendermode, int renderfx, int alpha, int r, int g, int b, float scale);
	float sub_100c24a0(const Vector &origin, int rendermode, int renderfx, int alpha, float *pScale);
	CSpriteRendererSub m_sub;
};
