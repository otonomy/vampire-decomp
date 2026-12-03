#pragma once
class CHudElement;
class IDel { public: virtual ~IDel() {} };
struct CHudSub { int m_u[33]; IDel *m_pObj; int m_t[4]; };
class CHud {
public:
	void *sub_100f11d0(const char *pName);
	void *GetIcon(const char *szIcon);	// 0x100f11d0 (SDK name)
	struct CHudSub *sub_100f1200(const char *pName, int *pWide, int *pTall);
	int sub_100f0980(const char *pName);
	int m_unk0; union { int m_unk4; float m_flTime; }; union { int m_unk8; float m_flOldTime; }; int m_unkc; union { struct { int m_unk10; int m_unk14; }; double m_dFrameTime; }; int m_unk18; int m_unk1c;
	int m_unk20; int m_unk24; int m_unk28; int m_unk2c; int m_unk30; int m_unk34; int m_unk38; int m_unk3c;
	CHudElement **m_HudListMem;
	int m_HudListAlloc;
	int m_HudListGrow;
	int m_HudListSize;
	CHudElement *sub_100f0ed0(const char *pName);
	CHudElement *FindElement(const char *pName);	// 0x100f0ed0 (SDK name)
	int sub_100f1330(bool a);
	void sub_100f0860();
	void sub_100f08d0();
	bool sub_100f10d0(int mask);
	int sub_100f2e80(int x, int y, int iFlags, int iNumber, int r, int g, int b, int w, int h);	// DrawHudNumber: returns the x after the last digit
	void sub_100f31e0(int x, int y, int width, int height, float percentage, int r, int g, int b, int a, unsigned char type);	// DrawProgressBar (unreferenced)
	void sub_100f2c40(int x, int y, int font, const char *pText, int r, int g, int b, int a);
	void sub_100f07f0();
	void sub_100f06d0();
	void sub_100f07a0();
	void sub_100f28d0();
	int sub_100f29d0(float flTime, int intermission);	// Redraw
	void sub_100f09d0();
	void sub_100f12b0(bool b);
	float sub_100f10c0();	// GetSensitivity
	void sub_100f0f30(CHudElement *pElem);
	void sub_100f1060(CHudElement *pElem);
	union { int m_unk50; CHudElement **m_pHudDebug; }; struct CHudSub *m_pSubs; int m_unk58; int m_unk5c; int m_unk60; int m_nSubs;
};

// the HUD (SDK cl_dll/hud.h): gHUD.FindElement("CHudX"), gHUD.GetIcon("name")
extern CHud gHUD;
