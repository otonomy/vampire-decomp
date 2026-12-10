// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 7 blocks
#include "client.h"

// FUNCTION: 0x100e5c70 size=0xa5
#include "CFXQuad.h"
CFXQuad::CFXQuad(const FXQuadData_t &data) : CClientSideEffect((int)"Quad")
{
	m_FXData = data;
}
// END FUNCTION

// FUNCTION: 0x100e5d20 size=0x1e
#include "CFXQuad.h"

// VC6 writes CFXQuad's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CFXQuad *pcd_emit_100e5d20(const CFXQuad &other) { return new CFXQuad(other); }

// TARGET: ??_GCFXQuad@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x100e5d40 size=0x16
#include "CFXQuad.h"

CFXQuad::~CFXQuad()
{
	vfunc4();
}
// END FUNCTION

// FUNCTION: 0x100e5d60 size=0x7ca
// needs header_patch.md (Vector.h VectorSubtract __forceinline; CMeshBuilder inline Position3fv/Normal3fv/TexCoord2f/Color4fv/AdvanceVertex)
#include "CFXQuad.h"
#include "CMeshBuilder.h"
#include "engineclient.h"
#include <math.h>

float sub_10109f00(float x, float amount);	// Bias
void sub_101087b0(const Vector &forward, Vector &right, Vector &up);	// VectorVectors


struct IMesh_100e5d60
{
	virtual void LockMesh(int numVerts, int numIndices, CMeshBuilder &desc);
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3();
	virtual void vfunc4();
	virtual void vfunc5();
	virtual void vfunc6();
	virtual void vfunc7();
	virtual void vfunc8();
	virtual void vfunc9();
	virtual void SetPrimitiveType(int type);
	virtual void vfunc11();
	virtual void Draw(int firstIndex, int numIndices);
};

__forceinline float anglemod_100e5d60(float a)
{
	a = (360.0f / 65536) * ((int)(a * (65536.0f / 360.0f)) & 65535);
	return a;
}

#define M_PI 3.14159265358979323846
#define DEG2RAD( x  )  ( (float)(x) * (float)(M_PI / 180.f) )

void CFXQuad::vfunc1(double frametime)
{
	vfunc5(frametime);

	float scaleTimePerc, alphaTimePerc;

	if (m_FXData.m_uiFlags & 1)
		scaleTimePerc = sub_10109f00((m_FXData.m_flB / m_FXData.m_flA), m_FXData.m_flScaleBias);
	else
		scaleTimePerc = (m_FXData.m_flB / m_FXData.m_flA);

	float scale = m_FXData.m_flStartScale + ((m_FXData.m_flEndScale - m_FXData.m_flStartScale) * scaleTimePerc);

	if (m_FXData.m_uiFlags & 2)
		alphaTimePerc = sub_10109f00((m_FXData.m_flB / m_FXData.m_flA), m_FXData.m_flAlphaBias);
	else
		alphaTimePerc = (m_FXData.m_flB / m_FXData.m_flA);

	float alpha = m_FXData.m_flStartAlpha + ((m_FXData.m_flEndAlpha - m_FXData.m_flStartAlpha) * alphaTimePerc);
	alpha = (alpha > 1.0f) ? 1.0f : ((alpha < 0.0f) ? 0.0f : alpha);

	IMesh_100e5d60 *pMesh = (IMesh_100e5d60 *)materials->GetDynamicMesh(true, 0, 0, m_FXData.m_pMaterial);

	CMeshBuilder meshBuilder;
	meshBuilder.m_unk80[2] = 0;
	meshBuilder.m_unk80[3] = 0;
	meshBuilder.m_n90 = 0;
	meshBuilder.m_nCurrentIndex = 0;
	meshBuilder.m_i98 = 0;
	meshBuilder.m_nIndexCount = 0;
	*(char *)&meshBuilder.m_unka0[1] = 0;
	meshBuilder.m_unk80[0] = (int)pMesh;
	*(char *)&meshBuilder.m_unk80[1] = 0;
	meshBuilder.sub_100421f0(7, 1);
	meshBuilder.m_nCurrentIndex = 0;
	meshBuilder.m_n90 = 0;
	*(char *)&meshBuilder.m_unka0[1] = 1;
	meshBuilder.m_unka0[0] = 7;
	((IMesh_100e5d60 *)meshBuilder.m_unk80[0])->SetPrimitiveType(2);
	((IMesh_100e5d60 *)meshBuilder.m_unk80[0])->LockMesh(meshBuilder.m_unk80[2], meshBuilder.m_unk80[3], meshBuilder);
	meshBuilder.sub_100422e0();

	m_FXData.m_flYaw = anglemod_100e5d60(m_FXData.m_flYaw + (m_FXData.m_flDeltaYaw * frametime));

	Vector pos;
	Vector vUp, vRight;
	float color[4];

	color[0] = m_FXData.m_Color[0];
	color[1] = m_FXData.m_Color[1];
	color[2] = m_FXData.m_Color[2];
	color[3] = alpha;

	sub_101087b0(m_FXData.m_vecNormal, vRight, vUp);

	Vector rRight, rUp;

	rRight = (vRight * cos( DEG2RAD( m_FXData.m_flYaw ) )) - (vUp * sin( DEG2RAD( m_FXData.m_flYaw ) ));
	rUp = (vRight * cos( DEG2RAD( m_FXData.m_flYaw+90.0f ) )) - (vUp * sin( DEG2RAD( m_FXData.m_flYaw+90.0f ) ));

	vRight = rRight * (scale * 0.5f);
	vUp = rUp * (scale * 0.5f);

	//Top left
	pos = m_FXData.m_vecOrigin + vRight - vUp;
	float *pPos = pos.Base();

	meshBuilder.Position3fv(pPos);
	meshBuilder.Normal3fv(m_FXData.m_vecNormal.Base());
	meshBuilder.TexCoord2f(0, 1.0f, 1.0f);
	meshBuilder.Color4fv(color);
	meshBuilder.AdvanceVertex();

	pos = m_FXData.m_vecOrigin - vRight - vUp;

	meshBuilder.Position3fv(pos.Base());
	meshBuilder.Normal3fv(m_FXData.m_vecNormal.Base());
	meshBuilder.TexCoord2f(0, 0.0f, 1.0f);
	meshBuilder.Color4fv(color);
	meshBuilder.AdvanceVertex();

	pos = m_FXData.m_vecOrigin - vRight + vUp;

	meshBuilder.Position3fv(pos.Base());
	meshBuilder.sub_100319f0(m_FXData.m_vecNormal.Base());
	meshBuilder.sub_10031a20(0, 0.0f, 0.0f);
	meshBuilder.sub_100428d0(color);
	meshBuilder.sub_10005230();

	pos.sub_10039080(m_FXData.m_vecOrigin.sub_10049f40(vRight).sub_10049f40(vUp));

	meshBuilder.sub_10041e00(pos.Base());
	meshBuilder.sub_100319f0(m_FXData.m_vecNormal.Base());
	meshBuilder.sub_10031a20(0, 1.0f, 0.0f);
	meshBuilder.sub_100428d0(color);
	meshBuilder.sub_10005230();

	meshBuilder.sub_10041c90(false, false);
	pMesh->Draw(-1, 0);
}
// END FUNCTION

// FUNCTION: 0x100e6530 size=0x13
#include "CFXQuad.h"
bool CFXQuad::vfunc3()
{
	if (m_FXData.m_flB < m_FXData.m_flA)
		return true;
	return false;
}
// END FUNCTION

// FUNCTION: 0x100e6550 size=0x1a
#include "CFXQuad.h"
namespace lifted {
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual int f13(int); };
}
void CFXQuad::vfunc4()
{
    if ((*(int *)((char *)this + 0x10)) != 0) {
        int t0 = ((lifted::V *)(*(int *)((char *)this + 0x10)))->f13(0);
        *(int *)((char *)this + 0x10) = 0;
    }
}
// END FUNCTION

// FUNCTION: 0x100e6570 size=0xd
struct V_100e6570 { int m_unk[0x38 / 4]; float m_f38; };
// TARGET: sub_100e6570
void __fastcall sub_100e6570(V_100e6570 *self, int edx, double dt)
{
	self->m_f38 += dt;
}
// END FUNCTION
