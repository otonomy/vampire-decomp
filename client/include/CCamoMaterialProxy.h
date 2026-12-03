// CCamoMaterialProxy: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22)
// the destructor is slot 3 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "Vector.h"
#include "IMaterialProxy.h"
#include "CCamoTextureRegen.h"
struct cache_user_t { void *data; };	// datacache (the SDK's cache_user_t)

class CCamoMaterialProxy : public IMaterialProxy
{
public:
	CCamoMaterialProxy();
	virtual ~CCamoMaterialProxy();
	// the SDK's GetColors (0x100cabe0)
	void sub_100cabe0(Vector &diffuseColor, Vector &baseColor, int index,
		const Vector &boxMin, const Vector &boxExtents,
		const Vector &forward, const Vector &right, const Vector &up,
		const Vector &entityPosition);
	unsigned char *m_pCamoPatternImage;	// 0x004
	void *m_pMaterial;	// 0x008 IMaterial *
	void *m_pCamoTextureVar;	// 0x00c IMaterialVar *
	void *m_pCamoPatternTextureVar;	// 0x010 IMaterialVar *
	float *m_pointsInNormalizedBox;	// 0x014 (Vector * in the SDK)
	int m_CamoPatternNumColors;	// 0x018
	int m_CamoPatternWidth;	// 0x01c
	int m_CamoPatternHeight;	// 0x020
	cache_user_t m_camoImageDataCache;	// 0x024
	unsigned char m_CamoPalette[256][3];	// 0x028
	float m_SubBoundingBoxMin[3];	// 0x328 (Vector in the SDK)
	float m_SubBoundingBoxMax[3];	// 0x334
	CCamoTextureRegen m_TextureRegen;	// 0x340
	void *m_pEnt;	// 0x348 C_BaseEntity *
public:	// vtable-slot layer (2026-11-22), from the game's vtables
	// the base slots the game's vtable fills with CCamoMaterialProxy's own function
	virtual bool vfunc0(void*, void*);
	virtual void vfunc1(int);
	virtual void vfunc2();
};
