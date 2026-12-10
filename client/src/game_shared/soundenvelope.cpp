// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 42 blocks
#include "client.h"

// FUNCTION: 0x10133ac0 size=0x1be
#include "ehandle.h"
extern void (*g_101e3114)(const char *, ...);
extern void sub_1012d1a0(void *filter, int ent, int channel, const char *name, float volume, int soundlevel, int flags, int pitch, int a, int b, int c);

struct NetV_10133ac0
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual int entindex();
};

namespace block_10133610 {
#pragma auto_inline(off)
struct Obj_10133610
{
	float m_flCurrent;
	float m_flTarget;
	int m_n8;
	bool m_bForceUpdate;
	char m_pad[3];
	bool sub_10133610();
	void sub_10133630(float dt);
	float Value() { return m_flCurrent; }
};
bool Obj_10133610::sub_10133610()
{
	if ( m_bForceUpdate )
	{
		m_bForceUpdate = false;
		return true;
	}
	if ( m_flCurrent != m_flTarget )
		return true;
	return false;
}
#pragma auto_inline(on)
}

struct FilterV_10133ac0
{
	int m_n0;
	char m_bActive;
	bool IsActive() { return (m_bActive & 1) != 0; }
};

struct SP_10133ac0
{
	block_10133610::Obj_10133610 m_pitch;		// 0x00
	block_10133610::Obj_10133610 m_volume;		// 0x10
	int m_soundlevel;		// 0x20
	float m_shutdownTime;		// 0x24
	int m_n28;
	const char *m_iszSoundName;	// 0x2c
	CBaseHandle m_hEnt;		// 0x30
	int m_entityChannel;		// 0x34
	int m_flags;			// 0x38
	int m_n3c;
	int m_n40;
	FilterV_10133ac0 m_Filter;	// 0x44

	void sub_10133a20();
	float sub_10133a10();
	bool sub_10133ac0(float time, float deltaTime);
	int EntIndex()
	{
		if ( !g_pEntityList->sub_1007aca0((const void *)&m_hEnt) )
			return -1;
		return ((NetV_10133ac0 *)((char *)m_hEnt.Get() + 8))->entindex();
	}
	int EntIndex2()
	{
		return m_hEnt.Get() ? ((NetV_10133ac0 *)((char *)m_hEnt.Get() + 8))->entindex() : -1;
	}
};

// TARGET: SP_10133ac0::sub_10133ac0
bool SP_10133ac0::sub_10133ac0(float time, float deltaTime)
{
	if ( m_shutdownTime != 0.0f && time > m_shutdownTime )
	{
		sub_10133a20();
		return false;
	}
	if ( EntIndex() < 0 )
	{
		g_101e3114("CSoundPatch::Update:  Removing CSoundPatch (%s) with NULL EHandle\n", m_iszSoundName ? m_iszSoundName : "");
		return false;
	}
	if ( m_pitch.sub_10133610() )
	{
		m_pitch.sub_10133630(deltaTime);
		m_flags |= 2;
	}
	else
		m_flags &= ~2;
	if ( m_volume.sub_10133610() )
	{
		m_volume.sub_10133630(deltaTime);
		m_flags |= 1;
	}
	else
		m_flags &= ~1;
	if ( m_flags && m_Filter.IsActive() )
	{
		m_flags |= 1;
		float pitch = m_pitch.Value();
		const char *name = m_iszSoundName ? m_iszSoundName : "";
		int ent = EntIndex2();
		sub_1012d1a0(&m_Filter, ent, m_entityChannel, name, sub_10133a10(), m_soundlevel, m_flags, (int)pitch, 0, 0, 0);
		m_flags = 0;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10133c80 size=0x8
struct CUnknown10133c80 { void sub_10133c80(); };
void CUnknown10133c80::sub_10133c80()
{
    *(int *)((char *)this + 0x24) = 0;
}
// END FUNCTION

// FUNCTION: 0x10133c90 size=0xd8
#include "ehandle.h"

struct INet_10133c90 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int entindex(); };
struct Ent_10133c90 { int m_u0; int m_u4; INet_10133c90 m_net; };
extern char g_102de300[];
void sub_1012d1a0(void *, int, int, const char *, float, int, int, int, int, int, int);
float __fastcall sub_10133a10(void *);

struct SP_10133c90
{
	float m_flVolume;
	int m_u04, m_u08, m_u0c, m_u10, m_u14, m_u18, m_u1c;
	int m_u20, m_u24, m_u28;
	const char *m_pszSound;
	CBaseHandle m_hEnt;
	int m_u34;
	int m_u38;
	int m_u3c;
	int m_u40;
	int m_u44;
	unsigned char m_flags;
	void sub_10133c90();
};

void SP_10133c90::sub_10133c90()
{
	m_u38 = 0;
	if (m_flags & 1)
	{
		float vol = m_flVolume;
		const char *name = m_pszSound ? m_pszSound : g_102de300;
		int idx;
		if (m_hEnt.Get())
			idx = ((Ent_10133c90 *)m_hEnt.Get())->m_net.entindex();
		else
			idx = -1;
		sub_1012d1a0(&m_u44, idx, m_u34, name, sub_10133a10(this), m_u20, 1, (int)vol, 0, 0, 0);
	}
	m_u3c = 1;
}
// END FUNCTION

// FUNCTION: 0x10133d70 size=0xd4
#include "ehandle.h"
#include "IClientNetworkable.h"

extern char g_102de300[];

void sub_1012d1a0(void *pFilter, int entindex, int channel, const char *name,
				  float volume, int soundlevel, int flags, int pitch,
				  int a, int b, int c);
float __fastcall sub_10133a10(void *pThis);

class Filter_10133d70
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8();
	unsigned char m_nFlags;	// +4
};

class SP_10133d70
{
public:
	float m_pitchValue;		// 0x00
	int m_unk04;			// 0x04
	int m_unk08;			// 0x08
	int m_unk0c;			// 0x0c
	float m_volumeValue;	// 0x10
	int m_unk14;			// 0x14
	int m_unk18;			// 0x18
	int m_unk1c;			// 0x1c
	int m_soundlevel;		// 0x20
	float m_flShutdown;		// 0x24
	int m_unk28;			// 0x28
	const char *m_pszName;	// 0x2c
	CBaseHandle m_hEnt;		// 0x30
	int m_entityChannel;	// 0x34
	int m_flags;			// 0x38
	int m_bIsPlaying;		// 0x3c
	float m_flVolumeScale;	// 0x40
	Filter_10133d70 m_Filter;	// 0x44

	void sub_10133d70();
};

// TARGET: SP_10133d70::sub_10133d70
void SP_10133d70::sub_10133d70()
{
	if ( !m_bIsPlaying )
		return;
	if ( !(m_Filter.m_nFlags & 1) )
		return;

	float flPitch = m_pitchValue;
	const char *pName = m_pszName ? m_pszName : g_102de300;
	int idx = m_hEnt.Get() ? ((IClientNetworkable *)((char *)m_hEnt.Get() + 8))->entindex() : -1;

	sub_1012d1a0(&m_Filter, idx, m_entityChannel, pName, sub_10133a10(this),
				  m_soundlevel, 3, (int)flPitch, 0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x10133e50 size=0x131
#include "C_RecipientFilter.h"
#include "ehandle.h"
struct SubObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual bool vfunc8(int); };
struct NetV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int vfunc9(); };
struct EntBase0 { virtual void e0(); int m_e4; };
struct SndEnt : public EntBase0, public NetV { };
struct SndHandle : public CBaseHandle
{
	SndEnt *operator->() const { return (SndEnt *)Get(); }
};
inline const char *SndString(const char *s) { return s ? s : ""; }
void sub_1012d1a0(void *, int, int, const char *, float, int, int, int, int, int, int);
class SP_10133d70
{
public:
	float m_fl0;
	char m_pad4[0x1c];
	int m_n20;
	char m_pad24[8];
	const char *m_pszName;
	SndHandle m_hEnt;
	int m_n34;
	char m_pad38[0xc];
	SubObj m_sub;
	int m_flags;
	float sub_10133a10();
	float PitchValue() { return m_fl0; }
	int EntIndex() { return m_hEnt.Get() ? m_hEnt->vfunc9() : -1; }
	void sub_10133e50(int a);
};
void SP_10133d70::sub_10133e50(int a)
{
	if (!(m_flags & 1))
		return;
	if (!m_sub.vfunc8(a))
		return;
	CSingleUserRecipientFilter filter(a);
	float t = PitchValue();
	const char *name = SndString(m_pszName);
	sub_1012d1a0(&filter, EntIndex(), m_n34, name, sub_10133a10(), m_n20, 1, (int)t, 0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x10133ff0 size=0x5
int sub_10134010(void);
int g_105e5ad8 = ((int (*)(int))sub_10134010)(0);
// END FUNCTION

// FUNCTION: 0x10134010 size=0x1a
namespace lifted {
extern int g_102c532c;
extern int g_102c5330;
extern char g_102c5374;
}
int sub_10134010()
{
    lifted::g_102c5330 = 4;
    lifted::g_102c532c = (int)&lifted::g_102c5374;
    return (int)&lifted::g_102c532c;
}
// END FUNCTION

// FUNCTION: 0x10134030 size=0x24
// TARGET: sub_10134030
int sub_10134030(char **pa, char **pb)
{
    return *(float *)(*pa + 4) > *(float *)(*pb + 4);
}
// END FUNCTION

// FUNCTION: 0x10134060 size=0x40
#include "CUnknown101bbd10.h"

struct CUnknown101bc540Obj
{
	void sub_10133980(int a, int b);
	void sub_10133960(int a, int b);
};

struct CUnknown101bc540Rec
{
	void *m_pObj;	// +0
	int m_n04;
	int m_n08;	// +0x8
	int m_nMode;	// +0xc
	int m_n10;	// +0x10
};

// TARGET: sub_10134060
void __stdcall sub_10134060(CUnknown101bc540Rec *p)
{
	switch (p->m_nMode) {
	case 2:
		((CUnknown101bbd10 *)p->m_pObj)->sub_10133a20();
		break;
	case 1:
		((CUnknown101bc540Obj *)p->m_pObj)->sub_10133960(p->m_n10, p->m_n08);
		break;
	case 0:
		((CUnknown101bc540Obj *)p->m_pObj)->sub_10133980(p->m_n10, p->m_n08);
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x101340a0 size=0x61
#include "CSoundList101340a0.h"
extern "C" void *__cdecl memmove(void *, const void *, unsigned int);
void CSoundList101340a0::sub_101340a0(SoundV_10133a20 *pSound)
{
	int elem = -1;
	for (int i = 0; i < m_size; i++) {
		if (m_pMemory[i] == pSound) {
			elem = i;
			break;
		}
	}
	if (elem != -1) {
		int nShift = m_size - elem - 1;
		if (nShift > 0)
			memmove(&m_pMemory[elem], &m_pMemory[elem + 1], nShift * 4);
		--m_size;
	}
	pSound->sub_10133a20();
}
// END FUNCTION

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

// FUNCTION: 0x10134200 size=0x7e
#include "CUnknown101bc750.h"
struct Mem4;
void __fastcall sub_10135430(Mem4 *, int, int);
void CUnknown101bc750::sub_10134200(int value)
{
    PQHeap101bc750 *h = &m_heap;
    int idx = h->m_Size;
    if (idx + 1 > h->m_allocationCount)
        sub_10135430((Mem4 *)h, idx - h->m_allocationCount + 1, idx - h->m_allocationCount + 1);
    h->m_Size++;
    h->m_pElements = (UtlVec8Elem *)h->m_pMemory;
    h->sub_101353f0(idx, 1);
    ((int *)h->m_pMemory)[idx] = value;
    while (idx != 0) {
        int parent = (idx + 1) / 2 - 1;
        int *mem = (int *)h->m_pMemory;
        if (h->m_pLessFunc(&mem[idx], &mem[parent]))
            break;
        mem = (int *)h->m_pMemory;
        int t = mem[parent];
        mem[parent] = mem[idx];
        ((int *)h->m_pMemory)[idx] = t;
        idx = parent;
    }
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

// FUNCTION: 0x101345d0 size=0xa3
#include "CUnknown101bcc40.h"
struct ISaveSlots {
	virtual void v0();
	virtual void v1();
	virtual void Write(const void *p, const char *name);
	virtual void v3();
	virtual void StartBlock();
	virtual void v5();
	virtual void EndBlock();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void WriteInts(int *p, int n);
};
extern char g_102c50d4[], g_102c532c[];

void CUnknown101bcc40::sub_101345d0(int id, void *pSave)
{
	ISaveSlots *save = (ISaveSlots *)pSave;
	save->StartBlock();
	save->Write((void *)id, g_102c50d4);
	save->EndBlock();
	int count = 0;
	int i = m_count;
	while (--i >= 0) {
		if (*m_items[i] == id)
			count++;
	}
	save->StartBlock();
	save->WriteInts(&count, 1);
	for (i = m_count - 1; i >= 0; i--) {
		int *rec = m_items[i];
		if (*rec == id) {
			save->StartBlock();
			save->Write(rec, g_102c532c);
			save->EndBlock();
		}
	}
	save->EndBlock();
}
// END FUNCTION

// FUNCTION: 0x10134680 size=0x16a
#include "CSoundControllerImp.h"
#include "IRestore.h"
#include "Pool.h"
#include "UtlVec8.h"
#include "CBaseHandle.h"

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)

extern Pool g_105e5aac;
extern Pool g_105e5a7c;
struct datamap_t;
extern datamap_t g_102c50d4;	// CSoundPatch::m_DataMap
extern datamap_t g_102c532c;	// SoundCommand_t::m_DataMap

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
	CBaseHandle m_hEnt;
	int m_entityChannel;
	int m_flags;
	int m_isPlaying;
	float m_flScriptVolume;
	CUnknown101bcef0 m_filter;


	CSoundPatch()
	{
		m_iszSoundName = 0;
	}

	static void *operator new(unsigned int nSize)
	{
		return g_105e5aac.sub_1010e3e0(nSize);
	}

	int IsPlaying() { return m_isPlaying; }
};

struct SoundCommand_t
{
	SoundCommand_t(void) { memset(this, 0, sizeof(*this)); }
	void *operator new(unsigned int size) { return g_105e5a7c.sub_1010e3e0(size); }

	CSoundPatch *m_pPatch;
	float m_time;
	float m_deltaTime;
	int m_command;
	float m_value;
	SoundCommand_t *m_pNext;
};

struct UtlMem
{
	int *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	void sub_10135380(int num);
};

inline void *operator new(unsigned int, void *p) { return p; }

struct CSoundPatchList
{
	UtlMem m_Memory;
	int m_Size;
	CSoundPatch **m_pElements;

	void GrowVector(int num = 1)
	{
		if (m_Size + num > m_Memory.m_nAllocationCount)
			m_Memory.sub_10135380(m_Size + num - m_Memory.m_nAllocationCount);
		m_Size += num;
		m_pElements = (CSoundPatch **)m_Memory.m_pMemory;
	}
	void ShiftElementsRight(int elem, int num = 1) { ((UtlVec8 *)this)->sub_10135310(elem, num); }
	CSoundPatch *&Element(int i) { return ((CSoundPatch **)m_Memory.m_pMemory)[i]; }
	int InsertBefore(int elem, CSoundPatch *const &src)
	{
		GrowVector();
		ShiftElementsRight(elem);
		new (&Element(elem)) CSoundPatch *(src);
		return elem;
	}
	int AddToTail(CSoundPatch *const &src) { return InsertBefore(m_Size, src); }
};

struct CSoundControllerImpH3
{
	void *m_vtbl;
	int m_unk04;
	int m_unk08;
	CSoundPatchList m_soundList;	// 0x0c

	void sub_10134200(SoundCommand_t *pCommand);	// CommandInsert
	void sub_10134680(CSoundPatch **ppSoundPatch, IRestore *pRestore);
};

void CSoundControllerImpH3::sub_10134680(CSoundPatch **ppSoundPatch, IRestore *pRestore)
{
	CSoundPatch *pPatch = new CSoundPatch;

	// read the sound patch data from the memory block
	pRestore->vfunc5();
	bool bOk = ( pRestore->vfunc2((CBaseEntity *)pPatch, (int)&g_102c50d4) != 0 );
	pRestore->vfunc8();
	bOk = (bOk && pPatch->IsPlaying()) ? true : false;

	if (bOk)
	{
		m_soundList.AddToTail( pPatch );
	}

	// Count the number of commands that refer to the sound patch
	pRestore->vfunc5();

	if ( bOk )
	{
		int nCount;
		pRestore->vfunc15( &nCount, 1, 0 );
		while ( --nCount >= 0 )
		{
			SoundCommand_t *pCommand = new SoundCommand_t;

			pRestore->vfunc5();
			if ( pRestore->vfunc2((CBaseEntity *)pCommand, (int)&g_102c532c) )
			{
				pCommand->m_pPatch = pPatch;
				sub_10134200( pCommand );
			}

			pRestore->vfunc8();
		}
	}

	pRestore->vfunc8();
	*ppSoundPatch = pPatch;
}
// END FUNCTION

// FUNCTION: 0x101347f0 size=0x2a
namespace lifted {
extern char g_102366ac;
}
struct CUnknown101bcef0 { void * sub_101347f0(); };
void * CUnknown101bcef0::sub_101347f0()
{
    *(int *)((char *)this + 4) = 0;
    *(int *)((char *)this + 8) = 0;
    *(int *)((char *)this + 0xc) = 0;
    *(int *)((char *)this + 0x10) = 0;
    *(int *)((char *)this + 0x14) = 0;
    *(int *)((char *)this + 0x18) = 0;
    *(int *)this = (int)&lifted::g_102366ac;
    *(char *)((char *)this + 0x1c) = 0;
    *(int *)((char *)this + 0x20) = -1;
    *(char *)((char *)this + 0x24) = 0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10134820 size=0x9
#include "CCopyRecipientFilter.h"
bool CCopyRecipientFilter::vfunc1() { return ((unsigned)m_unk04 >> 1) & 1; }
// END FUNCTION

// FUNCTION: 0x10134830 size=0x4
#include "CCopyRecipientFilter.h"

// TARGET: CCopyRecipientFilter::vfunc2
int CCopyRecipientFilter::vfunc2()
{
	return m_unk14;
}
// END FUNCTION

// FUNCTION: 0x10134840 size=0xd
struct V_10134840 { int m_unk[2]; int *m_pArr; };
// TARGET: sub_10134840
int __fastcall sub_10134840(V_10134840 *self, int edx, int i)
{
	return self->m_pArr[i];
}
// END FUNCTION

// FUNCTION: 0x10134850 size=0xa
struct CUnknown10134850 { int a; unsigned m; int sub_10134850(); };
int CUnknown10134850::sub_10134850() { return (m >> 2) & 1; }
// END FUNCTION

// FUNCTION: 0x10134860 size=0x4
#include "CCopyRecipientFilter.h"

// TARGET: CCopyRecipientFilter::vfunc4
bool CCopyRecipientFilter::vfunc4()
{
	return m_unk1c;
}
// END FUNCTION

// FUNCTION: 0x10134870 size=0x4
#include "CCopyRecipientFilter.h"

// TARGET: CCopyRecipientFilter::vfunc5
int CCopyRecipientFilter::vfunc5()
{
	return m_unk20;
}
// END FUNCTION

// FUNCTION: 0x10134880 size=0x4
#include "CCopyRecipientFilter.h"

// TARGET: CCopyRecipientFilter::vfunc6
bool CCopyRecipientFilter::vfunc6()
{
	return m_unk24;
}
// END FUNCTION

// FUNCTION: 0x10134890 size=0xa3
#include "CCopyRecipientFilter.h"
#include "IClientEntity.h"
#include "utlvector.h"

struct UtlMem { void sub_100be200(int); };

struct RecipientFilterView
{
	int m_vtbl;
	int m_unk04;
	CUtlVector<int> m_Recipients;
	int m_unk1c;
	int m_unk20;
	int m_unk24;
};

static inline void RecipientsAddToTail(CUtlVector<int> &v, int val)
{
	int elem = v.m_Size;
	if (v.m_Size + 1 > v.m_Memory.NumAllocated())
		((UtlMem *)&v)->sub_100be200(v.m_Size + 1 - v.m_Memory.NumAllocated());
	v.m_Size += 1;
	v.m_pElements = v.m_Memory.Base();
	int numToMove = v.m_Size - elem - 1;
	if (numToMove > 0 && 1 > 0)
		memmove(&v.Element(elem + 1), &v.Element(elem), numToMove * sizeof(int));
	CopyConstruct(&v.Element(elem), val);
}

bool CCopyRecipientFilter::vfunc8(IClientEntity *pEntity)
{
	int index = pEntity->entindex();
	if (index < 0)
		return false;

	RecipientFilterView *self = (RecipientFilterView *)this;
	const CUtlVector<int> &recipients = self->m_Recipients;
	if (recipients.Find(index) != -1)
		return false;

	CUtlVector<int> &tail = *(CUtlVector<int> *)((char *)self + 8);
	RecipientsAddToTail(tail, index);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10134940 size=0x68
#include "CCopyRecipientFilter.h"
#include "utlvector.h"

void *CCopyRecipientFilter::vfunc0(unsigned char bFree)
{
	((CUtlVector<int> *)((char *)this + 8))->~CUtlVector<int>();
	this->IRecipientFilter::~IRecipientFilter();
	if ( bFree & 1 )
		operator delete(this);
	return this;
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
