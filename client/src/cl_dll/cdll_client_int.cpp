// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 56 blocks
#include "client.h"

// FUNCTION: 0x100cb590 size=0x10
#include "CHLClient.h"
namespace lifted {
int sub_10192880(int);
}
int CHLClient::vfunc41(int a0)
{
    return lifted::sub_10192880(a0);
}
// END FUNCTION

// FUNCTION: 0x100cb5a0 size=0x3e1
#include "CHLClient.h"
#include "engineclient.h"
#include "CGlobalVarsBase.h"
#include "CHud.h"
#include "CInput.h"

typedef void *(*CreateInterfaceFn)(const char *pName, int *pReturnCode);

class IUniformRandomStream;
class CGaussianRandomStream
{
public:
	__declspec(dllimport) void AttachToStream(IUniformRandomStream *pUniformStream);
};
extern CGaussianRandomStream g_104a57a4;
extern char g_104a57a0[];

struct GameSysView;
void sub_100dfb70();
void sub_1010c0a0(float gamma, float texGamma, float brightness, int overbright, bool b3DNow, bool bSSE, bool bSSE2, bool bMMX);
CreateInterfaceFn sub_10106f30(const char *pszModule);
void sub_100cd0d0();
void sub_100df190(void *pAccessor);
bool sub_10106b70();
bool sub_10166f20(CreateInterfaceFn factory);
struct SurfaceFactoryView { virtual void a0(); virtual void a1(); virtual void *vfunc2(const char *pszName); };
SurfaceFactoryView *sub_101ac8d0();
void sub_100f3f90(GameSysView *pSystem);
GameSysView *sub_100dfdf0();
GameSysView *sub_101666a0();
GameSysView *sub_100d0640();
GameSysView *sub_100c0c80();
void sub_1015f860();
void sub_100f40e0();
void sub_1002c3d0();
void sub_10166f50();
void sub_1004a980();
void sub_100c6580();
bool sub_10118c80(CreateInterfaceFn physicsFactory);
int sub_1012b820();

struct CUnknown104e0768 { bool sub_10117400(int nSize, void *pMaterials); };
extern CUnknown104e0768 g_104e0768;
struct CUnknown105e8668 { void sub_10151a60(); };
extern CUnknown105e8668 g_105e8668;

struct VInit0 { virtual void vfunc0(); };
struct VInit13 { virtual void a0(); virtual void vfunc1(); virtual void a2(); virtual void vfunc3(); };
struct VInit9 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void vfunc9(int); };

extern void *g_104a581c;
extern void *g_104a5828;
extern char *g_102b9060;
extern GameSysView *g_102b9470;
extern char g_104a6d28[];
extern VInit0 *g_102ccd98;
extern VInit13 *g_105f99d8;
extern VInit0 *g_102d43d8;
extern VInit0 *g_102d5238;
extern VInit9 *g_102c37a0;

int CHLClient::vfunc0(CreateInterfaceFn appSystemFactory, CreateInterfaceFn physicsFactory, CGlobalVarsBase *pGlobals)
{
	sub_100dfb70();
	sub_1010c0a0(2.2f, 2.2f, 0.0f, 2, true, true, true, true);
	gpGlobals = pGlobals;

	if ((engine = (EngineGlobals::IVEngineClient *)appSystemFactory("VEngineClient006", 0)) == 0)
		goto failed;
	if ((modelrender = (EngineGlobals::IVModelRender *)appSystemFactory("VEngineModel006", 0)) == 0)
		goto failed;
	if ((effects = (EngineGlobals::IVEfx *)appSystemFactory("VEngineEffects001", 0)) == 0)
		goto failed;
	if ((cvar = (EngineGlobals::ICvar *)appSystemFactory("VEngineCvar001", 0)) == 0)
		goto failed;
	if ((enginetrace = (EngineGlobals::IEngineTrace *)appSystemFactory("EngineTraceClient003", 0)) == 0)
		goto failed;
	if ((render = (EngineGlobals::IVRenderView *)appSystemFactory("VEngineRenderView008", 0)) == 0)
		goto failed;
	if ((debugoverlay = (EngineGlobals::IVDebugOverlay *)appSystemFactory("VDebugOverlay002", 0)) == 0)
		goto failed;
	if ((materials = (EngineGlobals::IMaterialSystem *)appSystemFactory("VMaterialSystem074", 0)) == 0)
		goto failed;
	if ((engineCache = (EngineGlobals::IVEngineCache *)appSystemFactory("VEngineCache001", 0)) == 0)
		goto failed;
	if ((modelinfo = (EngineGlobals::IVModelInfoClient *)appSystemFactory("VModelInfoClient001", 0)) == 0)
		goto failed;
	if ((netgraph = (EngineGlobals::INetGraph *)appSystemFactory("VNETGRAPH001", 0)) == 0)
		goto failed;
	if ((enginevgui = (EngineGlobals::IEngineVGui *)appSystemFactory("VEngineVGui001", 0)) == 0)
		goto failed;
	if ((networkstringtable = (EngineGlobals::INetworkStringTableClient *)appSystemFactory("VEngineClientStringTable001", 0)) == 0)
		goto failed;
	if ((partition = (EngineGlobals::ISpatialPartition *)appSystemFactory("SpatialPartition001", 0)) == 0)
		goto failed;
	if ((shadowmgr = (EngineGlobals::IShadowMgr *)appSystemFactory("VEngineShadowMgr001", 0)) == 0)
		goto failed;
	if ((staticpropmgr = (EngineGlobals::IStaticPropMgrClient *)appSystemFactory("StaticPropMgrClient001", 0)) == 0)
		goto failed;
	if ((enginesound = (EngineGlobals::IEngineSound *)appSystemFactory("IEngineSoundClient003", 0)) == 0)
		goto failed;
	if ((g_104a581c = appSystemFactory("TParticleManager004", 0)) == 0)
		goto failed;
	if ((filesystem = (EngineGlobals::IFileSystem *)appSystemFactory("VFileSystem005", 0)) == 0)
		goto failed;
	if ((enginerandom = (EngineGlobals::IUniformRandomStream *)appSystemFactory("VEngineRandom001", 0)) == 0)
		goto failed;

	{
		CreateInterfaceFn gameUIFactory = sub_10106f30("gameui.dll");
		if (gameUIFactory)
			g_104a5828 = gameUIFactory("GameUI005", 0);
	}

	if ((g_pMaterialSystemHardwareConfig = (EngineGlobals::IMaterialSystemHardwareConfig *)materials->vfunc8("MaterialSystemHardwareConfig010", 0)) == 0)
		goto failed;

	sub_100cd0d0();
	g_104a57a4.AttachToStream((IUniformRandomStream *)enginerandom);
	sub_100df190(g_104a57a0);

	if (!sub_10106b70())
		goto failed;
	if (!g_104e0768.sub_10117400(0x2000, materials))
		goto failed;
	if (!sub_10166f20(appSystemFactory))
		goto failed;
	if ((g_pMatSystemSurface = (EngineGlobals::IMatSystemSurface *)sub_101ac8d0()->vfunc2("MatSystemSurface001")) == 0)
		goto failed;

	sub_100f3f90(g_102b9060 ? (GameSysView *)(g_102b9060 + 4) : 0);
	sub_100f3f90(sub_100dfdf0());
	sub_100f3f90(sub_101666a0());
	sub_100f3f90(sub_100d0640());
	sub_100f3f90(g_102b9470);
	sub_100f3f90((GameSysView *)g_104a6d28);
	sub_100f3f90(sub_100c0c80());

	g_102ccd98->vfunc0();
	sub_1015f860();
	g_105e8668.sub_10151a60();
	gHUD.sub_100f06d0();
	g_105f99d8->vfunc1();
	sub_100f40e0();
	g_105f99d8->vfunc3();
	g_102d43d8->vfunc0();
	g_102d5238->vfunc0();
	sub_1002c3d0();
	input->Init_All();
	sub_10166f50();
	sub_1004a980();
	sub_100c6580();

	if (sub_10118c80(physicsFactory))
	{
		g_102c37a0->vfunc9(sub_1012b820());
		return true;
	}

failed:
	return false;
}
// END FUNCTION

// FUNCTION: 0x100cb990 size=0x88
#include "CInput.h"
#include "CHLClient.h"
struct SaveMgrV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(int a); };
struct ObjA1 { virtual void v0(); virtual void v1(); };
struct ObjB1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };
struct ObjC1 { virtual void v0(); virtual void v1(); virtual void v2(); };
extern SaveMgrV1 *g_102c37a0;
extern ObjA1 *g_102bc800;
extern ObjB1 *g_105f99d8;
extern ObjC1 *g_102d43d8;
extern int g_104a5820;
int sub_1012b820();
void sub_10106bb0();
void sub_1002c400();
void sub_1004a9c0();
void sub_100f4180();
void sub_10167000();
struct S100cc040 { void sub_100cc040(); };
struct CHud { void sub_100f07f0(); };
extern CHud g_104cfe38;
// TARGET: CHLClient::vfunc1
void CHLClient::vfunc1()
{
	g_102c37a0->v10(sub_1012b820());
	g_102bc800->v1();
	sub_10106bb0();
	g_105f99d8->v4();
	g_105f99d8->v2();
	input->Shutdown_All();
	sub_1002c400();
	sub_1004a9c0();
	g_102d43d8->v2();
	((S100cc040 *)this)->sub_100cc040();
	sub_100f4180();
	g_104cfe38.sub_100f07f0();
	sub_10167000();
	g_104a5820 = 0;
}
// END FUNCTION

// FUNCTION: 0x100cba20 size=0x1a
#include "CHLClient.h"
namespace lifted {
extern int g_102bc800;
extern char g_104cfe38;
struct C100f0cf0 { int sub_100f0cf0(); };
struct V { virtual int f0(); };
}
int CHLClient::vfunc6()
{
    ((lifted::V *)lifted::g_102bc800)->f0();
    ((lifted::C100f0cf0 *)((int)&lifted::g_104cfe38))->sub_100f0cf0();
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100cba40 size=0x1d
#include "CHLClient.h"
namespace lifted {
extern int g_105f99d8;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual int f6(int, int); };
}
int CHLClient::vfunc7(int a0, int a1)
{
    ((lifted::V *)lifted::g_105f99d8)->f6(a0, a1);
    return 1;
}
// END FUNCTION

// FUNCTION: 0x100cba60 size=0x1e
#include "CInput.h"
#include "CHLClient.h"
namespace lifted {
extern int g_105f99d8;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual int f8(float); virtual void u9(); virtual void u10(); virtual void u11(); virtual int f12(); };
}
int CHLClient::vfunc8(float a0)
{
    input->ControllerCommands();
    return ((lifted::V *)lifted::g_105f99d8)->f8(a0);
}
// END FUNCTION

// FUNCTION: 0x100cba80 size=0x46
#include "engineclient.h"
#include "CHLClient.h"
#include "IClientMode.h"
struct IObj135100 { virtual void v0(); virtual void v1(); };
extern IClientMode *g_105f99d8;
IObj135100 *sub_10135100();
void sub_100f4240(float);
void sub_1002c430();
void CHLClient::vfunc9(int a)
{
    float f = engine->vfunc41(0);
    g_105f99d8->vfunc9(a);
    sub_10135100()->v1();
    sub_100f4240(f);
    sub_1002c430();
}
// END FUNCTION

// FUNCTION: 0x100cbad0 size=0xf
#include "CHLClient.h"
namespace lifted {
extern char g_104cfe38;
struct C100f0cf0 { int sub_100f0cf0(); };
int sub_10118dd0();
}
int CHLClient::vfunc10()
{
    ((lifted::C100f0cf0 *)((int)&lifted::g_104cfe38))->sub_100f0cf0();
    return lifted::sub_10118dd0();
}
// END FUNCTION

// FUNCTION: 0x100cbae0 size=0x6
#include "CHLClient.h"
namespace lifted {
extern int g_104a6d20;
}
int CHLClient::vfunc5()
{
    return lifted::g_104a6d20;
}
// END FUNCTION

// FUNCTION: 0x100cbaf0 size=0xf
#include "CHLClient.h"
int CHLClient::vfunc11(int a0, int a1, int a2, int a3)
{
    *(int *)((char *)a3) = 0;
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100cbb00 size=0x3
#include "CHLClient.h"
void CHLClient::vfunc12(int a0)
{
}
// END FUNCTION

// FUNCTION: 0x100cbb10 size=0x19
#include "CInput.h"
#include "CHLClient.h"
namespace lifted {
extern int g_102ccd98;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(int); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual int f16(); };
}
void CHLClient::IN_ActivateMouse()
{
    input->ActivateMouse();
    ((lifted::V *)lifted::g_102ccd98)->f4(1);
}
// END FUNCTION

// FUNCTION: 0x100cbb30 size=0x19
#include "CInput.h"
#include "CHLClient.h"
namespace lifted {
extern int g_102ccd98;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(int); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual int f17(); };
}
void CHLClient::IN_DeactivateMouse()
{
    input->DeactivateMouse();
    ((lifted::V *)lifted::g_102ccd98)->f4(0);
}
// END FUNCTION

// FUNCTION: 0x100cbb50 size=0xb
#include "CInput.h"
#include "CHLClient.h"
bool CHLClient::vfunc44()
{
	return input->vfunc18();
}
// END FUNCTION

// FUNCTION: 0x100cbb60 size=0x13
#include "CInput.h"
#include "CHLClient.h"
void CHLClient::IN_MouseEvent(int mstate, bool down)
{
	input->MouseEvent(mstate, down);
}
// END FUNCTION

// FUNCTION: 0x100cbb80 size=0xb
#include "CInput.h"
#include "CHLClient.h"
void CHLClient::IN_Accumulate()
{
	input->AccumulateMouse();
}
// END FUNCTION

// FUNCTION: 0x100cbb90 size=0xb
#include "CInput.h"
#include "CHLClient.h"
void CHLClient::IN_ClearStates()
{
	input->ClearStates();
}
// END FUNCTION

// FUNCTION: 0x100cbba0 size=0xb
#include "CInput.h"
#include "CHLClient.h"
struct kbutton_s *CHLClient::IN_FindKey(const char *name)
{
	return (struct kbutton_s *)input->FindKey(name);
}
// END FUNCTION

// FUNCTION: 0x100cbbb0 size=0xb
#include "CInput.h"
#include "CHLClient.h"
int CHLClient::IN_KeyEvent(int eventcode, int keynum, const char *pszCurrentBinding)
{
	return input->KeyEvent(eventcode, keynum, (int)pszCurrentBinding);
}
// END FUNCTION

// FUNCTION: 0x100cbbc0 size=0x77
#include "CInput.h"
#include "CHLClient.h"

extern void *g_104a5808;

void sub_1009db70(int);
void sub_100923c0(char, char);

struct EngV
{
	virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
	virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7();
	virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11();
	virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15();
	virtual void vfunc16(int, int);
};


void CHLClient::CreateMove(int a0, int a1, float a2, float a3, int a4, float a5)
{
	((EngV *)g_104a5808)->vfunc16(0xac, 0);
	sub_1009db70(1);
	sub_100923c0(1, 0);
	input->CreateMove(a0, a1, a2, a3, a4, a5);
	sub_100923c0(0, 0);
	((EngV *)g_104a5808)->vfunc16(0xac, 1);
	sub_1009db70(0);
}
// END FUNCTION

// FUNCTION: 0x100cbc40 size=0x13
#include "CInput.h"
#include "CHLClient.h"
void CHLClient::WriteUsercmdDeltaToBuffer(bf_write *buf, int from, int to, bool isnewcommand)
{
	input->WriteUsercmdDeltaToBuffer(buf, from, to, isnewcommand);
}
// END FUNCTION

// FUNCTION: 0x100cbc60 size=0x76
#include "engineclient.h"
#include "Vector.h"

struct ViewV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void vfunc4(int);
};
extern ViewV *g_102d43d8;
extern float g_103ecd74;
extern Vector g_103ecd78;

int sub_10198d30();
void sub_1004a9e0();

// TARGET: sub_100cbc60
void __stdcall sub_100cbc60(int n)
{
	g_103ecd74 = 0.0f;
	g_102d43d8->vfunc4(n);
	if (g_103ecd74 > 0.0f)
	{
		Vector temp;
		g_103ecd78 = *engine->vfunc23(&temp, (void *)sub_10198d30(), 1);
		sub_1004a9e0();
	}
}
// END FUNCTION

// FUNCTION: 0x100cbce0 size=0x17
#include "CHLClient.h"
namespace lifted {
extern int g_102d5238;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual int f4(int, int, int); };
}
int CHLClient::vfunc25(int a0)
{
    return ((lifted::V *)lifted::g_102d5238)->f4(0, 0, a0);
}
// END FUNCTION

// FUNCTION: 0x100cbd00 size=0xbb
#include "CHLClient.h"
#include "CHud.h"
#include "ConVar.h"
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct O5808 { V4(a) V4(b) V4(c) V4(d) virtual void s16(int a, int b); };
struct O5238 { virtual void s0(); virtual void s1(); };
struct Occd98 { virtual void s0(); virtual void s1(); virtual void s2(int a); };
struct O9850 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); };
struct O43d8 { virtual void s0(); virtual void s1(); };
struct OEng
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
	virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
	virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
	virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
	virtual void v49(); virtual void v50(); virtual int v51();
};
extern bool g_104a579c;
extern O5808 *g_104a5808;
extern O5238 *g_102d5238;
extern Occd98 *g_102ccd98;
extern O9850 *g_102b9850;
extern O43d8 *g_102d43d8;
extern OEng *g_104a57d4;
extern ConVar g_104e1708;
extern void sub_1002c400();
extern void sub_100f4190(int);
extern void sub_100e2fa0();
extern void sub_10057650();
void CHLClient::vfunc2(int a)
{
	if (g_104a579c)
		return;
	g_104a579c = true;
	g_104a5808->s16(0xac, 0);
	g_102d5238->s1();
	g_102ccd98->s2(a);
	sub_1002c400();
	g_102b9850->s4();
	g_102d43d8->s1();
	sub_100f4190(a);
	sub_100e2fa0();
	g_104e1708.sub_100dfa90(g_104a57d4->v51() > 1);
	gHUD.sub_100f08d0();
	sub_10057650();
	g_104a57d4->v0();
	g_104a5808->s16(0xac, 1);
}
// END FUNCTION

// FUNCTION: 0x100cbdd0 size=0x77
#include "CClientEntityList.h"
#include "CHLClient.h"
#include "CClientEntityList.h"

extern char g_104a579c;
extern void *g_102ccd98;
extern void *g_1028073c;
extern void *g_102cdad8;
extern void *g_102cef78;
extern char g_104e0768;
extern char g_104cfe38;

struct IVt3
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
struct IVt1
{
    virtual void v0();
    virtual void v1();
};
struct IVt8
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
struct CPMBView
{
    void sub_101177a0();
};
struct V104cfe38
{
    void sub_100f0900();
};
struct S100cc040
{
    void sub_100cc040();
};

void sub_100576b0();
void sub_100f41f0();
void sub_100f4200();

// TARGET: CHLClient::vfunc4
void CHLClient::vfunc4()
{
    if (!g_104a579c)
        return;

    g_104a579c = 0;
    sub_100576b0();
    sub_100f41f0();
    ((IVt3 *)g_102ccd98)->v3();
    cl_entitylist->sub_100d0b40();
    sub_100f4200();
    ((IVt1 *)g_1028073c)->v1();
    ((CPMBView *)&g_104e0768)->sub_101177a0();
    ((V104cfe38 *)&g_104cfe38)->sub_100f0900();
    ((IVt3 *)g_102cdad8)->v3();
    ((IVt8 *)g_102cef78)->v8();
    ((S100cc040 *)this)->sub_100cc040();
}
// END FUNCTION

// FUNCTION: 0x100cbe50 size=0x1a
#include "CHLClient.h"
namespace lifted {
extern int g_102d43d8;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual int f5(int, int, int); };
}
int CHLClient::vfunc23(int a0, int a1)
{
    return ((lifted::V *)lifted::g_102d43d8)->f5(a0, a1, 0);
}
// END FUNCTION

// FUNCTION: 0x100cbe80 size=0xb
#include "CHLClient.h"
namespace lifted {
extern int g_102bc800;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual int f17(); };
}
int CHLClient::vfunc26()
{
    return ((lifted::V *)lifted::g_102bc800)->f17();
}
// END FUNCTION

// FUNCTION: 0x100cbe90 size=0x15
#include "CHLClient.h"
namespace lifted {
struct C10136da0 { int sub_10136da0(int); };
}
void CHLClient::vfunc27(int a0, int a1)
{
    if (a0 != 0) {
        ((lifted::C10136da0 *)a0)->sub_10136da0(a1);
    }
}
// END FUNCTION

// FUNCTION: 0x100cbeb0 size=0x10
#include "CHLClient.h"
namespace lifted {
struct C10136d90 { int sub_10136d90(); };
}
void CHLClient::vfunc28(int a0)
{
    if (a0 != 0) {
        ((lifted::C10136d90 *)a0)->sub_10136d90();
    }
}
// END FUNCTION

// FUNCTION: 0x100cbec0 size=0x6
#include "CHLClient.h"
int CHLClient::vfunc29()
{
    return 0x38;
}
// END FUNCTION

// FUNCTION: 0x100cbed0 size=0x3
#include "CHLClient.h"
void CHLClient::vfunc30(int a0, int a1)
{
}
// END FUNCTION

// FUNCTION: 0x100cbee0 size=0x10
namespace lifted {
extern char g_104a573c;
struct C100cbf60 { int sub_100cbf60(int); };
}
int sub_100cbee0(int a0, int a1, int a2, int a3)
{
    return ((lifted::C100cbf60 *)((int)&lifted::g_104a573c))->sub_100cbf60(a3);
}
// END FUNCTION

// FUNCTION: 0x100cbef0 size=0x67
#include "CHLClient.h"

extern int (*g_101e31b4)(const char *, const char *);

struct IAppSystemV
{
	virtual void *v0(const char *pName);
	virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(int a, void *b, int (*cb)(int, int, int, int));
};

extern IAppSystemV *g_104a5804;
extern void *g_102b848c;
extern void *g_102b8490;

int sub_100cbee0(int a, int b, int c, int d);

// TARGET: CHLClient::vfunc31
void CHLClient::vfunc31(const char *name)
{
	int (*cmp)(const char *, const char *) = g_101e31b4;
	if (cmp(name, "VguiScreen") == 0)
	{
		g_102b848c = g_104a5804->v0(name);
		return;
	}
	if (cmp(name, "Materials") == 0)
	{
		void *pMat = g_104a5804->v0(name);
		g_102b8490 = pMat;
		g_104a5804->v6(0, pMat, sub_100cbee0);
	}
}
// END FUNCTION

// FUNCTION: 0x100cbf60 size=0xdb
#include "CHLClient.h"
#include "engineclient.h"

struct IMaterial_100cbf60
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void IncrementReferenceCount(int);
};

// TARGET: CHLClient::sub_100cbf60
// the SDK's CHLClient::PrecacheMaterial
void CHLClient::sub_100cbf60(const char *pMaterialName)
{
	bool bFound;
	IMaterial *pMaterial = (IMaterial *)materials->FindMaterial(pMaterialName, &bFound, true);
	if (bFound && pMaterial)
	{
		((IMaterial_100cbf60 *)pMaterial)->IncrementReferenceCount(0);
		m_CachedMaterials.AddToTail(pMaterial);
	}
}
// END FUNCTION

// FUNCTION: 0x100cc040 size=0x24
struct E100cc040 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(int);
};
struct S100cc040 {
	int m_unk0; E100cc040 **m_p; int m_unk8; int m_unkc; int m_n;
	void sub_100cc040();
};
void S100cc040::sub_100cc040()
{
	for (int i = m_n - 1; i >= 0; i--)
		m_p[i]->v13(0);
	m_n = 0;
}
// END FUNCTION

// FUNCTION: 0x100cc070 size=0x33
namespace lifted {
extern int g_102b8490;
extern int g_104a5804;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int); virtual int f4(int, int); };
}
int sub_100cc070(int a0)
{
    int t0 = ((lifted::V *)lifted::g_104a5804)->f3(lifted::g_102b8490);
    if (a0 != (t0 - 1)) {
        return ((lifted::V *)lifted::g_104a5804)->f4(lifted::g_102b8490, a0);
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x100cc0b0 size=0xd6
#include "C_BaseEntity.h"
#include "C_World.h"
#include "CClientEntityList.h"
#include "CInput.h"

struct CClientThinkList_100d0140 { void sub_100d0140(); };
extern CClientThinkList_100d0140 g_104a6d28;
CClientEntityList &sub_1009e230();
C_World *sub_100ca9c0();

void sub_100cc0b0()
{
	input->vfunc28();
	g_104a6d28.sub_100d0140();

	for (CBaseHandle e = ClientEntityList().FirstHandle(); e != CBaseHandle(); e = sub_1009e230().NextHandle(e))
	{
		C_BaseEntity *ent = sub_1009e230().sub_100d0dc0(e);
		if (ent)
			ent->vfunc62();
	}

	C_World *w = sub_100ca9c0();
	if (w)
		w->sub_100ca750();
}
// END FUNCTION

// FUNCTION: 0x100cc190 size=0x14e
#include "CUtlLinkedList16.h"
#include "CMem16_t.h"

extern "C" __declspec(dllimport) void Error(const char *, ...);

struct CDataChangedEvent
{
	CDataChangedEvent(void *ent, int updateType, int *pStoredEvent)
	{
		m_pEntity = ent;
		m_UpdateType = updateType;
		m_pStoredEvent = pStoredEvent;
	}
	void *m_pEntity;
	int m_UpdateType;
	int *m_pStoredEvent;
};

struct DataChangedNode
{
	CDataChangedEvent m_Element;
	unsigned short m_Previous;
	unsigned short m_Next;
};

inline void *operator new(unsigned int, DataChangedNode *p) { return p; }

class CDataChangedList : public CUtlLinkedList16
{
public:
	DataChangedNode &Node(unsigned short i) { return ((DataChangedNode *)m_pMemory)[i]; }
	unsigned short AllocInternal()
	{
		unsigned short elem;
		if (m_FirstFree == InvalidIndex())
		{
			if ((int)m_NumAlloced == m_allocationCount)
				((CMem16_t *)this)->sub_100ccb30(1);
			elem = m_NumAlloced;
			++m_NumAlloced;
			if (elem == InvalidIndex())
				Error("CUtlLinkedList overflow!\n");
		}
		else
		{
			elem = m_FirstFree;
			m_FirstFree = Node(m_FirstFree).m_Next;
		}
		Node(elem).m_Next = Node(elem).m_Previous = elem;
		m_pElements = m_pMemory;
		return elem;
	}
	void LinkBefore(unsigned short before, unsigned short elem)
	{
		sub_100ccaa0(elem);
		DataChangedNode &newElem = Node(elem);
		newElem.m_Next = before;
		if (before == InvalidIndex())
		{
			newElem.m_Previous = m_Tail;
			m_Tail = elem;
		}
		else
		{
			DataChangedNode &beforeElem = Node(before);
			newElem.m_Previous = beforeElem.m_Previous;
			beforeElem.m_Previous = elem;
		}
		if (newElem.m_Previous == InvalidIndex())
			m_Head = elem;
		else
			Node(newElem.m_Previous).m_Next = elem;
		++m_ElementCount;
	}
	unsigned short InsertBefore(unsigned short before, const CDataChangedEvent &src)
	{
		unsigned short newNode = AllocInternal();
		LinkBefore(before, newNode);
		new (&Node(newNode)) CDataChangedEvent(src);
		return newNode;
	}
	unsigned short AddToTail(const CDataChangedEvent &src) { return InsertBefore(InvalidIndex(), src); }
};

extern CDataChangedList g_104a571c;

// AddDataChangeEvent
bool sub_100cc190(void *ent, int updateType, int *pStoredEvent)
{
	if (*pStoredEvent >= 0)
	{
		if (updateType == 0)
			g_104a571c.Node((unsigned short)*pStoredEvent).m_Element.m_UpdateType = updateType;
		return false;
	}
	*pStoredEvent = g_104a571c.AddToTail(CDataChangedEvent(ent, updateType, pStoredEvent));
	return true;
}
// END FUNCTION

// FUNCTION: 0x100cc2e0 size=0xba
#include "CUtlLinkedList16.h"
struct Node100cc2e0 { char m_data[12]; unsigned short m_Previous; unsigned short m_Next; };
struct List100cc2e0 : public CUtlLinkedList16
{
	Node100cc2e0 *Nodes() { return (Node100cc2e0 *)m_pMemory; }
	bool IsInList(unsigned short i)
	{
		return i < m_NumAlloced && Nodes()[i].m_Previous != i;
	}
	void Unlink(unsigned short elem)
	{
		if (IsInList(elem))
		{
			Node100cc2e0 *m = Nodes();
			Node100cc2e0 *node = &m[elem];
			if (node->m_Previous != 0xffff)
				m[node->m_Previous].m_Next = node->m_Next;
			else
				m_Head = node->m_Next;
			if (node->m_Next != 0xffff)
				m[node->m_Next].m_Previous = node->m_Previous;
			else
				m_Tail = node->m_Previous;
			node->m_Previous = elem;
			node->m_Next = elem;
			m_ElementCount--;
		}
	}
	void Free(unsigned short elem)
	{
		Nodes()[elem].m_Next = m_FirstFree;
		m_FirstFree = elem;
	}
	void Remove(unsigned short elem)
	{
		Unlink(elem);
		Free(elem);
	}
};
extern List100cc2e0 g_104a571c;
void sub_100cc2e0(int elem)
{
	if (elem != -1)
		g_104a571c.Remove(elem);
}
// END FUNCTION

// FUNCTION: 0x100cc3a0 size=0xf2
#include "CUtlLinkedList16.h"

struct CObjVt
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(int);
};

struct CLLElem
{
    CObjVt *m_pObj;
    int m_arg;
    int *m_pRef;
};

extern CUtlLinkedList16 g_104a571c;
extern "C" __declspec(dllimport) void Plat_Free(void *);

void sub_100cc3a0()
{
    int i;
    for (i = g_104a571c.m_Head; i != g_104a571c.InvalidIndex(); i = g_104a571c.InternalElement(i).m_Next)
    {
        CLLElem &e = *(CLLElem *)&g_104a571c.InternalElement(i);
        *e.m_pRef = -1;
        e.m_pObj->v5(e.m_arg);
    }

    if (g_104a571c.m_NumAlloced != 0)
    {
        unsigned short prev = g_104a571c.InvalidIndex();
        for (int j = (int)g_104a571c.m_NumAlloced; --j >= 0; )
        {
            g_104a571c.InternalElement((unsigned short)j).m_Next = prev;
            g_104a571c.InternalElement((unsigned short)j).m_Previous = (unsigned short)j;
            prev = (unsigned short)j;
        }
        g_104a571c.m_FirstFree = 0;
        g_104a571c.m_Head = g_104a571c.InvalidIndex();
        g_104a571c.m_Tail = g_104a571c.InvalidIndex();
        g_104a571c.m_ElementCount = 0;
    }

    if (g_104a571c.m_growSize != -1)
    {
        if (g_104a571c.m_pMemory)
        {
            Plat_Free(g_104a571c.m_pMemory);
            g_104a571c.m_pMemory = 0;
        }
        g_104a571c.m_allocationCount = 0;
    }
    g_104a571c.m_FirstFree = g_104a571c.InvalidIndex();
    g_104a571c.m_NumAlloced = 0;
    g_104a571c.m_pElements = g_104a571c.m_pMemory;
}
// END FUNCTION

// FUNCTION: 0x100cc4a0 size=0xbc
#include "CClientEntityList.h"
#include "C_BaseEntity.h"
CClientEntityList *sub_1009e230();
void sub_100cc4a0()
{
	CBaseHandle h = cl_entitylist->FirstHandle();
	do
	{
		if (!h.IsValid())
			return;
		C_BaseEntity *ent = sub_1009e230()->sub_100d0dc0(h);
		if (ent)
		{
			ent->vfunc77();
			ent->vfunc61();
		}
		CBaseHandle n = sub_1009e230()->NextHandle(h);
		h = n;
	} while (true);
}
// END FUNCTION

// FUNCTION: 0x100cc560 size=0x1
void sub_100cc560()
{
}
// END FUNCTION

// FUNCTION: 0x100cc570 size=0xaa
#include "engineclient.h"

struct V43d8
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
extern V43d8 *g_102d43d8;

struct V8073c
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
extern V8073c *g_1028073c;

struct V5050
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
extern V5050 *g_102d5050;


struct ParticleMgrView
{
    void sub_10117850(float);
};
extern ParticleMgrView g_104e0768;

void sub_1009db70(int);
void sub_100be930();
void sub_100a1230();
void sub_10092530();
void sub_100cc4a0();
void sub_100cc3a0();
void sub_100cc0b0();
void sub_10119410();
void sub_100a1270();

void sub_100cc570()
{
    partition->vfunc16(0xac, 1);
    sub_1009db70(0);
    sub_100be930();
    sub_100a1230();
    sub_10092530();
    sub_1009db70(1);
    g_102d43d8->v3();
    sub_100cc4a0();
    partition->vfunc16(0xac, 0);
    sub_100cc3a0();
    sub_100cc0b0();
    sub_10119410();
    g_1028073c->v2();
    g_102d5050->v3();
    g_104e0768.sub_10117850(engine->vfunc41(0));
    engine->vfunc115();
    sub_100a1270();
}
// END FUNCTION

// FUNCTION: 0x100cc620 size=0xd
namespace lifted {
int sub_100923c0(int, int);
}
int sub_100cc620()
{
    return lifted::sub_100923c0(0, 0);
}
// END FUNCTION

// FUNCTION: 0x100cc650 size=0xb
namespace lifted {
extern int g_1027bbf4;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual int f5(); };
}
int sub_100cc650()
{
    return ((lifted::V *)lifted::g_1027bbf4)->f5();
}
// END FUNCTION

// FUNCTION: 0x100cc660 size=0x98
#include "engineclient.h"
#include "CHLClient.h"
#include "CHud.h"


struct VProfPanel
{
    void sub_1018dfc0();
};

extern int g_102b8498;

void sub_100cc570();
void sub_100cc620();
void sub_100cc650();
void sub_100cc630();
void sub_100cc640();
void sub_1009db80(int);
void sub_1009db70(int);

void CHLClient::vfunc32(int n)
{
    g_102b8498 = n;
    switch (n)
    {
    case 5:
        sub_100cc570();
        break;
    case 6:
        sub_100cc620();
        break;
    case 1:
        sub_1009db80(0);
        sub_1009db70(0);
        partition->vfunc16(0xac, 1);
        sub_100cc630();
        break;
    case 2:
        sub_100cc640();
        break;
    case 3:
        sub_100cc650();
        break;
    case 0:
        ((VProfPanel *)gHUD.FindElement("CVProfPanel"))->sub_1018dfc0();
        break;
    case 4:
        break;
    }
}
// END FUNCTION

// FUNCTION: 0x100cc700 size=0x10
#include "CHLClient.h"
namespace lifted {
int sub_1012b830(int);
}
int CHLClient::vfunc33(int a0)
{
    return lifted::sub_1012b830(a0);
}
// END FUNCTION

// FUNCTION: 0x100cc710 size=0x85
#include "CHLClient.h"
#include "CSave.h"
// TARGET: CHLClient::vfunc34
void CHLClient::vfunc34(void *pData, int a, int b, int c, int d, int e)
{
	CSave save(pData);
	save.vfunc3(a, b, c, d, e);
	save.m_nSections = 0;
	if (save.m_nGrow != -1)
	{
		if (save.m_pSections)
		{
			Plat_Free(save.m_pSections);
			save.m_pSections = 0;
		}
		save.m_nAlloc = 0;
	}
	save.m_pElements = save.m_pSections;
	if (save.m_nGrow != -1 && save.m_pElements)
		Plat_Free(save.m_pElements);
}
// END FUNCTION

// FUNCTION: 0x100cc7a0 size=0x85
#include "CHLClient.h"
#include "CRestore.h"
// TARGET: CHLClient::vfunc35
void CHLClient::vfunc35(void *pData, int a1, int a2, int a3, int a4, int a5)
{
	CRestore restore(pData);
	restore.sub_1012a840(a1, a2, a3, a4, a5);
}
// END FUNCTION

// FUNCTION: 0x100cc830 size=0xb
#include "CHLClient.h"
namespace lifted {
extern int g_102c37a0;
struct V { virtual void u0(); virtual int f1(); };
}
int CHLClient::vfunc36()
{
    return ((lifted::V *)lifted::g_102c37a0)->f1();
}
// END FUNCTION

// FUNCTION: 0x100cc840 size=0x73
#include "CHLClient.h"
#include "CSave.h"

struct SaveMgrView
{
    virtual void v0();
    virtual void v1();
    virtual void SaveGame(CSave *pSave);
};
extern SaveMgrView *g_102c37a0;

void CHLClient::vfunc37(void *pData)
{
    CSave save(pData);
    g_102c37a0->SaveGame(&save);
    ((CUtlVector<int> *)((char *)&save + 4))->~CUtlVector();
}
// END FUNCTION

// FUNCTION: 0x100cc8c0 size=0x7e
#include "CHLClient.h"
#include "CSave.h"
struct SaveMgrView38 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void SaveGame(CSave *);
	virtual void v4();
};
extern SaveMgrView38 *g_102c37a0;
extern "C" __declspec(dllimport) void Plat_Free(void *);
// TARGET: ?vfunc38@CHLClient@@UAEXPAX@Z
void CHLClient::vfunc38(void *pData)
{
	CSave save(pData);
	g_102c37a0->SaveGame(&save);
	g_102c37a0->v4();
	save.m_nSections = 0;
	if (save.m_nGrow != -1)
	{
		if (save.m_pSections)
		{
			Plat_Free(save.m_pSections);
			save.m_pSections = 0;
		}
		save.m_nAlloc = 0;
	}
	save.m_pElements = save.m_pSections;
	if (save.m_nGrow != -1 && save.m_pSections)
		Plat_Free(save.m_pSections);
}
// END FUNCTION

// FUNCTION: 0x100cc940 size=0x7e
#include "CHLClient.h"
#include "CRestore.h"
struct SaveMgrV {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void Prepare();
	virtual void Restore(CRestore *pRestore);
};
extern SaveMgrV *g_102c37a0;
void CHLClient::vfunc39(void *pData)
{
	CRestore restore(pData);
	g_102c37a0->Prepare();
	g_102c37a0->Restore(&restore);
}
// END FUNCTION

// FUNCTION: 0x100cc9c0 size=0x85
#include "CHLClient.h"
#include "CRestore.h"
struct SaveMgrV40
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void v7(CRestore *pRestore, int a, int b);
	virtual void v8();
};
extern SaveMgrV40 *g_102c37a0;
// TARGET: CHLClient::vfunc40
void CHLClient::vfunc40(void *pData, int a)
{
	CRestore restore(pData);
	g_102c37a0->v7(&restore, a, 0);
	g_102c37a0->v8();
}
// END FUNCTION

// FUNCTION: 0x100cca50 size=0x12
#include "CHLClient.h"
namespace lifted {
extern int g_105f99d8;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20(); virtual void u21(); virtual void u22(); virtual int f23(int); };
}
void CHLClient::vfunc42(int a0)
{
    if (lifted::g_105f99d8 != 0) {
        ((lifted::V *)lifted::g_105f99d8)->f23(a0); return;
    }
}
// END FUNCTION

// FUNCTION: 0x100cca70 size=0x27
#include "CHLClient.h"
struct VX { void sub_10056bc0(int, int, int); };
int sub_100561f0();
// TARGET: ?vfunc43@CHLClient@@UAEXHHH@Z
void CHLClient::vfunc43(int a, int b, int c) { if (sub_100561f0()) ((VX *)sub_100561f0())->sub_10056bc0(a, b, c); }
// END FUNCTION
