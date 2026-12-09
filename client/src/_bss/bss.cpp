// Written by `pcdecomp bss`; do not edit it by hand, rerun the command instead.
// 920 items, 2380870 bytes, in 0x102df000-0x10682984.
// Each typed definition uses a name our objects use; neutral storage (`char g_<addr>[n]`) carries the names our objects use as aliases.

class CCredits;
class CHUDSprite;
class CHealthAnkh;
class CHudDialog;
class CHudInfoBar;
class CMeasureSection;
class CSignUI;
class CUnknown10141210;
class CUnknown10142e50;
class CUnknown10143500;
class CUnknown101439f0;
class CUnknown101ed170;
class CUnknown1024b2d0;
class C_BaseEntity;
class C_BasePlayer;
class C_BaseTempEntity;
class C_PlayerResource;
class CharEditEquipPanel;
class ConVar;
class IClientMode;
class IKVNodeView;
class InterfaceReg;
class Vector;
namespace EngineGlobals { class ICvar; }
namespace EngineGlobals { class IEngineSound; }
namespace EngineGlobals { class IEngineTrace; }
namespace EngineGlobals { class IEngineVGui; }
namespace EngineGlobals { class IFileSystem; }
namespace EngineGlobals { class IMatSystemSurface; }
namespace EngineGlobals { class IMaterialSystem; }
namespace EngineGlobals { class IMaterialSystemHardwareConfig; }
namespace EngineGlobals { class INetGraph; }
namespace EngineGlobals { class IPhysics; }
namespace EngineGlobals { class IPhysicsCollision; }
namespace EngineGlobals { class IPhysicsSurfaceProps; }
namespace EngineGlobals { class IShadowMgr; }
namespace EngineGlobals { class ISpatialPartition; }
namespace EngineGlobals { class IStaticPropMgrClient; }
namespace EngineGlobals { class IUniformRandomStream; }
namespace EngineGlobals { class IVDebugOverlay; }
namespace EngineGlobals { class IVEfx; }
namespace EngineGlobals { class IVEngineCache; }
namespace EngineGlobals { class IVEngineClient; }
namespace EngineGlobals { class IVModelInfoClient; }
namespace EngineGlobals { class IVModelRender; }
namespace EngineGlobals { class IVRenderView; }
namespace vgui2 { class TextEntry; }
struct ActName;
struct ActivityList;
struct AutoSys;
struct BigV_10142340;
struct CChatView;
struct CConCmdView;
struct CGlobal104e0c44;
struct CGlobalsView100f0250;
struct CHudStatSound;
struct CInvSectionName;
struct CPitchSpeed;
struct CStatGroup_1017c9e0;
struct CStatsPanel_1017c9e0;
struct CTgtObj;
struct CUnkIface;
struct CUnkMgr;
struct CUnknown100f2740;
struct CUnknown101e0f00Entry;
struct CVDmgBlock16_t;
struct CVFeat_1017c9e0;
struct CV_10120e90;
struct CV_104a3a5c;
struct CV_13;
struct CVar101025f0;
struct CVarView;
struct CVarW;
struct CVarX;
struct CVarY;
struct CVar_10106560;
struct CWaterVar;
struct CallbackNode_104e0c9c;
struct ClientClassReg;
struct Color32_t;
struct ConVarA;
struct ConVarView;
struct ConVarView_1019ef20;
struct ConVar_10169ab0;
struct ConVar_101997e0;
struct CreditsSpeed_103eddfc;
struct CvarV;
struct DOGate;
struct DataObjMgr;
struct DetailPropLightstyle_100e0300;
struct EngineView;
struct Entry16;
struct EnvPV;
struct EquipItem_10178a50;
struct EquipSlotEntry;
struct FogCvarView;
struct G104dfa5cV;
struct G105V;
struct GObj;
struct GS_102ea594;
struct GV1;
struct GView;
struct G_101165f0;
struct G_104d0fbc;
struct GameRulesV;
struct GameRulesView;
struct GlobalV;
struct GlobalsX;
struct Gv_101067d0;
struct HudEntry56;
struct IA10164e00;
struct IA;
struct IAppSystemV;
struct ICvar;
struct IEngineV;
struct IFS1013a5c0;
struct IGameRulesAmmo;
struct IKeyValuesSystemV;
struct IMat_10192880;
struct IMat_10192990;
struct IObj_100f10d0;
struct IPhysObjV;
struct IUnkG4cfdf4;
struct IVGuiV;
struct IVar_10169550;
struct InputView;
struct LDTip;
struct MMMenu_10066900;
struct MMParticleSys_10066af0;
struct NObj;
struct Node47;
struct Node;
struct ObjView_100d60f0;
struct ObjX;
struct PCVar;
struct PCvF;
struct PhPairSet;
struct Pool;
struct PredSystemView;
struct Q7_S;
struct RectNode_101b49a0;
struct Reg_10106bb0;
struct S10171390;
struct S1061899c;
struct S12_100d1530;
struct S12_100d1590;
struct SConVarView;
struct SNameEntry10259f80;
struct SNamedEntry1015f520;
struct SNamedEntry1015f600;
struct SPoolEntry100c;
struct SVarA;
struct ScaleCvarView;
struct SkyConVarView;
struct StatMgr;
struct TimeObj103eefac;
struct Tun_100ee750;
struct V104a1754;
struct V104cf064_100d7c60;
struct V105faacc;
struct V1;
struct VBase1049;
struct VarV;
struct WeaponNamedRec;
struct WizMgr_100d4310;
struct XG2;
struct XG;
struct XView;

// The items lie in address order (.bss$<addr>), from an 8-aligned start, with fillers sized by `lay_out`.
#pragma bss_seg(".bss$00000000")
double pcd_bss_base;
#pragma bss_seg()
// 0x102dfcf4 +52
#pragma bss_seg(".bss$102dfcf40")
namespace lifted { char g_102dfcf4; }
#pragma bss_seg(".bss$102dfcf41")
char pcd_fill_102dfcf4[52];
#pragma bss_seg()
// 0x102ea298 +400; also ?g_102ea298@@3VCCameraShotTable@@A ?g_102ea298@lifted@@3DA
#pragma bss_seg(".bss$102ea2980")
char g_102ea298[400];
#pragma bss_seg(".bss$102ea2981")
char pcd_fill_102ea298[4];
#pragma bss_seg()
// 0x102ea42c +68
#pragma bss_seg(".bss$102ea42c0")
XG *g_102ea42c;
#pragma bss_seg(".bss$102ea42c1")
char pcd_fill_102ea42c[68];
#pragma bss_seg()
// 0x102ea474 +68; also ?g_102ea474@lifted@@3HA
#pragma bss_seg(".bss$102ea4740")
ConVar *g_102ea474;
#pragma bss_seg(".bss$102ea4741")
char pcd_fill_102ea474[68];
#pragma bss_seg()
// 0x102ea4bc +68; also ?g_102ea4bc@lifted@@3HA
#pragma bss_seg(".bss$102ea4bc0")
ConVar *g_102ea4bc;
#pragma bss_seg(".bss$102ea4bc1")
char pcd_fill_102ea4bc[68];
#pragma bss_seg()
// 0x102ea504 +68; also ?g_102ea504@lifted@@3HA
#pragma bss_seg(".bss$102ea5040")
ConVar *g_102ea504;
#pragma bss_seg(".bss$102ea5041")
char pcd_fill_102ea504[68];
#pragma bss_seg()
// 0x102ea54c +68
#pragma bss_seg(".bss$102ea54c0")
CVarW *g_102ea54c;
#pragma bss_seg(".bss$102ea54c1")
char pcd_fill_102ea54c[68];
#pragma bss_seg()
// 0x102ea594 +68; also ?g_102ea594@lifted@@3HA
#pragma bss_seg(".bss$102ea5940")
GS_102ea594 *g_102ea594;
#pragma bss_seg(".bss$102ea5941")
char pcd_fill_102ea594[64];
#pragma bss_seg()
// 0x102eabb0 +260
#pragma bss_seg(".bss$102eabb00")
char g_102eabb0[260];
#pragma bss_seg(".bss$102eabb01")
char pcd_fill_102eabb0[2];
#pragma bss_seg()
// 0x102eacc6 +10
#pragma bss_seg(".bss$102eacc60")
unsigned short g_102eacc6;
#pragma bss_seg(".bss$102eacc61")
char pcd_fill_102eacc6[12];
#pragma bss_seg()
// 0x102eacf8 +1; also ?g_102eacf8@lifted@@3DA
#pragma bss_seg(".bss$102eacf80")
bool g_102eacf8;
#pragma bss_seg()
// 0x102eacf9 +3
#pragma bss_seg(".bss$102eacf90")
bool g_102eacf9;
#pragma bss_seg(".bss$102eacf91")
char pcd_fill_102eacf9[4];
#pragma bss_seg()
// 0x102eacfc +4
#pragma bss_seg(".bss$102eacfc0")
int g_102eacfc;
#pragma bss_seg()
// 0x102ead00 +60
#pragma bss_seg(".bss$102ead000")
bool g_102ead00;
#pragma bss_seg(".bss$102ead001")
char pcd_fill_102ead00[56];
#pragma bss_seg()
// 0x102ead6c +4; also ?g_102ead6c@lifted@@3HA
#pragma bss_seg(".bss$102ead6c0")
C_BaseTempEntity *g_102ead6c;
#pragma bss_seg()
// 0x102ead70 +4; also ?g_102ead70@lifted@@3HA
#pragma bss_seg(".bss$102ead700")
C_BaseTempEntity *g_102ead70;
#pragma bss_seg()
// 0x102eb584 +48
#pragma bss_seg(".bss$102eb5840")
namespace lifted { char g_102eb584; }
#pragma bss_seg(".bss$102eb5841")
char pcd_fill_102eb584[44];
#pragma bss_seg()
// 0x102eb5b4 +44
#pragma bss_seg(".bss$102eb5b40")
namespace lifted { char g_102eb5b4; }
#pragma bss_seg(".bss$102eb5b41")
char pcd_fill_102eb5b4[44];
#pragma bss_seg()
// 0x102ebbfc +104
#pragma bss_seg(".bss$102ebbfc0")
namespace lifted { char g_102ebbfc; }
#pragma bss_seg(".bss$102ebbfc1")
char pcd_fill_102ebbfc[100];
#pragma bss_seg()
// 0x102ebc84 +76
#pragma bss_seg(".bss$102ebc840")
namespace lifted { char g_102ebc84; }
#pragma bss_seg(".bss$102ebc841")
char pcd_fill_102ebc84[76];
#pragma bss_seg()
// 0x102ebeac +76
#pragma bss_seg(".bss$102ebeac0")
namespace lifted { char g_102ebeac; }
#pragma bss_seg(".bss$102ebeac1")
char pcd_fill_102ebeac[76];
#pragma bss_seg()
// 0x102ebf14 +92
#pragma bss_seg(".bss$102ebf140")
namespace lifted { char g_102ebf14; }
#pragma bss_seg(".bss$102ebf141")
char pcd_fill_102ebf14[92];
#pragma bss_seg()
// 0x102ec16c +76
#pragma bss_seg(".bss$102ec16c0")
namespace lifted { char g_102ec16c; }
#pragma bss_seg(".bss$102ec16c1")
char pcd_fill_102ec16c[76];
#pragma bss_seg()
// 0x102ec30c +96
#pragma bss_seg(".bss$102ec30c0")
namespace lifted { char g_102ec30c; }
#pragma bss_seg(".bss$102ec30c1")
char pcd_fill_102ec30c[92];
#pragma bss_seg()
// 0x102ec38c +208
#pragma bss_seg(".bss$102ec38c0")
namespace lifted { char g_102ec38c; }
#pragma bss_seg(".bss$102ec38c1")
char pcd_fill_102ec38c[204];
#pragma bss_seg()
// 0x102ec584 +1108
#pragma bss_seg(".bss$102ec5840")
namespace lifted { char g_102ec584; }
#pragma bss_seg(".bss$102ec5841")
char pcd_fill_102ec584[1108];
#pragma bss_seg()
// 0x102ec9f4 +60
#pragma bss_seg(".bss$102ec9f40")
namespace lifted { char g_102ec9f4; }
#pragma bss_seg(".bss$102ec9f41")
char pcd_fill_102ec9f4[60];
#pragma bss_seg()
// 0x102ecc6c +72
#pragma bss_seg(".bss$102ecc6c0")
namespace lifted { char g_102ecc6c; }
#pragma bss_seg(".bss$102ecc6c1")
char pcd_fill_102ecc6c[68];
#pragma bss_seg()
// 0x102eccd4 +40
#pragma bss_seg(".bss$102eccd40")
namespace lifted { char g_102eccd4; }
#pragma bss_seg(".bss$102eccd41")
char pcd_fill_102eccd4[36];
#pragma bss_seg()
// 0x102ece54 +476
#pragma bss_seg(".bss$102ece540")
namespace lifted { char g_102ece54; }
#pragma bss_seg(".bss$102ece541")
char pcd_fill_102ece54[476];
#pragma bss_seg()
// 0x102ed04c +52
#pragma bss_seg(".bss$102ed04c0")
namespace lifted { char g_102ed04c; }
#pragma bss_seg(".bss$102ed04c1")
char pcd_fill_102ed04c[52];
#pragma bss_seg()
// 0x102ed25c +60
#pragma bss_seg(".bss$102ed25c0")
namespace lifted { char g_102ed25c; }
#pragma bss_seg(".bss$102ed25c1")
char pcd_fill_102ed25c[60];
#pragma bss_seg()
// 0x102ed46c +52
#pragma bss_seg(".bss$102ed46c0")
namespace lifted { char g_102ed46c; }
#pragma bss_seg(".bss$102ed46c1")
char pcd_fill_102ed46c[52];
#pragma bss_seg()
// 0x102ed7d4 +44
#pragma bss_seg(".bss$102ed7d40")
namespace lifted { char g_102ed7d4; }
#pragma bss_seg(".bss$102ed7d41")
char pcd_fill_102ed7d4[44];
#pragma bss_seg()
// 0x102ed81c +596
#pragma bss_seg(".bss$102ed81c0")
namespace lifted { char g_102ed81c; }
#pragma bss_seg(".bss$102ed81c1")
char pcd_fill_102ed81c[592];
#pragma bss_seg()
// 0x102edbc0 +24
#pragma bss_seg(".bss$102edbc00")
namespace lifted { char g_102edbc0; }
#pragma bss_seg(".bss$102edbc01")
char pcd_fill_102edbc0[24];
#pragma bss_seg()
// 0x102edbfc +12
#pragma bss_seg(".bss$102edbfc0")
namespace lifted { char g_102edbfc; }
#pragma bss_seg(".bss$102edbfc1")
char pcd_fill_102edbfc[8];
#pragma bss_seg()
// 0x102edc08 +4
#pragma bss_seg(".bss$102edc080")
namespace lifted { int g_102edc08; }
#pragma bss_seg()
// 0x102edc0c +4
#pragma bss_seg(".bss$102edc0c0")
namespace lifted { int g_102edc0c; }
#pragma bss_seg()
// 0x102edc10 +4
#pragma bss_seg(".bss$102edc100")
namespace lifted { int g_102edc10; }
#pragma bss_seg()
// 0x102edc14 +4
#pragma bss_seg(".bss$102edc140")
namespace lifted { int g_102edc14; }
#pragma bss_seg()
// 0x102edc18 +4
#pragma bss_seg(".bss$102edc180")
namespace lifted { int g_102edc18; }
#pragma bss_seg()
// 0x102edc1c +8
#pragma bss_seg(".bss$102edc1c0")
namespace lifted { int g_102edc1c; }
#pragma bss_seg(".bss$102edc1c1")
char pcd_fill_102edc1c[4];
#pragma bss_seg()
// 0x102edebc +64
#pragma bss_seg(".bss$102edebc0")
namespace lifted { char g_102edebc; }
#pragma bss_seg(".bss$102edebc1")
char pcd_fill_102edebc[60];
#pragma bss_seg()
// 0x102edf24 +12; also ?g_102edf24@lifted@@3DA
#pragma bss_seg(".bss$102edf240")
char g_102edf24;
#pragma bss_seg(".bss$102edf241")
char pcd_fill_102edf24[8];
#pragma bss_seg()
// 0x102edf30 +4
#pragma bss_seg(".bss$102edf300")
int g_102edf30;
#pragma bss_seg()
// 0x102edf34 +4
#pragma bss_seg(".bss$102edf340")
int g_102edf34;
#pragma bss_seg()
// 0x102edf38 +4
#pragma bss_seg(".bss$102edf380")
int g_102edf38;
#pragma bss_seg()
// 0x102edf3c +4
#pragma bss_seg(".bss$102edf3c0")
int g_102edf3c;
#pragma bss_seg()
// 0x102edf40 +4
#pragma bss_seg(".bss$102edf400")
int g_102edf40;
#pragma bss_seg()
// 0x102edf44 +4
#pragma bss_seg(".bss$102edf440")
int g_102edf44;
#pragma bss_seg()
// 0x102edf48 +4
#pragma bss_seg(".bss$102edf480")
int g_102edf48;
#pragma bss_seg()
// 0x102edf4c +4
#pragma bss_seg(".bss$102edf4c0")
int g_102edf4c;
#pragma bss_seg()
// 0x102edf50 +4
#pragma bss_seg(".bss$102edf500")
int g_102edf50;
#pragma bss_seg()
// 0x102edf54 +4
#pragma bss_seg(".bss$102edf540")
int g_102edf54;
#pragma bss_seg()
// 0x102edf58 +4
#pragma bss_seg(".bss$102edf580")
int g_102edf58;
#pragma bss_seg()
// 0x102edf5c +4
#pragma bss_seg(".bss$102edf5c0")
int g_102edf5c;
#pragma bss_seg()
// 0x102edf60 +4
#pragma bss_seg(".bss$102edf600")
int g_102edf60;
#pragma bss_seg()
// 0x102edf64 +4
#pragma bss_seg(".bss$102edf640")
int g_102edf64;
#pragma bss_seg()
// 0x102edf68 +8
#pragma bss_seg(".bss$102edf680")
int g_102edf68;
#pragma bss_seg(".bss$102edf681")
char pcd_fill_102edf68[4];
#pragma bss_seg()
// 0x102edf70 +4
#pragma bss_seg(".bss$102edf700")
int g_102edf70;
#pragma bss_seg()
// 0x102edf74 +1
#pragma bss_seg(".bss$102edf740")
char g_102edf74;
#pragma bss_seg()
// 0x102edf75 +1
#pragma bss_seg(".bss$102edf750")
char g_102edf75;
#pragma bss_seg(".bss$102edf751")
char pcd_fill_102edf75[2];
#pragma bss_seg()
// 0x102edf76 +1
#pragma bss_seg(".bss$102edf760")
char g_102edf76;
#pragma bss_seg(".bss$102edf761")
char pcd_fill_102edf76[3];
#pragma bss_seg()
// 0x102edf77 +1
#pragma bss_seg(".bss$102edf770")
char g_102edf77;
#pragma bss_seg(".bss$102edf771")
char pcd_fill_102edf77[4];
#pragma bss_seg()
// 0x102edf78 +1
#pragma bss_seg(".bss$102edf780")
char g_102edf78;
#pragma bss_seg()
// 0x102edf79 +3
#pragma bss_seg(".bss$102edf790")
char g_102edf79;
#pragma bss_seg(".bss$102edf791")
char pcd_fill_102edf79[4];
#pragma bss_seg()
// 0x102ee2f4 +40
#pragma bss_seg(".bss$102ee2f40")
namespace lifted { char g_102ee2f4; }
#pragma bss_seg(".bss$102ee2f41")
char pcd_fill_102ee2f4[36];
#pragma bss_seg()
// 0x102ee4c4 +84; also ?g_102ee4c4@@3VCUnknown10039ac0@@A ?g_102ee4c4@lifted@@3DA
#pragma bss_seg(".bss$102ee4c40")
char g_102ee4c4[4];
#pragma bss_seg(".bss$102ee4c41")
char pcd_fill_102ee4c4[84];
#pragma bss_seg()
// 0x102ee51c +80; also ?g_102ee51c@@3UTEDecalV@@A ?g_102ee51c@lifted@@3DA
#pragma bss_seg(".bss$102ee51c0")
char g_102ee51c[4];
#pragma bss_seg(".bss$102ee51c1")
char pcd_fill_102ee51c[80];
#pragma bss_seg()
// 0x102ee920 +44
#pragma bss_seg(".bss$102ee9200")
namespace lifted { char g_102ee920; }
#pragma bss_seg(".bss$102ee9201")
char pcd_fill_102ee920[40];
#pragma bss_seg()
// 0x102eeabc +28
#pragma bss_seg(".bss$102eeabc0")
namespace lifted { char g_102eeabc; }
#pragma bss_seg(".bss$102eeabc1")
char pcd_fill_102eeabc[28];
#pragma bss_seg()
// 0x102eeb74 +16
#pragma bss_seg(".bss$102eeb740")
namespace lifted { char g_102eeb74; }
#pragma bss_seg(".bss$102eeb741")
char pcd_fill_102eeb74[12];
#pragma bss_seg()
// 0x102eec5c +68
#pragma bss_seg(".bss$102eec5c0")
ConVar *g_102eec5c;
#pragma bss_seg(".bss$102eec5c1")
char pcd_fill_102eec5c[64];
#pragma bss_seg()
// 0x103ead10 +320
#pragma bss_seg(".bss$103ead100")
int g_103ead10;
#pragma bss_seg(".bss$103ead101")
char pcd_fill_103ead10[312];
#pragma bss_seg()
// 0x103eae70 +44
#pragma bss_seg(".bss$103eae700")
namespace lifted { char g_103eae70; }
#pragma bss_seg(".bss$103eae701")
char pcd_fill_103eae70[40];
#pragma bss_seg()
// 0x103eaf8c +40
#pragma bss_seg(".bss$103eaf8c0")
namespace lifted { char g_103eaf8c; }
#pragma bss_seg(".bss$103eaf8c1")
char pcd_fill_103eaf8c[40];
#pragma bss_seg()
// 0x103eb1f0 +12
#pragma bss_seg(".bss$103eb1f00")
namespace lifted { char g_103eb1f0; }
#pragma bss_seg(".bss$103eb1f01")
char pcd_fill_103eb1f0[8];
#pragma bss_seg()
// 0x103eb1fc +4
#pragma bss_seg(".bss$103eb1fc0")
namespace lifted { int g_103eb1fc; }
#pragma bss_seg()
// 0x103eb200 +4
#pragma bss_seg(".bss$103eb2000")
namespace lifted { int g_103eb200; }
#pragma bss_seg()
// 0x103eb204 +4
#pragma bss_seg(".bss$103eb2040")
namespace lifted { int g_103eb204; }
#pragma bss_seg()
// 0x103eb208 +4
#pragma bss_seg(".bss$103eb2080")
namespace lifted { int g_103eb208; }
#pragma bss_seg()
// 0x103eb20c +4
#pragma bss_seg(".bss$103eb20c0")
namespace lifted { int g_103eb20c; }
#pragma bss_seg()
// 0x103eb210 +336
#pragma bss_seg(".bss$103eb2100")
namespace lifted { int g_103eb210; }
#pragma bss_seg(".bss$103eb2101")
char pcd_fill_103eb210[332];
#pragma bss_seg()
// 0x103eb37c +36
#pragma bss_seg(".bss$103eb37c0")
namespace lifted { char g_103eb37c; }
#pragma bss_seg(".bss$103eb37c1")
char pcd_fill_103eb37c[36];
#pragma bss_seg()
// 0x103eb3bc +44
#pragma bss_seg(".bss$103eb3bc0")
namespace lifted { char g_103eb3bc; }
#pragma bss_seg(".bss$103eb3bc1")
char pcd_fill_103eb3bc[44];
#pragma bss_seg()
// 0x103eb524 +528
#pragma bss_seg(".bss$103eb5240")
namespace lifted { char g_103eb524; }
#pragma bss_seg(".bss$103eb5241")
char pcd_fill_103eb524[524];
#pragma bss_seg()
// 0x103eb93c +60
#pragma bss_seg(".bss$103eb93c0")
namespace lifted { char g_103eb93c; }
#pragma bss_seg(".bss$103eb93c1")
char pcd_fill_103eb93c[60];
#pragma bss_seg()
// 0x103eb97c +204
#pragma bss_seg(".bss$103eb97c0")
namespace lifted { char g_103eb97c; }
#pragma bss_seg(".bss$103eb97c1")
char pcd_fill_103eb97c[204];
#pragma bss_seg()
// 0x103ebe5c +612
#pragma bss_seg(".bss$103ebe5c0")
namespace lifted { char g_103ebe5c; }
#pragma bss_seg(".bss$103ebe5c1")
char pcd_fill_103ebe5c[612];
#pragma bss_seg()
// 0x103ec0dc +356
#pragma bss_seg(".bss$103ec0dc0")
namespace lifted { char g_103ec0dc; }
#pragma bss_seg(".bss$103ec0dc1")
char pcd_fill_103ec0dc[356];
#pragma bss_seg()
// 0x103ec25c +28
#pragma bss_seg(".bss$103ec25c0")
namespace lifted { char g_103ec25c; }
#pragma bss_seg(".bss$103ec25c1")
char pcd_fill_103ec25c[28];
#pragma bss_seg()
// 0x103ec41c +44
#pragma bss_seg(".bss$103ec41c0")
namespace lifted { char g_103ec41c; }
#pragma bss_seg(".bss$103ec41c1")
char pcd_fill_103ec41c[44];
#pragma bss_seg()
// 0x103ec44c +52
#pragma bss_seg(".bss$103ec44c0")
namespace lifted { char g_103ec44c; }
#pragma bss_seg(".bss$103ec44c1")
char pcd_fill_103ec44c[52];
#pragma bss_seg()
// 0x103ec72c +40
#pragma bss_seg(".bss$103ec72c0")
namespace lifted { char g_103ec72c; }
#pragma bss_seg(".bss$103ec72c1")
char pcd_fill_103ec72c[40];
#pragma bss_seg()
// 0x103eca30 +508; also ?g_103eca30@@3UHandleList@@A
#pragma bss_seg(".bss$103eca300")
char g_103eca30[508];
#pragma bss_seg()
// 0x103ecd74 +4; also ?g_103ecd74@lifted@@3HA
#pragma bss_seg(".bss$103ecd740")
float g_103ecd74;
#pragma bss_seg()
// 0x103ecd78 +12; also ?g_103ecd78@@3VVector@@A
#pragma bss_seg(".bss$103ecd780")
char g_103ecd78[12];
#pragma bss_seg()
// 0x103ecd84 +4; also ?g_103ecd84@lifted@@3HA
#pragma bss_seg(".bss$103ecd840")
void *g_103ecd84;
#pragma bss_seg()
// 0x103ecd98 +4096; also ?g_103ecd98@@3PAY0EAA@DA
#pragma bss_seg(".bss$103ecd980")
char g_103ecd98[4096];
#pragma bss_seg(".bss$103ecd981")
char pcd_fill_103ecd98[4];
#pragma bss_seg()
// 0x103edd9c +64; also ?g_103edd9c@@3PAUDbg_1011a680@@A
#pragma bss_seg(".bss$103edd9c0")
ConVar *g_103edd9c;
#pragma bss_seg(".bss$103edd9c1")
char pcd_fill_103edd9c[60];
#pragma bss_seg()
// 0x103edddc +4
#pragma bss_seg(".bss$103edddc0")
int g_103edddc;
#pragma bss_seg()
// 0x103edde0 +24; also ?g_103edde0@lifted@@3HA
#pragma bss_seg(".bss$103edde00")
float g_103edde0;
#pragma bss_seg(".bss$103edde01")
char pcd_fill_103edde0[24];
#pragma bss_seg()
// 0x103eddfc +64
#pragma bss_seg(".bss$103eddfc0")
CreditsSpeed_103eddfc *g_103eddfc;
#pragma bss_seg(".bss$103eddfc1")
char pcd_fill_103eddfc[60];
#pragma bss_seg()
// 0x103ede3c +12; also ?g_103ede3c@lifted@@3HA
#pragma bss_seg(".bss$103ede3c0")
CCredits *g_103ede3c;
#pragma bss_seg(".bss$103ede3c1")
char pcd_fill_103ede3c[8];
#pragma bss_seg()
// 0x103ede48 +20
#pragma bss_seg(".bss$103ede480")
int g_103ede48[5];
#pragma bss_seg()
// 0x103ede5c +28
#pragma bss_seg(".bss$103ede5c0")
int g_103ede5c[7];
#pragma bss_seg()
// 0x103ede78 +4; also ?g_103ede78@@3PAUStatView@@A ?g_103ede78@@3PAVCDiscipline@@A
#pragma bss_seg(".bss$103ede780")
CHudStatSound *g_103ede78;
#pragma bss_seg()
// 0x103ede7c +4; also ?g_103ede7c@@3EA ?g_103ede7c@@3_NA ?g_103ede7c@lifted@@3DA
#pragma bss_seg(".bss$103ede7c0")
char g_103ede7c;
#pragma bss_seg()
// 0x103ede80 +4; also ?g_103ede80@lifted@@3HA
#pragma bss_seg(".bss$103ede800")
int g_103ede80;
#pragma bss_seg()
// 0x103ede84 +12
#pragma bss_seg(".bss$103ede840")
char g_103ede84;
#pragma bss_seg(".bss$103ede841")
char pcd_fill_103ede84[8];
#pragma bss_seg()
// 0x103ede90 +4
#pragma bss_seg(".bss$103ede900")
int g_103ede90;
#pragma bss_seg()
// 0x103ede94 +4
#pragma bss_seg(".bss$103ede940")
int g_103ede94;
#pragma bss_seg()
// 0x103ede98 +4; also ?g_103ede98@lifted@@3HA
#pragma bss_seg(".bss$103ede980")
int g_103ede98;
#pragma bss_seg()
// 0x103ede9c +4
#pragma bss_seg(".bss$103ede9c0")
CHealthAnkh *g_103ede9c;
#pragma bss_seg(".bss$103ede9c1")
char pcd_fill_103ede9c[4];
#pragma bss_seg()
// 0x103ee0f4 +68
#pragma bss_seg(".bss$103ee0f40")
int g_103ee0f4;
#pragma bss_seg(".bss$103ee0f41")
char pcd_fill_103ee0f4[64];
#pragma bss_seg()
// 0x103ee138 +8; also ?g_103ee138@lifted@@3HA
#pragma bss_seg(".bss$103ee1380")
CHudDialog *g_103ee138;
#pragma bss_seg(".bss$103ee1381")
char pcd_fill_103ee138[4];
#pragma bss_seg()
// 0x103ee140 +32
#pragma bss_seg(".bss$103ee1400")
char g_103ee140[32];
#pragma bss_seg()
// 0x103ee160 +2324; also ?g_103ee160@@3PAUInfoBarMsgDef_t@@A ?g_103ee160@@3PAUInfoBarType@@A ?g_103ee160@@3PAUInfoRec_10057310@@A ?g_103ee160@@3PAUInfoType@@A
#pragma bss_seg(".bss$103ee1600")
HudEntry56 *g_103ee160;
#pragma bss_seg(".bss$103ee1601")
char pcd_fill_103ee160[2316];
#pragma bss_seg()
// 0x103eea74 +4; also ?g_103eea74@lifted@@3HA
#pragma bss_seg(".bss$103eea740")
CHudInfoBar *g_103eea74;
#pragma bss_seg()
// 0x103eec98 +8
#pragma bss_seg(".bss$103eec980")
namespace lifted { int g_103eec98; }
#pragma bss_seg(".bss$103eec981")
char pcd_fill_103eec98[8];
#pragma bss_seg()
// 0x103eeddc +4
#pragma bss_seg(".bss$103eeddc0")
bool g_103eeddc;
#pragma bss_seg()
// 0x103eede0 +12; also ?g_103eede0@@3PAVCHudUseIcon@@A
#pragma bss_seg(".bss$103eede00")
int g_103eede0;
#pragma bss_seg(".bss$103eede01")
char pcd_fill_103eede0[8];
#pragma bss_seg()
// 0x103eedec +4
#pragma bss_seg(".bss$103eedec0")
namespace lifted { int g_103eedec; }
#pragma bss_seg()
// 0x103eedf0 +4
#pragma bss_seg(".bss$103eedf00")
namespace lifted { int g_103eedf0; }
#pragma bss_seg()
// 0x103eedf4 +4
#pragma bss_seg(".bss$103eedf40")
namespace lifted { int g_103eedf4; }
#pragma bss_seg()
// 0x103eedf8 +1; also ?g_103eedf8@@3DA ?g_103eedf8@lifted@@3DA
#pragma bss_seg(".bss$103eedf80")
bool g_103eedf8;
#pragma bss_seg()
// 0x103eedf9 +7; also ?g_103eedf9@@3DA ?g_103eedf9@lifted@@3DA
#pragma bss_seg(".bss$103eedf90")
bool g_103eedf9;
#pragma bss_seg(".bss$103eedf91")
char pcd_fill_103eedf9[8];
#pragma bss_seg()
// 0x103eee00 +64
#pragma bss_seg(".bss$103eee000")
char g_103eee00[64];
#pragma bss_seg()
// 0x103eee40 +4; also ?g_103eee40@@3PAVCHudDialog@@A
#pragma bss_seg(".bss$103eee400")
CSignUI *g_103eee40;
#pragma bss_seg()
// 0x103eee44 +4
#pragma bss_seg(".bss$103eee440")
int g_103eee44;
#pragma bss_seg()
// 0x103eee48 +8; also ?g_103eee48@lifted@@3DA
#pragma bss_seg(".bss$103eee480")
char g_103eee48;
#pragma bss_seg(".bss$103eee481")
char pcd_fill_103eee48[4];
#pragma bss_seg()
// 0x103eee50 +4
#pragma bss_seg(".bss$103eee500")
CHUDSprite *g_103eee50;
#pragma bss_seg()
// 0x103eee54 +5
#pragma bss_seg(".bss$103eee540")
int g_103eee54;
#pragma bss_seg(".bss$103eee541")
char pcd_fill_103eee54[1];
#pragma bss_seg()
// 0x103eee59 +3; also ?g_103eee59@lifted@@3DA
#pragma bss_seg(".bss$103eee590")
char g_103eee59;
#pragma bss_seg(".bss$103eee591")
char pcd_fill_103eee59[4];
#pragma bss_seg()
// 0x103eee5c +4; also ?g_103eee5c@@3HA ?g_103eee5c@@3PAUCTgtObj@@A
#pragma bss_seg(".bss$103eee5c0")
CHUDSprite *g_103eee5c;
#pragma bss_seg()
// 0x103eee60 +4
#pragma bss_seg(".bss$103eee600")
CHUDSprite *g_103eee60;
#pragma bss_seg()
// 0x103eee64 +4
#pragma bss_seg(".bss$103eee640")
int g_103eee64;
#pragma bss_seg()
// 0x103eee68 +76; also ?g_103eee68@@3DA
#pragma bss_seg(".bss$103eee680")
char g_103eee68[76];
#pragma bss_seg()
// 0x103eeeb4 +40
#pragma bss_seg(".bss$103eeeb40")
int g_103eeeb4[10];
#pragma bss_seg()
// 0x103eeedc +16
#pragma bss_seg(".bss$103eeedc0")
int g_103eeedc;
#pragma bss_seg(".bss$103eeedc1")
char pcd_fill_103eeedc[12];
#pragma bss_seg()
// 0x103eeeec +20
#pragma bss_seg(".bss$103eeeec0")
int g_103eeeec;
#pragma bss_seg(".bss$103eeeec1")
char pcd_fill_103eeeec[16];
#pragma bss_seg()
// 0x103eef00 +4; also ?g_103eef00@@3HA ?g_103eef00@@3PAVCHUDSprite@@A
#pragma bss_seg(".bss$103eef000")
void *g_103eef00;
#pragma bss_seg()
// 0x103eef04 +4
#pragma bss_seg(".bss$103eef040")
char g_103eef04;
#pragma bss_seg()
// 0x103eef08 +20
#pragma bss_seg(".bss$103eef080")
int g_103eef08[5];
#pragma bss_seg()
// 0x103eef1c +20
#pragma bss_seg(".bss$103eef1c0")
int g_103eef1c[5];
#pragma bss_seg()
// 0x103eef30 +4
#pragma bss_seg(".bss$103eef300")
char g_103eef30;
#pragma bss_seg(".bss$103eef301")
char pcd_fill_103eef30[4];
#pragma bss_seg()
// 0x103eef38 +4; also ?g_103eef38@@3HA ?g_103eef38@@3PAXA
#pragma bss_seg(".bss$103eef380")
CHUDSprite *g_103eef38;
#pragma bss_seg()
// 0x103eef3c +4
#pragma bss_seg(".bss$103eef3c0")
char g_103eef3c;
#pragma bss_seg()
// 0x103eef40 +4
#pragma bss_seg(".bss$103eef400")
int g_103eef40;
#pragma bss_seg()
// 0x103eef44 +4; also ?g_103eef44@lifted@@3DA
#pragma bss_seg(".bss$103eef440")
char g_103eef44;
#pragma bss_seg()
// 0x103eef48 +4
#pragma bss_seg(".bss$103eef480")
int g_103eef48;
#pragma bss_seg()
// 0x103eef4c +16
#pragma bss_seg(".bss$103eef4c0")
CHUDSprite *g_103eef4c[4];
#pragma bss_seg()
// 0x103eef5c +4; also ?g_103eef5c@lifted@@3HA
#pragma bss_seg(".bss$103eef5c0")
int g_103eef5c;
#pragma bss_seg()
// 0x103eef60 +4
#pragma bss_seg(".bss$103eef600")
float g_103eef60;
#pragma bss_seg()
// 0x103eef64 +4
#pragma bss_seg(".bss$103eef640")
int g_103eef64;
#pragma bss_seg()
// 0x103eef68 +4
#pragma bss_seg(".bss$103eef680")
char g_103eef68;
#pragma bss_seg()
// 0x103eef6c +40; also ?g_103eef6c@@3PAHA
#pragma bss_seg(".bss$103eef6c0")
CTgtObj *g_103eef6c[10];
#pragma bss_seg()
// 0x103eef94 +4
#pragma bss_seg(".bss$103eef940")
CHUDSprite *g_103eef94;
#pragma bss_seg()
// 0x103eef98 +4; also ?g_103eef98@@3HA ?g_103eef98@@3PAVCHUDSprite@@A
#pragma bss_seg(".bss$103eef980")
void *g_103eef98;
#pragma bss_seg()
// 0x103eef9c +1
#pragma bss_seg(".bss$103eef9c0")
char g_103eef9c;
#pragma bss_seg()
// 0x103eef9d +3
#pragma bss_seg(".bss$103eef9d0")
char g_103eef9d;
#pragma bss_seg(".bss$103eef9d1")
char pcd_fill_103eef9d[4];
#pragma bss_seg()
// 0x103eefa0 +8
#pragma bss_seg(".bss$103eefa00")
float g_103eefa0;
#pragma bss_seg(".bss$103eefa01")
char pcd_fill_103eefa0[8];
#pragma bss_seg()
// 0x103eefac +64
#pragma bss_seg(".bss$103eefac0")
TimeObj103eefac *g_103eefac;
#pragma bss_seg(".bss$103eefac1")
char pcd_fill_103eefac[60];
#pragma bss_seg()
// 0x103eefec +4; also ?g_103eefec@lifted@@3HA
#pragma bss_seg(".bss$103eefec0")
float g_103eefec;
#pragma bss_seg(".bss$103eefec1")
char pcd_fill_103eefec[4];
#pragma bss_seg()
// 0x103eeff4 +64
#pragma bss_seg(".bss$103eeff40")
GView *g_103eeff4;
#pragma bss_seg(".bss$103eeff41")
char pcd_fill_103eeff4[64];
#pragma bss_seg()
// 0x103ef048 +64
#pragma bss_seg(".bss$103ef0480")
char g_103ef048[64];
#pragma bss_seg(".bss$103ef0481")
char pcd_fill_103ef048[4];
#pragma bss_seg()
// 0x103ef0b4 +4; also ?g_103ef0b4@@3HA ?g_103ef0b4@@3PAUObj@@A ?g_103ef0b4@@3PAUSchemeView@@A ?g_103ef0b4@@3PAVCVMainMenu@@A ?g_103ef0b4@lifted@@3HA
#pragma bss_seg(".bss$103ef0b40")
MMMenu_10066900 *g_103ef0b4;
#pragma bss_seg()
// 0x103ef0b8 +4
#pragma bss_seg(".bss$103ef0b80")
int g_103ef0b8;
#pragma bss_seg()
// 0x103ef0bc +4
#pragma bss_seg(".bss$103ef0bc0")
int g_103ef0bc;
#pragma bss_seg()
// 0x103ef0c0 +8
#pragma bss_seg(".bss$103ef0c00")
int g_103ef0c0;
#pragma bss_seg(".bss$103ef0c01")
char pcd_fill_103ef0c0[4];
#pragma bss_seg()
// 0x103ef0d0 +557056
#pragma bss_seg(".bss$103ef0d00")
ActName *g_103ef0d0;
#pragma bss_seg(".bss$103ef0d01")
char pcd_fill_103ef0d0[557052];
#pragma bss_seg()
// 0x10477104 +12; also ?g_10477104@lifted@@3HA
#pragma bss_seg(".bss$104771040")
int g_10477104;
#pragma bss_seg(".bss$104771041")
char pcd_fill_10477104[12];
#pragma bss_seg()
// 0x10477114 +64; also ?g_10477114@@3PAVConVar@@A
#pragma bss_seg(".bss$104771140")
ActivityList *g_10477114;
#pragma bss_seg(".bss$104771141")
char pcd_fill_10477114[64];
#pragma bss_seg()
// 0x10477160 +8
#pragma bss_seg(".bss$104771600")
int g_10477160;
#pragma bss_seg(".bss$104771601")
char pcd_fill_10477160[4];
#pragma bss_seg()
// 0x10477168 +4; also ?g_10477168@lifted@@3HA
#pragma bss_seg(".bss$104771680")
int g_10477168;
#pragma bss_seg()
// 0x104772ac +68
#pragma bss_seg(".bss$104772ac0")
GameRulesView *g_104772ac;
#pragma bss_seg(".bss$104772ac1")
char pcd_fill_104772ac[64];
#pragma bss_seg()
// 0x10477358 +61596; also ?g_10477358@@3UCWeaponCopy@@A
#pragma bss_seg(".bss$104773580")
char g_10477358[61596];
#pragma bss_seg(".bss$104773581")
char pcd_fill_10477358[4];
#pragma bss_seg()
// 0x10487130 +128
#pragma bss_seg(".bss$104871300")
unsigned long g_10487130[32];
#pragma bss_seg()
// 0x104871b0 +32; also ?g_104871b0@@3PAY0CB@KA
#pragma bss_seg(".bss$104871b00")
char g_104871b0[32];
#pragma bss_seg()
// 0x104871d0 +32
#pragma bss_seg(".bss$104871d00")
unsigned int g_104871d0[8];
#pragma bss_seg()
// 0x104871f0 +64
#pragma bss_seg(".bss$104871f00")
unsigned int g_104871f0[16];
#pragma bss_seg()
// 0x10487230 +4096
#pragma bss_seg(".bss$104872300")
unsigned int g_10487230[1024];
#pragma bss_seg()
// 0x10488230 +4248; also ?g_10488230@@3P6AXXZA ?g_10488230@lifted@@3HA
#pragma bss_seg(".bss$104882300")
char g_10488230[4248];
#pragma bss_seg()
// 0x104892c8 +28668
#pragma bss_seg(".bss$104892c80")
SPoolEntry100c *g_104892c8;
#pragma bss_seg(".bss$104892c81")
char pcd_fill_104892c8[28660];
#pragma bss_seg()
// 0x104902c4 +4212
#pragma bss_seg(".bss$104902c40")
int g_104902c4;
#pragma bss_seg(".bss$104902c41")
char pcd_fill_104902c4[4208];
#pragma bss_seg()
// 0x10491338 +31548; also ?g_10491338@@3PAURec@@A
#pragma bss_seg(".bss$104913380")
int g_10491338[7887];
#pragma bss_seg()
// 0x10498e74 +4; also ?g_10498e74@@3HA ?g_10498e74@@3PAUCUnknownFreeNode100c4980@@A ?g_10498e74@@3PAUSPoolEntry100c@@A
#pragma bss_seg(".bss$10498e740")
Node *g_10498e74;
#pragma bss_seg()
// 0x10498e78 +4; also ?g_10498e78@@3IA
#pragma bss_seg(".bss$10498e780")
int g_10498e78;
#pragma bss_seg()
// 0x10498e7c +8
#pragma bss_seg(".bss$10498e7c0")
char g_10498e7c;
#pragma bss_seg(".bss$10498e7c1")
char pcd_fill_10498e7c[4];
#pragma bss_seg()
// 0x1049bee4 +68
#pragma bss_seg(".bss$1049bee40")
GlobalsX *g_1049bee4;
#pragma bss_seg(".bss$1049bee41")
char pcd_fill_1049bee4[64];
#pragma bss_seg()
// 0x1049bfd8 +112
#pragma bss_seg(".bss$1049bfd80")
namespace lifted { int g_1049bfd8; }
#pragma bss_seg(".bss$1049bfd81")
char pcd_fill_1049bfd8[104];
#pragma bss_seg()
// 0x1049c048 +1024
#pragma bss_seg(".bss$1049c0480")
float g_1049c048[256];
#pragma bss_seg(".bss$1049c0481")
char pcd_fill_1049c048[5];
#pragma bss_seg()
// 0x1049c48d +3; also ?g_1049c48d@lifted@@3DA
#pragma bss_seg(".bss$1049c48d0")
char g_1049c48d;
#pragma bss_seg()
// 0x1049c494 +64
#pragma bss_seg(".bss$1049c4940")
GlobalV *g_1049c494;
#pragma bss_seg(".bss$1049c4941")
char pcd_fill_1049c494[60];
#pragma bss_seg()
// 0x1049c4d4 +12; also ?g_1049c4d4@lifted@@3HA
#pragma bss_seg(".bss$1049c4d40")
int g_1049c4d4;
#pragma bss_seg(".bss$1049c4d41")
char pcd_fill_1049c4d4[12];
#pragma bss_seg()
// 0x1049d5ac +68
#pragma bss_seg(".bss$1049d5ac0")
ConVarView *g_1049d5ac;
#pragma bss_seg(".bss$1049d5ac1")
char pcd_fill_1049d5ac[68];
#pragma bss_seg()
// 0x1049d8ec +4
#pragma bss_seg(".bss$1049d8ec0")
int g_1049d8ec;
#pragma bss_seg()
// 0x1049d8f0 +8
#pragma bss_seg(".bss$1049d8f00")
int g_1049d8f0;
#pragma bss_seg(".bss$1049d8f01")
char pcd_fill_1049d8f0[8];
#pragma bss_seg()
// 0x1049d914 +64
#pragma bss_seg(".bss$1049d9140")
CUnkIface *g_1049d914;
#pragma bss_seg(".bss$1049d9141")
char pcd_fill_1049d914[60];
#pragma bss_seg()
// 0x1049d954 +16; also ?g_1049d954@@3Uwrect_t@@A
#pragma bss_seg(".bss$1049d9540")
char g_1049d954[16];
#pragma bss_seg(".bss$1049d9541")
char pcd_fill_1049d954[4];
#pragma bss_seg()
// 0x1049d970 +8
#pragma bss_seg(".bss$1049d9700")
int g_1049d970;
#pragma bss_seg(".bss$1049d9701")
char pcd_fill_1049d970[8];
#pragma bss_seg()
// 0x1049d984 +12
#pragma bss_seg(".bss$1049d9840")
namespace lifted { int g_1049d984; }
#pragma bss_seg(".bss$1049d9841")
char pcd_fill_1049d984[12];
#pragma bss_seg()
// 0x1049d994 +68; also ?g_1049d994@@3PAUIface1009c2e0@@A
#pragma bss_seg(".bss$1049d9940")
CUnkIface *g_1049d994;
#pragma bss_seg(".bss$1049d9941")
char pcd_fill_1049d994[68];
#pragma bss_seg()
// 0x1049e33c +28; also ?g_1049e33c@@3DA ?g_1049e33c@@3UPredList1049e33c@@A ?g_1049e33c@@3VCPredictableList@@A
#pragma bss_seg(".bss$1049e33c0")
char g_1049e33c[28];
#pragma bss_seg()
// 0x1049e358 +4
#pragma bss_seg(".bss$1049e3580")
namespace lifted { int g_1049e358; }
#pragma bss_seg()
// 0x1049e35c +44
#pragma bss_seg(".bss$1049e35c0")
namespace lifted { char g_1049e35c; }
#pragma bss_seg(".bss$1049e35c1")
char pcd_fill_1049e35c[40];
#pragma bss_seg()
// 0x1049e3f0 +264
#pragma bss_seg(".bss$1049e3f00")
CVDmgBlock16_t *g_1049e3f0;
#pragma bss_seg(".bss$1049e3f01")
char pcd_fill_1049e3f0[260];
#pragma bss_seg()
// 0x1049e7f4 +68
#pragma bss_seg(".bss$1049e7f40")
ConVar *g_1049e7f4;
#pragma bss_seg(".bss$1049e7f41")
char pcd_fill_1049e7f4[68];
#pragma bss_seg()
// 0x1049e83c +68
#pragma bss_seg(".bss$1049e83c0")
VBase1049 *g_1049e83c;
#pragma bss_seg(".bss$1049e83c1")
char pcd_fill_1049e83c[64];
#pragma bss_seg()
// 0x1049fb50 +512; also ?g_1049fb50@@3PAY0CA@DA
#pragma bss_seg(".bss$1049fb500")
char g_1049fb50[512];
#pragma bss_seg(".bss$1049fb501")
char pcd_fill_1049fb50[4];
#pragma bss_seg()
// 0x1049fd6c +64
#pragma bss_seg(".bss$1049fd6c0")
ConVar *g_1049fd6c;
#pragma bss_seg(".bss$1049fd6c1")
char pcd_fill_1049fd6c[64];
#pragma bss_seg()
// 0x1049fdc8 +64
#pragma bss_seg(".bss$1049fdc80")
int g_1049fdc8[16];
#pragma bss_seg(".bss$1049fdc81")
char pcd_fill_1049fdc8[4];
#pragma bss_seg()
// 0x1049fe0c +3452
#pragma bss_seg(".bss$1049fe0c0")
ConVar *g_1049fe0c;
#pragma bss_seg(".bss$1049fe0c1")
char pcd_fill_1049fe0c[3448];
#pragma bss_seg()
// 0x104a0bd0 +68
#pragma bss_seg(".bss$104a0bd00")
int g_104a0bd0[17];
#pragma bss_seg()
// 0x104a0c5c +68
#pragma bss_seg(".bss$104a0c5c0")
GameRulesV *g_104a0c5c;
#pragma bss_seg(".bss$104a0c5c1")
char pcd_fill_104a0c5c[68];
#pragma bss_seg()
// 0x104a0ca4 +68
#pragma bss_seg(".bss$104a0ca40")
ConVar *g_104a0ca4;
#pragma bss_seg(".bss$104a0ca41")
char pcd_fill_104a0ca4[68];
#pragma bss_seg()
// 0x104a0cec +68
#pragma bss_seg(".bss$104a0cec0")
ConVar *g_104a0cec;
#pragma bss_seg(".bss$104a0cec1")
char pcd_fill_104a0cec[64];
#pragma bss_seg()
// 0x104a0d48 +4
#pragma bss_seg(".bss$104a0d480")
int g_104a0d48;
#pragma bss_seg()
// 0x104a0d4c +4
#pragma bss_seg(".bss$104a0d4c0")
int g_104a0d4c;
#pragma bss_seg()
// 0x104a0d50 +4; also ?g_104a0d50@@3HA ?g_104a0d50@@3PAUCBloodGlobal@@A ?g_104a0d50@@3PAUGlobalS@@A ?g_104a0d50@@3PAUObfPlayer@@A ?g_104a0d50@@3PAUPlayerV5a80@@A ?g_104a0d50@@3PAUPlayer_10104790@@A ?g_104a0d50@@3PAUStatSetView@@A ?g_104a0d50@@3PAVC_BasePlayer@@A ?g_104a0d50@@3PAXA ?g_104a0d50@lifted@@3HA
#pragma bss_seg(".bss$104a0d500")
C_BasePlayer *g_pLocalPlayer;
#pragma bss_seg()
// 0x104a0d54 +8
#pragma bss_seg(".bss$104a0d540")
bool g_104a0d54;
#pragma bss_seg(".bss$104a0d541")
char pcd_fill_104a0d54[4];
#pragma bss_seg()
// 0x104a0d5c +4
#pragma bss_seg(".bss$104a0d5c0")
float g_104a0d5c;
#pragma bss_seg()
// 0x104a0d60 +4; also ?g_104a0d60@@3MA
#pragma bss_seg(".bss$104a0d600")
int g_104a0d60;
#pragma bss_seg()
// 0x104a0d64 +12; also ?g_104a0d64@@3PAVCBaseHandle@@A ?g_104a0d64@@3VCUtlVector4@@A
#pragma bss_seg(".bss$104a0d640")
char g_104a0d64[12];
#pragma bss_seg()
// 0x104a0d70 +12; also ?g_104a0d70@lifted@@3HA
#pragma bss_seg(".bss$104a0d700")
int g_104a0d70;
#pragma bss_seg(".bss$104a0d701")
char pcd_fill_104a0d70[8];
#pragma bss_seg()
// 0x104a0d7c +76
#pragma bss_seg(".bss$104a0d7c0")
int g_104a0d7c;
#pragma bss_seg(".bss$104a0d7c1")
char pcd_fill_104a0d7c[76];
#pragma bss_seg()
// 0x104a1754 +64
#pragma bss_seg(".bss$104a17540")
V104a1754 *g_104a1754;
#pragma bss_seg(".bss$104a17541")
char pcd_fill_104a1754[64];
#pragma bss_seg()
// 0x104a1d08 +8
#pragma bss_seg(".bss$104a1d080")
char g_104a1d08;
#pragma bss_seg(".bss$104a1d081")
char pcd_fill_104a1d08[4];
#pragma bss_seg()
// 0x104a1d10 +512; also ?g_104a1d10@@3PADA ?g_104a1d10@@3PAHA ?g_104a1d10@@3PAPAVC_EnvParticle@@A
#pragma bss_seg(".bss$104a1d100")
C_BaseEntity *g_104a1d10[128];
#pragma bss_seg()
// 0x104a1f10 +8; also ?g_104a1f10@@3HA ?g_104a1f10@@3PAVC_BaseEntity@@A ?g_104a1f10@lifted@@3HA
#pragma bss_seg(".bss$104a1f100")
EnvPV *g_104a1f10;
#pragma bss_seg(".bss$104a1f101")
char pcd_fill_104a1f10[4];
#pragma bss_seg()
// 0x104a2670 +48
#pragma bss_seg(".bss$104a26700")
namespace lifted { char g_104a2670; }
#pragma bss_seg(".bss$104a26701")
char pcd_fill_104a2670[48];
#pragma bss_seg()
// 0x104a2a34 +228
#pragma bss_seg(".bss$104a2a340")
ConVar *g_104a2a34;
#pragma bss_seg(".bss$104a2a341")
char pcd_fill_104a2a34[228];
#pragma bss_seg()
// 0x104a2b1c +64
#pragma bss_seg(".bss$104a2b1c0")
ConVar *g_104a2b1c;
#pragma bss_seg(".bss$104a2b1c1")
char pcd_fill_104a2b1c[64];
#pragma bss_seg()
// 0x104a38f8 +12; also ?g_104a38f8@lifted@@3HA
#pragma bss_seg(".bss$104a38f80")
C_PlayerResource *g_104a38f8;
#pragma bss_seg(".bss$104a38f81")
char pcd_fill_104a38f8[8];
#pragma bss_seg()
// 0x104a3a3c +8; also ?g_104a3a3c@@3VC_TempEntsSystem@@A
#pragma bss_seg(".bss$104a3a3c0")
char g_104a3a3c[8];
#pragma bss_seg()
// 0x104a3a44 +8; also ?g_104a3a44@@3UPredSys100bded0@@A
#pragma bss_seg(".bss$104a3a440")
char g_104a3a44[8];
#pragma bss_seg()
// 0x104a3a4c +12
#pragma bss_seg(".bss$104a3a4c0")
int g_104a3a4c;
#pragma bss_seg(".bss$104a3a4c1")
char pcd_fill_104a3a4c[12];
#pragma bss_seg()
// 0x104a3a5c +68; also ?g_104a3a5c@@3PAVConVar@@A
#pragma bss_seg(".bss$104a3a5c0")
CV_104a3a5c *g_104a3a5c;
#pragma bss_seg(".bss$104a3a5c1")
char pcd_fill_104a3a5c[68];
#pragma bss_seg()
// 0x104a3aa4 +4
#pragma bss_seg(".bss$104a3aa40")
namespace lifted { int g_104a3aa4; }
#pragma bss_seg(".bss$104a3aa41")
char pcd_fill_104a3aa4[4];
#pragma bss_seg()
// 0x104a3b3c +12
#pragma bss_seg(".bss$104a3b3c0")
namespace lifted { int g_104a3b3c; }
#pragma bss_seg(".bss$104a3b3c1")
char pcd_fill_104a3b3c[8];
#pragma bss_seg()
// 0x104a3b90 +256; also ?g_104a3b90@@3PAY07MA
#pragma bss_seg(".bss$104a3b900")
char g_104a3b90[256];
#pragma bss_seg(".bss$104a3b901")
char pcd_fill_104a3b90[4];
#pragma bss_seg()
// 0x104a3c94 +4
#pragma bss_seg(".bss$104a3c940")
namespace lifted { int g_104a3c94; }
#pragma bss_seg(".bss$104a3c941")
char pcd_fill_104a3c94[4];
#pragma bss_seg()
// 0x104a3d54 +12; also ?g_104a3d54@lifted@@3HA
#pragma bss_seg(".bss$104a3d540")
int g_104a3d54;
#pragma bss_seg(".bss$104a3d541")
char pcd_fill_104a3d54[8];
#pragma bss_seg()
// 0x104a3d60 +952
#pragma bss_seg(".bss$104a3d600")
Vector *g_104a3d60;
#pragma bss_seg(".bss$104a3d601")
char pcd_fill_104a3d60[944];
#pragma bss_seg()
// 0x104a4160 +28; also ?g_104a4160@@3USsSys_100c0ec0@@A ?g_104a4160@lifted@@3DA
#pragma bss_seg(".bss$104a41600")
char g_104a4160[28];
#pragma bss_seg()
// 0x104a417c +108
#pragma bss_seg(".bss$104a417c0")
Vector *g_104a417c;
#pragma bss_seg(".bss$104a417c1")
char pcd_fill_104a417c[108];
#pragma bss_seg()
// 0x104a42ec +68
#pragma bss_seg(".bss$104a42ec0")
ConVar *g_104a42ec;
#pragma bss_seg(".bss$104a42ec1")
char pcd_fill_104a42ec[64];
#pragma bss_seg()
// 0x104a4498 +1024
#pragma bss_seg(".bss$104a44980")
char *g_104a4498[256];
#pragma bss_seg()
// 0x104a4a90 +512
#pragma bss_seg(".bss$104a4a900")
float g_104a4a90[128];
#pragma bss_seg()
// 0x104a4c90 +8
#pragma bss_seg(".bss$104a4c900")
int g_104a4c90;
#pragma bss_seg(".bss$104a4c901")
char pcd_fill_104a4c90[8];
#pragma bss_seg()
// 0x104a4c9c +68
#pragma bss_seg(".bss$104a4c9c0")
CVarView *g_104a4c9c;
#pragma bss_seg(".bss$104a4c9c1")
char pcd_fill_104a4c9c[68];
#pragma bss_seg()
// 0x104a4ce4 +68
#pragma bss_seg(".bss$104a4ce40")
CVarView *g_104a4ce4;
#pragma bss_seg(".bss$104a4ce41")
char pcd_fill_104a4ce4[64];
#pragma bss_seg()
// 0x104a4d70 +8
#pragma bss_seg(".bss$104a4d700")
int g_104a4d70;
#pragma bss_seg(".bss$104a4d701")
char pcd_fill_104a4d70[8];
#pragma bss_seg()
// 0x104a5214 +64
#pragma bss_seg(".bss$104a52140")
EngineView *g_104a5214;
#pragma bss_seg(".bss$104a52141")
char pcd_fill_104a5214[64];
#pragma bss_seg()
// 0x104a5450 +8
#pragma bss_seg(".bss$104a54500")
namespace lifted { char g_104a5450; }
#pragma bss_seg(".bss$104a54501")
char pcd_fill_104a5450[4];
#pragma bss_seg()
// 0x104a5470 +2
#pragma bss_seg(".bss$104a54700")
short g_104a5470;
#pragma bss_seg()
// 0x104a5472 +2
#pragma bss_seg(".bss$104a54720")
short g_104a5472;
#pragma bss_seg(".bss$104a54721")
char pcd_fill_104a5472[4];
#pragma bss_seg()
// 0x104a5474 +576
#pragma bss_seg(".bss$104a54740")
short g_104a5474;
#pragma bss_seg(".bss$104a54741")
char pcd_fill_104a5474[572];
#pragma bss_seg()
// 0x104a56cc +12; also ?g_104a56cc@@3PAUE_100ca9c0@@A ?g_104a56cc@@3VCUtlLinkedList12@@A
#pragma bss_seg(".bss$104a56cc0")
char g_104a56cc[12];
#pragma bss_seg()
// 0x104a56d8 +12
#pragma bss_seg(".bss$104a56d80")
int g_104a56d8;
#pragma bss_seg(".bss$104a56d81")
char pcd_fill_104a56d8[8];
#pragma bss_seg()
// 0x104a56e4 +12
#pragma bss_seg(".bss$104a56e40")
int g_104a56e4;
#pragma bss_seg(".bss$104a56e41")
char pcd_fill_104a56e4[8];
#pragma bss_seg()
// 0x104a56f0 +2
#pragma bss_seg(".bss$104a56f00")
short g_104a56f0;
#pragma bss_seg()
// 0x104a56f2 +2
#pragma bss_seg(".bss$104a56f20")
short g_104a56f2;
#pragma bss_seg(".bss$104a56f21")
char pcd_fill_104a56f2[4];
#pragma bss_seg()
// 0x104a56f4 +2
#pragma bss_seg(".bss$104a56f40")
short g_104a56f4;
#pragma bss_seg()
// 0x104a56f6 +2
#pragma bss_seg(".bss$104a56f60")
short g_104a56f6;
#pragma bss_seg(".bss$104a56f61")
char pcd_fill_104a56f6[4];
#pragma bss_seg()
// 0x104a56f8 +4
#pragma bss_seg(".bss$104a56f80")
short g_104a56f8;
#pragma bss_seg()
// 0x104a56fc +4; also ?g_104a56fc@@3PAUAmmoGet@@A ?g_104a56fc@@3PAUPhRules@@A ?g_104a56fc@@3PAURules_1004b5f0@@A ?g_104a56fc@@3PAUVBAmmoDefs@@A ?g_104a56fc@lifted@@3HA
#pragma bss_seg(".bss$104a56fc0")
IGameRulesAmmo *g_104a56fc;
#pragma bss_seg(".bss$104a56fc1")
char pcd_fill_104a56fc[4];
#pragma bss_seg()
// 0x104a571c +28; also ?g_104a571c@@3UList100cc2e0@@A ?g_104a571c@@3VCDataChangedList@@A ?g_104a571c@@3VCUtlLinkedList16@@A
#pragma bss_seg(".bss$104a571c0")
char g_104a571c[28];
#pragma bss_seg()
// 0x104a5738 +4; also ?g_104a5738@@3PAUFizzRandom@@A ?g_104a5738@@3PAUIRandom_100d9ba0@@A ?g_104a5738@@3PAUIUniformRandomStream_1003b850@@A ?g_104a5738@@3PAUIUniformRandomStream_1003c710@@A ?g_104a5738@@3PAUTERandomView@@A ?g_104a5738@@3PAVCUnknown1070b244@@A ?g_104a5738@@3PAVIUniformRandomView@@A ?g_104a5738@lifted@@3HA
#pragma bss_seg(".bss$104a57380")
namespace EngineGlobals { EngineGlobals::IUniformRandomStream *g_104a5738; }
#pragma bss_seg()
// 0x104a573c +28
#pragma bss_seg(".bss$104a573c0")
namespace lifted { char g_104a573c; }
#pragma bss_seg(".bss$104a573c1")
char pcd_fill_104a573c[28];
#pragma bss_seg()
// 0x104a579c +4; also ?g_104a579c@@3_NA ?g_104a579c@lifted@@3DA
#pragma bss_seg(".bss$104a579c0")
char g_104a579c;
#pragma bss_seg(".bss$104a579c1")
char pcd_fill_104a579c[4];
#pragma bss_seg()
// 0x104a57a4 +48; also ?g_104a57a4@@3VCGaussianRandomStream@@A
#pragma bss_seg(".bss$104a57a40")
char g_104a57a4[48];
#pragma bss_seg()
// 0x104a57d4 +4; also ?g_104a57d4@@3HA ?g_104a57d4@@3PAUCEngineTimeView@@A ?g_104a57d4@@3PAUEB@@A ?g_104a57d4@@3PAUEV_1012b780@@A ?g_104a57d4@@3PAUEng27@@A ?g_104a57d4@@3PAUEng37@@A ?g_104a57d4@@3PAUEng@@A ?g_104a57d4@@3PAUEngA@@A ?g_104a57d4@@3PAUEngC@@A ?g_104a57d4@@3PAUEngCmdView@@A ?g_104a57d4@@3PAUEngHook@@A ?g_104a57d4@@3PAUEngTime39@@A ?g_104a57d4@@3PAUEngTimeView@@A ?g_104a57d4@@3PAUEngV29@@A ?g_104a57d4@@3PAUEngV51@@A ?g_104a57d4@@3PAUEngV@@A ?g_104a57d4@@3PAUEngV_13@@A ?g_104a57d4@@3PAUFizzEngine@@A ?g_104a57d4@@3PAUIEng100d1e10@@A ?g_104a57d4@@3PAUIEng1019e230@@A ?g_104a57d4@@3PAUIEng1019e2a0@@A ?g_104a57d4@@3PAUIEng136@@A ?g_104a57d4@@3PAUIEngA@@A ?g_104a57d4@@3PAUIEngBase92810@@A ?g_104a57d4@@3PAUIEngC@@A ?g_104a57d4@@3PAUIEngT@@A ?g_104a57d4@@3PAUIEngV@@A ?g_104a57d4@@3PAUIEngView@@A ?g_104a57d4@@3PAUIEng_101684b0@@A ?g_104a57d4@@3PAUIEng_10169550@@A ?g_104a57d4@@3PAUIEngine@@A ?g_104a57d4@@3PAUIEngineV@@A ?g_104a57d4@@3PAUIEngine_10167f20@@A ?g_104a57d4@@3PAUIEngine_104a57d4@@A ?g_104a57d4@@3PAUIVEngineClient_1003b850@@A ?g_104a57d4@@3PAUIVEngineClient_1003c710@@A ?g_104a57d4@@3PAUIVEngineClient_100bf1e0@@A ?g_104a57d4@@3PAUOEng@@A ?g_104a57d4@@3PAUO_100652c0@@A ?g_104a57d4@@3PAUPlayerEngineView@@A ?g_104a57d4@@3PAUVEng@@A ?g_104a57d4@@3PAUXEng60@@A ?g_104a57d4@@3PAVEngV@@A ?g_104a57d4@@3PAXA ?g_104a57d4@lifted@@3HA
#pragma bss_seg(".bss$104a57d40")
namespace EngineGlobals { EngineGlobals::IVEngineClient *g_104a57d4; }
#pragma bss_seg()
// 0x104a57d8 +4; also ?g_104a57d8@@3PAUObfModelRender@@A ?g_104a57d8@@3PAVIModelInfoView@@A ?g_104a57d8@@3PAXA
#pragma bss_seg(".bss$104a57d80")
namespace EngineGlobals { EngineGlobals::IVModelRender *g_104a57d8; }
#pragma bss_seg()
// 0x104a57dc +4; also ?g_104a57dc@@3PAUCEffectsDlightView@@A
#pragma bss_seg(".bss$104a57dc0")
namespace EngineGlobals { EngineGlobals::IVEfx *g_104a57dc; }
#pragma bss_seg()
// 0x104a57e0 +4; also ?g_104a57e0@@3PAUCvarSystemV@@A ?g_104a57e0@lifted@@3HA
#pragma bss_seg(".bss$104a57e00")
namespace EngineGlobals { EngineGlobals::ICvar *g_104a57e0; }
#pragma bss_seg()
// 0x104a57e4 +4; also ?g_104a57e4@@3PAUDTRender@@A ?g_104a57e4@@3PAUIRenderView_t@@A ?g_104a57e4@@3PAUObfRender@@A ?g_104a57e4@@3PAURenV@@A ?g_104a57e4@lifted@@3HA
#pragma bss_seg(".bss$104a57e40")
namespace EngineGlobals { EngineGlobals::IVRenderView *g_104a57e4; }
#pragma bss_seg()
// 0x104a57e8 +4; also ?g_104a57e8@@3PAUIOverlayEng@@A ?g_104a57e8@lifted@@3HA
#pragma bss_seg(".bss$104a57e80")
namespace EngineGlobals { EngineGlobals::IVDebugOverlay *g_104a57e8; }
#pragma bss_seg()
// 0x104a57ec +4; also ?g_104a57ec@@3HA ?g_104a57ec@@3PAUDTMat@@A ?g_104a57ec@@3PAUIFace_104a57ec@@A ?g_104a57ec@@3PAUIMatSys25@@A ?g_104a57ec@@3PAUIMatSysV@@A ?g_104a57ec@@3PAUIMatSys_101267c0@@A ?g_104a57ec@@3PAUIMat_10044eb0@@A ?g_104a57ec@@3PAUIMaterialSystem@@A ?g_104a57ec@@3PAUIMaterialSystem_100bf1e0@@A ?g_104a57ec@@3PAUIMgr@@A ?g_104a57ec@@3PAUObfView29@@A ?g_104a57ec@@3PAXA ?g_104a57ec@lifted@@3HA
#pragma bss_seg(".bss$104a57ec0")
namespace EngineGlobals { EngineGlobals::IMaterialSystem *g_104a57ec; }
#pragma bss_seg()
// 0x104a57f0 +4; also ?g_104a57f0@@3PAUObfEngine10@@A
#pragma bss_seg(".bss$104a57f00")
namespace EngineGlobals { EngineGlobals::IMaterialSystemHardwareConfig *g_104a57f0; }
#pragma bss_seg()
// 0x104a57f4 +4
#pragma bss_seg(".bss$104a57f40")
namespace EngineGlobals { EngineGlobals::IVEngineCache *g_104a57f4; }
#pragma bss_seg()
// 0x104a57f8 +4; also ?g_104a57f8@@3PAUFizzModelInfo@@A ?g_104a57f8@@3PAUIMI@@A ?g_104a57f8@@3PAUIMdl@@A ?g_104a57f8@@3PAUIModelInfoV@@A ?g_104a57f8@@3PAUIModelInfoView@@A ?g_104a57f8@@3PAUIVModelInfo_1003b850@@A ?g_104a57f8@@3PAUIVModelInfo_1003c710@@A ?g_104a57f8@@3PAUIVModelInfo_100bf1e0@@A ?g_104a57f8@@3PAUIView_104a57f8@@A ?g_104a57f8@@3PAUModelInfoVt@@A ?g_104a57f8@@3PAUVMdl@@A ?g_104a57f8@@3PAXA ?g_104a57f8@lifted@@3HA
#pragma bss_seg(".bss$104a57f80")
namespace EngineGlobals { EngineGlobals::IVModelInfoClient *g_104a57f8; }
#pragma bss_seg()
// 0x104a57fc +4; also ?g_104a57fc@lifted@@3HA
#pragma bss_seg(".bss$104a57fc0")
namespace EngineGlobals { EngineGlobals::IEngineVGui *g_104a57fc; }
#pragma bss_seg()
// 0x104a5800 +4; also ?g_104a5800@@3PAUIGraph_10169550@@A
#pragma bss_seg(".bss$104a58000")
namespace EngineGlobals { EngineGlobals::INetGraph *g_104a5800; }
#pragma bss_seg()
// 0x104a5804 +4; also ?g_104a5804@EngineGlobals@@3PAVINetworkStringTableClient@1@A ?g_104a5804@lifted@@3HA
#pragma bss_seg(".bss$104a58040")
IAppSystemV *g_104a5804;
#pragma bss_seg()
// 0x104a5808 +4; also ?g_104a5808@@3HA ?g_104a5808@@3PAUIPartition@@A ?g_104a5808@@3PAUISpatialPartition_v@@A ?g_104a5808@@3PAUO5808@@A ?g_104a5808@@3PAXA ?g_104a5808@lifted@@3HA
#pragma bss_seg(".bss$104a58080")
namespace EngineGlobals { EngineGlobals::ISpatialPartition *g_104a5808; }
#pragma bss_seg()
// 0x104a580c +4; also ?g_104a580c@@3HA ?g_104a580c@@3PAUCFileSys@@A ?g_104a580c@@3PAUIFileSys@@A ?g_104a580c@@3PAVIFileSystemFind@@A ?g_104a580c@@3PAVIFileSystemView@@A ?g_104a580c@@3PAXA
#pragma bss_seg(".bss$104a580c0")
namespace EngineGlobals { EngineGlobals::IFileSystem *g_104a580c; }
#pragma bss_seg()
// 0x104a5810 +4; also ?g_104a5810@@3PAUIShadowMgrTmp@@A
#pragma bss_seg(".bss$104a58100")
namespace EngineGlobals { EngineGlobals::IShadowMgr *g_104a5810; }
#pragma bss_seg()
// 0x104a5814 +4
#pragma bss_seg(".bss$104a58140")
namespace EngineGlobals { EngineGlobals::IStaticPropMgrClient *g_104a5814; }
#pragma bss_seg()
// 0x104a5818 +4; also ?g_104a5818@@3PAUEngineSoundV@@A ?g_104a5818@@3PAUIEngSnd2@@A ?g_104a5818@@3PAUIEngSnd@@A ?g_104a5818@@3PAUIEngineSound@@A ?g_104a5818@@3PAUIEngineSoundTmp@@A ?g_104a5818@@3PAUIEngineSoundView@@A ?g_104a5818@@3PAUIEngineSound_1004ed80@@A ?g_104a5818@@3PAUIEngineSound_100d9ba0@@A ?g_104a5818@@3PAUIEngineSound_104a5818@@A ?g_104a5818@@3PAUPlayerSoundView@@A ?g_104a5818@@3PAUTESoundView@@A ?g_104a5818@lifted@@3HA
#pragma bss_seg(".bss$104a58180")
namespace EngineGlobals { EngineGlobals::IEngineSound *g_104a5818; }
#pragma bss_seg()
// 0x104a581c +4; also ?g_104a581c@@3PAUDTDetail@@A ?g_104a581c@@3PAUEnvParticleFx@@A ?g_104a581c@@3PAUIPS@@A ?g_104a581c@@3PAUIPSys_10067610@@A ?g_104a581c@@3PAUIParticleSys10027860@@A ?g_104a581c@@3PAUIParticleSys_100af150@@A ?g_104a581c@@3PAUPSView@@A ?g_104a581c@@3PAUPSys_10027a60@@A ?g_104a581c@@3PAUParticleMgrView@@A ?g_104a581c@@3PAUParticleSystem_100664e0@@A ?g_104a581c@@3PAUV104a581c@@A ?g_104a581c@@3PAUXPSys@@A ?g_104a581c@@3PAXA ?g_104a581c@lifted@@3HA
#pragma bss_seg(".bss$104a581c0")
MMParticleSys_10066af0 *g_104a581c;
#pragma bss_seg()
// 0x104a5820 +4; also ?g_104a5820@@3HA ?g_104a5820@@3PADA ?g_104a5820@@3PAUEngV@@A ?g_104a5820@@3PAUGObj@@A ?g_104a5820@@3PAUGObj_101684b0@@A ?g_104a5820@@3PAUIMatSurf_10167f20@@A ?g_104a5820@@3PAUISurf_10169550@@A ?g_104a5820@@3PAUISurfaceView@@A ?g_104a5820@@3PAUObj_101a7e90@@A ?g_104a5820@@3PAVISurfX@@A
#pragma bss_seg(".bss$104a58200")
namespace EngineGlobals { EngineGlobals::IMatSystemSurface *g_104a5820; }
#pragma bss_seg()
// 0x104a5824 +4
#pragma bss_seg(".bss$104a58240")
namespace lifted { int g_104a5824; }
#pragma bss_seg()
// 0x104a5828 +4; also ?g_104a5828@@3PAUCVMenuGameUI@@A ?g_104a5828@@3PAUIGameUI_10065db0@@A ?g_104a5828@@3PAUIGameUI_10067610@@A ?g_104a5828@@3PAUMM_Obj@@A ?g_104a5828@@3PAXA ?g_104a5828@lifted@@3HA
#pragma bss_seg(".bss$104a58280")
IA *g_104a5828;
#pragma bss_seg()
// 0x104a582c +4; also ?g_104a582c@@3PAUET_36@@A ?g_104a582c@@3PAVCUnknown1070b254@@A
#pragma bss_seg(".bss$104a582c0")
namespace EngineGlobals { EngineGlobals::IEngineTrace *g_104a582c; }
#pragma bss_seg()
// 0x104a5830 +4; also ?g_104a5830@lifted@@3HA
#pragma bss_seg(".bss$104a58300")
namespace lifted { char g_104a5830; }
#pragma bss_seg()
// 0x104a5834 +4; also ?g_104a5834@lifted@@3HA
#pragma bss_seg(".bss$104a58340")
namespace lifted { char g_104a5834; }
#pragma bss_seg()
// 0x104a5838 +4
#pragma bss_seg(".bss$104a58380")
namespace lifted { int g_104a5838; }
#pragma bss_seg()
// 0x104a583c +12
#pragma bss_seg(".bss$104a583c0")
namespace lifted { char g_104a583c; }
#pragma bss_seg(".bss$104a583c1")
char pcd_fill_104a583c[8];
#pragma bss_seg()
// 0x104a5848 +4088
#pragma bss_seg(".bss$104a58480")
Entry16 *g_104a5848;
#pragma bss_seg(".bss$104a58481")
char pcd_fill_104a5848[4080];
#pragma bss_seg()
// 0x104a6840 +1248
#pragma bss_seg(".bss$104a68400")
char g_104a6840[1248];
#pragma bss_seg()
// 0x104a6d20 +8; also ?g_104a6d20@lifted@@3HA
#pragma bss_seg(".bss$104a6d200")
ClientClassReg *g_104a6d20;
#pragma bss_seg(".bss$104a6d201")
char pcd_fill_104a6d20[8];
#pragma bss_seg()
// 0x104bede4 +65580
#pragma bss_seg(".bss$104bede40")
namespace lifted { char g_104bede4; }
#pragma bss_seg(".bss$104bede41")
char pcd_fill_104bede4[65576];
#pragma bss_seg()
// 0x104cee10 +12
#pragma bss_seg(".bss$104cee100")
namespace lifted { char g_104cee10; }
#pragma bss_seg(".bss$104cee101")
char pcd_fill_104cee10[8];
#pragma bss_seg()
// 0x104cee1c +20; also ?g_104cee1c@@3PAUS12_100d1570@@A
#pragma bss_seg(".bss$104cee1c0")
S12_100d1530 *g_104cee1c;
#pragma bss_seg(".bss$104cee1c1")
char pcd_fill_104cee1c[16];
#pragma bss_seg()
// 0x104cee30 +28
#pragma bss_seg(".bss$104cee300")
char g_104cee30[28];
#pragma bss_seg()
// 0x104cee4c +164
#pragma bss_seg(".bss$104cee4c0")
S12_100d1590 *g_104cee4c;
#pragma bss_seg(".bss$104cee4c1")
char pcd_fill_104cee4c[164];
#pragma bss_seg()
// 0x104cef4c +68
#pragma bss_seg(".bss$104cef4c0")
CV_13 *g_104cef4c;
#pragma bss_seg(".bss$104cef4c1")
char pcd_fill_104cef4c[64];
#pragma bss_seg()
// 0x104cef90 +4; also ?g_104cef90@@3PAUCObj_100f2490@@A ?g_104cef90@lifted@@3HA
#pragma bss_seg(".bss$104cef900")
CChatView *g_104cef90;
#pragma bss_seg()
// 0x104cef94 +4; also ?g_104cef94@@3PAXA ?g_104cef94@lifted@@3HA
#pragma bss_seg(".bss$104cef940")
int g_104cef94;
#pragma bss_seg(".bss$104cef941")
char pcd_fill_104cef94[4];
#pragma bss_seg()
// 0x104cf004 +4
#pragma bss_seg(".bss$104cf0040")
int g_104cf004;
#pragma bss_seg()
// 0x104cf008 +8
#pragma bss_seg(".bss$104cf0080")
bool g_104cf008;
#pragma bss_seg(".bss$104cf0081")
char pcd_fill_104cf008[8];
#pragma bss_seg()
// 0x104cf014 +64
#pragma bss_seg(".bss$104cf0140")
ObjView_100d60f0 *g_104cf014;
#pragma bss_seg(".bss$104cf0141")
char pcd_fill_104cf014[60];
#pragma bss_seg()
// 0x104cf064 +64
#pragma bss_seg(".bss$104cf0640")
V104cf064_100d7c60 *g_104cf064;
#pragma bss_seg(".bss$104cf0641")
char pcd_fill_104cf064[64];
#pragma bss_seg()
// 0x104cf0d8 +220; also ?g_104cf0d8@@3UShadowMgrView@@A ?g_104cf0d8@@3VCClientShadowMgr@@A ?g_104cf0d8@lifted@@3DA
#pragma bss_seg(".bss$104cf0d80")
char g_104cf0d8;
#pragma bss_seg(".bss$104cf0d81")
char pcd_fill_104cf0d8[212];
#pragma bss_seg()
// 0x104cf1b4 +4
#pragma bss_seg(".bss$104cf1b40")
int g_104cf1b4;
#pragma bss_seg()
// 0x104cf1b8 +8
#pragma bss_seg(".bss$104cf1b80")
bool g_104cf1b8;
#pragma bss_seg(".bss$104cf1b81")
char pcd_fill_104cf1b8[4];
#pragma bss_seg()
// 0x104cf3d0 +4
#pragma bss_seg(".bss$104cf3d00")
float g_104cf3d0;
#pragma bss_seg()
// 0x104cf3d4 +4; also ?g_104cf3d4@@3PAUCNode102461d0@@A ?g_104cf3d4@@3PAUCUnknown10245720Node@@A ?g_104cf3d4@@3PAUCUnknown10753434@@A ?g_104cf3d4@lifted@@3HA
#pragma bss_seg(".bss$104cf3d40")
CConCmdView *g_104cf3d4;
#pragma bss_seg()
// 0x104cf3d8 +8
#pragma bss_seg(".bss$104cf3d80")
int g_104cf3d8;
#pragma bss_seg(".bss$104cf3d81")
char pcd_fill_104cf3d8[8];
#pragma bss_seg()
// 0x104cf3e4 +140
#pragma bss_seg(".bss$104cf3e40")
ConVar *g_104cf3e4;
#pragma bss_seg(".bss$104cf3e41")
char pcd_fill_104cf3e4[136];
#pragma bss_seg()
// 0x104cf4a8 +108
#pragma bss_seg(".bss$104cf4a80")
DetailPropLightstyle_100e0300 *g_104cf4a8;
#pragma bss_seg(".bss$104cf4a81")
char pcd_fill_104cf4a8[100];
#pragma bss_seg()
// 0x104cf514 +4
#pragma bss_seg(".bss$104cf5140")
int g_104cf514;
#pragma bss_seg()
// 0x104cf548 +4; also ?g_104cf548@lifted@@3HA
#pragma bss_seg(".bss$104cf5480")
float g_104cf548;
#pragma bss_seg()
// 0x104cf54c +4; also ?g_104cf54c@lifted@@3HA
#pragma bss_seg(".bss$104cf54c0")
float g_104cf54c;
#pragma bss_seg()
// 0x104cf550 +256; also ?g_104cf550@@3PADA
#pragma bss_seg(".bss$104cf5500")
char g_104cf550;
#pragma bss_seg(".bss$104cf5501")
char pcd_fill_104cf550[248];
#pragma bss_seg()
// 0x104cf650 +256; also ?g_104cf650@@3PADA
#pragma bss_seg(".bss$104cf6500")
char g_104cf650;
#pragma bss_seg(".bss$104cf6501")
char pcd_fill_104cf650[248];
#pragma bss_seg()
// 0x104cf750 +1
#pragma bss_seg(".bss$104cf7500")
char g_104cf750;
#pragma bss_seg()
// 0x104cf751 +7
#pragma bss_seg(".bss$104cf7510")
char g_104cf751;
#pragma bss_seg(".bss$104cf7511")
char pcd_fill_104cf751[4];
#pragma bss_seg()
// 0x104cf75c +36
#pragma bss_seg(".bss$104cf75c0")
namespace lifted { char g_104cf75c; }
#pragma bss_seg(".bss$104cf75c1")
char pcd_fill_104cf75c[32];
#pragma bss_seg()
// 0x104cf780 +72
#pragma bss_seg(".bss$104cf7800")
char g_104cf780[72];
#pragma bss_seg(".bss$104cf7801")
char pcd_fill_104cf780[4];
#pragma bss_seg()
// 0x104cf7cc +68; also ?g_104cf7cc@@3PAVConVar@@A
#pragma bss_seg(".bss$104cf7cc0")
SVarA *g_104cf7cc;
#pragma bss_seg(".bss$104cf7cc1")
char pcd_fill_104cf7cc[64];
#pragma bss_seg()
// 0x104cf810 +648
#pragma bss_seg(".bss$104cf8100")
Vector *g_104cf810;
#pragma bss_seg(".bss$104cf8101")
char pcd_fill_104cf810[640];
#pragma bss_seg()
// 0x104cfa98 +32
#pragma bss_seg(".bss$104cfa980")
char g_104cfa98[32];
#pragma bss_seg()
// 0x104cfab8 +256; also ?g_104cfab8@@3PAY01HA
#pragma bss_seg(".bss$104cfab80")
int g_104cfab8[64];
#pragma bss_seg(".bss$104cfab81")
char pcd_fill_104cfab8[4];
#pragma bss_seg()
// 0x104cfbbc +68
#pragma bss_seg(".bss$104cfbbc0")
ConVar *g_104cfbbc;
#pragma bss_seg(".bss$104cfbbc1")
char pcd_fill_104cfbbc[64];
#pragma bss_seg()
// 0x104cfc48 +256; also ?g_104cfc48@@3PAY01MA
#pragma bss_seg(".bss$104cfc480")
char g_104cfc48[256];
#pragma bss_seg()
// 0x104cfd48 +4
#pragma bss_seg(".bss$104cfd480")
int g_104cfd48;
#pragma bss_seg()
// 0x104cfd4c +4
#pragma bss_seg(".bss$104cfd4c0")
namespace lifted { char g_104cfd4c; }
#pragma bss_seg()
// 0x104cfd50 +24; also ?g_104cfd50@@3UCUnkTree12@@A ?g_104cfd50@@3VCStringPool@@A
#pragma bss_seg(".bss$104cfd500")
char g_104cfd50[24];
#pragma bss_seg()
// 0x104cfdc0 +12; also ?g_104cfdc0@@3PAUNodeX@@A ?g_104cfdc0@@3VCUtlLinkedList8@@A
#pragma bss_seg(".bss$104cfdc00")
char g_104cfdc0[12];
#pragma bss_seg()
// 0x104cfdcc +16
#pragma bss_seg(".bss$104cfdcc0")
unsigned int g_104cfdcc;
#pragma bss_seg(".bss$104cfdcc1")
char pcd_fill_104cfdcc[12];
#pragma bss_seg()
// 0x104cfddc +8
#pragma bss_seg(".bss$104cfddc0")
float g_104cfddc;
#pragma bss_seg(".bss$104cfddc1")
char pcd_fill_104cfddc[4];
#pragma bss_seg()
// 0x104cfde4 +4
#pragma bss_seg(".bss$104cfde40")
float g_104cfde4;
#pragma bss_seg(".bss$104cfde41")
char pcd_fill_104cfde4[4];
#pragma bss_seg()
// 0x104cfdf4 +68
#pragma bss_seg(".bss$104cfdf40")
IUnkG4cfdf4 *g_104cfdf4;
#pragma bss_seg(".bss$104cfdf41")
char pcd_fill_104cfdf4[68];
#pragma bss_seg()
// 0x104cfe3c +20; also ?g_104cfe3c@@3HA ?g_104cfe3c@lifted@@3HA
#pragma bss_seg(".bss$104cfe3c0")
float g_104cfe3c;
#pragma bss_seg(".bss$104cfe3c1")
char pcd_fill_104cfe3c[16];
#pragma bss_seg()
// 0x104cfe50 +8; also ?g_104cfe50@@3HA ?g_104cfe50@lifted@@3HA
#pragma bss_seg(".bss$104cfe500")
unsigned int g_104cfe50;
#pragma bss_seg(".bss$104cfe501")
char pcd_fill_104cfe50[4];
#pragma bss_seg()
// 0x104cfe58 +4
#pragma bss_seg(".bss$104cfe580")
int g_104cfe58;
#pragma bss_seg()
// 0x104cfe5c +8
#pragma bss_seg(".bss$104cfe5c0")
float g_104cfe5c;
#pragma bss_seg(".bss$104cfe5c1")
char pcd_fill_104cfe5c[4];
#pragma bss_seg()
// 0x104cfe64 +4
#pragma bss_seg(".bss$104cfe640")
int g_104cfe64;
#pragma bss_seg()
// 0x104cfe68 +72
#pragma bss_seg(".bss$104cfe680")
int g_104cfe68;
#pragma bss_seg(".bss$104cfe681")
char pcd_fill_104cfe68[64];
#pragma bss_seg()
// 0x104cfeb0 +8
#pragma bss_seg(".bss$104cfeb00")
float g_104cfeb0;
#pragma bss_seg(".bss$104cfeb01")
char pcd_fill_104cfeb0[8];
#pragma bss_seg()
// 0x104cfebc +64
#pragma bss_seg(".bss$104cfebc0")
IObj_100f10d0 *g_104cfebc;
#pragma bss_seg(".bss$104cfebc1")
char pcd_fill_104cfebc[60];
#pragma bss_seg()
// 0x104cfefc +4; also ?g_104cfefc@lifted@@3HA
#pragma bss_seg(".bss$104cfefc0")
int g_104cfefc;
#pragma bss_seg(".bss$104cfefc1")
char pcd_fill_104cfefc[4];
#pragma bss_seg()
// 0x104cff04 +68
#pragma bss_seg(".bss$104cff040")
ConVar *g_104cff04;
#pragma bss_seg(".bss$104cff041")
char pcd_fill_104cff04[64];
#pragma bss_seg()
// 0x104cff48 +4096
#pragma bss_seg(".bss$104cff480")
char g_104cff48[4096];
#pragma bss_seg(".bss$104cff481")
char pcd_fill_104cff48[4];
#pragma bss_seg()
// 0x104d0f54 +4; also ?g_104d0f54@lifted@@3HA
#pragma bss_seg(".bss$104d0f540")
int g_104d0f54;
#pragma bss_seg()
// 0x104d0f58 +8; also ?g_104d0f58@lifted@@3HA
#pragma bss_seg(".bss$104d0f580")
CUnknown100f2740 *g_104d0f58;
#pragma bss_seg(".bss$104d0f581")
char pcd_fill_104d0f58[4];
#pragma bss_seg()
// 0x104d0f60 +16; also ?g_104d0f60@@3UCol4_100f29d0@@A
#pragma bss_seg(".bss$104d0f600")
char g_104d0f60[16];
#pragma bss_seg(".bss$104d0f601")
char pcd_fill_104d0f60[4];
#pragma bss_seg()
// 0x104d0fbc +64
#pragma bss_seg(".bss$104d0fbc0")
G_104d0fbc *g_104d0fbc;
#pragma bss_seg(".bss$104d0fbc1")
char pcd_fill_104d0fbc[64];
#pragma bss_seg()
// 0x104d1038 +12; also ?g_104d1038@@3PAPAUAutoSys@@A ?g_104d1038@@3PAPAXA ?g_104d1038@@3UIntVec@@A ?g_104d1038@@3UVec_100f4240@@A ?g_104d1038@@3V?$CUtlVector@PAXV?$CUtlMemory@PAX@@@@A
#pragma bss_seg(".bss$104d10380")
char g_104d1038[12];
#pragma bss_seg()
// 0x104d1044 +8; also ?g_104d1044@lifted@@3HA
#pragma bss_seg(".bss$104d10440")
int g_104d1044;
#pragma bss_seg(".bss$104d10441")
char pcd_fill_104d1044[4];
#pragma bss_seg()
// 0x104d104c +4; also ?g_104d104c@lifted@@3HA
#pragma bss_seg(".bss$104d104c0")
char *g_104d104c;
#pragma bss_seg()
// 0x104d1050 +8; also ?g_104d1050@lifted@@3HA
#pragma bss_seg(".bss$104d10500")
AutoSys *g_104d1050;
#pragma bss_seg(".bss$104d10501")
char pcd_fill_104d1050[4];
#pragma bss_seg()
// 0x104d1058 +16; also ?g_104d1058@@3PAY03EA
#pragma bss_seg(".bss$104d10580")
char g_104d1058[16];
#pragma bss_seg()
// 0x104d1068 +176
#pragma bss_seg(".bss$104d10680")
unsigned short g_104d1068[88];
#pragma bss_seg()
// 0x104d1118 +1024
#pragma bss_seg(".bss$104d11180")
float g_104d1118[256];
#pragma bss_seg()
// 0x104d1518 +272
#pragma bss_seg(".bss$104d15180")
unsigned char g_104d1518[272];
#pragma bss_seg()
// 0x104d1628 +32
#pragma bss_seg(".bss$104d16280")
unsigned char g_104d1628[32];
#pragma bss_seg()
// 0x104d1648 +16
#pragma bss_seg(".bss$104d16480")
unsigned short g_104d1648[8];
#pragma bss_seg()
// 0x104d1658 +64; also ?g_104d1658@@3PAY03UColor32_100fa860@@A
#pragma bss_seg(".bss$104d16580")
char g_104d1658[64];
#pragma bss_seg()
// 0x104d1698 +64
#pragma bss_seg(".bss$104d16980")
Color32_t *g_104d1698;
#pragma bss_seg(".bss$104d16981")
char pcd_fill_104d1698[64];
#pragma bss_seg()
// 0x104d17b4 +68
#pragma bss_seg(".bss$104d17b40")
ConVar *g_104d17b4;
#pragma bss_seg(".bss$104d17b41")
char pcd_fill_104d17b4[64];
#pragma bss_seg()
// 0x104d1cfc +12; also ?g_104d1cfc@@3Ukbutton_t@@A ?g_104d1cfc@lifted@@3DA
#pragma bss_seg(".bss$104d1cfc0")
char g_104d1cfc[12];
#pragma bss_seg()
// 0x104d205c +68
#pragma bss_seg(".bss$104d205c0")
CvarV *g_104d205c;
#pragma bss_seg(".bss$104d205c1")
char pcd_fill_104d205c[68];
#pragma bss_seg()
// 0x104d2134 +68
#pragma bss_seg(".bss$104d21340")
InputView *g_104d2134;
#pragma bss_seg(".bss$104d21341")
char pcd_fill_104d2134[68];
#pragma bss_seg()
// 0x104d220c +68
#pragma bss_seg(".bss$104d220c0")
ConVar *g_104d220c;
#pragma bss_seg(".bss$104d220c1")
char pcd_fill_104d220c[68];
#pragma bss_seg()
// 0x104d2494 +12; also ?g_104d2494@@3Ukbutton_t@@A ?g_104d2494@lifted@@3DA
#pragma bss_seg(".bss$104d24940")
char g_104d2494[12];
#pragma bss_seg(".bss$104d24941")
char pcd_fill_104d2494[4];
#pragma bss_seg()
// 0x104d24e4 +12; also ?g_104d24e4@@3Ukbutton_t@@A ?g_104d24e4@lifted@@3DA
#pragma bss_seg(".bss$104d24e40")
char g_104d24e4[12];
#pragma bss_seg(".bss$104d24e41")
char pcd_fill_104d24e4[4];
#pragma bss_seg()
// 0x104d24f4 +64
#pragma bss_seg(".bss$104d24f40")
InputView *g_104d24f4;
#pragma bss_seg(".bss$104d24f41")
char pcd_fill_104d24f4[60];
#pragma bss_seg()
// 0x104d2534 +12; also ?g_104d2534@@3Ukbutton_t@@A ?g_104d2534@lifted@@3DA
#pragma bss_seg(".bss$104d25340")
char g_104d2534[12];
#pragma bss_seg(".bss$104d25341")
char pcd_fill_104d2534[4];
#pragma bss_seg()
// 0x104d2644 +4
#pragma bss_seg(".bss$104d26440")
char g_104d2644;
#pragma bss_seg(".bss$104d26441")
char pcd_fill_104d2644[4];
#pragma bss_seg()
// 0x104d2744 +12; also ?g_104d2744@@3Ukbutton_t@@A ?g_104d2744@lifted@@3DA
#pragma bss_seg(".bss$104d27440")
char g_104d2744[12];
#pragma bss_seg(".bss$104d27441")
char pcd_fill_104d2744[4];
#pragma bss_seg()
// 0x104d2794 +12; also ?g_104d2794@@3Ukbutton_t@@A ?g_104d2794@lifted@@3DA
#pragma bss_seg(".bss$104d27940")
char g_104d2794[12];
#pragma bss_seg(".bss$104d27941")
char pcd_fill_104d2794[4];
#pragma bss_seg()
// 0x104d2aa4 +68
#pragma bss_seg(".bss$104d2aa40")
ConVar *g_104d2aa4;
#pragma bss_seg(".bss$104d2aa41")
char pcd_fill_104d2aa4[68];
#pragma bss_seg()
// 0x104d2cdc +8; also ?g_104d2cdc@@3UJoyInfo@@A ?g_104d2cdc@@3UJoyInfoEx@@A
#pragma bss_seg(".bss$104d2cdc0")
char g_104d2cdc[8];
#pragma bss_seg()
// 0x104d2ce4 +4; also ?g_104d2ce4@@3KA
#pragma bss_seg(".bss$104d2ce40")
char g_104d2ce4;
#pragma bss_seg()
// 0x104d2ce8 +4; also ?g_104d2ce8@@3KA
#pragma bss_seg(".bss$104d2ce80")
char g_104d2ce8;
#pragma bss_seg()
// 0x104d2cec +4; also ?g_104d2cec@@3KA
#pragma bss_seg(".bss$104d2cec0")
char g_104d2cec;
#pragma bss_seg()
// 0x104d2cf0 +4; also ?g_104d2cf0@@3KA
#pragma bss_seg(".bss$104d2cf00")
char g_104d2cf0;
#pragma bss_seg()
// 0x104d2cf4 +4; also ?g_104d2cf4@@3KA
#pragma bss_seg(".bss$104d2cf40")
char g_104d2cf4;
#pragma bss_seg()
// 0x104d2cf8 +4; also ?g_104d2cf8@@3KA
#pragma bss_seg(".bss$104d2cf80")
char g_104d2cf8;
#pragma bss_seg()
// 0x104d2cfc +8
#pragma bss_seg(".bss$104d2cfc0")
unsigned long g_104d2cfc;
#pragma bss_seg(".bss$104d2cfc1")
char pcd_fill_104d2cfc[4];
#pragma bss_seg()
// 0x104d2d04 +12
#pragma bss_seg(".bss$104d2d040")
unsigned long g_104d2d04;
#pragma bss_seg(".bss$104d2d041")
char pcd_fill_104d2d04[8];
#pragma bss_seg()
// 0x104d2da0 +12; also ?g_104d2da0@@3Ukbutton_t@@A ?g_104d2da0@lifted@@3DA
#pragma bss_seg(".bss$104d2da00")
char g_104d2da0[12];
#pragma bss_seg()
// 0x104d2dd4 +12; also ?g_104d2dd4@@3Ukbutton_t@@A ?g_104d2dd4@lifted@@3DA
#pragma bss_seg(".bss$104d2dd40")
char g_104d2dd4[12];
#pragma bss_seg()
// 0x104d2de0 +8
#pragma bss_seg(".bss$104d2de00")
namespace lifted { char g_104d2de0; }
#pragma bss_seg(".bss$104d2de01")
char pcd_fill_104d2de0[4];
#pragma bss_seg()
// 0x104d2de8 +4; also ?g_104d2de8@block_10169d40@@3HA
#pragma bss_seg(".bss$104d2de80")
int g_104d2de8;
#pragma bss_seg(".bss$104d2de81")
char pcd_fill_104d2de8[4];
#pragma bss_seg()
// 0x104d2e40 +12; also ?g_104d2e40@@3Ukbutton_t@@A ?g_104d2e40@lifted@@3DA
#pragma bss_seg(".bss$104d2e400")
char g_104d2e40[12];
#pragma bss_seg()
// 0x104d2e4c +8; also ?g_104d2e4c@@3Ukbutton_t@@A ?g_104d2e4c@lifted@@3DA
#pragma bss_seg(".bss$104d2e4c0")
char g_104d2e4c[8];
#pragma bss_seg()
// 0x104d2e54 +4
#pragma bss_seg(".bss$104d2e540")
unsigned char g_104d2e54;
#pragma bss_seg(".bss$104d2e541")
char pcd_fill_104d2e54[4];
#pragma bss_seg()
// 0x104d2f3c +12; also ?g_104d2f3c@@3Ukbutton_t@@A ?g_104d2f3c@lifted@@3DA
#pragma bss_seg(".bss$104d2f3c0")
char g_104d2f3c[12];
#pragma bss_seg()
// 0x104d2f70 +12; also ?g_104d2f70@@3Ukbutton_t@@A ?g_104d2f70@lifted@@3DA
#pragma bss_seg(".bss$104d2f700")
char g_104d2f70[12];
#pragma bss_seg()
// 0x104d2fa4 +12; also ?g_104d2fa4@@3Ukbutton_t@@A ?g_104d2fa4@lifted@@3DA
#pragma bss_seg(".bss$104d2fa40")
char g_104d2fa4[12];
#pragma bss_seg(".bss$104d2fa41")
char pcd_fill_104d2fa4[4];
#pragma bss_seg()
// 0x104d3044 +68; also ?g_104d3044@@3PAVConVar@@A
#pragma bss_seg(".bss$104d30440")
CVar_10106560 *g_104d3044;
#pragma bss_seg(".bss$104d30441")
char pcd_fill_104d3044[68];
#pragma bss_seg()
// 0x104d308c +64
#pragma bss_seg(".bss$104d308c0")
ConVar *g_104d308c;
#pragma bss_seg(".bss$104d308c1")
char pcd_fill_104d308c[60];
#pragma bss_seg()
// 0x104d316c +12; also ?g_104d316c@@3Ukbutton_t@@A ?g_104d316c@lifted@@3DA
#pragma bss_seg(".bss$104d316c0")
char g_104d316c[12];
#pragma bss_seg(".bss$104d316c1")
char pcd_fill_104d316c[4];
#pragma bss_seg()
// 0x104d31f4 +64
#pragma bss_seg(".bss$104d31f40")
XG2 *g_104d31f4;
#pragma bss_seg(".bss$104d31f41")
char pcd_fill_104d31f4[60];
#pragma bss_seg()
// 0x104d3234 +12; also ?g_104d3234@@3Ukbutton_t@@A ?g_104d3234@lifted@@3DA
#pragma bss_seg(".bss$104d32340")
char g_104d3234[12];
#pragma bss_seg(".bss$104d32341")
char pcd_fill_104d3234[4];
#pragma bss_seg()
// 0x104d326c +64
#pragma bss_seg(".bss$104d326c0")
CVar101025f0 *g_104d326c;
#pragma bss_seg(".bss$104d326c1")
char pcd_fill_104d326c[60];
#pragma bss_seg()
// 0x104d33c4 +12; also ?g_104d33c4@@3VQAngle@@A
#pragma bss_seg(".bss$104d33c40")
char g_104d33c4[12];
#pragma bss_seg()
// 0x104d33d0 +16; also ?g_104d33d0@@3Ukbutton_t@@A ?g_104d33d0@lifted@@3DA
#pragma bss_seg(".bss$104d33d00")
char g_104d33d0[16];
#pragma bss_seg(".bss$104d33d01")
char pcd_fill_104d33d0[4];
#pragma bss_seg()
// 0x104d33e4 +64
#pragma bss_seg(".bss$104d33e40")
CVar_10106560 *g_104d33e4;
#pragma bss_seg(".bss$104d33e41")
char pcd_fill_104d33e4[60];
#pragma bss_seg()
// 0x104d350c +8; also ?g_104d350c@@3Ukbutton_t@@A ?g_104d350c@lifted@@3DA
#pragma bss_seg(".bss$104d350c0")
char g_104d350c[8];
#pragma bss_seg()
// 0x104d3514 +4
#pragma bss_seg(".bss$104d35140")
unsigned char g_104d3514;
#pragma bss_seg(".bss$104d35141")
char pcd_fill_104d3514[4];
#pragma bss_seg()
// 0x104d351c +64; also ?g_104d351c@@3PAVConVar@@A
#pragma bss_seg(".bss$104d351c0")
CVar_10106560 *g_104d351c;
#pragma bss_seg(".bss$104d351c1")
char pcd_fill_104d351c[60];
#pragma bss_seg()
// 0x104d3584 +12; also ?g_104d3584@@3Ukbutton_t@@A ?g_104d3584@lifted@@3DA
#pragma bss_seg(".bss$104d35840")
char g_104d3584[12];
#pragma bss_seg()
// 0x104d3590 +12; also ?g_104d3590@@3Ukbutton_t@@A ?g_104d3590@lifted@@3DA
#pragma bss_seg(".bss$104d35900")
char g_104d3590[12];
#pragma bss_seg()
// 0x104d36d4 +12
#pragma bss_seg(".bss$104d36d40")
namespace lifted { char g_104d36d4; }
#pragma bss_seg(".bss$104d36d41")
char pcd_fill_104d36d4[8];
#pragma bss_seg()
// 0x104d36e0 +12; also ?g_104d36e0@@3Ukbutton_t@@A ?g_104d36e0@lifted@@3DA
#pragma bss_seg(".bss$104d36e00")
char g_104d36e0[12];
#pragma bss_seg()
// 0x104d3714 +12; also ?g_104d3714@@3Ukbutton_t@@A ?g_104d3714@lifted@@3DA
#pragma bss_seg(".bss$104d37140")
char g_104d3714[12];
#pragma bss_seg()
// 0x104d3748 +12; also ?g_104d3748@@3Ukbutton_t@@A ?g_104d3748@lifted@@3DA
#pragma bss_seg(".bss$104d37480")
char g_104d3748[12];
#pragma bss_seg()
// 0x104d3754 +12; also ?g_104d3754@@3Ukbutton_t@@A
#pragma bss_seg(".bss$104d37540")
char g_104d3754[12];
#pragma bss_seg()
// 0x104d38a0 +12; also ?g_104d38a0@@3Ukbutton_t@@A ?g_104d38a0@lifted@@3DA
#pragma bss_seg(".bss$104d38a00")
char g_104d38a0[12];
#pragma bss_seg()
// 0x104d38ac +12; also ?g_104d38ac@@3Ukbutton_t@@A ?g_104d38ac@lifted@@3DA
#pragma bss_seg(".bss$104d38ac0")
char g_104d38ac[12];
#pragma bss_seg()
// 0x104d38b8 +12; also ?g_104d38b8@@3Ukbutton_t@@A ?g_104d38b8@lifted@@3DA
#pragma bss_seg(".bss$104d38b80")
char g_104d38b8[12];
#pragma bss_seg()
// 0x104d393c +8
#pragma bss_seg(".bss$104d393c0")
namespace lifted { char g_104d393c; }
#pragma bss_seg(".bss$104d393c1")
char pcd_fill_104d393c[4];
#pragma bss_seg()
// 0x104d3944 +4
#pragma bss_seg(".bss$104d39440")
int g_104d3944;
#pragma bss_seg()
// 0x104d3970 +8; also ?g_104d3970@@3Ukbutton_t@@A ?g_104d3970@lifted@@3DA
#pragma bss_seg(".bss$104d39700")
char g_104d3970[8];
#pragma bss_seg()
// 0x104d3978 +4; also ?g_104d3978@@3HA
#pragma bss_seg(".bss$104d39780")
unsigned char g_104d3978;
#pragma bss_seg()
// 0x104d39a4 +12; also ?g_104d39a4@@3Ukbutton_t@@A ?g_104d39a4@lifted@@3DA
#pragma bss_seg(".bss$104d39a40")
char g_104d39a4[12];
#pragma bss_seg(".bss$104d39a41")
char pcd_fill_104d39a4[4];
#pragma bss_seg()
// 0x104d39b4 +64
#pragma bss_seg(".bss$104d39b40")
ConVar *g_104d39b4;
#pragma bss_seg(".bss$104d39b41")
char pcd_fill_104d39b4[60];
#pragma bss_seg()
// 0x104d3abc +12
#pragma bss_seg(".bss$104d3abc0")
namespace lifted { char g_104d3abc; }
#pragma bss_seg(".bss$104d3abc1")
char pcd_fill_104d3abc[8];
#pragma bss_seg()
// 0x104d3af0 +12; also ?g_104d3af0@@3Ukbutton_t@@A ?g_104d3af0@lifted@@3DA
#pragma bss_seg(".bss$104d3af00")
char g_104d3af0[12];
#pragma bss_seg()
// 0x104d3c1c +64
#pragma bss_seg(".bss$104d3c1c0")
ConVar *g_104d3c1c;
#pragma bss_seg(".bss$104d3c1c1")
char pcd_fill_104d3c1c[60];
#pragma bss_seg()
// 0x104d3c5c +12; also ?g_104d3c5c@@3Ukbutton_t@@A ?g_104d3c5c@lifted@@3DA
#pragma bss_seg(".bss$104d3c5c0")
char g_104d3c5c[12];
#pragma bss_seg(".bss$104d3c5c1")
char pcd_fill_104d3c5c[4];
#pragma bss_seg()
// 0x104d3d54 +68
#pragma bss_seg(".bss$104d3d540")
CPitchSpeed *g_104d3d54;
#pragma bss_seg(".bss$104d3d541")
char pcd_fill_104d3d54[68];
#pragma bss_seg()
// 0x104d3d9c +64
#pragma bss_seg(".bss$104d3d9c0")
ObjX *g_104d3d9c;
#pragma bss_seg(".bss$104d3d9c1")
char pcd_fill_104d3d9c[60];
#pragma bss_seg()
// 0x104d3e04 +8; also ?g_104d3e04@@3Ukbutton_t@@A ?g_104d3e04@lifted@@3DA
#pragma bss_seg(".bss$104d3e040")
char g_104d3e04[8];
#pragma bss_seg()
// 0x104d3e0c +4; also ?g_104d3e0c@@3EA
#pragma bss_seg(".bss$104d3e0c0")
char g_104d3e0c;
#pragma bss_seg()
// 0x104d3e38 +4; also ?g_104d3e38@lifted@@3HA
#pragma bss_seg(".bss$104d3e380")
int g_104d3e38;
#pragma bss_seg()
// 0x104d3e3c +4; also ?g_104d3e3c@lifted@@3HA
#pragma bss_seg(".bss$104d3e3c0")
int g_104d3e3c;
#pragma bss_seg()
// 0x104d3e40 +4; also ?g_104d3e40@lifted@@3HA
#pragma bss_seg(".bss$104d3e400")
int g_104d3e40;
#pragma bss_seg()
// 0x104d3e44 +4
#pragma bss_seg(".bss$104d3e440")
namespace lifted { int g_104d3e44; }
#pragma bss_seg()
// 0x104d3e48 +8; also ?g_104d3e48@lifted@@3DA
#pragma bss_seg(".bss$104d3e480")
char g_104d3e48;
#pragma bss_seg(".bss$104d3e481")
char pcd_fill_104d3e48[4];
#pragma bss_seg()
// 0x104d3e50 +8
#pragma bss_seg(".bss$104d3e500")
int g_104d3e50;
#pragma bss_seg(".bss$104d3e501")
char pcd_fill_104d3e50[8];
#pragma bss_seg()
// 0x104d3e5c +68
#pragma bss_seg(".bss$104d3e5c0")
CVar_10106560 *g_104d3e5c;
#pragma bss_seg(".bss$104d3e5c1")
char pcd_fill_104d3e5c[68];
#pragma bss_seg()
// 0x104d3ea4 +68
#pragma bss_seg(".bss$104d3ea40")
CVarY *g_104d3ea4;
#pragma bss_seg(".bss$104d3ea41")
char pcd_fill_104d3ea4[68];
#pragma bss_seg()
// 0x104d3eec +68
#pragma bss_seg(".bss$104d3eec0")
CVar_10106560 *g_104d3eec;
#pragma bss_seg(".bss$104d3eec1")
char pcd_fill_104d3eec[68];
#pragma bss_seg()
// 0x104d3f34 +64
#pragma bss_seg(".bss$104d3f340")
CVar_10106560 *g_104d3f34;
#pragma bss_seg(".bss$104d3f341")
char pcd_fill_104d3f34[60];
#pragma bss_seg()
// 0x104d3f74 +4
#pragma bss_seg(".bss$104d3f740")
int g_104d3f74;
#pragma bss_seg(".bss$104d3f741")
char pcd_fill_104d3f74[4];
#pragma bss_seg()
// 0x104d3f7c +68
#pragma bss_seg(".bss$104d3f7c0")
CVar_10106560 *g_104d3f7c;
#pragma bss_seg(".bss$104d3f7c1")
char pcd_fill_104d3f7c[68];
#pragma bss_seg()
// 0x104d3fc4 +68
#pragma bss_seg(".bss$104d3fc40")
ScaleCvarView *g_104d3fc4;
#pragma bss_seg(".bss$104d3fc41")
char pcd_fill_104d3fc4[68];
#pragma bss_seg()
// 0x104d400c +64
#pragma bss_seg(".bss$104d400c0")
Gv_101067d0 *g_104d400c;
#pragma bss_seg(".bss$104d400c1")
char pcd_fill_104d400c[60];
#pragma bss_seg()
// 0x104d404c +4; also ?g_104d404c@@3PAUXNode@@A ?g_104d404c@lifted@@3HA
#pragma bss_seg(".bss$104d404c0")
Reg_10106bb0 *g_104d404c;
#pragma bss_seg()
// 0x104d4050 +4
#pragma bss_seg(".bss$104d40500")
InterfaceReg *g_104d4050;
#pragma bss_seg()
// 0x104d406c +4
#pragma bss_seg(".bss$104d406c0")
float *g_104d406c;
#pragma bss_seg()
// 0x104d4070 +1024
#pragma bss_seg(".bss$104d40700")
float g_104d4070[256];
#pragma bss_seg()
// 0x104d4470 +256
#pragma bss_seg(".bss$104d44700")
unsigned char g_104d4470[256];
#pragma bss_seg()
// 0x104d4570 +1024
#pragma bss_seg(".bss$104d45700")
float g_104d4570[256];
#pragma bss_seg(".bss$104d45701")
char pcd_fill_104d4570[4];
#pragma bss_seg()
// 0x104d4974 +4
#pragma bss_seg(".bss$104d49740")
int g_104d4974;
#pragma bss_seg()
// 0x104d4978 +8
#pragma bss_seg(".bss$104d49780")
int g_104d4978;
#pragma bss_seg(".bss$104d49781")
char pcd_fill_104d4978[4];
#pragma bss_seg()
// 0x104d4980 +1024
#pragma bss_seg(".bss$104d49800")
float g_104d4980[256];
#pragma bss_seg(".bss$104d49801")
char pcd_fill_104d4980[4];
#pragma bss_seg()
// 0x104d4d8c +516
#pragma bss_seg(".bss$104d4d8c0")
float g_104d4d8c[1];
#pragma bss_seg(".bss$104d4d8c1")
char pcd_fill_104d4d8c[512];
#pragma bss_seg()
// 0x104d4f90 +512
#pragma bss_seg(".bss$104d4f900")
float g_104d4f90[128];
#pragma bss_seg(".bss$104d4f901")
char pcd_fill_104d4f90[4];
#pragma bss_seg()
// 0x104d5194 +4
#pragma bss_seg(".bss$104d51940")
float g_104d5194;
#pragma bss_seg()
// 0x104d5198 +8
#pragma bss_seg(".bss$104d51980")
float g_104d5198;
#pragma bss_seg(".bss$104d51981")
char pcd_fill_104d5198[4];
#pragma bss_seg()
// 0x104d51a0 +1024
#pragma bss_seg(".bss$104d51a00")
float g_104d51a0[256];
#pragma bss_seg()
// 0x104d55a0 +16384
#pragma bss_seg(".bss$104d55a00")
float g_104d55a0[4096];
#pragma bss_seg()
// 0x104d95a0 +4096
#pragma bss_seg(".bss$104d95a00")
int g_104d95a0[1024];
#pragma bss_seg()
// 0x104da5a0 +4096
#pragma bss_seg(".bss$104da5a00")
int g_104da5a0[1024];
#pragma bss_seg()
// 0x104db5b0 +16384
#pragma bss_seg(".bss$104db5b00")
int g_104db5b0[4096];
#pragma bss_seg()
// 0x104df5b0 +4
#pragma bss_seg(".bss$104df5b00")
bool g_104df5b0;
#pragma bss_seg()
// 0x104df5b4 +4
#pragma bss_seg(".bss$104df5b40")
float g_104df5b4;
#pragma bss_seg()
// 0x104df5b8 +1; also ?g_104df5b8@lifted@@3DA
#pragma bss_seg(".bss$104df5b80")
bool g_104df5b8;
#pragma bss_seg()
// 0x104df5b9 +1; also ?g_104df5b9@lifted@@3DA
#pragma bss_seg(".bss$104df5b90")
bool g_104df5b9;
#pragma bss_seg(".bss$104df5b91")
char pcd_fill_104df5b9[2];
#pragma bss_seg()
// 0x104df5ba +1; also ?g_104df5ba@lifted@@3DA
#pragma bss_seg(".bss$104df5ba0")
bool g_104df5ba;
#pragma bss_seg(".bss$104df5ba1")
char pcd_fill_104df5ba[3];
#pragma bss_seg()
// 0x104df5bb +1; also ?g_104df5bb@lifted@@3DA
#pragma bss_seg(".bss$104df5bb0")
bool g_104df5bb;
#pragma bss_seg(".bss$104df5bb1")
char pcd_fill_104df5bb[4];
#pragma bss_seg()
// 0x104df674 +68; also ?g_104df674@@3PAUMeasureProfiler@@A
#pragma bss_seg(".bss$104df6740")
ConVarA *g_104df674;
#pragma bss_seg(".bss$104df6741")
char pcd_fill_104df674[68];
#pragma bss_seg()
// 0x104df6fc +4; also ?g_104df6fc@block_102478f0@@3PAUCMeasureSection2@1@A ?g_104df6fc@lifted@@3HA
#pragma bss_seg(".bss$104df6fc0")
CMeasureSection *g_104df6fc;
#pragma bss_seg()
// 0x104df700 +16
#pragma bss_seg(".bss$104df7000")
int g_104df700;
#pragma bss_seg(".bss$104df7001")
char pcd_fill_104df700[12];
#pragma bss_seg()
// 0x104df710 +4; also ?g_104df710@@3P6AXPBDH@ZA ?g_104df710@lifted@@3HA
#pragma bss_seg(".bss$104df7100")
char g_104df710[4];
#pragma bss_seg()
// 0x104df784 +4; also ?g_104df784@@3HA ?g_104df784@@3PAUCFallSoundSys@@A ?g_104df784@@3PAUCPhysSys@@A ?g_104df784@@3PAUCPhysSysView@@A ?g_104df784@@3PAUCTouchNotifier@@A ?g_104df784@@3PAUIMoveHelperC@@A ?g_104df784@@3PAUIMoveHelper_100e70b0@@A ?g_104df784@@3PAUIMoveHelper_100edd80@@A ?g_104df784@@3PAUSMoveHelper_100ebf70@@A ?g_104df784@@3PAUSSound@@A ?g_104df784@@3PAVISoundSystem@@A ?g_104df784@@3PAXA ?g_104df784@lifted@@3HA
#pragma bss_seg(".bss$104df7840")
Tun_100ee750 *g_104df784;
#pragma bss_seg(".bss$104df7841")
char pcd_fill_104df784[4];
#pragma bss_seg()
// 0x104df8ac +68
#pragma bss_seg(".bss$104df8ac0")
ConVar *g_104df8ac;
#pragma bss_seg(".bss$104df8ac1")
char pcd_fill_104df8ac[68];
#pragma bss_seg()
// 0x104df8f4 +68; also ?g_104df8f4@@3PAUSCV@@A
#pragma bss_seg(".bss$104df8f40")
SConVarView *g_104df8f4;
#pragma bss_seg(".bss$104df8f41")
char pcd_fill_104df8f4[68];
#pragma bss_seg()
// 0x104df9cc +68
#pragma bss_seg(".bss$104df9cc0")
ConVar *g_104df9cc;
#pragma bss_seg(".bss$104df9cc1")
char pcd_fill_104df9cc[68];
#pragma bss_seg()
// 0x104dfa14 +68
#pragma bss_seg(".bss$104dfa140")
ConVar *g_104dfa14;
#pragma bss_seg(".bss$104dfa141")
char pcd_fill_104dfa14[68];
#pragma bss_seg()
// 0x104dfa5c +68
#pragma bss_seg(".bss$104dfa5c0")
G104dfa5cV *g_104dfa5c;
#pragma bss_seg(".bss$104dfa5c1")
char pcd_fill_104dfa5c[68];
#pragma bss_seg()
// 0x104dfaa4 +68
#pragma bss_seg(".bss$104dfaa40")
ConVar *g_104dfaa4;
#pragma bss_seg(".bss$104dfaa41")
char pcd_fill_104dfaa4[68];
#pragma bss_seg()
// 0x104dfce4 +68; also ?g_104dfce4@@3PAUCGravityVar101e7dd0@@A ?g_104dfce4@@3PAUGravObj_100e9390@@A ?g_104dfce4@@3PAUGravVarV@@A ?g_104dfce4@@3PAUGravityCVar@@A
#pragma bss_seg(".bss$104dfce40")
ConVar *g_104dfce4;
#pragma bss_seg(".bss$104dfce41")
char pcd_fill_104dfce4[68];
#pragma bss_seg()
// 0x104dfd74 +68
#pragma bss_seg(".bss$104dfd740")
ConVar *g_104dfd74;
#pragma bss_seg(".bss$104dfd741")
char pcd_fill_104dfd74[68];
#pragma bss_seg()
// 0x104dfdbc +68
#pragma bss_seg(".bss$104dfdbc0")
ConVar *g_104dfdbc;
#pragma bss_seg(".bss$104dfdbc1")
char pcd_fill_104dfdbc[64];
#pragma bss_seg()
// 0x104dff50 +2048
#pragma bss_seg(".bss$104dff500")
namespace lifted { char g_104dff50; }
#pragma bss_seg(".bss$104dff501")
char pcd_fill_104dff50[2040];
#pragma bss_seg()
// 0x104e0750 +16; also ?g_104e0750@@3VInterfaceReg@@A
#pragma bss_seg(".bss$104e07500")
char g_104e0750[16];
#pragma bss_seg()
// 0x104e0760 +8; also ?g_104e0760@lifted@@3HA
#pragma bss_seg(".bss$104e07600")
int g_104e0760;
#pragma bss_seg(".bss$104e07601")
char pcd_fill_104e0760[8];
#pragma bss_seg()
// 0x104e08d4 +76; also ?g_104e08d4@@3VVMatrix@@A
#pragma bss_seg(".bss$104e08d40")
char g_104e08d4[4];
#pragma bss_seg(".bss$104e08d41")
char pcd_fill_104e08d4[76];
#pragma bss_seg()
// 0x104e096c +76
#pragma bss_seg(".bss$104e096c0")
G_101165f0 *g_104e096c;
#pragma bss_seg(".bss$104e096c1")
char pcd_fill_104e096c[76];
#pragma bss_seg()
// 0x104e09bc +4
#pragma bss_seg(".bss$104e09bc0")
namespace lifted { int g_104e09bc; }
#pragma bss_seg()
// 0x104e09c0 +56; also ?g_104e09c0@@3EA
#pragma bss_seg(".bss$104e09c00")
char g_104e09c0;
#pragma bss_seg(".bss$104e09c01")
char pcd_fill_104e09c0[52];
#pragma bss_seg()
// 0x104e09f8 +4; also ?g_104e09f8@@3UCUnknown10119600@@A
#pragma bss_seg(".bss$104e09f80")
char *g_104e09f8;
#pragma bss_seg()
// 0x104e09fc +44
#pragma bss_seg(".bss$104e09fc0")
char g_104e09fc[44];
#pragma bss_seg()
// 0x104e0a28 +8
#pragma bss_seg(".bss$104e0a280")
bool g_104e0a28;
#pragma bss_seg(".bss$104e0a281")
char pcd_fill_104e0a28[8];
#pragma bss_seg()
// 0x104e0a74 +28; also ?g_104e0a74@@3UCUnknown101191a0@@A ?g_104e0a74@lifted@@3DA
#pragma bss_seg(".bss$104e0a740")
char g_104e0a74[28];
#pragma bss_seg(".bss$104e0a741")
char pcd_fill_104e0a74[4];
#pragma bss_seg()
// 0x104e0a94 +68
#pragma bss_seg(".bss$104e0a940")
ConVar *g_104e0a94;
#pragma bss_seg(".bss$104e0a941")
char pcd_fill_104e0a94[64];
#pragma bss_seg()
// 0x104e0b20 +84; also ?g_104e0b20@@3UTraceDst@@A ?g_104e0b20@@3Utrace21@@A ?g_104e0b20@@3Utrace_1011c1b0@@A
#pragma bss_seg(".bss$104e0b200")
char g_104e0b20[84];
#pragma bss_seg(".bss$104e0b201")
char pcd_fill_104e0b20[4];
#pragma bss_seg()
// 0x104e0ba0 +8; also ?g_104e0ba0@@3UDataSys_1011b730@@A
#pragma bss_seg(".bss$104e0ba00")
char g_104e0ba0[8];
#pragma bss_seg()
// 0x104e0ba8 +128; also ?g_104e0ba8@@3PAPAUDataObjMgr_1011b5c0@@A
#pragma bss_seg(".bss$104e0ba80")
DataObjMgr *g_104e0ba8[32];
#pragma bss_seg()
// 0x104e0c28 +8
#pragma bss_seg(".bss$104e0c280")
int g_104e0c28;
#pragma bss_seg(".bss$104e0c281")
char pcd_fill_104e0c28[8];
#pragma bss_seg()
// 0x104e0c34 +4
#pragma bss_seg(".bss$104e0c340")
int g_104e0c34;
#pragma bss_seg(".bss$104e0c341")
char pcd_fill_104e0c34[4];
#pragma bss_seg()
// 0x104e0c44 +64
#pragma bss_seg(".bss$104e0c440")
CGlobal104e0c44 *g_104e0c44;
#pragma bss_seg(".bss$104e0c441")
char pcd_fill_104e0c44[60];
#pragma bss_seg()
// 0x104e0c84 +4; also ?g_104e0c84@@3PAXA
#pragma bss_seg(".bss$104e0c840")
namespace EngineGlobals { EngineGlobals::IPhysics *g_104e0c84; }
#pragma bss_seg()
// 0x104e0c88 +4; also ?g_104e0c88@lifted@@3HA
#pragma bss_seg(".bss$104e0c880")
int g_104e0c88;
#pragma bss_seg()
// 0x104e0c8c +4; also ?g_104e0c8c@@3HA ?g_104e0c8c@@3PAUIPhysCollision_101267c0@@A ?g_104e0c8c@@3PAVCPhysCollideIface@@A ?g_104e0c8c@@3PAXA
#pragma bss_seg(".bss$104e0c8c0")
namespace EngineGlobals { EngineGlobals::IPhysicsCollision *g_104e0c8c; }
#pragma bss_seg()
// 0x104e0c90 +4; also ?g_104e0c90@@3HA ?g_104e0c90@@3PAUIApi@@A ?g_104e0c90@@3PAUIPhysicsEnvironment_101191e0@@A ?g_104e0c90@@3PAVCPhysEnvIface@@A ?g_104e0c90@@3PAXA ?g_104e0c90@lifted@@3HA
#pragma bss_seg(".bss$104e0c900")
IPhysObjV *g_104e0c90;
#pragma bss_seg()
// 0x104e0c94 +4; also ?g_104e0c94@@3HA ?g_104e0c94@@3PAVCPhysSurfacePropsIface@@A ?g_104e0c94@@3PAXA
#pragma bss_seg(".bss$104e0c940")
namespace EngineGlobals { EngineGlobals::IPhysicsSurfaceProps *g_104e0c94; }
#pragma bss_seg()
// 0x104e0c98 +4; also ?g_104e0c98@@3HA ?g_104e0c98@@3PAUCUnknown10158b40Obj@@A ?g_104e0c98@@3PAVIPhysicsObjectPairHash10120590@@A ?g_104e0c98@@3PAVIPlaceholder10158bc0@@A ?g_104e0c98@@3PAVIPlaceholder10158c00@@A ?g_104e0c98@@3PAXA ?g_104e0c98@lifted@@3HA
#pragma bss_seg(".bss$104e0c980")
PhPairSet *g_104e0c98;
#pragma bss_seg()
// 0x104e0c9c +4; also ?g_104e0c9c@lifted@@3HA
#pragma bss_seg(".bss$104e0c9c0")
CallbackNode_104e0c9c *g_104e0c9c;
#pragma bss_seg()
// 0x104e0ca0 +2056; also ?g_104e0ca0@@3UCUnknown109ef590@@A ?g_104e0ca0@@3UIdTable@@A
#pragma bss_seg(".bss$104e0ca00")
char g_104e0ca0[2056];
#pragma bss_seg(".bss$104e0ca01")
char pcd_fill_104e0ca0[4];
#pragma bss_seg()
// 0x104e1584 +68
#pragma bss_seg(".bss$104e15840")
ConVar *g_104e1584;
#pragma bss_seg(".bss$104e15841")
char pcd_fill_104e1584[68];
#pragma bss_seg()
// 0x104e1624 +68
#pragma bss_seg(".bss$104e16240")
ConVar *g_104e1624;
#pragma bss_seg(".bss$104e16241")
char pcd_fill_104e1624[68];
#pragma bss_seg()
// 0x104e166c +68
#pragma bss_seg(".bss$104e166c0")
ConVar *g_104e166c;
#pragma bss_seg(".bss$104e166c1")
char pcd_fill_104e166c[68];
#pragma bss_seg()
// 0x104e16f4 +4
#pragma bss_seg(".bss$104e16f40")
int g_104e16f4;
#pragma bss_seg()
// 0x104e16f8 +4
#pragma bss_seg(".bss$104e16f80")
float g_104e16f8;
#pragma bss_seg()
// 0x104e16fc +12
#pragma bss_seg(".bss$104e16fc0")
int g_104e16fc;
#pragma bss_seg(".bss$104e16fc1")
char pcd_fill_104e16fc[12];
#pragma bss_seg()
// 0x104e170c +68; also ?g_104e170c@@3PAUCV_10121a90@@A ?g_104e170c@@3PAUPredCV@@A ?g_104e170c@@3PAVConVar@@A
#pragma bss_seg(".bss$104e170c0")
CV_10120e90 *g_104e170c;
#pragma bss_seg(".bss$104e170c1")
char pcd_fill_104e170c[68];
#pragma bss_seg()
// 0x104e17dc +4; also ?g_104e17dc@lifted@@3HA
#pragma bss_seg(".bss$104e17dc0")
PredSystemView *g_104e17dc;
#pragma bss_seg()
// 0x104e17e0 +4
#pragma bss_seg(".bss$104e17e00")
int g_104e17e0;
#pragma bss_seg(".bss$104e17e01")
char pcd_fill_104e17e0[4];
#pragma bss_seg()
// 0x104e1bf0 +8; also ?g_104e1bf0@lifted@@3HA
#pragma bss_seg(".bss$104e1bf00")
int g_104e1bf0;
#pragma bss_seg(".bss$104e1bf01")
char pcd_fill_104e1bf0[4];
#pragma bss_seg()
// 0x104e1bf8 +2048
#pragma bss_seg(".bss$104e1bf80")
unsigned int g_104e1bf8[512];
#pragma bss_seg()
// 0x104e23f8 +64; also ?g_104e23f8@@3PADA
#pragma bss_seg(".bss$104e23f80")
char g_104e23f8;
#pragma bss_seg(".bss$104e23f81")
char pcd_fill_104e23f8[60];
#pragma bss_seg()
// 0x104e2438 +2048; also ?g_104e2438@@3PAY0EA@DA
#pragma bss_seg(".bss$104e24380")
char g_104e2438[2048];
#pragma bss_seg()
// 0x104e2c38 +2048
#pragma bss_seg(".bss$104e2c380")
char *g_104e2c38[512];
#pragma bss_seg()
// 0x104e3438 +1056768
#pragma bss_seg(".bss$104e34380")
int g_104e3438;
#pragma bss_seg(".bss$104e34381")
char pcd_fill_104e3438[1056760];
#pragma bss_seg()
// 0x105e5438 +4
#pragma bss_seg(".bss$105e54380")
int g_105e5438;
#pragma bss_seg()
// 0x105e543c +4
#pragma bss_seg(".bss$105e543c0")
int g_105e543c;
#pragma bss_seg()
// 0x105e54c8 +8
#pragma bss_seg(".bss$105e54c80")
namespace lifted { char g_105e54c8; }
#pragma bss_seg(".bss$105e54c81")
char pcd_fill_105e54c8[8];
#pragma bss_seg()
// 0x105e54d4 +64
#pragma bss_seg(".bss$105e54d40")
void *g_105e54d4;
#pragma bss_seg(".bss$105e54d41")
char pcd_fill_105e54d4[64];
#pragma bss_seg()
// 0x105e5540 +232; also ?g_105e5540@@3HA ?g_105e5540@@3UCSndMgr@@A ?g_105e5540@@3USSoundCache@@A ?g_105e5540@@3VCSoundEmitterSystemBase@@A ?g_105e5540@lifted@@3DA
#pragma bss_seg(".bss$105e55400")
char g_105e5540[232];
#pragma bss_seg()
// 0x105e5628 +32
#pragma bss_seg(".bss$105e56280")
namespace lifted { char g_105e5628; }
#pragma bss_seg(".bss$105e56281")
char pcd_fill_105e5628[28];
#pragma bss_seg()
// 0x105e5648 +32
#pragma bss_seg(".bss$105e56480")
char g_105e5648[32];
#pragma bss_seg()
// 0x105e5668 +72
#pragma bss_seg(".bss$105e56680")
char g_105e5668[72];
#pragma bss_seg()
// 0x105e56b0 +64
#pragma bss_seg(".bss$105e56b00")
char g_105e56b0[64];
#pragma bss_seg()
// 0x105e56f0 +32
#pragma bss_seg(".bss$105e56f00")
namespace lifted { char g_105e56f0; }
#pragma bss_seg(".bss$105e56f01")
char pcd_fill_105e56f0[28];
#pragma bss_seg()
// 0x105e5710 +32
#pragma bss_seg(".bss$105e57100")
char g_105e5710[32];
#pragma bss_seg()
// 0x105e5730 +76
#pragma bss_seg(".bss$105e57300")
char g_105e5730[76];
#pragma bss_seg()
// 0x105e577c +36
#pragma bss_seg(".bss$105e577c0")
char g_105e577c[36];
#pragma bss_seg()
// 0x105e57a0 +512
#pragma bss_seg(".bss$105e57a00")
char g_105e57a0[512];
#pragma bss_seg()
// 0x105e59a0 +64
#pragma bss_seg(".bss$105e59a00")
char g_105e59a0[64];
#pragma bss_seg()
// 0x105e59e0 +32
#pragma bss_seg(".bss$105e59e00")
namespace lifted { char g_105e59e0; }
#pragma bss_seg(".bss$105e59e01")
char pcd_fill_105e59e0[28];
#pragma bss_seg()
// 0x105e5a00 +64
#pragma bss_seg(".bss$105e5a000")
char g_105e5a00[64];
#pragma bss_seg()
// 0x105e5a40 +60
#pragma bss_seg(".bss$105e5a400")
namespace lifted { char g_105e5a40; }
#pragma bss_seg(".bss$105e5a401")
char pcd_fill_105e5a40[56];
#pragma bss_seg()
// 0x105e5a7c +44; also ?g_105e5a7c@@3UPool@@A ?g_105e5a7c@@3UPoolV_101344c0@@A
#pragma bss_seg(".bss$105e5a7c0")
char g_105e5a7c[44];
#pragma bss_seg(".bss$105e5a7c1")
char pcd_fill_105e5a7c[4];
#pragma bss_seg()
// 0x105e5aac +44; also ?g_105e5aac@@3UPool@@A ?g_105e5aac@@3UPoolV@@A
#pragma bss_seg(".bss$105e5aac0")
char g_105e5aac[44];
#pragma bss_seg()
// 0x105e5d70 +4; also ?g_105e5d70@block_10137520@@3HA ?g_105e5d70@lifted@@3HA
#pragma bss_seg(".bss$105e5d700")
int g_105e5d70;
#pragma bss_seg()
// 0x105e5d74 +4; also ?g_105e5d74@block_10137520@@3HA ?g_105e5d74@lifted@@3HA
#pragma bss_seg(".bss$105e5d740")
int g_105e5d74;
#pragma bss_seg()
// 0x105e5d78 +4; also ?g_105e5d78@block_10137520@@3HA ?g_105e5d78@lifted@@3HA
#pragma bss_seg(".bss$105e5d780")
int g_105e5d78;
#pragma bss_seg()
// 0x105e5d7c +4; also ?g_105e5d7c@block_10137520@@3HA ?g_105e5d7c@lifted@@3HA
#pragma bss_seg(".bss$105e5d7c0")
int g_105e5d7c;
#pragma bss_seg()
// 0x105e5d80 +12; also ?g_105e5d80@lifted@@3DA
#pragma bss_seg(".bss$105e5d800")
bool g_105e5d80;
#pragma bss_seg(".bss$105e5d801")
char pcd_fill_105e5d80[12];
#pragma bss_seg()
// 0x105e69a0 +256
#pragma bss_seg(".bss$105e69a00")
char g_105e69a0[256];
#pragma bss_seg()
// 0x105e6aa0 +1024
#pragma bss_seg(".bss$105e6aa00")
namespace lifted { char g_105e6aa0; }
#pragma bss_seg(".bss$105e6aa01")
char pcd_fill_105e6aa0[1016];
#pragma bss_seg()
// 0x105e70b0 +8
#pragma bss_seg(".bss$105e70b00")
bool g_105e70b0;
#pragma bss_seg(".bss$105e70b01")
char pcd_fill_105e70b0[4];
#pragma bss_seg()
// 0x105e70b8 +1024; also ?g_105e70b8@@3PADA
#pragma bss_seg(".bss$105e70b80")
unsigned char g_105e70b8[1024];
#pragma bss_seg()
// 0x105e74b8 +4
#pragma bss_seg(".bss$105e74b80")
int g_105e74b8;
#pragma bss_seg()
// 0x105e74bc +4; also ?g_105e74bc@@3PAXA
#pragma bss_seg(".bss$105e74bc0")
IFS1013a5c0 *g_105e74bc;
#pragma bss_seg(".bss$105e74bc1")
char pcd_fill_105e74bc[4];
#pragma bss_seg()
// 0x105e74d4 +4; also ?g_105e74d4@@3PAUStrTable@@A
#pragma bss_seg(".bss$105e74d40")
Pool *g_105e74d4;
#pragma bss_seg()
// 0x105e74d8 +4; also ?g_105e74d8@lifted@@3HA
#pragma bss_seg(".bss$105e74d80")
CUnknown1024b2d0 *g_105e74d8;
#pragma bss_seg()
// 0x105e74dc +12
#pragma bss_seg(".bss$105e74dc0")
char g_105e74dc;
#pragma bss_seg(".bss$105e74dc1")
char pcd_fill_105e74dc[8];
#pragma bss_seg()
// 0x105e7500 +472; also ?g_105e7500@lifted@@3HA
#pragma bss_seg(".bss$105e75000")
int g_105e7500;
#pragma bss_seg(".bss$105e75001")
char pcd_fill_105e7500[464];
#pragma bss_seg()
// 0x105e76d8 +124
#pragma bss_seg(".bss$105e76d80")
char g_105e76d8[124];
#pragma bss_seg()
// 0x105e775c +4
#pragma bss_seg(".bss$105e775c0")
int g_105e775c;
#pragma bss_seg()
// 0x105e7760 +28; also ?g_105e7760@@3PAPADA ?g_105e7760@@3PAPAUIdRec@@A ?g_105e7760@@3PAPAUNameRec8@@A ?g_105e7760@@3PAPAUNameRec8_101433c0@@A ?g_105e7760@@3PAPAUNameRecV@@A ?g_105e7760@@3PAPAUNameRec_10144540@@A ?g_105e7760@@3PAPAXA
#pragma bss_seg(".bss$105e77600")
CUnknown101439f0 *g_105e7760[7];
#pragma bss_seg()
// 0x105e777c +4
#pragma bss_seg(".bss$105e777c0")
namespace lifted { char g_105e777c; }
#pragma bss_seg()
// 0x105e7788 +4
#pragma bss_seg(".bss$105e77880")
int g_105e7788;
#pragma bss_seg()
// 0x105e778c +8; also ?g_105e778c@@3PAPAVCUnknown10141350@@A
#pragma bss_seg(".bss$105e778c0")
CUnknown10141210 *g_105e778c[2];
#pragma bss_seg()
// 0x105e77a4 +44; also ?g_105e77a4@@3PAY02HA
#pragma bss_seg(".bss$105e77a40")
char g_105e77a4[44];
#pragma bss_seg()
// 0x105e77d8 +4
#pragma bss_seg(".bss$105e77d80")
int g_105e77d8;
#pragma bss_seg()
// 0x105e77dc +4; also ?g_105e77dc@@3PAPAUBigV@@A
#pragma bss_seg(".bss$105e77dc0")
BigV_10142340 * *g_105e77dc;
#pragma bss_seg()
// 0x105e77e0 +4
#pragma bss_seg(".bss$105e77e00")
int g_105e77e0;
#pragma bss_seg()
// 0x105e77e4 +4; also ?g_105e77e4@@3USub1@@A ?g_105e77e4@@3UXOwner@@A
#pragma bss_seg(".bss$105e77e40")
char g_105e77e4[4];
#pragma bss_seg()
// 0x105e77e8 +4
#pragma bss_seg(".bss$105e77e80")
int g_105e77e8;
#pragma bss_seg()
// 0x105e77ec +4
#pragma bss_seg(".bss$105e77ec0")
int g_105e77ec;
#pragma bss_seg()
// 0x105e77f0 +4; also ?g_105e77f0@@3PAPAUNameRec4_101433c0@@A ?g_105e77f0@@3PAPAXA
#pragma bss_seg(".bss$105e77f00")
CUnknown10142e50 * *g_105e77f0;
#pragma bss_seg()
// 0x105e77f4 +4
#pragma bss_seg(".bss$105e77f40")
namespace lifted { int g_105e77f4; }
#pragma bss_seg()
// 0x105e77f8 +4; also ?g_105e77f8@@3UCWinnerMgr_10143e30@@A ?g_105e77f8@@3USub2@@A
#pragma bss_seg(".bss$105e77f80")
char g_105e77f8[4];
#pragma bss_seg()
// 0x105e77fc +4
#pragma bss_seg(".bss$105e77fc0")
int g_105e77fc;
#pragma bss_seg()
// 0x105e7800 +4
#pragma bss_seg(".bss$105e78000")
int g_105e7800;
#pragma bss_seg()
// 0x105e7804 +4
#pragma bss_seg(".bss$105e78040")
CUnknown10143500 * *g_105e7804;
#pragma bss_seg()
// 0x105e7808 +136
#pragma bss_seg(".bss$105e78080")
char g_105e7808[136];
#pragma bss_seg()
// 0x105e7890 +128
#pragma bss_seg(".bss$105e78900")
char g_105e7890[128];
#pragma bss_seg()
// 0x105e7930 +4; also ?g_105e7930@@3PBDB
#pragma bss_seg(".bss$105e79300")
char g_105e7930[4];
#pragma bss_seg()
// 0x105e7934 +36; also ?g_105e7934@@3PBDB
#pragma bss_seg(".bss$105e79340")
char g_105e7934[36];
#pragma bss_seg()
// 0x105e7958 +412
#pragma bss_seg(".bss$105e79580")
char g_105e7958[412];
#pragma bss_seg()
// 0x105e7af4 +4
#pragma bss_seg(".bss$105e7af40")
int g_105e7af4;
#pragma bss_seg()
// 0x105e7af8 +4
#pragma bss_seg(".bss$105e7af80")
int g_105e7af8;
#pragma bss_seg()
// 0x105e7afc +40
#pragma bss_seg(".bss$105e7afc0")
int g_105e7afc[10];
#pragma bss_seg()
// 0x105e7b24 +4; also ?g_105e7b24@@3P6AXPAUCRoll_10145660@@@ZA ?g_105e7b24@lifted@@3HA
#pragma bss_seg(".bss$105e7b240")
char g_105e7b24[4];
#pragma bss_seg()
// 0x105e7b38 +1380
#pragma bss_seg(".bss$105e7b380")
char g_105e7b38[1380];
#pragma bss_seg()
// 0x105e80f4 +4; also ?g_105e80f4@@3PAUGObj105e80f4@@A ?g_105e80f4@@3PAVCUnknown101e0940@@A ?g_105e80f4@@3PAVCUnknown101e09c0@@A
#pragma bss_seg(".bss$105e80f40")
CUnknown101e0f00Entry *g_105e80f4;
#pragma bss_seg()
// 0x105e80f8 +8
#pragma bss_seg(".bss$105e80f80")
IKVNodeView *g_105e80f8;
#pragma bss_seg(".bss$105e80f81")
char pcd_fill_105e80f8[4];
#pragma bss_seg()
// 0x105e8100 +32
#pragma bss_seg(".bss$105e81000")
int g_105e8100;
#pragma bss_seg(".bss$105e81001")
char pcd_fill_105e8100[28];
#pragma bss_seg()
// 0x105e8120 +16; also ?g_105e8120@@3UCFallTuning@@A ?g_105e8120@@3UCUnknown1014cf80@@A ?g_105e8120@@3VCUnknown1014d030@@A ?g_105e8120@@3VCUnknown10739d08@@A ?g_105e8120@lifted@@3DA
#pragma bss_seg(".bss$105e81200")
char g_105e8120[16];
#pragma bss_seg()
// 0x105e8130 +8; also ?g_105e8130@@3PBDB
#pragma bss_seg(".bss$105e81300")
char g_105e8130[8];
#pragma bss_seg()
// 0x105e8138 +4
#pragma bss_seg(".bss$105e81380")
int g_105e8138;
#pragma bss_seg()
// 0x105e813c +984; also ?g_105e813c@@3PAPAUCVFeat_10145660@@A ?g_105e813c@@3PAPAUCVFeat_1017ce20@@A ?g_105e813c@@3PAPAUELEM@@A ?g_105e813c@@3PAPAUFeatRec_1017dc20@@A ?g_105e813c@@3PAPAUFeatView_101608a0@@A ?g_105e813c@@3PAPAUVBStatRec@@A ?g_105e813c@@3PAPAUVFeatRec_10180e20@@A ?g_105e813c@@3PAPAUVIIStatRec@@A ?g_105e813c@@3PAPAVCUnknown1014ada0@@A
#pragma bss_seg(".bss$105e813c0")
CVFeat_1017c9e0 *g_105e813c[1];
#pragma bss_seg(".bss$105e813c1")
char pcd_fill_105e813c[980];
#pragma bss_seg()
// 0x105e8514 +48; also ?g_105e8514@@3P6AXHHHH@ZA ?g_105e8514@lifted@@3HA
#pragma bss_seg(".bss$105e85140")
char g_105e8514[48];
#pragma bss_seg(".bss$105e85141")
char pcd_fill_105e8514[4];
#pragma bss_seg()
// 0x105e8548 +12; also ?g_105e8548@@3UClanList_105e8548@@A
#pragma bss_seg(".bss$105e85480")
int g_105e8548;
#pragma bss_seg(".bss$105e85481")
char pcd_fill_105e8548[8];
#pragma bss_seg()
// 0x105e8554 +4; also ?g_105e8554@@3PBDB
#pragma bss_seg(".bss$105e85540")
char g_105e8554[4];
#pragma bss_seg(".bss$105e85541")
char pcd_fill_105e8554[4];
#pragma bss_seg()
// 0x105e856c +4
#pragma bss_seg(".bss$105e856c0")
int g_105e856c;
#pragma bss_seg()
// 0x105e8570 +4; also ?g_105e8570@@3PAPAUCBotchName@@A ?g_105e8570@@3PAPAUItemV14@@A ?g_105e8570@@3PAPAUItemV_1014fd00@@A
#pragma bss_seg(".bss$105e85700")
int * *g_105e8570;
#pragma bss_seg(".bss$105e85701")
char pcd_fill_105e8570[4];
#pragma bss_seg()
// 0x105e8580 +8; also ?g_105e8580@@3PBDB
#pragma bss_seg(".bss$105e85800")
char g_105e8580[8];
#pragma bss_seg()
// 0x105e8588 +4
#pragma bss_seg(".bss$105e85880")
int g_105e8588;
#pragma bss_seg()
// 0x105e858c +4; also ?g_105e858c@@3PAPAHA ?g_105e858c@@3PAPAVCEntryY@@A
#pragma bss_seg(".bss$105e858c0")
CInvSectionName * *g_105e858c;
#pragma bss_seg(".bss$105e858c1")
char pcd_fill_105e858c[4];
#pragma bss_seg()
// 0x105e85a4 +4; also ?g_105e85a4@@3HA ?g_105e85a4@@3UNamedList_101a3eb0@@A
#pragma bss_seg(".bss$105e85a40")
char g_105e85a4[4];
#pragma bss_seg()
// 0x105e85a8 +4
#pragma bss_seg(".bss$105e85a80")
WeaponNamedRec * *g_105e85a8;
#pragma bss_seg(".bss$105e85a81")
char pcd_fill_105e85a8[4];
#pragma bss_seg()
// 0x105e85c0 +4
#pragma bss_seg(".bss$105e85c00")
int g_105e85c0;
#pragma bss_seg()
// 0x105e85c4 +4; also ?g_105e85c4@@3PAPAVCUnknown10150700@@A
#pragma bss_seg(".bss$105e85c40")
SNamedEntry1015f600 * *g_105e85c4;
#pragma bss_seg(".bss$105e85c41")
char pcd_fill_105e85c4[4];
#pragma bss_seg()
// 0x105e85dc +4
#pragma bss_seg(".bss$105e85dc0")
int g_105e85dc;
#pragma bss_seg()
// 0x105e85e0 +4; also ?g_105e85e0@@3PAPAUSNameEntryX@@A ?g_105e85e0@@3PAPAUVIIItemTypeRec@@A ?g_105e85e0@@3PAPAVCUnknown1014f1d0@@A
#pragma bss_seg(".bss$105e85e00")
SNameEntry10259f80 * *g_105e85e0;
#pragma bss_seg()
// 0x105e85ec +8; also ?g_105e85ec@@3UClanRecordTableV@@A
#pragma bss_seg(".bss$105e85ec0")
char g_105e85ec[8];
#pragma bss_seg()
// 0x105e85f4 +4; also ?g_105e85f4@@3URecordList_105e85f4@@A
#pragma bss_seg(".bss$105e85f40")
char g_105e85f4[4];
#pragma bss_seg()
// 0x105e85f8 +4
#pragma bss_seg(".bss$105e85f80")
int g_105e85f8;
#pragma bss_seg()
// 0x105e85fc +4; also ?g_105e85fc@@3PAPAUEquipPkg_1013f490@@A ?g_105e85fc@@3PAPAUStrRec@@A
#pragma bss_seg(".bss$105e85fc0")
CUnknown101ed170 * *g_105e85fc;
#pragma bss_seg(".bss$105e85fc1")
char pcd_fill_105e85fc[4];
#pragma bss_seg()
// 0x105e8614 +4
#pragma bss_seg(".bss$105e86140")
int g_105e8614;
#pragma bss_seg()
// 0x105e8618 +4; also ?g_105e8618@@3PAPAVCUnknown10150220@@A
#pragma bss_seg(".bss$105e86180")
SNamedEntry1015f520 * *g_105e8618;
#pragma bss_seg(".bss$105e86181")
char pcd_fill_105e8618[4];
#pragma bss_seg()
// 0x105e8630 +4; also ?g_105e8630@@3HA ?g_105e8630@@3UNamedList_101a3eb0@@A
#pragma bss_seg(".bss$105e86300")
char g_105e8630[4];
#pragma bss_seg()
// 0x105e8634 +4
#pragma bss_seg(".bss$105e86340")
WeaponNamedRec * *g_105e8634;
#pragma bss_seg()
// 0x105e8638 +4; also ?g_105e8638@@3P6AXPAUCUnknown1014f6c0@@H@ZA ?g_105e8638@lifted@@3HA
#pragma bss_seg(".bss$105e86380")
char g_105e8638[4];
#pragma bss_seg()
// 0x105e863c +4; also ?g_105e863c@@3P6AXPAXHH@ZA ?g_105e863c@lifted@@3HA
#pragma bss_seg(".bss$105e863c0")
char g_105e863c[4];
#pragma bss_seg()
// 0x105e8640 +4; also ?g_105e8640@@3P6APADHH@ZA ?g_105e8640@lifted@@3HA
#pragma bss_seg(".bss$105e86400")
char g_105e8640[4];
#pragma bss_seg()
// 0x105e8644 +4; also ?g_105e8644@@3P6APBDPAXHH@ZA ?g_105e8644@lifted@@3HA
#pragma bss_seg(".bss$105e86440")
char g_105e8644[4];
#pragma bss_seg()
// 0x105e8648 +4; also ?g_105e8648@@3P6AXPAUCUnknown1014f6c0@@H@ZA ?g_105e8648@lifted@@3HA
#pragma bss_seg(".bss$105e86480")
char g_105e8648[4];
#pragma bss_seg()
// 0x105e864c +4; also ?g_105e864c@@3P6AXPAUCUnknown1014f6c0@@H@ZA ?g_105e864c@lifted@@3HA
#pragma bss_seg(".bss$105e864c0")
char g_105e864c[4];
#pragma bss_seg()
// 0x105e8650 +4; also ?g_105e8650@@3P6AXPAUCUnknown1014f6c0@@H@ZA ?g_105e8650@lifted@@3HA
#pragma bss_seg(".bss$105e86500")
char g_105e8650[4];
#pragma bss_seg()
// 0x105e8654 +4; also ?g_105e8654@@3P6AXPAUCUnknown1014f6c0@@H@ZA ?g_105e8654@lifted@@3HA
#pragma bss_seg(".bss$105e86540")
char g_105e8654[4];
#pragma bss_seg()
// 0x105e8658 +4; also ?g_105e8658@@3P6A_NPAXH@ZA ?g_105e8658@lifted@@3HA
#pragma bss_seg(".bss$105e86580")
char g_105e8658[4];
#pragma bss_seg()
// 0x105e865c +4; also ?g_105e865c@@3P6A_NPAXHH@ZA ?g_105e865c@lifted@@3HA
#pragma bss_seg(".bss$105e865c0")
char g_105e865c[4];
#pragma bss_seg()
// 0x105e8660 +4; also ?g_105e8660@@3P6A_NXZA ?g_105e8660@lifted@@3HA
#pragma bss_seg(".bss$105e86600")
char g_105e8660[4];
#pragma bss_seg()
// 0x105e8664 +4; also ?g_105e8664@@3P6A_NXZA ?g_105e8664@lifted@@3HA
#pragma bss_seg(".bss$105e86640")
char g_105e8664[4];
#pragma bss_seg(".bss$105e86641")
char pcd_fill_105e8664[4];
#pragma bss_seg()
// 0x105e867c +132
#pragma bss_seg(".bss$105e867c0")
char g_105e867c;
#pragma bss_seg(".bss$105e867c1")
char pcd_fill_105e867c[128];
#pragma bss_seg()
// 0x105e88d0 +264
#pragma bss_seg(".bss$105e88d00")
char g_105e88d0[264];
#pragma bss_seg()
// 0x105e89d8 +128
#pragma bss_seg(".bss$105e89d80")
char g_105e89d8[128];
#pragma bss_seg(".bss$105e89d81")
char pcd_fill_105e89d8[4];
#pragma bss_seg()
// 0x105e8a74 +4
#pragma bss_seg(".bss$105e8a740")
char const * *g_105e8a74;
#pragma bss_seg()
// 0x105e8a78 +20
#pragma bss_seg(".bss$105e8a780")
char const *g_105e8a78[5];
#pragma bss_seg()
// 0x105e8a8c +24
#pragma bss_seg(".bss$105e8a8c0")
int g_105e8a8c[6];
#pragma bss_seg()
// 0x105e8aa4 +4
#pragma bss_seg(".bss$105e8aa40")
int g_105e8aa4;
#pragma bss_seg()
// 0x105e8aa8 +32
#pragma bss_seg(".bss$105e8aa80")
int g_105e8aa8;
#pragma bss_seg(".bss$105e8aa81")
char pcd_fill_105e8aa8[28];
#pragma bss_seg()
// 0x105e8ac8 +64; also ?g_105e8ac8@@3PADA
#pragma bss_seg(".bss$105e8ac80")
char g_105e8ac8;
#pragma bss_seg(".bss$105e8ac81")
char pcd_fill_105e8ac8[60];
#pragma bss_seg()
// 0x105e8b08 +8192
#pragma bss_seg(".bss$105e8b080")
int g_105e8b08;
#pragma bss_seg(".bss$105e8b081")
char pcd_fill_105e8b08[8184];
#pragma bss_seg()
// 0x105eab08 +2048; also ?g_105eab08@@3PAY0EA@DA
#pragma bss_seg(".bss$105eab080")
char g_105eab08[2048];
#pragma bss_seg()
// 0x105eb308 +48; also ?g_105eb308@@3UPool@@A
#pragma bss_seg(".bss$105eb3080")
char g_105eb308[48];
#pragma bss_seg()
// 0x105eb338 +8
#pragma bss_seg(".bss$105eb3380")
int g_105eb338;
#pragma bss_seg(".bss$105eb3381")
char pcd_fill_105eb338[4];
#pragma bss_seg()
// 0x105eb340 +260
#pragma bss_seg(".bss$105eb3400")
char g_105eb340[260];
#pragma bss_seg(".bss$105eb3401")
char pcd_fill_105eb340[4];
#pragma bss_seg()
// 0x105eb458 +20; also ?g_105eb458@@3UList101a5c30@@A
#pragma bss_seg(".bss$105eb4580")
char g_105eb458[20];
#pragma bss_seg(".bss$105eb4581")
char pcd_fill_105eb458[4];
#pragma bss_seg()
// 0x105eb4c0 +264
#pragma bss_seg(".bss$105eb4c00")
char g_105eb4c0[264];
#pragma bss_seg()
// 0x105f8868 +264
#pragma bss_seg(".bss$105f88680")
char g_105f8868[264];
#pragma bss_seg()
// 0x105f8970 +260
#pragma bss_seg(".bss$105f89700")
char g_105f8970[260];
#pragma bss_seg(".bss$105f89701")
char pcd_fill_105f8970[4];
#pragma bss_seg()
// 0x105f8ac8 +208
#pragma bss_seg(".bss$105f8ac80")
char g_105f8ac8[208];
#pragma bss_seg()
// 0x105f8ba8 +12
#pragma bss_seg(".bss$105f8ba80")
char g_105f8ba8[12];
#pragma bss_seg()
// 0x105f8bb4 +24
#pragma bss_seg(".bss$105f8bb40")
char const *g_105f8bb4[6];
#pragma bss_seg()
// 0x105f8bcc +92; also ?g_105f8bcc@@3PBDB
#pragma bss_seg(".bss$105f8bcc0")
char g_105f8bcc[4];
#pragma bss_seg(".bss$105f8bcc1")
char pcd_fill_105f8bcc[88];
#pragma bss_seg()
// 0x105f8c28 +4
#pragma bss_seg(".bss$105f8c280")
namespace lifted { int g_105f8c28; }
#pragma bss_seg()
// 0x105f8c2c +4
#pragma bss_seg(".bss$105f8c2c0")
namespace lifted { int g_105f8c2c; }
#pragma bss_seg()
// 0x105f8c30 +4
#pragma bss_seg(".bss$105f8c300")
namespace lifted { int g_105f8c30; }
#pragma bss_seg()
// 0x105f8c34 +4
#pragma bss_seg(".bss$105f8c340")
namespace lifted { int g_105f8c34; }
#pragma bss_seg()
// 0x105f8c38 +4
#pragma bss_seg(".bss$105f8c380")
namespace lifted { int g_105f8c38; }
#pragma bss_seg()
// 0x105f8c3c +4
#pragma bss_seg(".bss$105f8c3c0")
namespace lifted { int g_105f8c3c; }
#pragma bss_seg()
// 0x105f8c40 +4
#pragma bss_seg(".bss$105f8c400")
namespace lifted { int g_105f8c40; }
#pragma bss_seg()
// 0x105f8c44 +4
#pragma bss_seg(".bss$105f8c440")
namespace lifted { int g_105f8c44; }
#pragma bss_seg()
// 0x105f8c48 +24
#pragma bss_seg(".bss$105f8c480")
namespace lifted { int g_105f8c48; }
#pragma bss_seg(".bss$105f8c481")
char pcd_fill_105f8c48[24];
#pragma bss_seg()
// 0x105f8c64 +32
#pragma bss_seg(".bss$105f8c640")
int g_105f8c64;
#pragma bss_seg(".bss$105f8c641")
char pcd_fill_105f8c64[28];
#pragma bss_seg()
// 0x105f8c84 +52; also ?g_105f8c84@@3PBDB
#pragma bss_seg(".bss$105f8c840")
char g_105f8c84[52];
#pragma bss_seg()
// 0x105f8cb8 +80
#pragma bss_seg(".bss$105f8cb80")
char g_105f8cb8[80];
#pragma bss_seg()
// 0x105f8d08 +360
#pragma bss_seg(".bss$105f8d080")
char g_105f8d08[360];
#pragma bss_seg()
// 0x105f8e70 +68
#pragma bss_seg(".bss$105f8e700")
int g_105f8e70[17];
#pragma bss_seg()
// 0x105f8eb4 +48
#pragma bss_seg(".bss$105f8eb40")
char g_105f8eb4[48];
#pragma bss_seg()
// 0x105f8ee4 +340
#pragma bss_seg(".bss$105f8ee40")
char g_105f8ee4[4];
#pragma bss_seg(".bss$105f8ee41")
char pcd_fill_105f8ee4[336];
#pragma bss_seg()
// 0x105f9038 +128
#pragma bss_seg(".bss$105f90380")
char g_105f9038[128];
#pragma bss_seg(".bss$105f90381")
char pcd_fill_105f9038[4];
#pragma bss_seg()
// 0x105f90bc +32
#pragma bss_seg(".bss$105f90bc0")
int g_105f90bc;
#pragma bss_seg(".bss$105f90bc1")
char pcd_fill_105f90bc[28];
#pragma bss_seg()
// 0x105f90dc +52; also ?g_105f90dc@@3PBDB
#pragma bss_seg(".bss$105f90dc0")
char g_105f90dc[52];
#pragma bss_seg()
// 0x105f9110 +132
#pragma bss_seg(".bss$105f91100")
char g_105f9110[132];
#pragma bss_seg()
// 0x105f9194 +52
#pragma bss_seg(".bss$105f91940")
char g_105f9194[52];
#pragma bss_seg(".bss$105f91941")
char pcd_fill_105f9194[4];
#pragma bss_seg()
// 0x105f91ec +52; also ?g_105f91ec@@3PBDB
#pragma bss_seg(".bss$105f91ec0")
char g_105f91ec[52];
#pragma bss_seg(".bss$105f91ec1")
char pcd_fill_105f91ec[4];
#pragma bss_seg()
// 0x105f9224 +32
#pragma bss_seg(".bss$105f92240")
int g_105f9224;
#pragma bss_seg(".bss$105f92241")
char pcd_fill_105f9224[28];
#pragma bss_seg()
// 0x105f9244 +60; also ?g_105f9244@@3PBDB
#pragma bss_seg(".bss$105f92440")
char g_105f9244[60];
#pragma bss_seg(".bss$105f92441")
char pcd_fill_105f9244[4];
#pragma bss_seg()
// 0x105f9284 +196
#pragma bss_seg(".bss$105f92840")
StatMgr *g_105f9284;
#pragma bss_seg(".bss$105f92841")
char pcd_fill_105f9284[196];
#pragma bss_seg()
// 0x105f934c +64
#pragma bss_seg(".bss$105f934c0")
StatMgr *g_105f934c;
#pragma bss_seg(".bss$105f934c1")
char pcd_fill_105f934c[60];
#pragma bss_seg()
// 0x105f938c +4; also ?g_105f938c@@3P6AHPAVCVDmg_t@@HH@ZA
#pragma bss_seg(".bss$105f938c0")
int g_105f938c;
#pragma bss_seg()
// 0x105f9390 +4; also ?g_105f9390@@3P6A_NPAVCVDmg_t@@H@ZA
#pragma bss_seg(".bss$105f93900")
int g_105f9390;
#pragma bss_seg()
// 0x105f9394 +4; also ?g_105f9394@@3P6AXPAVCVStatAction_t@@PBD@ZA
#pragma bss_seg(".bss$105f93940")
int g_105f9394;
#pragma bss_seg()
// 0x105f9398 +4; also ?g_105f9398@@3P6AXPAUVStatActionV@@HHHH@ZA
#pragma bss_seg(".bss$105f93980")
int g_105f9398;
#pragma bss_seg()
// 0x105f939c +4; also ?g_105f939c@@3P6AXPAXHHH@ZA
#pragma bss_seg(".bss$105f939c0")
int g_105f939c;
#pragma bss_seg()
// 0x105f93a0 +32; also ?g_105f93a0@@3P6AXPAXHHH@ZA
#pragma bss_seg(".bss$105f93a00")
int g_105f93a0;
#pragma bss_seg(".bss$105f93a01")
char pcd_fill_105f93a0[28];
#pragma bss_seg()
// 0x105f9408 +24; also ?g_105f9408@@3PAY0M@DA
#pragma bss_seg(".bss$105f94080")
char g_105f9408[24];
#pragma bss_seg()
// 0x105f9420 +512
#pragma bss_seg(".bss$105f94200")
char g_105f9420[512];
#pragma bss_seg()
// 0x105f9620 +512
#pragma bss_seg(".bss$105f96200")
char g_105f9620[512];
#pragma bss_seg()
// 0x105f9820 +4
#pragma bss_seg(".bss$105f98200")
int g_105f9820;
#pragma bss_seg()
// 0x105f9824 +4
#pragma bss_seg(".bss$105f98240")
namespace lifted { int g_105f9824; }
#pragma bss_seg()
// 0x105f9828 +4
#pragma bss_seg(".bss$105f98280")
int g_105f9828;
#pragma bss_seg()
// 0x105f982c +4
#pragma bss_seg(".bss$105f982c0")
int g_105f982c;
#pragma bss_seg()
// 0x105f9830 +44; also ?g_105f9830@@3P6AXXZA ?g_105f9830@lifted@@3HA
#pragma bss_seg(".bss$105f98300")
char g_105f9830[44];
#pragma bss_seg()
// 0x105f986c +4; also ?g_105f986c@@3P6AXPAUCVDmgBlock16_t@@PBD@ZA ?g_105f986c@lifted@@3HA
#pragma bss_seg(".bss$105f986c0")
char g_105f986c[4];
#pragma bss_seg()
// 0x105f9870 +128
#pragma bss_seg(".bss$105f98700")
char g_105f9870[128];
#pragma bss_seg()
// 0x105f98f0 +128
#pragma bss_seg(".bss$105f98f00")
char g_105f98f0[128];
#pragma bss_seg(".bss$105f98f01")
char pcd_fill_105f98f0[4];
#pragma bss_seg()
// 0x105f9994 +64
#pragma bss_seg(".bss$105f99940")
G105V *g_105f9994;
#pragma bss_seg(".bss$105f99941")
char pcd_fill_105f9994[64];
#pragma bss_seg()
// 0x105f99d8 +8; also ?g_105f99d8@@3PAUCGlobal_105f99d8@@A ?g_105f99d8@@3PAUClientModeRV@@A ?g_105f99d8@@3PAUEng@@A ?g_105f99d8@@3PAUIClientMode11@@A ?g_105f99d8@@3PAUIClientModeV@@A ?g_105f99d8@@3PAUIClientMode_101997e0@@A ?g_105f99d8@@3PAUIClientMode_105f99d8@@A ?g_105f99d8@@3PAUIGlobal_105f99d8@@A ?g_105f99d8@@3PAUIHudObj_100f1c50@@A ?g_105f99d8@@3PAULeafView@@A ?g_105f99d8@@3PAUMode_100f29d0@@A ?g_105f99d8@@3PAUObjB1@@A ?g_105f99d8@@3PAUScrV7@@A ?g_105f99d8@@3PAUV14@@A ?g_105f99d8@@3PAUVInit13@@A ?g_105f99d8@@3PAVVt105f99d8@@A ?g_105f99d8@lifted@@3HA
#pragma bss_seg(".bss$105f99d80")
IClientMode *g_105f99d8;
#pragma bss_seg(".bss$105f99d81")
char pcd_fill_105f99d8[8];
#pragma bss_seg()
// 0x105f9a0c +4; also ?g_105f9a0c@@3UCExperienceAward@@A ?g_105f9a0c@lifted@@3HA
#pragma bss_seg(".bss$105f9a0c0")
char g_105f9a0c[4];
#pragma bss_seg()
// 0x105f9a10 +4
#pragma bss_seg(".bss$105f9a100")
namespace lifted { int g_105f9a10; }
#pragma bss_seg()
// 0x105f9a14 +4
#pragma bss_seg(".bss$105f9a140")
namespace lifted { int g_105f9a14; }
#pragma bss_seg()
// 0x105f9a18 +4096
#pragma bss_seg(".bss$105f9a180")
char g_105f9a18[4096];
#pragma bss_seg(".bss$105f9a181")
char pcd_fill_105f9a18[4];
#pragma bss_seg()
// 0x105faa34 +68
#pragma bss_seg(".bss$105faa340")
CUnkMgr *g_105faa34;
#pragma bss_seg(".bss$105faa341")
char pcd_fill_105faa34[68];
#pragma bss_seg()
// 0x105faa84 +68
#pragma bss_seg(".bss$105faa840")
IA10164e00 *g_105faa84;
#pragma bss_seg(".bss$105faa841")
char pcd_fill_105faa84[68];
#pragma bss_seg()
// 0x105faacc +64
#pragma bss_seg(".bss$105faacc0")
V105faacc *g_105faacc;
#pragma bss_seg(".bss$105faacc1")
char pcd_fill_105faacc[60];
#pragma bss_seg()
// 0x105fab3c +64
#pragma bss_seg(".bss$105fab3c0")
ConVar *g_105fab3c;
#pragma bss_seg(".bss$105fab3c1")
char pcd_fill_105fab3c[60];
#pragma bss_seg()
// 0x105fab8c +68
#pragma bss_seg(".bss$105fab8c0")
ConVar *g_105fab8c;
#pragma bss_seg(".bss$105fab8c1")
char pcd_fill_105fab8c[64];
#pragma bss_seg()
// 0x105fabd0 +252
#pragma bss_seg(".bss$105fabd00")
double *g_105fabd0;
#pragma bss_seg(".bss$105fabd01")
char pcd_fill_105fabd0[244];
#pragma bss_seg()
// 0x105faccc +4
#pragma bss_seg(".bss$105faccc0")
int g_105faccc;
#pragma bss_seg()
// 0x105facd0 +4
#pragma bss_seg(".bss$105facd00")
namespace lifted { char g_105facd0; }
#pragma bss_seg(".bss$105facd01")
char pcd_fill_105facd0[4];
#pragma bss_seg()
// 0x105fad00 +4; also ?g_105fad00@@3ULoadState_@@A
#pragma bss_seg(".bss$105fad000")
char g_105fad00[4];
#pragma bss_seg()
// 0x105fad04 +4
#pragma bss_seg(".bss$105fad040")
LDTip *g_105fad04;
#pragma bss_seg()
// 0x105fad08 +4
#pragma bss_seg(".bss$105fad080")
bool g_105fad08;
#pragma bss_seg()
// 0x105fad0c +4
#pragma bss_seg(".bss$105fad0c0")
float g_105fad0c;
#pragma bss_seg(".bss$105fad0c1")
char pcd_fill_105fad0c[4];
#pragma bss_seg()
// 0x105fad14 +68
#pragma bss_seg(".bss$105fad140")
ConVar *g_105fad14;
#pragma bss_seg(".bss$105fad141")
char pcd_fill_105fad14[68];
#pragma bss_seg()
// 0x105fad5c +64; also ?g_105fad5c@@3PAUMeasureProfiler@@A
#pragma bss_seg(".bss$105fad5c0")
ConVarA *g_105fad5c;
#pragma bss_seg(".bss$105fad5c1")
char pcd_fill_105fad5c[60];
#pragma bss_seg()
// 0x105fadb4 +68; also ?g_105fadb4@@3PAUNGGlobals@@A ?g_105fadb4@block_10169d40@@3PAUNGGlobals_d40@1@A
#pragma bss_seg(".bss$105fadb40")
ConVar_10169ab0 *g_105fadb4;
#pragma bss_seg(".bss$105fadb41")
char pcd_fill_105fadb4[68];
#pragma bss_seg()
// 0x105fae44 +64; also ?g_105fae44@block_10169d40@@3PAUNObj_d40@1@A
#pragma bss_seg(".bss$105fae440")
NObj *g_105fae44;
#pragma bss_seg(".bss$105fae441")
char pcd_fill_105fae44[60];
#pragma bss_seg()
// 0x105fae84 +4
#pragma bss_seg(".bss$105fae840")
int g_105fae84;
#pragma bss_seg(".bss$105fae841")
char pcd_fill_105fae84[4];
#pragma bss_seg()
// 0x105faed4 +64
#pragma bss_seg(".bss$105faed40")
IVar_10169550 *g_105faed4;
#pragma bss_seg(".bss$105faed41")
char pcd_fill_105faed4[60];
#pragma bss_seg()
// 0x105fb034 +12
#pragma bss_seg(".bss$105fb0340")
int g_105fb034;
#pragma bss_seg(".bss$105fb0341")
char pcd_fill_105fb034[8];
#pragma bss_seg()
// 0x105fb120 +4; also ?g_105fb120@@3PAUINamePanel@@A ?g_105fb120@@3PAUPV@@A
#pragma bss_seg(".bss$105fb1200")
vgui2::TextEntry *g_105fb120;
#pragma bss_seg()
// 0x105fb14c +4; also ?g_105fb14c@@3HA ?g_105fb14c@@3PAUCHost_101713e0@@A ?g_105fb14c@@3PAUCHost_101746b0@@A ?g_105fb14c@@3PAUG13c0@@A ?g_105fb14c@@3PAVCharEditPanel@@A ?g_105fb14c@@3PAXA ?g_105fb14c@lifted@@3HA
#pragma bss_seg(".bss$105fb14c0")
S10171390 *g_105fb14c;
#pragma bss_seg()
// 0x105fb1f8 +4; also ?g_105fb1f8@@3HA ?g_105fb1f8@@3PAVVCharWizardUI@@A
#pragma bss_seg(".bss$105fb1f80")
WizMgr_100d4310 *g_105fb1f8;
#pragma bss_seg()
// 0x105fb1fc +1; also ?g_105fb1fc@@3_NA
#pragma bss_seg(".bss$105fb1fc0")
char g_105fb1fc;
#pragma bss_seg()
// 0x105fb1fd +1; also ?g_105fb1fd@@3_NA
#pragma bss_seg(".bss$105fb1fd0")
char g_105fb1fd;
#pragma bss_seg(".bss$105fb1fd1")
char pcd_fill_105fb1fd[2];
#pragma bss_seg()
// 0x105fb1fe +2; also ?g_105fb1fe@@3EA ?g_105fb1fe@lifted@@3DA
#pragma bss_seg(".bss$105fb1fe0")
char g_105fb1fe;
#pragma bss_seg(".bss$105fb1fe1")
char pcd_fill_105fb1fe[4];
#pragma bss_seg()
// 0x105fb200 +1
#pragma bss_seg(".bss$105fb2000")
char g_105fb200;
#pragma bss_seg()
// 0x105fb201 +7; also ?g_105fb201@@3_NA ?g_105fb201@lifted@@3DA
#pragma bss_seg(".bss$105fb2010")
char g_105fb201;
#pragma bss_seg(".bss$105fb2011")
char pcd_fill_105fb201[4];
#pragma bss_seg()
// 0x105fb29c +68; also ?g_105fb29c@@3PAUIVar_10046170@@A
#pragma bss_seg(".bss$105fb29c0")
ConVar *g_105fb29c;
#pragma bss_seg(".bss$105fb29c1")
char pcd_fill_105fb29c[68];
#pragma bss_seg()
// 0x105fb444 +4
#pragma bss_seg(".bss$105fb4440")
int g_105fb444;
#pragma bss_seg()
// 0x105fb448 +16
#pragma bss_seg(".bss$105fb4480")
int g_105fb448;
#pragma bss_seg(".bss$105fb4481")
char pcd_fill_105fb448[12];
#pragma bss_seg()
// 0x105fb458 +32; also ?g_105fb458@@3PAUCEquipItem_10178790@@A ?g_105fb458@@3PAUEquipSlotV@@A ?g_105fb458@@3PAUS24@@A ?g_105fb458@@3PAVCEquipItem_10178790@@A
#pragma bss_seg(".bss$105fb4580")
EquipItem_10178a50 *g_105fb458;
#pragma bss_seg(".bss$105fb4581")
char pcd_fill_105fb458[28];
#pragma bss_seg()
// 0x105fb478 +364
#pragma bss_seg(".bss$105fb4780")
EquipSlotEntry *g_105fb478;
#pragma bss_seg(".bss$105fb4781")
char pcd_fill_105fb478[356];
#pragma bss_seg()
// 0x105fb5e4 +4
#pragma bss_seg(".bss$105fb5e40")
int g_105fb5e4;
#pragma bss_seg()
// 0x105fb5e8 +4
#pragma bss_seg(".bss$105fb5e80")
int g_105fb5e8;
#pragma bss_seg()
// 0x105fb5ec +4
#pragma bss_seg(".bss$105fb5ec0")
int g_105fb5ec;
#pragma bss_seg()
// 0x105fb5f0 +4; also ?g_105fb5f0@@3PAXA
#pragma bss_seg(".bss$105fb5f00")
int g_105fb5f0;
#pragma bss_seg()
// 0x105fb5f4 +4; also ?g_105fb5f4@lifted@@3HA
#pragma bss_seg(".bss$105fb5f40")
CharEditEquipPanel *g_105fb5f4;
#pragma bss_seg()
// 0x105fb5f8 +8
#pragma bss_seg(".bss$105fb5f80")
int g_105fb5f8;
#pragma bss_seg(".bss$105fb5f81")
char pcd_fill_105fb5f8[4];
#pragma bss_seg()
// 0x105fb600 +64
#pragma bss_seg(".bss$105fb6000")
int g_105fb600[16];
#pragma bss_seg()
// 0x105fb640 +96
#pragma bss_seg(".bss$105fb6400")
int g_105fb640[24];
#pragma bss_seg(".bss$105fb6401")
char pcd_fill_105fb640[4];
#pragma bss_seg()
// 0x105fb6a4 +64
#pragma bss_seg(".bss$105fb6a40")
GObj *g_105fb6a4;
#pragma bss_seg(".bss$105fb6a41")
char pcd_fill_105fb6a4[60];
#pragma bss_seg()
// 0x105fb6e4 +4; also ?g_105fb6e4@@3HA ?g_105fb6e4@@3PAUCStatsPanel_1017ce20@@A ?g_105fb6e4@@3PAUPlayerX@@A ?g_105fb6e4@@3PAUSPan@@A ?g_105fb6e4@@3PAUSPanel@@A ?g_105fb6e4@@3PAUScore_1017c720@@A ?g_105fb6e4@@3PAUStatsData@@A ?g_105fb6e4@@3PAXA ?g_105fb6e4@lifted@@3HA
#pragma bss_seg(".bss$105fb6e40")
CStatsPanel_1017c9e0 *g_105fb6e4;
#pragma bss_seg()
// 0x105fb6e8 +4; also ?g_105fb6e8@@3PAUCStatGroup_1017ce20@@A ?g_105fb6e8@@3PAXA
#pragma bss_seg(".bss$105fb6e80")
CStatGroup_1017c9e0 *g_105fb6e8;
#pragma bss_seg()
// 0x105fb6ec +4; also ?g_105fb6ec@@3PAUCStatGroup_1017ce20@@A ?g_105fb6ec@@3PAXA
#pragma bss_seg(".bss$105fb6ec0")
CStatGroup_1017c9e0 *g_105fb6ec;
#pragma bss_seg()
// 0x105fb6f0 +4; also ?g_105fb6f0@@3PAUCStatGroup_1017ce20@@A ?g_105fb6f0@@3PAXA
#pragma bss_seg(".bss$105fb6f00")
CStatGroup_1017c9e0 *g_105fb6f0;
#pragma bss_seg()
// 0x105fb6f4 +4
#pragma bss_seg(".bss$105fb6f40")
void *g_105fb6f4;
#pragma bss_seg()
// 0x105fb6f8 +4; also ?g_105fb6f8@lifted@@3HA
#pragma bss_seg(".bss$105fb6f80")
void *g_105fb6f8;
#pragma bss_seg()
// 0x105fb6fc +4
#pragma bss_seg(".bss$105fb6fc0")
int g_105fb6fc;
#pragma bss_seg()
// 0x105fb760 +4; also ?g_105fb760@lifted@@3DA
#pragma bss_seg(".bss$105fb7600")
char g_105fb760;
#pragma bss_seg()
// 0x105fb76c +4
#pragma bss_seg(".bss$105fb76c0")
unsigned char g_105fb76c;
#pragma bss_seg()
// 0x105fb770 +4
#pragma bss_seg(".bss$105fb7700")
int g_105fb770;
#pragma bss_seg()
// 0x105fb774 +4
#pragma bss_seg(".bss$105fb7740")
int g_105fb774;
#pragma bss_seg()
// 0x105fb7a8 +4
#pragma bss_seg(".bss$105fb7a80")
int g_105fb7a8;
#pragma bss_seg()
// 0x105fb7dc +4; also ?g_105fb7dc@lifted@@3DA
#pragma bss_seg(".bss$105fb7dc0")
char g_105fb7dc;
#pragma bss_seg()
// 0x105fb7e0 +4; also ?g_105fb7e0@lifted@@3HA
#pragma bss_seg(".bss$105fb7e00")
int g_105fb7e0;
#pragma bss_seg()
// 0x105fb7e4 +4
#pragma bss_seg(".bss$105fb7e40")
char g_105fb7e4;
#pragma bss_seg()
// 0x105fb7e8 +4; also ?g_105fb7e8@@3PAXA ?g_105fb7e8@lifted@@3HA
#pragma bss_seg(".bss$105fb7e80")
int g_105fb7e8;
#pragma bss_seg()
// 0x105fb874 +4; also ?g_105fb874@@3DA ?g_105fb874@lifted@@3DA
#pragma bss_seg(".bss$105fb8740")
unsigned char g_105fb874;
#pragma bss_seg()
// 0x105fb878 +8
#pragma bss_seg(".bss$105fb8780")
int g_105fb878;
#pragma bss_seg(".bss$105fb8781")
char pcd_fill_105fb878[8];
#pragma bss_seg()
// 0x105fba9c +68
#pragma bss_seg(".bss$105fba9c0")
CVarX *g_105fba9c;
#pragma bss_seg(".bss$105fba9c1")
char pcd_fill_105fba9c[68];
#pragma bss_seg()
// 0x105fbae4 +68
#pragma bss_seg(".bss$105fbae40")
CVarX *g_105fbae4;
#pragma bss_seg(".bss$105fbae41")
char pcd_fill_105fbae4[68];
#pragma bss_seg()
// 0x105fbb2c +68
#pragma bss_seg(".bss$105fbb2c0")
CVarX *g_105fbb2c;
#pragma bss_seg(".bss$105fbb2c1")
char pcd_fill_105fbb2c[68];
#pragma bss_seg()
// 0x105fbb74 +64
#pragma bss_seg(".bss$105fbb740")
CUnkIface *g_105fbb74;
#pragma bss_seg(".bss$105fbb741")
char pcd_fill_105fbb74[64];
#pragma bss_seg()
// 0x105fbbe8 +64
#pragma bss_seg(".bss$105fbbe80")
char g_105fbbe8[64];
#pragma bss_seg()
// 0x105fbc28 +4; also ?g_105fbc28@@3P6AXXZA
#pragma bss_seg(".bss$105fbc280")
namespace lifted { int g_105fbc28; }
#pragma bss_seg()
// 0x105fbcfc +4; also ?g_105fbcfc@@3_NA
#pragma bss_seg(".bss$105fbcfc0")
unsigned char g_105fbcfc;
#pragma bss_seg()
// 0x105fbd28 +8; also ?g_105fbd28@@3PAVCVProfPanel@@A
#pragma bss_seg(".bss$105fbd280")
int g_105fbd28;
#pragma bss_seg(".bss$105fbd281")
char pcd_fill_105fbd28[8];
#pragma bss_seg()
// 0x105fbd7c +68
#pragma bss_seg(".bss$105fbd7c0")
ConVar *g_105fbd7c;
#pragma bss_seg(".bss$105fbd7c1")
char pcd_fill_105fbd7c[68];
#pragma bss_seg()
// 0x105fbdc4 +64
#pragma bss_seg(".bss$105fbdc40")
ConVar *g_105fbdc4;
#pragma bss_seg(".bss$105fbdc41")
char pcd_fill_105fbdc4[60];
#pragma bss_seg()
// 0x105fbea4 +64
#pragma bss_seg(".bss$105fbea40")
ConVar *g_105fbea4;
#pragma bss_seg(".bss$105fbea41")
char pcd_fill_105fbea4[60];
#pragma bss_seg()
// 0x105fbee4 +12; also ?g_105fbee4@@3VVector@@A
#pragma bss_seg(".bss$105fbee40")
char g_105fbee4[12];
#pragma bss_seg()
// 0x105fbf38 +4; also ?g_105fbf38@@3UV2850@@A ?g_105fbf38@@3UVR_100f1a10@@A ?g_105fbf38@@3UViewRenderV@@A ?g_105fbf38@@3VCViewRender@@A
#pragma bss_seg(".bss$105fbf380")
char g_105fbf38[4];
#pragma bss_seg()
// 0x105fbf3c +4
#pragma bss_seg(".bss$105fbf3c0")
int g_105fbf3c;
#pragma bss_seg()
// 0x105fbf40 +4
#pragma bss_seg(".bss$105fbf400")
int g_105fbf40;
#pragma bss_seg()
// 0x105fbf44 +980
#pragma bss_seg(".bss$105fbf440")
float g_105fbf44;
#pragma bss_seg(".bss$105fbf441")
char pcd_fill_105fbf44[976];
#pragma bss_seg()
// 0x105fc328 +4
#pragma bss_seg(".bss$105fc3280")
IMat_10192880 *g_105fc328;
#pragma bss_seg()
// 0x105fc32c +4
#pragma bss_seg(".bss$105fc32c0")
IMat_10192880 *g_105fc32c;
#pragma bss_seg()
// 0x105fc330 +4
#pragma bss_seg(".bss$105fc3300")
IMat_10192880 *g_105fc330;
#pragma bss_seg()
// 0x105fc334 +4
#pragma bss_seg(".bss$105fc3340")
IMat_10192880 *g_105fc334;
#pragma bss_seg()
// 0x105fc338 +4
#pragma bss_seg(".bss$105fc3380")
IMat_10192990 *g_105fc338;
#pragma bss_seg()
// 0x105fc33c +4
#pragma bss_seg(".bss$105fc33c0")
IMat_10192990 *g_105fc33c;
#pragma bss_seg()
// 0x105fc340 +4
#pragma bss_seg(".bss$105fc3400")
IMat_10192990 *g_105fc340;
#pragma bss_seg()
// 0x105fc344 +62
#pragma bss_seg(".bss$105fc3440")
IMat_10192990 *g_105fc344;
#pragma bss_seg(".bss$105fc3441")
char pcd_fill_105fc344[58];
#pragma bss_seg()
// 0x105fc382 +86
#pragma bss_seg(".bss$105fc3820")
bool g_105fc382;
#pragma bss_seg(".bss$105fc3821")
char pcd_fill_105fc382[88];
#pragma bss_seg()
// 0x105fc430 +12; also ?g_105fc430@@3VQAngle@@A
#pragma bss_seg(".bss$105fc4300")
char g_105fc430[12];
#pragma bss_seg()
// 0x105fc4c4 +16; also ?g_105fc4c4@@3VVector@@A ?g_105fc4c4@lifted@@3DA
#pragma bss_seg(".bss$105fc4c40")
char g_105fc4c4[16];
#pragma bss_seg()
// 0x105fc554 +64
#pragma bss_seg(".bss$105fc5540")
VarV *g_105fc554;
#pragma bss_seg(".bss$105fc5541")
char pcd_fill_105fc554[60];
#pragma bss_seg()
// 0x105fc594 +12; also ?g_105fc594@@3VVector@@A ?g_105fc594@lifted@@3DA
#pragma bss_seg(".bss$105fc5940")
char g_105fc594[12];
#pragma bss_seg(".bss$105fc5941")
char pcd_fill_105fc594[4];
#pragma bss_seg()
// 0x105fc5b4 +68
#pragma bss_seg(".bss$105fc5b40")
VarV *g_105fc5b4;
#pragma bss_seg(".bss$105fc5b41")
char pcd_fill_105fc5b4[68];
#pragma bss_seg()
// 0x105fc5fc +68
#pragma bss_seg(".bss$105fc5fc0")
ConVar *g_105fc5fc;
#pragma bss_seg(".bss$105fc5fc1")
char pcd_fill_105fc5fc[68];
#pragma bss_seg()
// 0x105fc644 +68
#pragma bss_seg(".bss$105fc6440")
ConVar *g_105fc644;
#pragma bss_seg(".bss$105fc6441")
char pcd_fill_105fc644[68];
#pragma bss_seg()
// 0x105fc68c +68
#pragma bss_seg(".bss$105fc68c0")
CWaterVar *g_105fc68c;
#pragma bss_seg(".bss$105fc68c1")
char pcd_fill_105fc68c[68];
#pragma bss_seg()
// 0x105fc764 +64
#pragma bss_seg(".bss$105fc7640")
XView *g_105fc764;
#pragma bss_seg(".bss$105fc7641")
char pcd_fill_105fc764[60];
#pragma bss_seg()
// 0x105fc7fc +68
#pragma bss_seg(".bss$105fc7fc0")
ConVar *g_105fc7fc;
#pragma bss_seg(".bss$105fc7fc1")
char pcd_fill_105fc7fc[64];
#pragma bss_seg()
// 0x105fc840 +64; also ?g_105fc840@@3VVMatrix@@A ?g_105fc840@lifted@@3DA
#pragma bss_seg(".bss$105fc8400")
char g_105fc840[64];
#pragma bss_seg()
// 0x10618700 +8
#pragma bss_seg(".bss$106187000")
int g_10618700;
#pragma bss_seg(".bss$106187001")
char pcd_fill_10618700[4];
#pragma bss_seg()
// 0x10618750 +172
#pragma bss_seg(".bss$106187500")
namespace lifted { char g_10618750; }
#pragma bss_seg(".bss$106187501")
char pcd_fill_10618750[164];
#pragma bss_seg()
// 0x106187fc +52; also ?g_106187fc@@3P6AXH@ZA
#pragma bss_seg(".bss$106187fc0")
char g_106187fc[52];
#pragma bss_seg(".bss$106187fc1")
char pcd_fill_106187fc[4];
#pragma bss_seg()
// 0x10618834 +68; also ?g_10618834@block_1019e360@@3PAVConVar@@A
#pragma bss_seg(".bss$106188340")
ConVar *g_10618834;
#pragma bss_seg(".bss$106188341")
char pcd_fill_10618834[68];
#pragma bss_seg()
// 0x10618954 +68
#pragma bss_seg(".bss$106189540")
DOGate *g_10618954;
#pragma bss_seg(".bss$106189541")
char pcd_fill_10618954[68];
#pragma bss_seg()
// 0x1061899c +68
#pragma bss_seg(".bss$1061899c0")
S1061899c *g_1061899c;
#pragma bss_seg(".bss$1061899c1")
char pcd_fill_1061899c[68];
#pragma bss_seg()
// 0x106189e4 +68
#pragma bss_seg(".bss$106189e40")
FogCvarView *g_106189e4;
#pragma bss_seg(".bss$106189e41")
char pcd_fill_106189e4[68];
#pragma bss_seg()
// 0x10618abc +68
#pragma bss_seg(".bss$10618abc0")
V1 *g_10618abc;
#pragma bss_seg(".bss$10618abc1")
char pcd_fill_10618abc[68];
#pragma bss_seg()
// 0x10618b44 +4; also ?g_10618b44@@3_NA
#pragma bss_seg(".bss$10618b440")
char g_10618b44;
#pragma bss_seg(".bss$10618b441")
char pcd_fill_10618b44[4];
#pragma bss_seg()
// 0x10618b4c +68
#pragma bss_seg(".bss$10618b4c0")
SkyConVarView *g_10618b4c;
#pragma bss_seg(".bss$10618b4c1")
char pcd_fill_10618b4c[68];
#pragma bss_seg()
// 0x10618c1c +4
#pragma bss_seg(".bss$10618c1c0")
float g_10618c1c;
#pragma bss_seg(".bss$10618c1c1")
char pcd_fill_10618c1c[4];
#pragma bss_seg()
// 0x10618cfc +68
#pragma bss_seg(".bss$10618cfc0")
PCvF *g_10618cfc;
#pragma bss_seg(".bss$10618cfc1")
char pcd_fill_10618cfc[68];
#pragma bss_seg()
// 0x10618d44 +68; also ?g_10618d44@@3PAVCVarView@@A
#pragma bss_seg(".bss$10618d440")
char g_10618d44[4];
#pragma bss_seg(".bss$10618d441")
char pcd_fill_10618d44[68];
#pragma bss_seg()
// 0x10618f8c +68
#pragma bss_seg(".bss$10618f8c0")
ICvar *g_10618f8c;
#pragma bss_seg(".bss$10618f8c1")
char pcd_fill_10618f8c[68];
#pragma bss_seg()
// 0x10618fd4 +68
#pragma bss_seg(".bss$10618fd40")
FogCvarView *g_10618fd4;
#pragma bss_seg(".bss$10618fd41")
char pcd_fill_10618fd4[68];
#pragma bss_seg()
// 0x1061901c +140
#pragma bss_seg(".bss$1061901c0")
ConVar_101997e0 *g_1061901c;
#pragma bss_seg(".bss$1061901c1")
char pcd_fill_1061901c[140];
#pragma bss_seg()
// 0x106190ac +136
#pragma bss_seg(".bss$106190ac0")
ICvar *g_106190ac;
#pragma bss_seg(".bss$106190ac1")
char pcd_fill_106190ac[132];
#pragma bss_seg()
// 0x1061918c +68; also ?g_1061918c@block_1019e360@@3PAVConVar@@A
#pragma bss_seg(".bss$1061918c0")
ConVar *g_1061918c;
#pragma bss_seg(".bss$1061918c1")
char pcd_fill_1061918c[68];
#pragma bss_seg()
// 0x1061921c +68
#pragma bss_seg(".bss$1061921c0")
GV1 *g_1061921c;
#pragma bss_seg(".bss$1061921c1")
char pcd_fill_1061921c[68];
#pragma bss_seg()
// 0x106192f4 +68
#pragma bss_seg(".bss$106192f40")
IEngineV *g_106192f4;
#pragma bss_seg(".bss$106192f41")
char pcd_fill_106192f4[68];
#pragma bss_seg()
// 0x106193cc +68; also ?g_106193cc@@3PAUV1@@A
#pragma bss_seg(".bss$106193cc0")
FogCvarView *g_106193cc;
#pragma bss_seg(".bss$106193cc1")
char pcd_fill_106193cc[68];
#pragma bss_seg()
// 0x10619414 +68
#pragma bss_seg(".bss$106194140")
FogCvarView *g_10619414;
#pragma bss_seg(".bss$106194141")
char pcd_fill_10619414[68];
#pragma bss_seg()
// 0x106194ec +68; also ?g_106194ec@@3PAVCVarView@@A
#pragma bss_seg(".bss$106194ec0")
char g_106194ec[4];
#pragma bss_seg(".bss$106194ec1")
char pcd_fill_106194ec[68];
#pragma bss_seg()
// 0x10619534 +68
#pragma bss_seg(".bss$106195340")
FogCvarView *g_10619534;
#pragma bss_seg(".bss$106195341")
char pcd_fill_10619534[68];
#pragma bss_seg()
// 0x1061957c +68
#pragma bss_seg(".bss$1061957c0")
FogCvarView *g_1061957c;
#pragma bss_seg(".bss$1061957c1")
char pcd_fill_1061957c[68];
#pragma bss_seg()
// 0x1061960c +68
#pragma bss_seg(".bss$1061960c0")
ConVarView_1019ef20 *g_1061960c;
#pragma bss_seg(".bss$1061960c1")
char pcd_fill_1061960c[68];
#pragma bss_seg()
// 0x10619654 +64
#pragma bss_seg(".bss$106196540")
ConVar *g_10619654;
#pragma bss_seg(".bss$106196541")
char pcd_fill_10619654[64];
#pragma bss_seg()
// 0x106196a0 +64; also ?g_106196a0@@3VVMatrix@@A ?g_106196a0@lifted@@3DA
#pragma bss_seg(".bss$106196a00")
char g_106196a0[64];
#pragma bss_seg()
// 0x106196e0 +16; also ?g_106196e0@@3VVector@@A ?g_106196e0@lifted@@3DA
#pragma bss_seg(".bss$106196e00")
char g_106196e0[16];
#pragma bss_seg(".bss$106196e01")
char pcd_fill_106196e0[4];
#pragma bss_seg()
// 0x1061973c +68
#pragma bss_seg(".bss$1061973c0")
ConVarView_1019ef20 *g_1061973c;
#pragma bss_seg(".bss$1061973c1")
char pcd_fill_1061973c[68];
#pragma bss_seg()
// 0x10619784 +140
#pragma bss_seg(".bss$106197840")
PCvF *g_10619784;
#pragma bss_seg(".bss$106197841")
char pcd_fill_10619784[140];
#pragma bss_seg()
// 0x10619854 +12; also ?g_10619854@@3VVector@@A ?g_10619854@lifted@@3DA
#pragma bss_seg(".bss$106198540")
char g_10619854[12];
#pragma bss_seg(".bss$106198541")
char pcd_fill_10619854[4];
#pragma bss_seg()
// 0x106198ac +64
#pragma bss_seg(".bss$106198ac0")
ConVar *g_106198ac;
#pragma bss_seg(".bss$106198ac1")
char pcd_fill_106198ac[60];
#pragma bss_seg()
// 0x106198ec +1; also ?g_106198ec@@3DA ?g_106198ec@lifted@@3DA
#pragma bss_seg(".bss$106198ec0")
bool g_106198ec;
#pragma bss_seg()
// 0x106198ed +3; also ?g_106198ed@@3EA
#pragma bss_seg(".bss$106198ed0")
char g_106198ed;
#pragma bss_seg(".bss$106198ed1")
char pcd_fill_106198ed[4];
#pragma bss_seg()
// 0x106198f0 +4
#pragma bss_seg(".bss$106198f00")
float g_106198f0;
#pragma bss_seg()
// 0x106198f4 +4
#pragma bss_seg(".bss$106198f40")
bool g_106198f4;
#pragma bss_seg()
// 0x106198f8 +4; also ?g_106198f8@@3HA
#pragma bss_seg(".bss$106198f80")
void *g_106198f8;
#pragma bss_seg()
// 0x106198fc +4
#pragma bss_seg(".bss$106198fc0")
char g_106198fc;
#pragma bss_seg()
// 0x10619900 +4
#pragma bss_seg(".bss$106199000")
int g_10619900;
#pragma bss_seg()
// 0x10619904 +4
#pragma bss_seg(".bss$106199040")
char g_10619904;
#pragma bss_seg()
// 0x10619908 +4; also ?g_10619908@@3HA
#pragma bss_seg(".bss$106199080")
void *g_10619908;
#pragma bss_seg()
// 0x1061990c +4
#pragma bss_seg(".bss$1061990c0")
bool g_1061990c;
#pragma bss_seg()
// 0x10619910 +4; also ?g_10619910@@3HA
#pragma bss_seg(".bss$106199100")
void *g_10619910;
#pragma bss_seg()
// 0x10619914 +4
#pragma bss_seg(".bss$106199140")
unsigned char g_10619914;
#pragma bss_seg()
// 0x10619920 +4
#pragma bss_seg(".bss$106199200")
int g_10619920;
#pragma bss_seg()
// 0x10619924 +4
#pragma bss_seg(".bss$106199240")
int g_10619924;
#pragma bss_seg()
// 0x10619928 +4
#pragma bss_seg(".bss$106199280")
PCVar *g_10619928;
#pragma bss_seg()
// 0x1061992c +4
#pragma bss_seg(".bss$1061992c0")
int g_1061992c;
#pragma bss_seg()
// 0x10619930 +8
#pragma bss_seg(".bss$106199300")
int g_10619930;
#pragma bss_seg(".bss$106199301")
char pcd_fill_10619930[4];
#pragma bss_seg()
// 0x10619938 +4; also ?g_10619938@@3VCUtlRBTreeBig@@A
#pragma bss_seg(".bss$106199380")
char g_10619938[4];
#pragma bss_seg()
// 0x1061993c +12; also ?g_1061993c@@3HA ?g_1061993c@@3PADA
#pragma bss_seg(".bss$1061993c0")
Node47 *g_1061993c;
#pragma bss_seg(".bss$1061993c1")
char pcd_fill_1061993c[8];
#pragma bss_seg()
// 0x10619948 +2
#pragma bss_seg(".bss$106199480")
unsigned short g_10619948;
#pragma bss_seg()
// 0x1061994a +2
#pragma bss_seg(".bss$1061994a0")
unsigned short g_1061994a;
#pragma bss_seg(".bss$1061994a1")
char pcd_fill_1061994a[4];
#pragma bss_seg()
// 0x1061994c +2
#pragma bss_seg(".bss$1061994c0")
unsigned short g_1061994c;
#pragma bss_seg()
// 0x1061994e +2
#pragma bss_seg(".bss$1061994e0")
unsigned short g_1061994e;
#pragma bss_seg(".bss$1061994e1")
char pcd_fill_1061994e[4];
#pragma bss_seg()
// 0x10619950 +48; also ?g_10619950@@3UCKeyTable@@A ?g_10619950@@3USymbolTable@@A ?g_10619950@@3VCUnknown1024b370@@A
#pragma bss_seg(".bss$106199500")
char g_10619950[48];
#pragma bss_seg()
// 0x10619980 +389912
#pragma bss_seg(".bss$106199800")
char g_10619980[389912];
#pragma bss_seg()
// 0x10678c98 +8
#pragma bss_seg(".bss$10678c980")
unsigned short g_10678c98[4];
#pragma bss_seg()
// 0x10678cf0 +4
#pragma bss_seg(".bss$10678cf00")
int g_10678cf0;
#pragma bss_seg()
// 0x10678d44 +4
#pragma bss_seg(".bss$10678d440")
int g_10678d44;
#pragma bss_seg(".bss$10678d441")
char pcd_fill_10678d44[4];
#pragma bss_seg()
// 0x10678d4c +64
#pragma bss_seg(".bss$10678d4c0")
CGlobalsView100f0250 *g_10678d4c;
#pragma bss_seg(".bss$10678d4c1")
char pcd_fill_10678d4c[60];
#pragma bss_seg()
// 0x10678d8c +4
#pragma bss_seg(".bss$10678d8c0")
int g_10678d8c;
#pragma bss_seg()
// 0x10678d98 +8
#pragma bss_seg(".bss$10678d980")
int g_10678d98;
#pragma bss_seg(".bss$10678d981")
char pcd_fill_10678d98[8];
#pragma bss_seg()
// 0x10678dcc +4
#pragma bss_seg(".bss$10678dcc0")
int g_10678dcc;
#pragma bss_seg()
// 0x10678dd0 +4
#pragma bss_seg(".bss$10678dd00")
int g_10678dd0;
#pragma bss_seg(".bss$10678dd01")
char pcd_fill_10678dd0[4];
#pragma bss_seg()
// 0x10678dd8 +4; also ?g_10678dd8@lifted@@3HA
#pragma bss_seg(".bss$10678dd80")
void *g_10678dd8;
#pragma bss_seg()
// 0x10678ddc +4; also ?g_10678ddc@lifted@@3HA
#pragma bss_seg(".bss$10678ddc0")
void *g_10678ddc;
#pragma bss_seg()
// 0x10678de0 +4; also ?g_10678de0@lifted@@3HA
#pragma bss_seg(".bss$10678de00")
void *g_10678de0;
#pragma bss_seg()
// 0x10678de4 +4; also ?g_10678de4@lifted@@3HA
#pragma bss_seg(".bss$10678de40")
void *g_10678de4;
#pragma bss_seg()
// 0x10678de8 +4; also ?g_10678de8@lifted@@3HA
#pragma bss_seg(".bss$10678de80")
IVGuiV *g_10678de8;
#pragma bss_seg()
// 0x10678dec +4; also ?g_10678dec@lifted@@3HA
#pragma bss_seg(".bss$10678dec0")
void *g_10678dec;
#pragma bss_seg()
// 0x10678df0 +4; also ?g_10678df0@lifted@@3HA
#pragma bss_seg(".bss$10678df00")
void *g_10678df0;
#pragma bss_seg()
// 0x10678df4 +4; also ?g_10678df4@lifted@@3HA
#pragma bss_seg(".bss$10678df40")
void *g_10678df4;
#pragma bss_seg()
// 0x10678df8 +8; also ?g_10678df8@lifted@@3HA
#pragma bss_seg(".bss$10678df80")
IKeyValuesSystemV *g_10678df8;
#pragma bss_seg(".bss$10678df81")
char pcd_fill_10678df8[4];
#pragma bss_seg()
// 0x10678e00 +1024
#pragma bss_seg(".bss$10678e000")
namespace lifted { char g_10678e00; }
#pragma bss_seg(".bss$10678e001")
char pcd_fill_10678e00[1016];
#pragma bss_seg()
// 0x10679200 +1024
#pragma bss_seg(".bss$106792000")
namespace lifted { char g_10679200; }
#pragma bss_seg(".bss$106792001")
char pcd_fill_10679200[1016];
#pragma bss_seg()
// 0x10679600 +1024
#pragma bss_seg(".bss$106796000")
namespace lifted { char g_10679600; }
#pragma bss_seg(".bss$106796001")
char pcd_fill_10679600[1016];
#pragma bss_seg()
// 0x10679a00 +512
#pragma bss_seg(".bss$10679a000")
namespace lifted { char g_10679a00; }
#pragma bss_seg(".bss$10679a001")
char pcd_fill_10679a00[504];
#pragma bss_seg()
// 0x10679c00 +8
#pragma bss_seg(".bss$10679c000")
int g_10679c00;
#pragma bss_seg(".bss$10679c001")
char pcd_fill_10679c00[4];
#pragma bss_seg()
// 0x10679c08 +5120
#pragma bss_seg(".bss$10679c080")
RectNode_101b49a0 *g_10679c08;
#pragma bss_seg(".bss$10679c081")
char pcd_fill_10679c08[5112];
#pragma bss_seg()
// 0x1067b008 +512
#pragma bss_seg(".bss$1067b0080")
char g_1067b008[512];
#pragma bss_seg()
// 0x1067b208 +512
#pragma bss_seg(".bss$1067b2080")
char g_1067b208[512];
#pragma bss_seg()
// 0x1067b408 +4
#pragma bss_seg(".bss$1067b4080")
int g_1067b408;
#pragma bss_seg()
// 0x1067b40c +4; also ?g_1067b40c@lifted@@3HA
#pragma bss_seg(".bss$1067b40c0")
int g_1067b40c;
#pragma bss_seg()
// 0x1067b410 +4; also ?g_1067b410@@3HA ?g_1067b410@@3PAUIScheme@@A ?g_1067b410@@3PAUTooltipV@@A ?g_1067b410@@3PAVTextEntry@vgui2@@A ?g_1067b410@@3PAXA ?g_1067b410@lifted@@3HA
#pragma bss_seg(".bss$1067b4100")
Q7_S *g_1067b410;
#pragma bss_seg()
// 0x1067b414 +4
#pragma bss_seg(".bss$1067b4140")
int g_1067b414;
#pragma bss_seg()
// 0x1067b418 +8
#pragma bss_seg(".bss$1067b4180")
int g_1067b418;
#pragma bss_seg(".bss$1067b4181")
char pcd_fill_1067b418[4];
#pragma bss_seg()
// 0x1067b420 +128
#pragma bss_seg(".bss$1067b4200")
char g_1067b420[128];
#pragma bss_seg()
// 0x1067b4a0 +1024
#pragma bss_seg(".bss$1067b4a00")
namespace lifted { char g_1067b4a0; }
#pragma bss_seg(".bss$1067b4a01")
char pcd_fill_1067b4a0[1016];
#pragma bss_seg()
// 0x1067b8a0 +1024
#pragma bss_seg(".bss$1067b8a00")
namespace lifted { char g_1067b8a0; }
#pragma bss_seg(".bss$1067b8a01")
char pcd_fill_1067b8a0[1016];
#pragma bss_seg()
// 0x1067bca0 +1024
#pragma bss_seg(".bss$1067bca00")
namespace lifted { char g_1067bca0; }
#pragma bss_seg(".bss$1067bca01")
char pcd_fill_1067bca0[1016];
#pragma bss_seg()
// 0x1067c0a0 +18032
#pragma bss_seg(".bss$1067c0a00")
namespace lifted { int g_1067c0a0; }
#pragma bss_seg(".bss$1067c0a01")
char pcd_fill_1067c0a0[18024];
#pragma bss_seg()
// 0x10680710 +668
#pragma bss_seg(".bss$106807100")
int g_10680710;
#pragma bss_seg(".bss$106807101")
char pcd_fill_10680710[660];
#pragma bss_seg()
// 0x106809ac +108
#pragma bss_seg(".bss$106809ac0")
unsigned char g_106809ac;
#pragma bss_seg(".bss$106809ac1")
char pcd_fill_106809ac[104];
#pragma bss_seg()
// 0x10680a18 +8
#pragma bss_seg(".bss$10680a180")
unsigned char g_10680a18;
#pragma bss_seg(".bss$10680a181")
char pcd_fill_10680a18[4];
#pragma bss_seg()
// 0x10680a20 +164; also ?g_10680a20@@3UItemV14@@A
#pragma bss_seg(".bss$10680a200")
char g_10680a20[164];
#pragma bss_seg()
// 0x10680ac4 +28
#pragma bss_seg(".bss$10680ac40")
unsigned char g_10680ac4;
#pragma bss_seg(".bss$10680ac41")
char pcd_fill_10680ac4[24];
#pragma bss_seg()
// 0x10680ae0 +432; also ?g_10680ae0@@3UBigV_10142340@@A
#pragma bss_seg(".bss$10680ae00")
char g_10680ae0[432];
#pragma bss_seg()
// 0x10680c90 +16
#pragma bss_seg(".bss$10680c900")
unsigned char g_10680c90;
#pragma bss_seg(".bss$10680c901")
char pcd_fill_10680c90[12];
#pragma bss_seg()
// 0x10680ca0 +416; also ?g_10680ca0@@3VCUnknown10141210@@A
#pragma bss_seg(".bss$10680ca00")
char g_10680ca0[416];
#pragma bss_seg()
// 0x10680e40 +32
#pragma bss_seg(".bss$10680e400")
unsigned char g_10680e40;
#pragma bss_seg(".bss$10680e401")
char pcd_fill_10680e40[28];
#pragma bss_seg()
// 0x10680e60 +45; also ?g_10680e60@@3UStrRec@@A
#pragma bss_seg(".bss$10680e600")
char g_10680e60[45];
#pragma bss_seg()
// 0x10680ea0 +4
#pragma bss_seg(".bss$10680ea00")
float g_10680ea0;
#pragma bss_seg()
// 0x10680ea4 +144
#pragma bss_seg(".bss$10680ea40")
float g_10680ea4;
#pragma bss_seg(".bss$10680ea41")
char pcd_fill_10680ea4[140];
#pragma bss_seg()
// 0x10680f34 +12
#pragma bss_seg(".bss$10680f340")
unsigned char g_10680f34;
#pragma bss_seg(".bss$10680f341")
char pcd_fill_10680f34[8];
#pragma bss_seg()
// 0x10680f40 +60; also ?g_10680f40@@3UCVFeat_10145660@@A ?g_10680f40@@3UCVFeat_1017c9e0@@A ?g_10680f40@@3UCVFeat_1017ce20@@A ?g_10680f40@@3UFeatRec_1017dc20@@A ?g_10680f40@@3UVBStatRec@@A ?g_10680f40@@3UVFeatRec_10180e20@@A ?g_10680f40@@3UVIIStatRec@@A ?g_10680f40@@3VCUnknown1014ada0@@A
#pragma bss_seg(".bss$10680f400")
char g_10680f40[60];
#pragma bss_seg()
// 0x10680f7c +4
#pragma bss_seg(".bss$10680f7c0")
unsigned char g_10680f7c;
#pragma bss_seg()
// 0x10680f80 +20; also ?g_10680f80@@3UVIIItemTypeRec@@A
#pragma bss_seg(".bss$10680f800")
char g_10680f80[20];
#pragma bss_seg()
// 0x10680f94 +12
#pragma bss_seg(".bss$10680f940")
unsigned char g_10680f94;
#pragma bss_seg(".bss$10680f941")
char pcd_fill_10680f94[8];
#pragma bss_seg()
// 0x10680fa0 +44; also ?g_10680fa0@@3VCVStatList_t@@A
#pragma bss_seg(".bss$10680fa00")
char g_10680fa0[44];
#pragma bss_seg()
// 0x10680fcc +4
#pragma bss_seg(".bss$10680fcc0")
float g_10680fcc;
#pragma bss_seg()
// 0x10680fd0 +2104
#pragma bss_seg(".bss$10680fd00")
float g_10680fd0;
#pragma bss_seg(".bss$10680fd01")
char pcd_fill_10680fd0[2096];
#pragma bss_seg()
// 0x10681808 +4120; also _g_10681808
#pragma bss_seg(".bss$106818080")
char g_10681808[4120];
#pragma bss_seg()
// 0x10682820 +356; also _g_10682820
#pragma bss_seg(".bss$106828200")
char g_10682820[356];
#pragma bss_seg()
