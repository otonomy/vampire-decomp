// C_BreakableSurface: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills on the entity chain (vtable-slot layer, 2026-11-22)
// the destructor is slot 8 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "C_BaseEntity.h"
#include "IBrushRenderer.h"
#include "Vector.h"
#include "CMaterialReference.h"
#include "utlmemory.h"

// the SDK's CTextureReference (materialsystem helper): one ITexture *; its constructor body is 0x100cd290
class CTextureReference
{
public:
	CTextureReference() { sub_100cd290(); }
	~CTextureReference() { sub_100cd2a0(); }
	void *sub_100cd290();	// stores 0, returns this
	void sub_100cd2a0();	// Shutdown: releases the texture
	void *m_pTexture;	// ITexture *
};

// C_BreakableSurface's Panel_t and its CUtlLinkedList<Panel_t, unsigned short> (inline constructor of tier1)
struct C_BreakableSurfacePanel_t
{
	char m_nWidth;
	char m_nHeight;
	char m_nSide;
	char m_nEdgeType;
	char m_nStyle;
};
struct C_BreakableSurfaceRenderList
{
	struct ListElem_t { C_BreakableSurfacePanel_t m_Element; unsigned short m_Previous; unsigned short m_Next; };
	C_BreakableSurfaceRenderList() : m_Memory(0, 0)
	{
		ConstructList();
		ResetDbgInfo();
	}
	~C_BreakableSurfaceRenderList() { RemoveAll(); }
	void RemoveAll()
	{
		if (m_TotalElements == 0)
			return;
		// put everything into the free list
		unsigned short prev = InvalidIndex();
		for (int i = (int)m_TotalElements; --i >= 0; )
		{
			m_Memory[(unsigned short)i].m_Next = prev;	// next points to the next free list item
			m_Memory[(unsigned short)i].m_Previous = (unsigned short)i;	// in the free list
			prev = (unsigned short)i;
		}
		m_FirstFree = 0;
		m_Head = InvalidIndex();
		m_Tail = InvalidIndex();
		m_ElementCount = 0;
	}
	static unsigned short InvalidIndex() { return (unsigned short)~0; }
	void ConstructList()
	{
		m_Head = InvalidIndex();
		m_Tail = InvalidIndex();
		m_FirstFree = InvalidIndex();
		m_ElementCount = m_TotalElements = 0;
	}
	void ResetDbgInfo() { m_pElements = m_Memory.Base(); }
	unsigned short Head() const { return m_Head; }
	unsigned short Next(unsigned short i) const { return m_Memory.m_pMemory[i].m_Next; }
	C_BreakableSurfacePanel_t &operator[](unsigned short i) { return m_Memory.m_pMemory[i].m_Element; }
	CUtlMemory<ListElem_t> m_Memory;	// 0x00
	unsigned short m_Head;	// 0x0c
	unsigned short m_Tail;
	unsigned short m_FirstFree;
	unsigned short m_ElementCount;
	unsigned short m_TotalElements;
	ListElem_t *m_pElements;	// 0x18
};

// C_BaseEntity's members up to 0x410 are not declared yet: this head puts IBrushRenderer at the game's 0x410
class __declspec(novtable) C_BreakableSurfaceHead : public C_BaseEntity
{
public:
	char m_pad0014[0x410 - 0x14];
};

class C_BreakableSurface : public C_BreakableSurfaceHead, public IBrushRenderer
{
public:
	C_BreakableSurface();
	virtual ~C_BreakableSurface();
	int sub_100b7b40(int flags, int a1);
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with C_BreakableSurface's own function
	virtual int vfunc15();
	virtual int vfunc16();
	virtual bool vfunc79();
	virtual bool IsTransparent();
	virtual void ReceiveMessage(int classID, bf_read &msg);
	int m_nWidth;
	int m_nHeight;
	float m_flPanelWidth;	// 0x41c
	float m_flPanelHeight;	// 0x420
	Vector m_vNormal;	// 0x424
	Vector m_vCorner;	// 0x430
	bool sub_100b7450(int x, int y);
	int sub_100b8460(int x, int y);
	void sub_100b7490(int x, int y, bool bSet);
	void sub_100b74f0();
	void sub_100b75c0(int i, int j, const char *pName);
	bool m_bUnk438;
	char m_c43d; char m_c43e; char m_c43f;
	int m_unk440;
	void *m_pCurrentDetailTexture;	// 0x444
	C_BreakableSurfaceRenderList m_RenderList;	// 0x448
	int sub_100b83f0(int a0, int a1, int a2);
	int m_nPanelFlags[(0x864 - 0x464) / 4];	// 0x464: the panel bit array (SDK m_RawPanelBitVec)
	struct EdgeTexture_t
	{
		int m_nRenderIndex;
		int m_nStyle;
		CMaterialReference m_pMaterialEdge;
		CTextureReference m_pMaterialEdgeTexture;
	};
	CMaterialReference m_pMaterialBox;	// 0x864
	EdgeTexture_t m_pSolid;	// 0x868
	EdgeTexture_t m_pEdge[4][3];	// 0x878: [edge type][style]
	CMaterialReference m_pCrackedMaterial;	// 0x938
	CTextureReference m_pMaterialBoxTexture;	// 0x93c
	void sub_100b7bf0(class IBrushSurface *pBrushSurface);	// DrawRenderList
	void sub_100b7e60(class IBrushSurface *pBrushSurface);	// DrawRenderListHighlights
	void sub_100b85f0(class IBrushSurface *pBrushSurface);	// DrawSolidBlocks
	bool sub_100b80f0(int x, int y);
	void sub_100b8130(int nWidth, int nHeight);	// UpdateEdgeType: the eight neighbours' solidity picks each edge's style
	void sub_100b84c0(int nWidth, int nHeight, int nEdge, int nStyle);	// SetupEdge-like
	void sub_100b8a00(class IBrushSurface *pBrushSurface, struct IMesh *pMesh, class CMeshBuilder *pMeshBuilder, const Vector &vCurPos, const Vector &vWidthStep, const Vector &vHeightStep);	// DrawOneBlock
	void sub_100b8f30(class IBrushSurface *pBrushSurface, struct IMesh *pMesh, class CMeshBuilder *pMeshBuilder, const Vector &vCurPos, const Vector &vEdgeStep, const Vector &vEdgeExtStep, int nEdgeType);	// DrawOneEdge
	void sub_100b9500(class IBrushSurface *pBrushSurface, struct IMesh *pMesh, class CMeshBuilder *pMeshBuilder, const Vector &vCurPos, const Vector &vEdgeStep, const Vector &vEdgeExtStep, int nEdgeType);	// DrawOneEdge for the highlight edges (fixed brown colour)
};
