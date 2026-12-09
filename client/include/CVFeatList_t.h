// CVFeatList_t: list of feats (RTTI class, 6 vtable slots; base VSupportList_t<CVFeat> at +4). Only what the getters touch.
#pragma once

struct VFeatEntry_t
{
	int m_nValue;	// 0x0
	int m_unk04;
	int m_unk08;
	int m_unk0c;
	int m_unk10;
	int m_unk14;
};

class C_BaseVCombatCharacter;

#ifdef PCD_INITIALIZERS	// the initializer unit: the global 0x105e8120, built and destroyed by the implicit constructor and
				// destructor: the followers vector (+0x2a8), then the base's owned feat records
#include "utlvector.h"
#include "CFeatList.h"
#include "CUnknown1014ada0.h"	// the feat record (RTTI: CVFeat); its destructor 0x1014add0
template <class T>
class VSupportList_t	// VtMB's owning pointer list
{
public:
	VSupportList_t() : m_nGrowSize(1), m_nNextId(0), m_nAllocated(0), m_nUsed(0), m_ppData(0) {}
	~VSupportList_t()
	{
		if (m_ppData)
		{
			for (int i = 0; i < m_nUsed; i++)
			{
				if (m_ppData[i])
					delete m_ppData[i];
				m_ppData[i] = 0;
			}
			delete m_ppData;
			m_ppData = 0;
		}
		m_nNextId = 0;
		m_nUsed = 0;
		m_nAllocated = 0;
	}
	int m_nGrowSize;	// +0x00
	int m_nNextId;	// +0x04
	int m_unk08;
	int m_unk0c;
	int m_nAllocated;	// +0x10
	int m_nUsed;	// +0x14
	T **m_ppData;	// +0x18
};
class CVFeatList_t : public VSupportList_t<CUnknown1014ada0>
{
public:
	virtual float vfunc0(int i);
	virtual float vfunc1(int i);
	virtual int vfunc2();
	virtual float vfunc3(int i);
	virtual float vfunc4(int i);
	virtual float vfunc5(int i);
	char m_pad20[0x288];
	CUtlVector<CFeatFollower> m_Followers;	// 0x2a8
};
#else
class CVFeatList_t
{
public:
	float sub_1014d590(C_BaseVCombatCharacter *p);
	int m_unk04;
	char m_unk08[0x158];
	VFeatEntry_t m_aEntries[1];	// 0x160, 24 bytes each

	virtual float vfunc0(int i);
	virtual float vfunc1(int i);
	virtual int vfunc2();
	virtual float vfunc3(int i);
	virtual float vfunc4(int i);
	virtual float vfunc5(int i);
};
#endif
