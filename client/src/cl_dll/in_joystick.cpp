// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 3 blocks
#include "client.h"

// FUNCTION: 0x101009f0 size=0x14e
#include "CInput.h"
#include "Tier1.h"
#include "engineclient.h"
#include <string.h>

struct JoyInfoEx { unsigned long dwSize; unsigned long dwFlags; unsigned long rest[11]; };	// JOYINFOEX, 0x34
struct JoyCapsT	// JOYCAPSA, 0x194
{
	unsigned short wMid, wPid; char szPname[32];
	unsigned int wXmin, wXmax, wYmin, wYmax, wZmin, wZmax;
	unsigned int wNumButtons, wPeriodMin, wPeriodMax;
	unsigned int wRmin, wRmax, wUmin, wUmax, wVmin, wVmax;
	unsigned int wCaps;
	char rest[0x194 - 0x64];
};
extern JoyInfoEx g_104d2cdc;	// ji
extern "C" __declspec(dllimport) unsigned int __stdcall joyGetNumDevs();
extern "C" __declspec(dllimport) unsigned int __stdcall joyGetPosEx(unsigned int, JoyInfoEx *);
extern "C" __declspec(dllimport) unsigned int __stdcall joyGetDevCapsA(unsigned int, JoyCapsT *, unsigned int);
extern void (*g_101e3120)(int, const char *, ...);	// DevWarning(level, fmt, ...)

// TARGET: CInput::sub_101009f0
void CInput::sub_101009f0()	// Init_Joystick
{
	int numdevs;
	JoyCapsT jc;
	unsigned int mmr;

	m_rgAxes[0].m_unk00 = 1;	// JOY_RETURNX
	m_rgAxes[1].m_unk00 = 2;	// JOY_RETURNY
	m_rgAxes[2].m_unk00 = 4;	// JOY_RETURNZ
	m_rgAxes[3].m_unk00 = 8;	// JOY_RETURNR
	m_rgAxes[4].m_unk00 = 0x10;	// JOY_RETURNU
	m_rgAxes[5].m_unk00 = 0x20;	// JOY_RETURNV

	// assume no joystick
	m_joy_avail = 0;

	// abort startup if user requests no joystick
	if (engine->vfunc52("-nojoy", 0))
		return;

	// verify joystick driver is present
	if ((numdevs = joyGetNumDevs()) == 0)
	{
		return;
	}

	// cycle through the joystick ids for the first valid one
	mmr = 0 + 1;	// JOYERR_NOERROR+1
	for (m_unk3c = 0; m_unk3c < numdevs; m_unk3c++)
	{
		memset(&g_104d2cdc, 0, sizeof(g_104d2cdc));
		g_104d2cdc.dwSize = sizeof(g_104d2cdc);
		g_104d2cdc.dwFlags = 0x400;	// JOY_RETURNCENTERED

		if ((mmr = joyGetPosEx(m_unk3c, &g_104d2cdc)) == 0)
			break;
	}

	// abort startup if we didn't find a valid joystick
	if (mmr != 0)
	{
		return;
	}

	// get the capabilities of the selected joystick
	// abort startup if command fails
	memset(&jc, 0, sizeof(jc));
	if ((mmr = joyGetDevCapsA(m_unk3c, &jc, sizeof(jc))) != 0)
	{
		g_101e3120(1, "joystick not found -- invalid joystick capabilities (%x)\n\n", mmr);
		return;
	}

	// save the joystick's number of buttons and POV status
	m_joy_numbuttons = (int)jc.wNumButtons;
	m_joy_haspov = jc.wCaps & 0x10;	// JOYCAPS_HASPOV

	// old button and POV states default to no buttons pressed
	m_joy_oldbuttonstate = 0;
	m_joy_oldpovstate = 0;

	// mark the joystick as available and advanced initialization not completed
	g_101e3108("joystick found\n\n", mmr);
	m_joy_avail = 1;
	m_unk30 = 0;
}
// END FUNCTION

// FUNCTION: 0x10100b40 size=0x58
extern char g_104d2ce4;
extern char g_104d2ce8;
extern char g_104d2cec;
extern char g_104d2cf0;
extern char g_104d2cf4;
extern char g_104d2cf8;

void *__stdcall sub_10100b40(int index)
{
	switch (index)
	{
	case 1: return &g_104d2ce8;
	case 2: return &g_104d2cec;
	case 3: return &g_104d2cf0;
	case 4: return &g_104d2cf4;
	case 5: return &g_104d2cf8;
	case 0: return &g_104d2ce4;
	default: return &g_104d2ce4;
	}
}
// END FUNCTION

// FUNCTION: 0x10100ba0 size=0x21d
#include "CInput.h"
#include "ConVar.h"
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
__declspec(dllimport) void Msg(const char *, ...);
extern ConVar g_104d2bc0;
extern ConVar g_104d2860;
extern ConVar g_104d2a10;
extern ConVar g_104d29c8;
extern ConVar g_104d2980;
extern ConVar g_104d28a8;
extern ConVar g_104d2938;
extern ConVar g_104d28f0;
extern unsigned long g_104d2ce4, g_104d2ce8, g_104d2cec, g_104d2cf0, g_104d2cf4, g_104d2cf8;

#define GS2(cv) (cv.m_pParent->vfunc1() ? "" : (cv.m_nFlags & 0x1000) ? "FCVAR_NEVER_AS_STRING" : cv.m_pParent->m_pszString ? cv.m_pParent->m_pszString : "")

unsigned long *CInput::RawValuePointer(int axis)
{
	switch (axis)
	{
	default:
	case 0: return &g_104d2ce4;
	case 1: return &g_104d2ce8;
	case 2: return &g_104d2cec;
	case 3: return &g_104d2cf0;
	case 4: return &g_104d2cf4;
	case 5: return &g_104d2cf8;
	}
}

// TARGET: CInput::Joystick_Advanced
void CInput::Joystick_Advanced()
{
	int i;
	unsigned long dwTemp;
	for (i = 0; i < 6; i++)
	{
		m_rgAxes[i].AxisMap = 0;
		m_rgAxes[i].ControlMap = 0;
		m_rgAxes[i].pdwRawValue = RawValuePointer(i);
	}
	if (g_104d2bc0.GetInt() == 0)
	{
		m_rgAxes[0].AxisMap = 4;
		m_rgAxes[1].AxisMap = 1;
	}
	else
	{
		if (strcmp(GS2(g_104d2860), "joystick") != 0)
			Msg("\n%s configured\n\n", GS2(g_104d2860));
		dwTemp = (unsigned long)g_104d2a10.GetInt();
		m_rgAxes[0].AxisMap = dwTemp & 0xf;
		m_rgAxes[0].ControlMap = dwTemp & 0x10;
		dwTemp = (unsigned long)g_104d29c8.GetInt();
		m_rgAxes[1].AxisMap = dwTemp & 0xf;
		m_rgAxes[1].ControlMap = dwTemp & 0x10;
		dwTemp = (unsigned long)g_104d2980.GetInt();
		m_rgAxes[2].AxisMap = dwTemp & 0xf;
		m_rgAxes[2].ControlMap = dwTemp & 0x10;
		dwTemp = (unsigned long)g_104d28a8.GetInt();
		m_rgAxes[3].AxisMap = dwTemp & 0xf;
		m_rgAxes[3].ControlMap = dwTemp & 0x10;
		dwTemp = (unsigned long)g_104d2938.GetInt();
		m_rgAxes[4].AxisMap = dwTemp & 0xf;
		m_rgAxes[4].ControlMap = dwTemp & 0x10;
		dwTemp = (unsigned long)g_104d28f0.GetInt();
		m_rgAxes[5].AxisMap = dwTemp & 0xf;
		m_rgAxes[5].ControlMap = dwTemp & 0x10;
	}
	m_nJoystickFlags = 0x4c0;
	for (i = 0; i < 6; i++)
	{
		if (m_rgAxes[i].AxisMap != 0)
			m_nJoystickFlags |= m_rgAxes[i].m_unk00;
	}
}
// END FUNCTION
