// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10134110 size=0xe5
extern "C" __declspec(dllimport) void *__cdecl Plat_Realloc(void *, int);
extern "C" __declspec(dllimport) void *__cdecl Plat_Alloc(int);
extern "C" void *__cdecl memmove(void *, const void *, unsigned int);

struct CUnknown10133c80 {
	char pad[0x24];
	int m_unk24;
	char pad2[0x14];
	int m_unk3c;
	void sub_10133c80();
};

#pragma auto_inline(off)
void CUnknown10133c80::sub_10133c80()
{
	m_unk24 = 0;
}
#pragma auto_inline(on)

struct VCmd : CUnknown10133c80 {
	void sub_10133980(float, float);
	void sub_10133960(float, float);
	void sub_10133c90();
};

struct VVec {
	VCmd **m_pMemory;
	int m_alloc;
	int m_grow;
	int m_size;
	VCmd **m_pElems;
};

struct VSelf {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(VCmd *);
	int m_unk04;
	int m_unk08;
	VVec m_vec;
	void sub_10134110(VCmd *cmd, float a, float b);
};

// TARGET: VSelf::sub_10134110
void VSelf::sub_10134110(VCmd *cmd, float a, float b)
{
	cmd->sub_10133c80();
	cmd->sub_10133980(a, 0);
	cmd->sub_10133960(b, 0);

	if (cmd->m_unk3c) {
		v4(cmd);
		return;
	}

	int elem = m_vec.m_size;
	if (m_vec.m_size + 1 > m_vec.m_alloc) {
		if (m_vec.m_grow != -1) {
			int need = m_vec.m_size + 1;
			if (m_vec.m_alloc < need) {
				while (m_vec.m_alloc < need) {
					if (m_vec.m_alloc)
						if (m_vec.m_grow)
							m_vec.m_alloc += m_vec.m_grow;
						else
							m_vec.m_alloc += m_vec.m_alloc;
					else
						m_vec.m_alloc = 8;
				}
			}
			if (m_vec.m_pMemory)
				m_vec.m_pMemory = (VCmd **)Plat_Realloc(m_vec.m_pMemory, m_vec.m_alloc * 4);
			else
				m_vec.m_pMemory = (VCmd **)Plat_Alloc(m_vec.m_alloc * 4);
		}
	}
	m_vec.m_size += 1;
	m_vec.m_pElems = m_vec.m_pMemory;
	int numToMove = m_vec.m_size - elem - 1;
	if (numToMove > 0)
		memmove(&m_vec.m_pMemory[elem + 1], &m_vec.m_pMemory[elem], numToMove * 4);
	VCmd **p = &m_vec.m_pMemory[elem];
	if (p)
		*p = cmd;

	cmd->sub_10133c90();
}
// END FUNCTION

// FUNCTION: 0x10134280 size=0x5f
#include "CSoundControllerImp.h"
#include "Pool.h"
#include "UTIL_BloodStream.h"

extern Pool g_105e5a7c;

struct CUnknown101bc750V
{
	void sub_10134200(void *);
};

struct SoundCommand_t
{
	SoundCommand_t(void *pSound, float time, int command, float deltaTime, float value)
		: m_pPatch(pSound), m_time(time), m_deltaTime(deltaTime), m_command(command), m_value(value) {}
	void *operator new(unsigned int size) { return g_105e5a7c.sub_1010e3e0(size); }

	void *m_pPatch;
	float m_time;
	float m_deltaTime;
	int m_command;
	float m_value;
	int m_unk14;
};

// TARGET: CSoundControllerImp::vfunc3
void CSoundControllerImp::vfunc3(void *pSound, float executeDeltaTime, int command, float commandTime, float value)
{
	SoundCommand_t *pCommand = new SoundCommand_t(pSound, g_102ba388->vfunc9() + executeDeltaTime, command, commandTime, value);
	((CUnknown101bc750V *)this)->sub_10134200(pCommand);
}
// END FUNCTION

// FUNCTION: 0x101342e0 size=0x48
#include "utlvector.h"

struct SoundPatch_101342e0
{
	void sub_10133a20();
};

struct SoundCtl_101342e0
{
	char pad_0[0x0c];
	CUtlVector<SoundPatch_101342e0 *> m_soundList; // 0x0c..0x1f
	char pad_20[0x0c];
	int m_nField2c;                                // 0x2c

	void sub_101342e0();
};

void SoundCtl_101342e0::sub_101342e0()
{
	for (int i = m_soundList.Count() - 1; i >= 0; i--)
	{
		m_soundList[i]->sub_10133a20();
	}
	m_soundList.Purge();
	m_nField2c = 0;
}
// END FUNCTION

// FUNCTION: 0x10134330 size=0x18a
#include "CSoundControllerImp.h"
#include "CUtlVector4.h"
#include "Pool.h"

extern Pool g_105e5a7c;
struct PoolFree_10134330 { void sub_1010e440(void *p); };	// Pool::Free (header patch)
struct SndSoundView { bool sub_10133ac0(float time, float deltaTime); void sub_10133c80(); };
struct IEffectsTime_10134330 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual float Time(); };
extern IEffectsTime_10134330 *g_102ba388;

struct SndCmd
{
	int m_unk0;
	float m_time;	// 0x04
};

// CUtlPriorityQueue<SoundCommand_t *>: the heap vector and the less function
struct SndQueue
{
	CUtlVector4 m_heap;
	bool (*m_LessFunc)(SndCmd *const &lhs, SndCmd *const &rhs);

	int Count() const { return m_heap.m_size; }
	SndCmd *const &Element(int i) const { return *(SndCmd *const *)&m_heap.m_pMemory[i]; }
	SndCmd *ElementAtHead() const { return Element(0); }
	void Swap(int index1, int index2) { m_heap.sub_101352e0(index1, index2); }
	void RemoveAtHead()
	{
		if (m_heap.m_size > 0)
		{
			memmove((void *)&Element(0), &Element(m_heap.m_size - 1), 4);
			--m_heap.m_size;
		}
		int index = 0;
		int count = Count();
		if (!count)
			return;
		int half = count / 2;
		int larger = index;
		while (index < half)
		{
			int child = ((index + 1) * 2) - 1;
			if (child < count)
			{
				if (m_LessFunc(Element(index), Element(child)))
					larger = child;
			}
			child++;
			if (child < count)
			{
				if (m_LessFunc(Element(larger), Element(child)))
					larger = child;
			}
			if (larger == index)
				break;
			Swap(index, larger);
			index = larger;
		}
	}
};

// the members CSoundControllerImp.h does not declare yet (0x1c..0x3c), as a view
struct SCI : public CSoundControllerImp
{
	int m_unk1c;
	SndQueue m_commandList;	// 0x20
	float m_flLastTime;	// 0x38
	void sub_10134060(SndCmd *pCmd);	// Process
};

// TARGET: CSoundControllerImp::vfunc1
void CSoundControllerImp::vfunc1()
{
	SCI *self = (SCI *)this;
	float time = g_102ba388->Time();
	float deltaTime = time - self->m_flLastTime;

	if (deltaTime < 0)
		deltaTime = 0;

	self->m_flLastTime = time;

	{
		while (self->m_commandList.Count())
		{
			SndCmd *pCmd = self->m_commandList.ElementAtHead();
			if (time >= pCmd->m_time)
			{
				self->m_commandList.RemoveAtHead();
				self->sub_10134060(pCmd);
				((PoolFree_10134330 *)&g_105e5a7c)->sub_1010e440(pCmd);
			}
			else
			{
				break;
			}
		}
	}

	{
		for (int i = m_nSoundCount - 1; i >= 0; i--)
		{
			SndSoundView *pSound = (SndSoundView *)m_ppSounds[i];
			if (!pSound->sub_10133ac0(time, deltaTime))
			{
				pSound->sub_10133c80();
				if (m_nSoundCount > 0)
				{
					memmove(&m_ppSounds[i], &m_ppSounds[m_nSoundCount - 1], 4);
					--m_nSoundCount;
				}
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x101344c0 size=0x10c
#include "CSoundControllerImp.h"
extern "C" void *memmove(void *, const void *, unsigned int);

template <class T> class Vec_101344c0
{
public:
	T &operator[](int i) { return m_pMemory[i]; }
	T &Element(int i) { return m_pMemory[i]; }
	T const &Element(int i) const { return m_pMemory[i]; }
	int Count() const { return m_Size; }
	void FastRemove(int elem)
	{
		if (m_Size > 0)
		{
			memmove(&Element(elem), &Element(m_Size - 1), sizeof(T));
			--m_Size;
		}
	}
	T *m_pMemory; int m_nAllocationCount; int m_nGrowSize; int m_Size; T *m_pElements;
};

struct PoolV_101344c0
{
	void sub_1010e440(void *);
};
extern PoolV_101344c0 g_105e5a7c;

struct SoundCommand_t
{
	void operator delete(void *p) { g_105e5a7c.sub_1010e440(p); }

	void *m_pPatch;
	float m_time;
	float m_deltaTime;
	int m_command;
	float m_value;
	int m_unk14;
};

template <class T>
class CUtlPriorityQueue
{
public:
	typedef bool (*LessFunc_t)(T const &, T const &);
	void RemoveAt(int index);
	inline int Count() const { return m_heap.Count(); }
	inline const T &Element(int index) const { return m_heap.Element(index); }
protected:
	Vec_101344c0<T> m_heap;
	void Swap(int index1, int index2);
	LessFunc_t m_LessFunc;
};

template <class T>
inline void CUtlPriorityQueue<T>::Swap(int index1, int index2)
{
	T tmp = m_heap[index1];
	m_heap[index1] = m_heap[index2];
	m_heap[index2] = tmp;
}

template <class T>
inline void CUtlPriorityQueue<T>::RemoveAt(int index)
{
	m_heap.FastRemove(index);

	int count = Count();
	if (!count)
		return;

	int half = count / 2;
	int larger = index;
	while (index < half)
	{
		int child = ((index + 1) * 2) - 1;
		if (child < count)
		{
			if (m_LessFunc(m_heap[index], m_heap[child]))
			{
				larger = child;
			}
		}
		child++;
		if (child < count)
		{
			if (m_LessFunc(m_heap[larger], m_heap[child]))
				larger = child;
		}

		if (larger == index)
			break;

		Swap(index, larger);
		index = larger;
	}
}

struct SndCtlView_101344c0
{
	char m_pad[0x20];
	CUtlPriorityQueue<SoundCommand_t *> m_commandList;
};

// TARGET: CSoundControllerImp::vfunc4
void CSoundControllerImp::vfunc4(void *pSound)
{
	for (int i = ((SndCtlView_101344c0 *)this)->m_commandList.Count() - 1; i >= 0; i--)
	{
		SoundCommand_t *pCmd = ((SndCtlView_101344c0 *)this)->m_commandList.Element(i);
		if (pCmd->m_pPatch == pSound)
		{
			((SndCtlView_101344c0 *)this)->m_commandList.RemoveAt(i);
			delete pCmd;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x101349b0 size=0x28
#include "CSoundControllerImp.h"
#include "CSoundList101340a0.h"
void CSoundControllerImp::vfunc5(void *pSound)
{
	if (pSound) {
		((SoundV_10133a20 *)pSound)->sub_10133a20();
		vfunc4(pSound);
		((CSoundList101340a0 *)this)->sub_101340a0((SoundV_10133a20 *)pSound);
	}
}
// END FUNCTION

// FUNCTION: 0x101349e0 size=0xc2
#include "CBaseEntityList.h"
#include "Pool.h"
#include "CBaseHandle.h"
#include "CBaseEntityList.h"

extern Pool g_105e5aac;

inline IHandleEntity *CBaseHandle::Get() const
{
	if (IsValid())
	{
		const CBaseEntityListEntry *pInfo = &g_pEntityList->m_EntPtrArray[GetEntryIndex()];
		if (pInfo->m_SerialNumber == GetSerialNumber())
			return (IHandleEntity *)pInfo->m_pEntity;
	}
	return 0;
}

inline CBaseHandle GetNetworkableHandle(int nEntIndex)
{
	if (g_pEntityList->m_EntPtrArray[nEntIndex].m_pEntity)
		return CBaseHandle(nEntIndex, g_pEntityList->m_EntPtrArray[nEntIndex].m_SerialNumber);
	else
		return CBaseHandle();
}

struct CSoundEnvelope
{
	float m_current;
	float m_dest;
	float m_delta;
	bool m_active;

	CSoundEnvelope()
	{
		m_current = 0.0f;
		m_dest = 0.0f;
		m_delta = 0.0f;
		m_active = false;
	}
};

struct CUnknown101bcef0
{
	char m_pad[0x28];
	void sub_101347f0();
	CUnknown101bcef0() { sub_101347f0(); }
};

struct CSoundPatch
{
	CSoundEnvelope m_pitch;
	CSoundEnvelope m_volume;
	int m_pad20[3];
	const char *m_iszSoundName;
	CBaseHandle m_hEntity;
	int m_pad34[4];
	CUnknown101bcef0 m_filter;

	CSoundPatch()
	{
		m_iszSoundName = 0;
	}

	static void *operator new(unsigned int nSize)
	{
		return g_105e5aac.sub_1010e3e0(nSize);
	}

	void sub_101337a0(void *filter, IHandleEntity *pEnt, int channel, const char *pSoundName, int soundlevel);
};

// TARGET: ?sub_101349e0@CUnknown101349e0@@QAEPAUCSoundPatch@@PAXHPBD@Z
struct CUnknown101349e0
{
	CSoundPatch *sub_101349e0(void *filter, int nEntIndex, const char *pSoundName);
};

CSoundPatch *CUnknown101349e0::sub_101349e0(void *filter, int nEntIndex, const char *pSoundName)
{
	CSoundPatch *pSound = new CSoundPatch;
	CBaseHandle hEnt = (nEntIndex != -1) ? GetNetworkableHandle(nEntIndex) : CBaseHandle(0, 0);
	pSound->sub_101337a0(filter, hEnt.Get(), 0, pSoundName, 75);
	return pSound;
}
// END FUNCTION

// FUNCTION: 0x10134ab0 size=0xee
#include "CSoundControllerImp.h"
#include "Pool.h"
#include "CBaseHandle.h"
#include "CBaseEntityList.h"

extern Pool g_105e5aac;

inline IHandleEntity *CBaseHandle::Get() const
{
	if (IsValid())
	{
		const CBaseEntityListEntry *pInfo = &g_pEntityList->m_EntPtrArray[GetEntryIndex()];
		if (pInfo->m_SerialNumber == GetSerialNumber())
			return (IHandleEntity *)pInfo->m_pEntity;
	}
	return 0;
}

inline CBaseHandle GetNetworkableHandle(int nEntIndex)
{
	if (g_pEntityList->m_EntPtrArray[nEntIndex].m_pEntity)
		return CBaseHandle(nEntIndex, g_pEntityList->m_EntPtrArray[nEntIndex].m_SerialNumber);
	else
		return CBaseHandle();
}

struct CSoundEnvelope
{
	float m_current;
	float m_dest;
	float m_delta;
	bool m_active;

	CSoundEnvelope()
	{
		m_current = 0.0f;
		m_dest = 0.0f;
		m_delta = 0.0f;
		m_active = false;
	}
};

struct CUnknown101bcef0
{
	char m_pad[0x28];
	void sub_101347f0();
	CUnknown101bcef0() { sub_101347f0(); }
};

struct CSoundPatch
{
	CSoundEnvelope m_pitch;
	CSoundEnvelope m_volume;
	int m_pad20[3];
	const char *m_iszSoundName;
	CBaseHandle m_hEntity;
	int m_pad34[4];
	CUnknown101bcef0 m_filter;

	CSoundPatch()
	{
		m_iszSoundName = 0;
	}

	static void *operator new(unsigned int nSize)
	{
		return g_105e5aac.sub_1010e3e0(nSize);
	}

	void sub_101337a0(void *filter, IHandleEntity *pEnt, int channel, const char *pSoundName, int soundlevel);
};

// TARGET: CSoundControllerImp::vfunc7
CSoundPatch *CSoundControllerImp::vfunc7(void *filter, int nEntIndex, int channel, const char *pSoundName, float flAttenuation)
{
	CSoundPatch *pSound = new CSoundPatch;
	CBaseHandle hEnt = nEntIndex != -1 ? GetNetworkableHandle(nEntIndex) : CBaseHandle(0, 0);
	pSound->sub_101337a0(filter, hEnt.Get(), channel, pSoundName, (int)(flAttenuation != 0.0f ? 20.0f / flAttenuation + 50.0f : 0.0f));
	return pSound;
}
// END FUNCTION

// FUNCTION: 0x10134ba0 size=0xc9
#include "CSoundControllerImp.h"
#include "Pool.h"
#include "CBaseHandle.h"
#include "CBaseEntityList.h"

extern Pool g_105e5aac;

inline IHandleEntity *CBaseHandle::Get() const
{
	if (IsValid())
	{
		const CBaseEntityListEntry *pInfo = &g_pEntityList->m_EntPtrArray[GetEntryIndex()];
		if (pInfo->m_SerialNumber == GetSerialNumber())
			return (IHandleEntity *)pInfo->m_pEntity;
	}
	return 0;
}

inline CBaseHandle GetNetworkableHandle(int nEntIndex)
{
	if (g_pEntityList->m_EntPtrArray[nEntIndex].m_pEntity)
		return CBaseHandle(nEntIndex, g_pEntityList->m_EntPtrArray[nEntIndex].m_SerialNumber);
	else
		return CBaseHandle();
}

struct CSoundEnvelope
{
	float m_current;
	float m_dest;
	float m_delta;
	bool m_active;

	CSoundEnvelope()
	{
		m_current = 0.0f;
		m_dest = 0.0f;
		m_delta = 0.0f;
		m_active = false;
	}
};

struct CUnknown101bcef0
{
	char m_pad[0x28];
	void sub_101347f0();
	CUnknown101bcef0() { sub_101347f0(); }
};

struct CSoundPatch
{
	CSoundEnvelope m_pitch;
	CSoundEnvelope m_volume;
	int m_pad20[3];
	const char *m_iszSoundName;
	CBaseHandle m_hEntity;
	int m_pad34[4];
	CUnknown101bcef0 m_filter;

	CSoundPatch()
	{
		m_iszSoundName = 0;
	}

	static void *operator new(unsigned int nSize)
	{
		return g_105e5aac.sub_1010e3e0(nSize);
	}

	void sub_101337a0(void *filter, IHandleEntity *pEnt, int channel, const char *pSoundName, int soundlevel);
};

// TARGET: CSoundControllerImp::vfunc6
CSoundPatch *CSoundControllerImp::vfunc6(void *filter, int nEntIndex, int channel, const char *pSoundName, int soundlevel)
{
	CSoundPatch *pSound = new CSoundPatch;
	CBaseHandle hEnt = nEntIndex != -1 ? GetNetworkableHandle(nEntIndex) : CBaseHandle(0, 0);
	pSound->sub_101337a0(filter, hEnt.Get(), channel, pSoundName, soundlevel);
	return pSound;
}
// END FUNCTION

// FUNCTION: 0x10134c70 size=0x75
#include "CSoundControllerImp.h"

struct ControllerV
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4();
	virtual void vfunc5(void *pSound);
};
struct VecV
{
	int m_pMemory;	// 0x00
	int m_alloc;	// 0x04
	int m_grow;		// 0x08
	int m_size;		// 0x0c
	int m_elements;	// 0x10
	int sub_1007db70();
	void sub_10039e60();
};
struct SoundView
{
	char m_pad00[0x44];
	void *m_vt44;
	char m_pad48[0x4c - 0x48];
	VecV m_vec;
};
struct PoolV
{
	void sub_1010e440(void *);
};
extern PoolV g_105e5aac;
extern char g_10226214[];
extern "C" __declspec(dllimport) void Plat_Free(void *);

// TARGET: CSoundControllerImp::vfunc9
void CSoundControllerImp::vfunc9(void *pSound)
{
	if (!pSound)
		return;
	SoundView *p = (SoundView *)pSound;
	((ControllerV *)this)->vfunc5(pSound);
	VecV *pVec = &p->m_vec;
	for (int i = pVec->m_size - 1; i >= 0; i--)
		pVec->sub_1007db70();
	pVec->m_size = 0;
	pVec->sub_10039e60();
	pVec->m_elements = pVec->m_pMemory;
	if (pVec->m_grow != -1)
	{
		if (pVec->m_pMemory)
		{
			Plat_Free((void *)pVec->m_pMemory);
			pVec->m_pMemory = 0;
		}
		pVec->m_alloc = 0;
	}
	p->m_vt44 = (void *)g_10226214;
	g_105e5aac.sub_1010e440(pSound);
}
// END FUNCTION

// FUNCTION: 0x10134cf0 size=0x16
#include "CSoundControllerImp.h"
namespace lifted {
struct C10133960 { int sub_10133960(int, int); };
}
int CSoundControllerImp::vfunc10(int a0, int a1, int a2)
{
    return ((lifted::C10133960 *)a0)->sub_10133960(a1, a2);
}
// END FUNCTION

// FUNCTION: 0x10134d10 size=0x16
#include "CSoundControllerImp.h"
namespace lifted {
struct C10133980 { int sub_10133980(int, int); };
}
int CSoundControllerImp::vfunc11(int a0, int a1, int a2)
{
    return ((lifted::C10133980 *)a0)->sub_10133980(a1, a2);
}
// END FUNCTION

// FUNCTION: 0x10134d30 size=0xc
struct CSndView101339f0 { void sub_101339f0(); };
// TARGET: sub_10134d30
void __stdcall sub_10134d30(CSndView101339f0 *p) { p->sub_101339f0(); }
// END FUNCTION

// FUNCTION: 0x10134d40 size=0xc
void __fastcall sub_10133a00(void *self);
// TARGET: sub_10134d40
void __stdcall sub_10134d40(void *p)
{
	sub_10133a00(p);
}
// END FUNCTION

// FUNCTION: 0x10134d50 size=0x11
#include "CSoundControllerImp.h"
namespace lifted {
struct C101339c0 { int sub_101339c0(int); };
}
int CSoundControllerImp::vfunc12(int a0, int a1)
{
    return ((lifted::C101339c0 *)a0)->sub_101339c0(a1);
}
// END FUNCTION

// FUNCTION: 0x10134d70 size=0x101
#include "engineclient.h"
#include "CSoundControllerImp.h"
#include "Tier1.h"


// TARGET: CSoundControllerImp::vfunc16
float CSoundControllerImp::vfunc16(void *pSound, int soundCommand, envelopePoint_t *points, int numPoints)
{
    float amplitude = 0.0f;
    float duration = 0.0f;
    float totalDuration = 0.0f;

    vfunc4(pSound);

    for (int i = 0; i < numPoints; i++) {
        if (points[i].amplitudeMin != -1.0f || points[i].amplitudeMax != -1.0f) {
            amplitude = enginerandom->RandomFloat(points[i].amplitudeMin, points[i].amplitudeMax);
        } else if (i == 0) {
            g_101e3108("Invalid starting amplitude value in envelope!  (Cannot be -1)\n");
        }

        if (points[i].durationMin != -1.0f || points[i].durationMax != -1.0f) {
            duration = enginerandom->RandomFloat(points[i].durationMin, points[i].durationMax);
        } else if (i == 0) {
            g_101e3108("Invalid starting duration value in envelope! (Cannot be -1)\n");
        }

        vfunc3(pSound, totalDuration, soundCommand, duration, amplitude);
        totalDuration += duration;
    }
    return totalDuration;
}
// END FUNCTION

// FUNCTION: 0x10134e80 size=0x1f
struct Pair_10134e80 { int a, b; };
struct SC_10134e80
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(int, int, Pair_10134e80);
	void sub_10134e80(int, int, Pair_10134e80 *);
};
void SC_10134e80::sub_10134e80(int a, int b, Pair_10134e80 *c)
{
	v16(a, b, *c);
}
// END FUNCTION

// FUNCTION: 0x10134ea0 size=0x24
struct SndItem { void sub_10133e50(int a); };
struct VSndCtl { int m0, m4, m8; SndItem **m_pData; int m10, m14; int m_n; void sub_10134ea0(int a); };
// TARGET: ?sub_10134ea0@VSndCtl@@QAEXH@Z
void VSndCtl::sub_10134ea0(int a) { for (int i = m_n - 1; i >= 0; i--) m_pData[i]->sub_10133e50(a); }
// END FUNCTION

// FUNCTION: 0x10134ed0 size=0x26
#include "CSoundControllerImp.h"

class SP_10133d70
{
public:
	int m_unk00, m_unk04, m_unk08, m_unk0c, m_unk10, m_unk14, m_unk18, m_unk1c;
	int m_unk20, m_unk24, m_unk28, m_unk2c, m_unk30, m_unk34, m_unk38;
	int m_bIsPlaying;	// 0x3c
	void sub_10133d70();
};

// TARGET: CSoundControllerImp::vfunc18
void CSoundControllerImp::vfunc18()
{
	for ( int i = m_nSoundCount - 1; i >= 0; --i )
	{
		SP_10133d70 *pSound = (SP_10133d70 *)m_ppSounds[i];
		if ( pSound && pSound->m_bIsPlaying )
			pSound->sub_10133d70();
	}
}
// END FUNCTION
