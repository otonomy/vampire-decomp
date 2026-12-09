// CSoundControllerImp: hand-made header (not the RTTI skeleton). The game's class is CSoundEnvelopeController at +0 and
// CAutoGameSystem at +4 (RTTI); only the primary vtable's slots are declared here, vfuncK at slot K.
#pragma once

struct envelopePoint_t
{
	float amplitudeMin;
	float amplitudeMax;
	float durationMin;
	float durationMax;
};

#ifdef PCD_INITIALIZERS	// the initializer unit: the global 0x105e5a40 (the SDK's g_Controller), built and destroyed by the
				// implicit constructor and destructor: the interface at +0, the auto game system at +4, the sound list, the
				// command queue (a heap vector and its less function)
#include "GameSystemRoot.h"
#include "utlvector.h"
class CSoundEnvelopeController	// vtable 0x1023674c: all pure; slots 0-2 by their SDK names
{
public:
	virtual void SystemReset() = 0;
	virtual void SystemUpdate() = 0;
	virtual void SystemShutdown() = 0;
	virtual void vfunc3(void *pSound, float executeDeltaTime, int command, float commandTime, float value) = 0;
	virtual void vfunc4(void *pSound) = 0;
	virtual void vfunc5(void *pSound) = 0;
	virtual struct CSoundPatch *vfunc6(void *filter, int nEntIndex, int channel, const char *pSoundName, int soundlevel) = 0;
	virtual struct CSoundPatch *vfunc7(void *filter, int nEntIndex, int channel, const char *pSoundName, float flAttenuation) = 0;
	virtual void vfunc8() = 0;
	virtual void vfunc9(void *pSound) = 0;
	virtual int vfunc10(int, int, int) = 0;
	virtual int vfunc11(int, int, int) = 0;
	virtual int vfunc12(int, int) = 0;
	virtual void vfunc13() = 0;
	virtual void vfunc14() = 0;
	virtual void vfunc15() = 0;
	virtual float vfunc16(void *pSound, int soundCommand, envelopePoint_t *points, int numPoints) = 0;
	virtual void vfunc17() = 0;
};
struct CSoundPatch;
struct SoundCommand_t;
int sub_10134030(char **pLeft, char **pRight);	// SoundCommandLessFunc
struct SoundCommandQueue_t	// CUtlPriorityQueue<SoundCommand_t *>
{
	SoundCommandQueue_t() : m_heap(0, 0), m_IsLessFunc(0) {}
	void SetLessFunc(int (*func)(char **, char **)) { m_IsLessFunc = func; }
	CUtlVector<SoundCommand_t *> m_heap;
	int (*m_IsLessFunc)(char **, char **);
};
class CSoundControllerImp : public CSoundEnvelopeController, public CAutoGameSystem
{
public:
	virtual void SystemReset();
	virtual void SystemUpdate();
	virtual void SystemShutdown();
	virtual void vfunc3(void *pSound, float executeDeltaTime, int command, float commandTime, float value);
	virtual void vfunc4(void *pSound);
	virtual void vfunc5(void *pSound);
	virtual struct CSoundPatch *vfunc6(void *filter, int nEntIndex, int channel, const char *pSoundName, int soundlevel);
	virtual struct CSoundPatch *vfunc7(void *filter, int nEntIndex, int channel, const char *pSoundName, float flAttenuation);
	virtual void vfunc8();
	virtual void vfunc9(void *pSound);
	virtual int vfunc10(int, int, int);
	virtual int vfunc11(int, int, int);
	virtual int vfunc12(int, int);
	virtual void vfunc13();
	virtual void vfunc14();
	virtual void vfunc15();
	virtual float vfunc16(void *pSound, int soundCommand, envelopePoint_t *points, int numPoints);
	virtual void vfunc17();
	virtual void vfunc18();
	CSoundControllerImp() { m_commandList.SetLessFunc(sub_10134030); }	// the SDK constructor
	virtual void vfunc4();	// the game system's slots 4 and 7 (0x10134f90, 0x10134f80)
	virtual void vfunc7(int);
	CUtlVector<CSoundPatch *> m_soundList;	// 0x0c
	SoundCommandQueue_t m_commandList;	// 0x20
	float m_flLastTime;	// 0x38
};
#else
class CSoundControllerImp
{
public:
	virtual void vfunc0();
	virtual void vfunc1();
	virtual void vfunc2();
	virtual void vfunc3(void *pSound, float executeDeltaTime, int command, float commandTime, float value);	// CommandAdd
	virtual void vfunc4(void *pSound);	// CommandClear
	virtual void vfunc5(void *pSound);
	virtual struct CSoundPatch *vfunc6(void *filter, int nEntIndex, int channel, const char *pSoundName, int soundlevel);
	virtual struct CSoundPatch *vfunc7(void *filter, int nEntIndex, int channel, const char *pSoundName, float flAttenuation);
	virtual void vfunc8();
	virtual void vfunc9(void *pSound);
	virtual int vfunc10(int, int, int);
	virtual int vfunc11(int, int, int);
	virtual int vfunc12(int, int);
	virtual void vfunc13();
	virtual void vfunc14();
	virtual void vfunc15();
	virtual float vfunc16(void *pSound, int soundCommand, envelopePoint_t *points, int numPoints);	// SoundPlayEnvelope
	virtual void vfunc17();
	virtual void vfunc18();

	int m_unk04;
	int m_unk08;
	void **m_ppSounds;	// 0x0c
	int m_unk10;
	int m_unk14;
	int m_nSoundCount;	// 0x18
};
#endif
