// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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

// FUNCTION: 0x100c1030 size=0x2c
#include "engineclient.h"
#include "C_SoundscapeSystem.h"
void C_SoundscapeSystem::vfunc7(int a)
{
    sub_100c0f30(a);
    sub_100c1dd0((float)engine->Time(0));
}
// END FUNCTION
