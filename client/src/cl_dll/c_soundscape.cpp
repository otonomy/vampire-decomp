// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 23 blocks
#include "client.h"

// FUNCTION: 0x100c0a30 size=0x1
#include "C_SoundscapeSystem.h"
void C_SoundscapeSystem::vfunc9()
{
}
// END FUNCTION

// FUNCTION: 0x100c0a40 size=0x1
#include "C_SoundscapeSystem.h"
void C_SoundscapeSystem::vfunc2()
{
}
// END FUNCTION

// FUNCTION: 0x100c0a50 size=0x1
#include "C_SoundscapeSystem.h"
void C_SoundscapeSystem::vfunc3()
{
}
// END FUNCTION

// FUNCTION: 0x100c0a60 size=0x1
#include "C_SoundscapeSystem.h"
void C_SoundscapeSystem::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x100c0a70 size=0x1
#include "C_SoundscapeSystem.h"
void C_SoundscapeSystem::vfunc5()
{
}
// END FUNCTION

// FUNCTION: 0x100c0a80 size=0x1
#include "C_SoundscapeSystem.h"
void C_SoundscapeSystem::vfunc6()
{
}
// END FUNCTION

// FUNCTION: 0x100c0a90 size=0xd5
#include "C_SoundscapeSystem.h"
#include "UtlMem.h"

extern void (*g_101e30fc)(void *);
extern void *vt_10232478[];

// TARGET: C_SoundscapeSystem::sub_100c0a90
void *C_SoundscapeSystem::sub_100c0a90(unsigned int flags)
{
	*(void ***)this = vt_10232478;

	int *v = (int *)((char *)this + 0x6c);
	v[3] = 0;
	((UtlMem *)v)->sub_100c1eb0();
	int g1 = v[2];
	int p1 = v[0];
	void (*pFree)(void *) = g_101e30fc;
	v[4] = p1;
	if (g1 != -1)
	{
		if (p1)
		{
			pFree((void *)p1);
			v[0] = 0;
		}
		v[1] = 0;
	}

	int g2 = *(int *)((char *)this + 0x60);
	*(int *)((char *)this + 0x64) = 0;
	if (g2 != -1)
	{
		int p2 = *(int *)((char *)this + 0x58);
		if (p2)
		{
			pFree((void *)p2);
			*(int *)((char *)this + 0x58) = 0;
		}
		*(int *)((char *)this + 0x5c) = 0;
	}
	int g3 = *(int *)((char *)this + 0x60);
	int p3 = *(int *)((char *)this + 0x58);
	*(int *)((char *)this + 0x68) = p3;
	if (g3 != -1)
	{
		if (p3)
		{
			pFree((void *)p3);
			*(int *)((char *)this + 0x58) = 0;
		}
		*(int *)((char *)this + 0x5c) = 0;
	}

	int g4 = *(int *)((char *)this + 0x10);
	*(int *)((char *)this + 0x14) = 0;
	if (g4 != -1)
	{
		int p4 = *(int *)((char *)this + 8);
		if (p4)
		{
			pFree((void *)p4);
			*(int *)((char *)this + 8) = 0;
		}
		*(int *)((char *)this + 0xc) = 0;
	}
	int g5 = *(int *)((char *)this + 0x10);
	int p5 = *(int *)((char *)this + 8);
	*(int *)((char *)this + 0x18) = p5;
	if (g5 != -1)
	{
		if (p5)
		{
			pFree((void *)p5);
			*(int *)((char *)this + 8) = 0;
		}
		*(int *)((char *)this + 0xc) = 0;
	}

	IGameSystem::~IGameSystem();
	if (flags & 1)
		operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x100c0c80 size=0x6
namespace lifted {
extern char g_104a4160;
}
int sub_100c0c80()
{
    return (int)&lifted::g_104a4160;
}
// END FUNCTION

// FUNCTION: 0x100c0c90 size=0x10
namespace lifted {
extern char g_104a4160;
struct C100c1060 { int sub_100c1060(int); };
}
int sub_100c0c90(int a0)
{
    return ((lifted::C100c1060 *)((int)&lifted::g_104a4160))->sub_100c1060(a0);
}
// END FUNCTION

// FUNCTION: 0x100c0ca0 size=0x123
#include "engineclient.h"
#include "C_SoundscapeSystem.h"
#include "CUnknown10248a50.h"
#include "utlvector.h"

// the members at +4 (the soundscape key tree) and +8 (CUtlVector of its top keys); the header still has m_unk04..
struct SSView
{
	void *m_vtable;
	CUnknown10248a50 *m_pSoundscapes;	// 0x04
	CUtlVector<CUnknown10248a50 *> m_soundscapes;	// 0x08
};

// TARGET: C_SoundscapeSystem::vfunc0
bool C_SoundscapeSystem::vfunc0()
{
	((SSView *)this)->m_pSoundscapes = new CUnknown10248a50("soundscapes");
	IFileSys *pFileSystem = (IFileSys *)filesystem;
	if (((SSView *)this)->m_pSoundscapes->sub_10127c90("scripts/soundscapes.txt", pFileSystem, 0, true))
	{
		CUnknown10248a50 *pKeys = ((SSView *)this)->m_pSoundscapes;
		while (pKeys)
		{
			if (pKeys->sub_101283a0())
				((SSView *)this)->m_soundscapes.AddToTail(pKeys);
			pKeys = pKeys->sub_101283b0();
		}
	}
	m_unk84 = 0;
	return true;
}
// END FUNCTION

// FUNCTION: 0x100c0dd0 size=0x3f
#include "utlvector.h"
extern "C" int __cdecl _strcmpi(const char *, const char *);
inline int Q_stricmp(const char *s1, const char *s2) { return _strcmpi(s1, s2); }
struct CUnknown10127c70 { const char *sub_10127c70(); };
struct SoundscapeSys
{
	int m_unk0, m_unk4;
	CUtlVector<CUnknown10127c70 *> m_soundscapes;
	CUnknown10127c70 *sub_100c0dd0(const char *pSoundscapeName);
};
CUnknown10127c70 *SoundscapeSys::sub_100c0dd0(const char *pSoundscapeName)
{
	for (int i = m_soundscapes.Count() - 1; i >= 0; --i)
	{
		if (!Q_stricmp(m_soundscapes[i]->sub_10127c70(), pSoundscapeName))
			return m_soundscapes[i];
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x100c0e10 size=0x59
#include "C_SoundscapeSystem.h"

template <class T> inline void SSDestruct(T *p) { p->~T(); }
struct SSElem { int a; };
struct SSVec { SSElem *m_pMemory; int m_nAlloc; int m_nGrow; int m_Size;
	SSElem &Element(int i) { return m_pMemory[i]; }
	void RemoveAll() { for (int i = m_Size; --i >= 0; ) SSDestruct(&Element(i)); m_Size = 0; } };

struct CKeyValues10127c60 { void sub_10127c60(); };

// TARGET: C_SoundscapeSystem::vfunc1
void C_SoundscapeSystem::vfunc1()
{
	for (int i = m_unk64 - 1; i >= 0; i--)
		sub_100c1ad0((char *)m_unk58 + i * 0x28);
	((SSVec *)&m_unk58)->RemoveAll();
	((SSVec *)&m_entries)->RemoveAll();
	((SSVec *)&m_unk08)->RemoveAll();
	m_unk54 = -1;
	m_unk4c = -1;
	if (m_unk04)
	{
		CKeyValues10127c60 *p = (CKeyValues10127c60 *)m_unk04;
		p->sub_10127c60();
		operator delete(p);
	}
	m_unk04 = 0;
}
// END FUNCTION

// FUNCTION: 0x100c0e70 size=0xa
#include "ConCommand.h"
void sub_100c0ec0(void);
ConCommand g_104a41e8("soundscape_flush", sub_100c0ec0, "Flushes the client side soundscapes", 0, 0);
// END FUNCTION

// FUNCTION: 0x100c0ec0 size=0x6d
#include "C_SoundscapeSystem.h"
#include "Vector.h"

struct SsParams_100c0ec0 { Vector m_v[4]; Vector m_o; };
struct SsSys_100c0ec0 { void sub_100c0e10(); void sub_100c0ca0(); };
extern SsSys_100c0ec0 g_104a4160;
extern Vector g_104a417c[5];
int sub_100c0c90(SsParams_100c0ec0 *p);

void sub_100c0ec0()
{
	SsParams_100c0ec0 p;
	int n = 4;
	int i = 0;
	do {
		p.m_v[i] = g_104a417c[i];
		i++;
	} while (--n);
	p.m_o = g_104a417c[4];
	g_104a4160.sub_100c0e10();
	g_104a4160.sub_100c0ca0();
	sub_100c0c90(&p);
}
// END FUNCTION

// FUNCTION: 0x100c0f30 size=0xfa
#include "C_SoundscapeSystem.h"
#include <string.h>
#include "ConVar.h"
extern ConVar g_104a4210;	// soundscape_fadetime


float sub_1010c2e0(float, float, float);

struct SSRec
{
	char pad[0x10];
	float m_fTarget;
	float m_fCur;
	char pad2[0x28 - 0x18];
};

struct SSView
{
	char pad[0x58];
	SSRec *m_p;
	char pad2[0x64 - 0x5c];
	int m_n;
	void sub_100c1ad0(void *entry);
	void sub_100c1b00(void *entry);
};

void C_SoundscapeSystem::sub_100c0f30(int a)
{
    float dt = *(float *)&a;
    SSView *v = (SSView *)this;
    float period = g_104a4210.GetFloat();
    float amount = dt;
    if ( period > 0 )
    {
        amount *= 1.0 / period;
    }

    int i = v->m_n;
    while ( i > 0 )
    {
        i--;
        SSRec *entry = &v->m_p[i];
        if ( entry->m_fCur != entry->m_fTarget )
        {
            entry->m_fCur = sub_1010c2e0(entry->m_fTarget, entry->m_fCur, amount);
            if ( entry->m_fTarget == 0.0f && entry->m_fCur == 0.0f )
            {
                v->sub_100c1ad0(entry);
                if ( v->m_n > 0 )
                {
                    memmove(&v->m_p[i], &v->m_p[v->m_n - 1], 0x28);
                    v->m_n--;
                }
            }
            else
            {
                v->sub_100c1b00(entry);
            }
        }
    }
}
// END FUNCTION

// FUNCTION: 0x100c1030 size=0x2c
#include "engineclient.h"
#include "C_SoundscapeSystem.h"
void C_SoundscapeSystem::vfunc7(int a)
{
    sub_100c0f30(a);
    sub_100c1dd0((float)engine->Time(0));
}
// END FUNCTION

// FUNCTION: 0x100c1060 size=0xc9
#include "Vector.h"
#include "utlvector.h"
struct Sc { const char *sub_10127c70(); };
struct audioparams_t {
	Vector localSound[4];
	int soundscapeIndex;
	int localBits;
	int ent;
};
struct ScSys {
	int p0; int p4;
	CUtlVector<Sc *> m_soundscapes;
	audioparams_t m_params;
	void sub_100c1130(Sc *s);
	void sub_100c1060(audioparams_t &audio);
};
extern void (*g_101e3118)(int level, const char *fmt, ...);
void ScSys::sub_100c1060(audioparams_t &audio)
{
	if (m_params.soundscapeIndex == audio.soundscapeIndex && m_params.ent == audio.ent)
		return;
	m_params = audio;
	if (audio.ent && audio.soundscapeIndex >= 0 && audio.soundscapeIndex < m_soundscapes.Count()) {
		g_101e3118(1, "Soundscape: %s\n", m_soundscapes[audio.soundscapeIndex]->sub_10127c70());
		sub_100c1130(m_soundscapes[audio.soundscapeIndex]);
	} else {
		if (audio.ent != 0)
			g_101e3118(1, "Error: Bad soundscape!\n");
	}
}
// END FUNCTION

// FUNCTION: 0x100c1130 size=0x84
#include "C_SoundscapeSystem.h"
#include "engineclient.h"
#include "utlvector.h"

struct subsoundscapeparams_t
{
	int recurseLevel;
	float masterVolume;
	int startingPosition;
	int positionOverride;
	int ambientPositionOverride;
	bool allowDSP;
};

struct loopingsound_t
{
	int m_unk00; int m_unk04; int m_unk08; int m_unk0c;
	float volumeTarget;
	int m_unk14; int m_unk18; int m_unk1c; int m_unk20; int m_unk24;
};

struct SndscapeZ
{
	void sub_100c11c0(int, subsoundscapeparams_t *);
};

void C_SoundscapeSystem::sub_100c1130(int pSoundscape)
{
	int i;
	for (i = m_unk64 - 1; i >= 0; --i)
	{
		((loopingsound_t *)m_unk58)[i].volumeTarget = 0;
	}
	m_unk84++;
	((CUtlVector<int> *)&m_entries)->RemoveAll();
	m_next = engine->Time(0);

	subsoundscapeparams_t params;
	params.allowDSP = true;
	params.masterVolume = 1.0f;
	params.startingPosition = 0;
	params.recurseLevel = 0;
	params.positionOverride = -1;
	params.ambientPositionOverride = -1;
	((SndscapeZ *)this)->sub_100c11c0(pSoundscape, &params);
}
// END FUNCTION

// FUNCTION: 0x100c11c0 size=0xc3
#include "CKeyValuesX.h"
extern "C" __declspec(dllimport) int __cdecl Q_strcasecmp(const char *, const char *);
struct SubParamsX { int m_nRecurse; float m_flVolume; int m_nStart; int m_nOverride; int m_nAmbientOverride; bool m_bAllowDSP; };
struct SndscapeZ
{
	void sub_100c1290(CKeyValuesX *);
	void sub_100c1310(CKeyValuesX *, SubParamsX *);
	void sub_100c1520(CKeyValuesX *, SubParamsX *);
	void sub_100c1740(CKeyValuesX *, SubParamsX *);
	void sub_100c11c0(CKeyValuesX *pSoundscape, SubParamsX *params);
};

void SndscapeZ::sub_100c11c0(CKeyValuesX *pSoundscape, SubParamsX *params)
{
	CKeyValuesX *pKey = pSoundscape->sub_101283a0();
	while (pKey) {
		if (!Q_strcasecmp(pKey->sub_10127c70(), "dsp")) {
			if (params->m_bAllowDSP)
				sub_100c1290(pKey);
		} else if (!Q_strcasecmp(pKey->sub_10127c70(), "playlooping"))
			sub_100c1310(pKey, params);
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "playrandom"))
			sub_100c1520(pKey, params);
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "playsoundscape"))
			sub_100c1740(pKey, params);
		pKey = pKey->sub_101283b0();
	}
}
// END FUNCTION

// FUNCTION: 0x100c1290 size=0x7e
#define PCD_LPF_CTOR
#include "C_SoundscapeSystem.h"
#include "CKeyValuesX.h"
#include "C_RecipientFilter.h"
#include "engineclient.h"

void C_SoundscapeSystem::sub_100c1290(CKeyValuesX *pDSP)
{
	int dsp = pDSP->sub_101284c0(0, 0);
	CLocalPlayerFilter filter;
	enginesound->vfunc8(filter, dsp);
}
// END FUNCTION

// FUNCTION: 0x100c1310 size=0x209
#include "CKeyValuesX.h"
extern "C" __declspec(dllimport) int __cdecl Q_strcasecmp(const char *, const char *);
struct interval_x { float start; float range; };
interval_x sub_10107010(const char *pString);
float sub_101070a0(const interval_x &interval);
struct SubSoundscapeParamsX { int pad0; float m_flVolume; int m_nStart; int m_nOverride; int m_nDefault; };
struct SndscapeX
{
	char pad[0x1c];
	char m_Positions[12 * 32];
	int unk[1];
	void sub_100c1310(CKeyValuesX *pKey, const SubSoundscapeParamsX &params);
	void sub_100c18e0(const char *pName, float volume, int pitch);
	void sub_100c1900(const char *pName, int a, float volume, float atten, int pitch, void *pOrigin);
};

void SndscapeX::sub_100c1310(CKeyValuesX *pPlayLooping, const SubSoundscapeParamsX &params)
{
	float volume = 0;
	float attenuation = 0.8f;
	const char *pSoundName = 0;
	int pitch = 100;
	int positionIndex = -1;
	CKeyValuesX *pKey = pPlayLooping->sub_101283a0();
	while (pKey)
	{
		if (!Q_strcasecmp(pKey->sub_10127c70(), "volume"))
			volume = sub_101070a0(sub_10107010(pKey->sub_10128590(0, ""))) * params.m_flVolume;
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "pitch"))
			pitch = (int)sub_101070a0(sub_10107010(pKey->sub_10128590(0, "")));
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "wave"))
			pSoundName = pKey->sub_10128590(0, "");
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "position"))
			positionIndex = pKey->sub_101284c0(0, 0) + params.m_nStart;
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "attenuation"))
			attenuation = sub_101070a0(sub_10107010(pKey->sub_10128590(0, "")));
		pKey = pKey->sub_101283b0();
	}
	if (positionIndex < 0)
		positionIndex = params.m_nDefault;
	else if (params.m_nOverride >= 0)
		positionIndex = params.m_nOverride;
	if (volume != 0 && pSoundName)
	{
		if (positionIndex < 0)
			sub_100c18e0(pSoundName, volume, pitch);
		else if (positionIndex <= 31 && (*(int *)((char *)this + 0x50) & (1 << positionIndex)))
			sub_100c1900(pSoundName, 0, volume, attenuation, pitch, (char *)this + 0x1c + positionIndex * 12);
	}
}
// END FUNCTION

// FUNCTION: 0x100c1520 size=0x218
#include "CKeyValuesX.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) int __cdecl Q_strcasecmp(const char *, const char *);
struct interval_x { float start; float range; };
interval_x sub_10107010(const char *pString);
struct SubSoundscapeParamsX { int pad0; float m_flVolume; int m_nStart; int m_nOverride; int m_nDefault; };
struct Pos7 { int v[3]; };
struct T64
{
	Pos7 m_pos;
	int m_unk0c;
	interval_x time;
	interval_x volume;
	interval_x pitch;
	interval_x attenuation;
	float masterVolume;
	int waveCount;
	bool isAmbient;
	CKeyValuesX *pWaves;
};
struct CSoundList { int sub_100c1bc0(const T64 &); };
struct SndscapeX
{
	char pad[0x1c];
	Pos7 m_Positions[8];
	void sub_100c1520(CKeyValuesX *pKey, const SubSoundscapeParamsX &params);
};

void SndscapeX::sub_100c1520(CKeyValuesX *pPlayRandom, const SubSoundscapeParamsX &params)
{
	T64 rs;
	memset(&rs, 0, sizeof(rs));
	int positionIndex = -1;
	rs.masterVolume = params.m_flVolume;
	CKeyValuesX *pKey = pPlayRandom->sub_101283a0();
	while (pKey)
	{
		if (!Q_strcasecmp(pKey->sub_10127c70(), "volume"))
			rs.volume = sub_10107010(pKey->sub_10128590(0, ""));
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "pitch"))
			rs.pitch = sub_10107010(pKey->sub_10128590(0, ""));
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "attenuation"))
			rs.attenuation = sub_10107010(pKey->sub_10128590(0, ""));
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "time"))
			rs.time = sub_10107010(pKey->sub_10128590(0, ""));
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "rndwave"))
		{
			rs.pWaves = pKey->sub_101283a0();
			rs.waveCount = 0;
			for (CKeyValuesX *pWave = rs.pWaves; pWave; pWave = pWave->sub_101283b0())
				rs.waveCount++;
		}
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "position"))
			positionIndex = pKey->sub_101284c0(0, 0) + params.m_nStart;
		pKey = pKey->sub_101283b0();
	}
	if (positionIndex < 0)
		positionIndex = params.m_nDefault;
	else if (params.m_nOverride >= 0)
		positionIndex = params.m_nOverride;
	if (rs.waveCount)
	{
		if (positionIndex < 0)
		{
			rs.isAmbient = true;
			((CSoundList *)this)->sub_100c1bc0(rs);
		}
		else if (positionIndex <= 31 && (*(int *)((char *)this + 0x50) & (1 << positionIndex)))
		{
			rs.isAmbient = false;
			const Pos7 &p = m_Positions[positionIndex];
			rs.m_pos.v[0] = p.v[0];
			rs.m_pos.v[1] = p.v[1];
			rs.m_pos.v[2] = p.v[2];
			((CSoundList *)this)->sub_100c1bc0(rs);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x100c1740 size=0x196
#include "CKeyValuesX.h"
extern "C" __declspec(dllimport) int __cdecl Q_strcasecmp(const char *, const char *);
__declspec(dllimport) void DevMsg(const char *, ...);
struct interval_x { float start; float range; };
interval_x sub_10107010(const char *pString);
float sub_101070a0(const interval_x &interval);
struct SubParamsX { int m_nRecurse; float m_flVolume; int m_nStart; int m_nOverride; int m_nAmbientOverride; bool m_bAllowDSP; };
struct SndscapeY
{
	CKeyValuesX *sub_100c0dd0(const char *pName);
	void sub_100c11c0(CKeyValuesX *pKeys, SubParamsX *params);
	void sub_100c1740(CKeyValuesX *pKey, SubParamsX *paramsIn);
};

void SndscapeY::sub_100c1740(CKeyValuesX *pPlay, SubParamsX *paramsIn)
{
	SubParamsX subParams = *paramsIn;
	subParams.m_bAllowDSP = false;
	subParams.m_nRecurse++;
	if (subParams.m_nRecurse > 8) {
		DevMsg("Error!  Soundscape recursion overrun!\n");
		return;
	}
	CKeyValuesX *pKey = pPlay->sub_101283a0();
	const char *pName = 0;
	while (pKey) {
		if (!Q_strcasecmp(pKey->sub_10127c70(), "volume"))
			subParams.m_flVolume = sub_101070a0(sub_10107010(pKey->sub_10128590(0, ""))) * paramsIn->m_flVolume;
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "position"))
			subParams.m_nStart = pKey->sub_101284c0(0, 0) + paramsIn->m_nStart;
		else if (!Q_strcasecmp(pKey->sub_10127c70(), "positionoverride")) {
			if (paramsIn->m_nOverride < 0)
				subParams.m_nOverride = pKey->sub_101284c0(0, 0) + paramsIn->m_nStart;
		} else if (!Q_strcasecmp(pKey->sub_10127c70(), "ambientpositionoverride")) {
			if (paramsIn->m_nAmbientOverride < 0)
				subParams.m_nAmbientOverride = pKey->sub_101284c0(0, 0) + paramsIn->m_nStart;
		} else if (!Q_strcasecmp(pKey->sub_10127c70(), "name"))
			pName = pKey->sub_10128590(0, "");
		pKey = pKey->sub_101283b0();
	}
	if (pName) {
		CKeyValuesX *pFound = sub_100c0dd0(pName);
		if (pFound)
			sub_100c11c0(pFound, &subParams);
	}
}
// END FUNCTION
