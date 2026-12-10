// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 2 blocks
#include "client.h"

// FUNCTION: 0x1002d7b0 size=0x132
#include "engineclient.h"
#include "Vector.h"
struct SP_1002d7b0 {
	char pad[0x28];
	float m_flDieTime;
	float m_flLifetime;
	unsigned char m_uchColor[3];
	unsigned char m_uchStartAlpha;
	unsigned char m_uchEndAlpha;
	unsigned char m_uchStartSize;
	unsigned char m_uchEndSize;
};
struct Emit_1002d7b0 {
	void sub_10118080(const Vector &origin);
	void *sub_101180b0(const char *name);
	SP_1002d7b0 *sub_101180c0(int size, void *mat, const Vector &offset);
	void sub_10117fe0();
};
struct Ptr_1002d7b0 {
	Emit_1002d7b0 *m_p;
	Emit_1002d7b0 *operator->() const { return m_p; }
};
extern void sub_10118160(Ptr_1002d7b0 *out, const char *name);
// TARGET: sub_1002d7b0
void sub_1002d7b0(Vector &origin, Vector &normal)
{
	Vector offset = origin + (normal * 4.0f);
	float totalScale = enginerandom->RandomFloat(0.5f, 1.25f);
	float scale = enginerandom->RandomFloat(3.0f, 4.0f) * totalScale;
	Ptr_1002d7b0 p;
	sub_10118160(&p, "FX_CreateImpactDust");
	p->sub_10118080(origin);
	SP_1002d7b0 *pParticle = p->sub_101180c0(0x3c, p->sub_101180b0("particle/particle_sphere"), offset);
	if (pParticle)
	{
		pParticle->m_flLifetime = 0.0f;
		pParticle->m_flDieTime = 0.1f;
		pParticle->m_uchColor[0] = pParticle->m_uchColor[1] = pParticle->m_uchColor[2] = 255;
		pParticle->m_uchStartAlpha = enginerandom->RandomInt(32, 64);
		pParticle->m_uchEndAlpha = 0;
		pParticle->m_uchStartSize = (unsigned char)scale;
		pParticle->m_uchEndSize = (unsigned char)(scale * 4.0f);
	}
	if (p.m_p)
		p.m_p->sub_10117fe0();
}
// END FUNCTION

// FUNCTION: 0x1002d8f0 size=0x1b2
#include "CGameTrace.h"
#include "Vector.h"
#include "QAngle.h"
#include "engineclient.h"
extern "C" double pow(double, double);
extern "C" __declspec(dllimport) void Warning(const char *, ...);

struct ICollideable1002d8f0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual int GetCollisionModelIndex();
	virtual void v7();
	virtual const Vector &GetCollisionOrigin();
	virtual const QAngle &GetCollisionAngles();
};
struct IClientUnknown1002d8f0
{
	virtual void v0(); virtual void v1();
	virtual ICollideable1002d8f0 *GetCollideable();
};

void sub_1002d8f0(CGameTrace *trace, Vector *color)
{
	Vector baseColor, diffuseColor;
	Vector end = *(Vector *)trace->m_startpos + ((Vector)*(Vector *)trace->m_endpos - (Vector)*(Vector *)trace->m_startpos) * 1.1f;

	if ((trace->sub_100ee8e0() && trace->m_hitbox == 0) || !trace->m_pEnt)
	{
		if (!trace->m_pEnt)
			Warning("GetColorForSurface() ERROR: trace did not hit anything.\n");
		engine->vfunc69(*(Vector *)trace->m_startpos, end, diffuseColor, baseColor);
	}
	else if (trace->sub_100ee8e0())
	{
		staticpropmgr->vfunc8(trace, trace->m_hitbox - 1, diffuseColor, baseColor);
	}
	else
	{
		ICollideable1002d8f0 *pCollide = ((IClientUnknown1002d8f0 *)trace->m_pEnt)->GetCollideable();
		int modelIndex = pCollide->GetCollisionModelIndex();
		void *pModel = modelinfo->GetModel(modelIndex);
		modelinfo->vfunc15(pModel, pCollide->GetCollisionOrigin(), pCollide->GetCollisionAngles(), 0, trace, diffuseColor, baseColor);
	}

	color->x = pow(diffuseColor.x, 0.4545454446934474) * baseColor.x;
	color->y = pow(diffuseColor.y, 0.4545454446934474) * baseColor.y;
	color->z = pow(diffuseColor.z, 0.4545454446934474) * baseColor.z;
}
// END FUNCTION
