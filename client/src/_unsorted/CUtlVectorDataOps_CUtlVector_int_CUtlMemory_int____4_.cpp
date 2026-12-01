// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x10135120 size=0xc0
#include "CUtlVectorDataOps.h"
#include "datamap.h"
#include "ISave.h"
#include "utlvector.h"
struct DMapFull {
    typedescription_t *dataDesc;
    int dataNumFields;
    const char *dataClassName;
    DMapFull *baseMap;
    bool chainsValidated;
    bool packedOffsetsComputed;
    int packedSize;
};
struct SaveV {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void WriteFields(const char *name, void *pBase, DMapFull *pMap, typedescription_t *pFields, int nFields);
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void WriteInt(const int *p, int n);
};
// TARGET: ?vfunc0@?$CUtlVectorDataOps@V?$CUtlVector@HV?$CUtlMemory@H@@@@$03@@UAEXPAUSaveRestoreFieldInfo_t@@PAVISave@@@Z
void CUtlVectorDataOps<CUtlVector<int,CUtlMemory<int> >,4>::vfunc0(SaveRestoreFieldInfo_t *fieldInfo, ISave *pSave)
{
    typedescription_t td = { 4, "elems", { 0, 0 }, 1, 2, 0, 0, 0, 0 };
    DMapFull map = { &td, 1, "uv", 0, false, false, 0 };
    CUtlVector<int> *pUtlVector = (CUtlVector<int> *)fieldInfo->pField;
    int n = pUtlVector->Count();
    ((SaveV *)pSave)->WriteInt(&n, 1);
    if (n) {
        td.fieldSize = (unsigned short)n;
        ((SaveV *)pSave)->WriteFields("elems", pUtlVector->Base(), &map, &td, 1);
    }
}
// END FUNCTION

// FUNCTION: 0x101351e0 size=0xc7
#include "utlrbtree.h"
#include "utlmemory.h"
#include "utlvector.h"
#include "CUtlVectorDataOps.h"
#include "CUtlVector4.h"
#include "UtlVec8.h"

struct UVDataMap;
struct UVTypeDesc {
    int fieldType;
    const char *fieldName;
    int fieldOffset[2];
    unsigned short fieldSize;
    short flags;
    const char *externalName;
    void *pSaveRestoreOps;
    void *inputFunc;
    UVDataMap *td;
    int fieldSizeInBytes;
    int unk;
};
struct UVDataMap {
    UVTypeDesc *dataDesc;
    int dataNumFields;
    const char *dataClassName;
    UVDataMap *baseMap;
    bool chains_validated;
    bool packed_offsets_computed;
    int packed_size;
};
struct IRestoreView {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void ReadFields(const char *pname, void *pBaseData, UVDataMap *pMap, UVTypeDesc *pFields, int fieldCount);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int ReadInt();
};

template <>
void CUtlVectorDataOps<CUtlVector<int, CUtlMemory<int> >, 4>::vfunc1(SaveRestoreFieldInfo_t *fieldInfo, IRestore *pRestoreV)
{
    IRestoreView *pRestore = (IRestoreView *)pRestoreV;
    UVTypeDesc dataDesc = { 4, "elems", { 0, 0 }, 1, 2, 0, 0, 0, 0 };
    UVDataMap dataMap = { &dataDesc, 1, "uv", 0, false, false, 0 };
    CUtlVector<int, CUtlMemory<int> > *pUtlVector = *(CUtlVector<int, CUtlMemory<int> > **)fieldInfo;
    int nElems = pRestore->ReadInt();
    pUtlVector->RemoveAll();
    if (nElems != 0) {
        ((CUtlVector4 *)pUtlVector)->sub_1008e5a0(nElems);
        ((UtlVec8 *)pUtlVector)->sub_1008e630(0, nElems);
        dataDesc.fieldSize = nElems;
        pRestore->ReadFields("elems", &((*pUtlVector)[0]), &dataMap, &dataDesc, 1);
    }
}
// END FUNCTION

// FUNCTION: 0x101352b0 size=0x10
#include "CUtlVectorDataOps.h"
#include "datamap.h"
#include "utlvector.h"
void CUtlVectorDataOps<CUtlVector<int,CUtlMemory<int> >,4>::vfunc3(SaveRestoreFieldInfo_t *fieldInfo)
{
	((CUtlVector<int,CUtlMemory<int> > *)fieldInfo->pField)->RemoveAll();
}
// END FUNCTION

// FUNCTION: 0x101352c0 size=0x13
struct S_101352c0 { int a, b, c, d; };
bool __stdcall sub_101352c0(S_101352c0 **p)
{
	return (*p)->d == 0;
}
// END FUNCTION
