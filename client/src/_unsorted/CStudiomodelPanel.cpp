// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1018b240 size=0x8
#include "CStudiomodelPanel.h"
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); };
void CStudiomodelPanel::vfunc88() { ((V *)this)->v87(); }
// END FUNCTION

// FUNCTION: 0x1018b250 size=0x1e
#include "CStudiomodelPanel.h"

// VC6 writes CStudiomodelPanel's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CStudiomodelPanel *pcd_emit_1018b250(const CStudiomodelPanel &other) { return new CStudiomodelPanel(other); }

// TARGET: ??_GCStudiomodelPanel@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x1018b270 size=0x2a
#include "CStudiomodelPanel.h"
#include "CGUIClientRenderable.h"
// TARGET: ??1CStudiomodelPanel@@UAE@XZ
CStudiomodelPanel::~CStudiomodelPanel()
{
	CGUIClientRenderable *p = (CGUIClientRenderable *)m_p58;
	if (p)
		delete p;
}
// END FUNCTION

// FUNCTION: 0x1018b5c0 size=0x647
#include "CStudiomodelPanel.h"
#include "engineclient.h"
#include "ConVar.h"
#include "Vector.h"
#include <math.h>
#include <string.h>

#define F(T, off) (*(T *)((char *)this + (off)))
#define DEG2RAD(x) ((float)(x) * (float)(3.14159265358979323846f / 180.f))

struct IPanelV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void GetAbsPos(int vpanel, int &x, int &y);
};
IPanelV *sub_101ac900();
int sub_100cd100();
int sub_100cd0f0();

struct RenderableV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void vfunc9(int, Vector *);
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17();
	virtual void GetRenderBounds(Vector &mins, Vector &maxs);
	virtual void vfunc19(Vector *, Vector *);
};

struct ModelDrawInfoV
{
	Vector origin;
	float m0c, m10, m14;
	int m18, m1c, m20, m24;
	int m28;
	int m2c;
	int m30, m34, m38;
	float m3c;
	float m40;
	float m44;
	float m48;
	int m4c, m50, m54;
	int rest[(0x2c0 - 0x58) / 4];
};

extern ConVar g_105fb8c8;
extern ConVar g_105fb880;
extern ConVar g_105fba50;
extern ConVar g_105fba08;
extern ConVar g_105fb9c0;

void CStudiomodelPanel::vfunc98()
{
	if (!m_p58)
		return;
	int wide, tall;
	sub_101a9920(&wide, &tall);
	int absX, absY;
	sub_101ac900()->GetAbsPos(vfunc0(), absX, absY);
	g_pMatSystemSurface->vfunc3(0, 0, wide, tall);

	Vector mins, maxs;
	((RenderableV *)((char *)m_p58 + 4))->GetRenderBounds(mins, maxs);
	Vector center = (mins + maxs) * 0.5f;
	float dx = (maxs.x > -mins.x) ? maxs.x : -mins.x;
	float dy = (maxs.y > -mins.y) ? maxs.y : -mins.y;
	float size = sqrt(dy * dy + dx * dx) * 2;

	float fov = 40.0f;
	if (!F(char, 0x5c))
	{
		float sw = wide / size;
		float sh = tall / (maxs.z - mins.z);
		float dist;
		if (sh >= sw)
			dist = size;
		else
			dist = sw / sh * size;
		float scale = g_105fb8c8.GetFloat();
		dist *= scale;
		fov = g_105fb880.GetFloat();
		dist = dist / (2 * tan(DEG2RAD(fov * 0.5f)));
		materials->vfunc70(1);
		materials->vfunc81();
		float zNear = dist - size * 0.5f;
		float zFar = dist + size * 0.5f;
		materials->vfunc83(fov, wide / tall, zNear, zFar);
		materials->vfunc86(-90.0f, 1.0f, 0, 0);
		materials->vfunc86(-90.0f, 0, 0, 1.0f);
		materials->vfunc87(-dist, 0, 0);
	}
	else
	{
		float t = tan(DEG2RAD(fov * 0.5f));
		float angle = DEG2RAD(F(float, 0x6c));
		float s = sin(angle);
		float c = size * cos(angle);
		float left = -0.5f * c - F(float, 0x68);
		float right = c * 0.5f - F(float, 0x68);
		float top;
		if (F(float, 0x6c) > 0.0f)
		{
			left += s * mins.z;
			top = s * maxs.z + right;
		}
		else
		{
			left -= s * maxs.z;
			top = right - s * mins.z;
		}
		float ratio = t / (sub_100cd100() / 2);
		float k = ratio * left;
		float offX = (absX - sub_100cd100() / 2) * k;
		float offY = (sub_100cd0f0() / 2 - absY - tall) * k;
		materials->vfunc70(1);
		materials->vfunc81();
		materials->vfunc84(offX, offX + wide * k, offY, offY + tall * k, left, top);
		materials->vfunc70(0);
		materials->vfunc81();
		materials->vfunc86(-F(float, 0x6c), 1.0f, 0, 0);
		const Vector &pos = F(Vector, 0x60);
		materials->vfunc87(pos.x, pos.y, pos.z);
		materials->vfunc86(-90.0f, 0, 1.0f, 0);
		materials->vfunc86(-90.0f, 1.0f, 0, 0);
	}

	materials->vfunc56(0, 1, 0);
	ModelDrawInfoV info;
	memset(&info, 0, sizeof(info));
	info.origin = center + Vector(g_105fb9c0.GetFloat(), g_105fba08.GetFloat(), g_105fba50.GetFloat());
	info.m0c = 0.8f;
	info.m10 = 0.8f;
	info.m14 = 1.0f;
	info.m28 = 1;
	info.m2c = 0;
	info.m3c = 200.0f;
	info.m40 = 1.0f;
	info.m44 = 0.0f;
	info.m48 = 0.0f;
	info.m4c = 0;
	info.m50 = 0;
	info.m54 = 0;
	float color[4];
	color[0] = 1.0f;
	color[1] = 1.0f;
	color[2] = 1.0f;
	color[3] = 1.0f;
	render->vfunc8(color);
	render->vfunc6(1.0f);
	modelrender->vfunc6(1, &info, &center);
	Vector bounds[2];
	((RenderableV *)((char *)m_p58 + 4))->vfunc19(&bounds[0], &bounds[1]);
	((RenderableV *)((char *)m_p58 + 4))->vfunc9(1, &bounds[0]);
	modelrender->vfunc7();
	g_pMatSystemSurface->vfunc4();
}
// END FUNCTION

// FUNCTION: 0x1018bc10 size=0x16
#include "CStudiomodelPanel.h"
namespace lifted {
struct C1018b110 { int sub_1018b110(); };
}
void CStudiomodelPanel::Think()
{
    if ((*(int *)((char *)this + 0x58)) != 0) {
        if ((*(char *)((char *)this + 0x74)) == 0) {
            ((lifted::C1018b110 *)(*(int *)((char *)this + 0x58)))->sub_1018b110(); return;
        }
    }
}
// END FUNCTION

// FUNCTION: 0x1018bcd0 size=0xee
#include "CStudiomodelPanel.h"
#include "StudioHdr.h"
#include "Vector.h"

class IModelInfoView
{
public:
	virtual StudioHdr *GetStudioModel(int index);	// slot 0
};

class ISurfaceView
{
public:
	virtual void v0();
	virtual void vfunc1(int handle);	// slot 1
	virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
	virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
	virtual void v26();
	virtual void vfunc27(int *wide, int *tall);	// slot 27
};

struct SeqDescView
{
	char m_pad0000[0x1c];
	Vector bbmin;	// 0x1c
	Vector bbmax;	// 0x28
};

extern IModelInfoView *g_104a57d8;
int sub_101ac8b0();
struct SeqDesc;
SeqDesc *sub_1008d9d0(StudioHdr *pStudio, int seq);

// TARGET: CStudiomodelPanel::vfunc87
void CStudiomodelPanel::vfunc87(int arg)
{
	if ( !m_p58 )
		return;
	int modelIndex = *(int *)((char *)m_p58 + 0x2c);
	if ( !modelIndex )
		return;
	StudioHdr *pStudio = g_104a57d8->GetStudioModel(modelIndex);
	if ( !pStudio )
		return;
	SeqDescView *pSeq = (SeqDescView *)sub_1008d9d0(pStudio, *(int *)((char *)m_p58 + 0xc));
	if ( !pSeq )
		return;
	Vector size = pSeq->bbmax - pSeq->bbmin;
	if ( size.x > 0.0f && size.y > 0.0f && size.x / size.y > 0.05f )
	{
		int wide, tall;
		((ISurfaceView *)sub_101ac8b0())->vfunc27(&wide, &tall);
		vfunc27(&wide, &tall);
		m_i70 = wide;
		((char *)this)[0x74] = 1;
		((char *)this)[0x75] = 1;
		((ISurfaceView *)sub_101ac8b0())->vfunc1(vfunc0());
	}
}
// END FUNCTION

// FUNCTION: 0x1018bdc0 size=0x73
#include "CStudiomodelPanel.h"

int sub_100cd100();

void CStudiomodelPanel::vfunc84(int iTime, int a2)
{
    if (!*(int *)((char *)this + 0x58))
        return; if (!*(char *)((char *)this + 0x75))
        return; else { float flDelta = (float)((int)iTime - *(int *)((char *)this + 0x70)) * 1440.0f;
    float flAngle; flAngle = flDelta / sub_100cd100() + *(float *)(*(int *)(0x58 + (char *)this) + 0x24);
    int iAngle = ((int)(flAngle * 182.04445f)) & 0xffff;
    *(float *)((char *)*(int *)(0x58 + (char *)this) + 0x24) = (float)iAngle * 0.005493164f;
    *(int *)((char *)this + 0x70) = iTime; }
}
// END FUNCTION

// FUNCTION: 0x1018be40 size=0x9
struct CUnknown1018be40 { char pad[0x74]; char a; char b; void sub_1018be40(); };
void CUnknown1018be40::sub_1018be40() { b = a = 0; }
// END FUNCTION

// FUNCTION: 0x1018be50 size=0x1c
#include "CStudiomodelPanel.h"
namespace lifted {
int sub_101ac8b0();
struct V { virtual void u0(); virtual int f1(int); };
}
void CStudiomodelPanel::vfunc89(int a0)
{
    *(char *)((char *)this + 0x74) = 0;
    *(char *)((char *)this + 0x75) = 0;
    a0 = 0;
    ((lifted::V *)(lifted::sub_101ac8b0()))->f1(a0);
}
// END FUNCTION
