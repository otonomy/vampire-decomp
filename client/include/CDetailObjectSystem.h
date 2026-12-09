// CDetailObjectSystem: skeleton from the game's RTTI (vtable-slot skeletons, 2026-11-22)
// declared: its bases, the game's vtable slots it adds or fills (vtable-slot layer, 2026-11-22) (its vtable has no deleting destructor: no virtual destructor)
#pragma once
#include "IDetailObjectSystem.h"
#include "ISpatialLeafEnumerator.h"
#include "utlvector.h"
#include "utllinkedlist.h"
#include "CDetailModel.h"

struct model_t;

struct DetailPropLightstylesLump_t	// bspfile.h: one light style of a detail prop (5 bytes)
{
	colorRGBExp32 m_Lighting;
	unsigned char m_Style;
};

class CDetailObjectSystem : public IDetailObjectSystem, public ISpatialLeafEnumerator
{
public:
    CDetailObjectSystem();
    void sub_100e0900(struct Buf_100e0900 &buf);
    void sub_100e0bc0(struct Buf_100e0900 &buf);
    void sub_100e0a40(struct Buf_100e0900 &buf);
    bool sub_100e0c90(int a1, void *pInfo);
    // the SDK's members (cl_dll/detailobjectsystem.cpp), offsets from the game's code
    struct DetailModelDict_t
    {
        model_t *m_pModel;
    };
    CUtlVector<DetailModelDict_t> m_DetailObjectDict;	// 0x08
    CUtlLinkedList<CDetailModel, unsigned short> m_DetailObjects;	// 0x1c
    CUtlVector<DetailPropLightstylesLump_t> m_DetailLighting;	// 0x38
public:
    virtual bool vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7(int);
    virtual ~CDetailObjectSystem();
public:	// vtable-slot layer (2026-11-22), from the game's vtables
    // the slots CDetailObjectSystem adds to its base's vtable: 9-11, vfuncK at slot K
    virtual void vfunc9();
    virtual void vfunc10();
    virtual char *vfunc11(unsigned int);
};
