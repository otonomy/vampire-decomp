// CUtlHashView: CUtlHash<Data> of the 2003 SDK (public/utlhash.h) for 8-byte entries: buckets are CUtlVectors.
#pragma once
#include "utlvector.h"
struct CUtlHashElem { int a; int b; };
class CUtlHashView
{
public:
	typedef bool (*CompareFunc_t)(CUtlHashElem const &, CUtlHashElem const &);
	typedef unsigned int (*KeyFunc_t)(CUtlHashElem const &);
	typedef CUtlVector<CUtlHashElem> HashBucketList_t;
	static unsigned int InvalidHandle(void) { return (unsigned int)~0; }
	unsigned int BuildHandle(int ndxBucket, int ndxKeyData) { unsigned int handle = ndxKeyData; handle |= (ndxBucket << 16); return handle; }
	CUtlVector<HashBucketList_t> m_Buckets;	// 0x00
	CompareFunc_t m_CompareFunc;	// 0x14
	KeyFunc_t m_KeyFunc;	// 0x18
	bool m_bPowerOfTwo;	// 0x1c
	unsigned int m_ModMask;	// 0x20
	int sub_1011e910(const void *pKey);	// CUtlHash<Data>::Find(Data const &src), four Data types
	int sub_1011ea20(const void *pKey);
	int sub_1011eb30(const void *pKey);
	int sub_1011ec40(const void *pKey);
};
