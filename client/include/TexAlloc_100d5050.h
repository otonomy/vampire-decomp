// TexAlloc_100d5050: the SDK's CTextureAllocator (cl_dll/clientshadowmgr.cpp) at CClientShadowMgr + 0x48: the shadow
// texture page, the texture list (10-byte nodes at +4) and the fragment multilist (16-byte nodes at +0x20, its list
// heads at +0x2c), the fragment cache (+0x58), a shift table at +0x6a. Its implicit destructor is inlined in
// CClientShadowMgr's scalar deleting destructor 0x100d5530.
#pragma once
#include <stdlib.h>
#include "CTextureReference.h"
#include "UtlMem.h"
#include "utlmemory.h"

// CUtlMemory<TextureInfo_t> of the texture list: its Purge inlines (the SDK body)
struct TexAllocTexturesMemory
{
	unsigned char *m_pMemory;	// 10-byte nodes
	int m_nAllocationCount;
	int m_nGrowSize;
	__forceinline ~TexAllocTexturesMemory()
	{
		if (m_nGrowSize != -1)
		{
			if (m_pMemory)
			{
				Plat_Free(m_pMemory);
				m_pMemory = 0;
			}
			m_nAllocationCount = 0;
		}
	}
};

// CUtlLinkedList<TextureInfo_t, unsigned short> m_Textures: RemoveAll out of line (0x100d8640)
struct TexAllocTextures
{
	TexAllocTexturesMemory m_Memory;	// 0x00
	unsigned short m_Head;	// 0x0c
	unsigned short m_Tail;	// 0x0e
	unsigned short m_FirstFree;	// 0x10
	unsigned short m_ElementCount;	// 0x12
	unsigned short m_TotalElements;	// 0x14
	unsigned short m_pad16;
	void *m_pElements;	// 0x18

#ifdef PCD_INITIALIZERS	// the initializer unit (CClientShadowMgr's global): built inline as the SDK's linked list
	TexAllocTextures()
	{
		m_Memory.m_pMemory = 0; m_Memory.m_nAllocationCount = 0; m_Memory.m_nGrowSize = 0;
		m_Head = 0xffff; m_Tail = 0xffff; m_FirstFree = 0xffff;
		m_TotalElements = 0; m_ElementCount = 0;
		m_pElements = 0;
	}
#endif
	void sub_100d8640();	// RemoveAll
	__forceinline ~TexAllocTextures() { sub_100d8640(); }
};

// the fragment multilist's list memory (Purge out of line, 0x100d90b0)
struct TexAllocFragListMemory
{
	unsigned char *m_pMemory;	// 10-byte nodes
	int m_nAllocationCount;
	int m_nGrowSize;
	__forceinline ~TexAllocFragListMemory() { ((UtlMem *)this)->sub_100d90b0(); }
};

// the fragment multilist's CUtlLinkedList of list heads (RemoveAll out of line, 0x100d8af0)
struct TexAllocFragLists
{
	TexAllocFragListMemory m_Memory;	// 0x00
	char m_rest[0x10];
	void sub_100d8af0();	// RemoveAll
#ifdef PCD_INITIALIZERS
	TexAllocFragLists(int growSize, int initSize);	// 0x100d8860
#endif
	__forceinline ~TexAllocFragLists() { sub_100d8af0(); }
};

// the fragment multilist's element memory (Purge out of line, 0x100d8830)
struct TexAllocFragMemory
{
	unsigned char *m_pMemory;	// 16-byte nodes
	int m_nAllocationCount;
	int m_nGrowSize;
#ifdef PCD_INITIALIZERS
	TexAllocFragMemory(int growSize, int initSize);	// 0x100d8790
#endif
	__forceinline ~TexAllocFragMemory() { ((UtlMem *)this)->sub_100d8830(); }
};

// CUtlMultiList<FragmentInfo_t, unsigned short> m_Fragments
struct TexAllocFragments
{
	TexAllocFragMemory m_Memory;	// 0x00: 16-byte nodes
	TexAllocFragLists m_List;	// 0x0c
	unsigned short *m_pElementList;	// 0x28
	unsigned short m_n2c;
	unsigned short m_n2e;
	unsigned short m_nCount;	// 0x30
	void *m_pElements;	// 0x34

#ifdef PCD_INITIALIZERS
	int sub_100d8770();	// the list's setup after its members are built
	TexAllocFragments() : m_Memory(0, 0), m_List(0, 0), m_pElementList(0) { sub_100d8770(); }
#endif
	void sub_100d86c0();	// RemoveAll
	__forceinline ~TexAllocFragments()
	{
		sub_100d86c0();
		if (m_pElementList)
			free(m_pElementList);
	}
};

class TexAlloc_100d5050
{
public:
	void sub_100d5170(unsigned short idx, int *px, int *py, int *pw, int *ph);
	bool sub_100d5050(unsigned short idx);
	void sub_100d5150(int &w, int &h);
	CTextureReference m_TexturePage;	// 0x00
	TexAllocTextures m_Textures;	// 0x04
	TexAllocFragments m_Fragments;	// 0x20
	unsigned short m_FragmentCache[9];	// 0x58
	unsigned char m_Shift[0x8c - 0x6a];	// 0x6a: per-cache shift table (sub_100d5170)
	unsigned int m_CurrentFrame;	// 0x8c
};
