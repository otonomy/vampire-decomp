// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 115 blocks
#include "client.h"

// FUNCTION: 0x10128dd0 size=0x71
#include "datamap.h"

extern "C" int __cdecl _strcmpi(const char *, const char *);
__declspec(dllimport) void __cdecl Msg(const char *fmt, ...);

inline bool FStrEq(const char *sz1, const char *sz2)
{
	return !_strcmpi(sz1, sz2);
}

void *sub_10128dd0(datamap_t *pMap, const char *pName)
{
	while (pMap)
	{
		for (int i = 0; i < pMap->dataNumFields; i++)
		{
			if (pMap->dataDesc[i].flags & 0x20)
			{
				if (FStrEq(pName, pMap->dataDesc[i].fieldName))
				{
					return pMap->dataDesc[i].inputFunc;
				}
			}
		}
		pMap = pMap->baseMap;
	}
	Msg("Failed to find function %s\n", pName);
	return 0;
}
// END FUNCTION

// FUNCTION: 0x10128e50 size=0x84
#include "CSave.h"

// TARGET: CSave::CSave
CSave::CSave(void *pData)
	: m_pSections(0), m_nAlloc(0), m_nGrow(0), m_nSections(0), m_pElements(0), m_pData(pData),
	  m_pEntityBlock(pData ? (char *)pData + 0x18 : 0)
{
	((CUtlVector<int> *)&m_pSections)->EnsureCapacity(0x20);
}
// END FUNCTION

// FUNCTION: 0x10128ee0 size=0x20
#include "ISave.h"
namespace lifted {
extern char g_10236404;
int sub_101d1296(int);
}
void * ISave::vfunc39(unsigned char a0)
{
    *(int *)this = (int)&lifted::g_10236404;
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x10128f00 size=0x13
#include "CSave.h"
namespace lifted {
int __stdcall sub_10129640(int, int, int);
}
void CSave::vfunc2(void * a0, const char * a1)
{
    lifted::sub_10129640(*(int *)&a0, *(int *)&a1, *(int *)&a1);
}
// END FUNCTION

// FUNCTION: 0x10128f20 size=0x4
#include "CSave.h"
int CSave::vfunc38()
{
    return *(int *)((char *)this + 0x1c);
}
// END FUNCTION

// FUNCTION: 0x10128f30 size=0x68
#include "CSave.h"

void *CSave::vfunc39(unsigned char bFree)
{
	((CUtlVector<int> *)((char *)this + 4))->~CUtlVector<int>();
	this->ISave::~ISave();
	if ( bFree & 1 )
		operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x10128fa0 size=0x7
#include "CSave.h"
int CSave::vfunc0()
{
    return *(int *)((char *)(*(int *)((char *)this + 0x18)) + 8);
}
// END FUNCTION

// FUNCTION: 0x10128fb0 size=0x1d
#include "CSave.h"

// TARGET: CSave::vfunc1
void CSave::vfunc1(int pos)
{
	int *piVar1 = (int *)m_pData;
	if (pos >= 0 && pos < piVar1[3]) {
		piVar1[2] = pos;
		piVar1[1] = piVar1[0] + pos;
	}
}
// END FUNCTION

// FUNCTION: 0x10128fd0 size=0x10
#include "CSave.h"
// TARGET: CSave::vfunc8
bool CSave::vfunc8(const void *pData, int nBytes) { return sub_101299c0(pData, nBytes * 2); }
// END FUNCTION

// FUNCTION: 0x10128fe0 size=0x14
#include "CSave.h"
bool CSave::vfunc10(const void *pData, int nBytes) { return sub_101299c0(pData, nBytes * 4); }
// END FUNCTION

// FUNCTION: 0x10129010 size=0x14
#include "CSave.h"
bool CSave::vfunc14(const void *pData, int nBytes) { return sub_101299c0(pData, nBytes * 4); }
// END FUNCTION

// FUNCTION: 0x10129040 size=0x21
#include "CSave.h"
#include <string.h>
void CSave::vfunc20(const char *pString) { sub_101299c0(pString, strlen(pString) + 1); }
// END FUNCTION

// FUNCTION: 0x10129070 size=0x40
#include "CSave.h"
#include <string.h>

extern char g_102de300[];

// TARGET: CSave::vfunc19
void CSave::vfunc19(const char **ppStrings, int count)
{
	for (int i = 0; i < count; i++) {
		const char *pString = ppStrings[i];
		if (!pString) {
			pString = g_102de300;
		}
		sub_101299c0(pString, strlen(pString) + 1);
	}
}
// END FUNCTION

// FUNCTION: 0x101290b0 size=0xf
#include "CSave.h"
// TARGET: CSave::vfunc24
void CSave::vfunc24(const Vector &value)
{
	sub_101299c0(&value, 12);
}
// END FUNCTION

// FUNCTION: 0x101290c0 size=0x13
#include "CSave.h"
void CSave::vfunc23(const void *pData, int count)
{
	sub_101299c0(pData, count * 12);
}
// END FUNCTION

// FUNCTION: 0x101290f0 size=0x1a
#include "CSave.h"

void CSave::vfunc7(int a, int b, int count)
{
    sub_10129830(a, count * 2, b);
}
// END FUNCTION

// FUNCTION: 0x10129110 size=0x1e
#include "CSave.h"

void CSave::vfunc9(const char *pszName, void *pData, int count)
{
    sub_10129830((int)pszName, count * 4, (int)pData);
}
// END FUNCTION

// FUNCTION: 0x10129130 size=0x17
#include "CSave.h"
namespace lifted {
struct C10129830 { int sub_10129830(int, int, int); };
}
int CSave::vfunc11(int a0, int a1, int a2)
{
    return ((lifted::C10129830 *)this)->sub_10129830(a0, a2, a1);
}
// END FUNCTION

// FUNCTION: 0x10129150 size=0x1e
#include "CSave.h"

void CSave::vfunc13(const char *pszName, void *pData, int count)
{
    sub_10129830((int)pszName, count * 4, (int)pData);
}
// END FUNCTION

// FUNCTION: 0x10129170 size=0x22
#include "CSave.h"
#include <string.h>
#pragma intrinsic(strlen)

void CSave::vfunc18(int a, const char *psz)
{
	sub_10129830(a, strlen(psz) + 1, (int)psz);
}
// END FUNCTION

// FUNCTION: 0x101291a0 size=0x59
#include "CSave.h"
#include <string.h>
void CSave::vfunc17(const char *pszName, void *pData, int count)
{
	const char **ppStrings = (const char **)pData;
	int total = 0;
	for (int i = 0; i < count; i++)
		total += strlen(ppStrings[i] ? ppStrings[i] : "") + 1;
	sub_10129860(pszName, total);
	vfunc19(ppStrings, count);
}
// END FUNCTION

// FUNCTION: 0x10129200 size=0x14
#include "CSave.h"
void CSave::vfunc22(const char *pszName, const Vector &value) { vfunc21(pszName, &value, 1); }
// END FUNCTION

// FUNCTION: 0x10129220 size=0x2b
#include "CSave.h"

// TARGET: CSave::vfunc21
void CSave::vfunc21(const char *pszName, const void *pData, int count)
{
	sub_10129860(pszName, count * sizeof(Vector));
	sub_101299c0(pData, count * sizeof(Vector));
}
// END FUNCTION

// FUNCTION: 0x10129250 size=0xf7
#include "datamap.h"
#include "CSave.h"

struct SaveRestoreFieldInfoX {
	void *pField;
	void *pOwner;
	typedescription_t *pTypeDesc;
};

struct ISaveRestoreOpsX {
	virtual void v0();
	virtual void v1();
	virtual bool IsEmpty(const SaveRestoreFieldInfoX &fieldInfo);
};

extern int g_102c34b8[];

bool CSave::sub_10129250(void *pData, typedescription_t *pField)
{
	int type;
	if ((pField->flags & 2) && (type = pField->fieldType) != 0) {
		if (type == 9) {
			void *pEmbedded = !(pField->flags & 0x40) ? pData : *(void **)pData;
			typedescription_t *pTest = pField->td->dataDesc;
			typedescription_t *pLimit = pTest + pField->td->dataNumFields;
			if (pTest < pLimit) {
				bool r;
				do {
					r = sub_10129250((char *)pEmbedded + pTest->fieldOffset[0], pTest);
					if (r)
						goto yes;
					pTest++;
				} while (pTest < pLimit);
				return r;
			}
		} else if (type == 10) {
			SaveRestoreFieldInfoX fieldInfo = { pData, (char *)pData - pField->fieldOffset[0], pField };
			if (!((ISaveRestoreOpsX *)pField->pSaveRestoreOps)->IsEmpty(fieldInfo))
				goto yes;
		} else if (type == 12) {
			if (!sub_10129800(pData, (short)pField->fieldSize * 4))
				goto yes;
		} else {
			if (sub_10129800(pData, g_102c34b8[type] * (short)pField->fieldSize))
				return false;
			goto yes;
		}
	}
	return false;
yes:
	return true;
}
// END FUNCTION

// FUNCTION: 0x10129350 size=0x1f0
#include "datamap.h"
#include "CSave.h"

__declspec(dllimport) void Warning(const char *pMsg, ...);

struct CSaveFieldView
{
	int fieldType;
	const char *fieldName;
	int fieldOffset[2];
	short fieldSize;
	short flags;
	const char *externalName;
	struct COpsView *pSaveRestoreOps;
	void *inputFunc;
	datamap_t *td;
};

struct CSaveFieldInfo
{
	void *pField;
	void *pOwner;
	CSaveFieldView *pTypeDesc;
};

struct COpsView
{
	virtual void Save(CSaveFieldInfo *pInfo, void *pSave);
};

struct CSaveWriteView
{
	virtual void v0(); virtual void v1();
	virtual void WriteAll(const void *pData, datamap_t *pMap);
	virtual void v3(); virtual void v4();
	virtual void StartBlock(const char *pszName);
	virtual void EndBlock();
	virtual void v7(); virtual void v8();
	virtual void v9(const char *pszName, void *pData, int count);
	virtual void v10();
	virtual void v11(const char *pszName, void *pData, int count);
	virtual void v12();
	virtual void v13(const char *pszName, void *pData, int count);
	virtual void v14();
	virtual void v15(const char *pszName, int nBytes, void *pData);
	virtual void v16();
	virtual void v17(const char *pszName, void *pData, int count);
	virtual void v18(); virtual void v19(); virtual void v20();
	virtual void v21(const char *pszName, void *pData, int count);
};

bool CSave::sub_10129350(const unsigned short *pToken, void *pData, void *pRootMap, typedescription_t *pDesc)
{
	CSaveWriteView *pSave = (CSaveWriteView *)this;
	CSaveFieldView *pField = (CSaveFieldView *)pDesc;
	switch (pField->fieldType) {
	case 1:
		pSave->v13(pField->fieldName, pData, pField->fieldSize);
		break;
	case 2:
		pSave->v17(pField->fieldName, pData, pField->fieldSize);
		break;
	case 3:
		pSave->v21(pField->fieldName, pData, pField->fieldSize);
		break;
	case 4:
		pSave->v9(pField->fieldName, pData, pField->fieldSize);
		break;
	case 5:
		pSave->v11(pField->fieldName, pData, pField->fieldSize);
		break;
	case 6:
		pSave->v15(pField->fieldName, pField->fieldSize * 2, pData);
		break;
	case 7:
		pSave->v15(pField->fieldName, pField->fieldSize, pData);
		break;
	case 8:
		pSave->v15(pField->fieldName, pField->fieldSize * 4, pData);
		break;
	case 9:
		pSave->StartBlock(pField->fieldName);
		pSave->WriteAll(!(pField->flags & 0x40) ? pData : *((void **)pData), pField->td);
		pSave->EndBlock();
		break;
	case 10:
	{
		pSave->StartBlock(pField->fieldName);
		CSaveFieldInfo info = { pData, (char *)pData - pField->fieldOffset[0], pField };
		pField->pSaveRestoreOps->Save(&info, pSave);
		pSave->EndBlock();
		break;
	}
	default:
		Warning("Bad field type\n");
		return false;
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10129540 size=0x17
#include "CSave.h"
struct typedescription_t { int fieldType; };
bool CSave::sub_10129540(const char *pszName, void *pData, void *pRootMap, typedescription_t *pField)
{
	if (pField->fieldType <= 10)
		return sub_10129350((const unsigned short *)pszName, pData, pRootMap, pField);
	return sub_1012a060((int)pszName, pData, pRootMap, pField);
}
// END FUNCTION

// FUNCTION: 0x10129560 size=0x4c
#include "CSave.h"

class ISaveRestoreOps;
struct datamap_t;
struct typedescription_t {
	int fieldType;
	const char *fieldName;
	int fieldOffset[2];
	unsigned short fieldSize;
	short flags;
	const char *externalName;
	ISaveRestoreOps *pSaveRestoreOps;
	void *inputFunc;
	datamap_t *td;
	int fieldSizeInBytes;
	int unk;
};

int CSave::sub_10129560(const void *pBaseData, typedescription_t *pFields, int nFields)
{
	int nNonEmpty = 0;
	for (int i = 0; i < nFields; i++) {
		if (sub_10129250((char *)pBaseData + pFields[i].fieldOffset[0], &pFields[i]))
			nNonEmpty++;
	}
	return nNonEmpty;
}
// END FUNCTION

// FUNCTION: 0x101295b0 size=0x8a
#include "datamap.h"
#include "CSave.h"

struct CFieldView	// the 0x2c byte typedescription_t, only the offset
{
	char m_pad0000[8];
	int m_nOffset;
	char m_pad000c[0x2c - 0xc];
};

int CSave::vfunc3(int a, int b, int c, int d, int e)
{
	int nFieldsToSave = sub_10129560((const void *)b, (typedescription_t *)d, e);
	vfunc9((const char *)a, &nFieldsToSave, 1);
	for (int i = 0; i < e; i++, d += 0x2c) {
		CFieldView *pField = (CFieldView *)d;
		void *pData = (char *)b + pField->m_nOffset;
		if (!sub_10129250(pData, (typedescription_t *)pField))
			continue;
		if (!sub_10129540((const char *)a, pData, (void *)c, (typedescription_t *)pField))
			break;
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10129640 size=0x47
#include "CSave.h"
struct CSaveDesc { int m_n0, m_n4, m_n8; CSaveDesc *m_pParent; };
int CSave::sub_10129640(int a, int b, CSaveDesc *p)
{
    if (p->m_pParent) {
        if (!sub_10129640(a, b, p->m_pParent))
            return 0;
    }
    return vfunc3(p->m_n8, a, b, p->m_n0, p->m_n4);
}
// END FUNCTION

// FUNCTION: 0x10129690 size=0xb9
#include "CSave.h"
#include "CUtlVector4.h"

extern "C" __declspec(dllimport) void *Plat_Alloc(unsigned int);
extern "C" __declspec(dllimport) void *Plat_Realloc(void *, unsigned int);

void CSave::vfunc5(const void *p)
{
	sub_10129860(p, 0);
	int pos = vfunc0();
	CUtlVector4 *v = (CUtlVector4 *)((char *)this + 4);
	int elem = v->m_size;
	if (1 + v->m_size > v->m_allocationCount && v->m_growSize != -1) {
		int newSize = v->m_allocationCount + (1 + v->m_size - v->m_allocationCount);
		while (v->m_allocationCount < newSize) {
			if (v->m_allocationCount != 0) {
				if (v->m_growSize != 0)
					v->m_allocationCount += v->m_growSize;
				else
					v->m_allocationCount += v->m_allocationCount;
			} else {
				v->m_allocationCount = 8;
			}
		}
		if (v->m_pMemory)
			v->m_pMemory = (int *)Plat_Realloc(v->m_pMemory, v->m_allocationCount * 4);
		else
			v->m_pMemory = (int *)Plat_Alloc(v->m_allocationCount * 4);
	}
	v->m_size += 1;
	v->m_pElements = v->m_pMemory;
	int numToMove = v->m_size - elem - 1;
	if (numToMove > 0)
		memmove(v->m_pMemory + elem + 1, v->m_pMemory + elem, numToMove * 4);
	int *dst = v->m_pMemory + elem;
	if (dst)
		*dst = pos;
}
// END FUNCTION

// FUNCTION: 0x10129750 size=0xb
#include "CSave.h"
namespace lifted {
extern char g_102de300;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual int f5(int); };
}
void CSave::vfunc4()
{
    ((lifted::V *)this)->f5((int)&lifted::g_102de300);
}
// END FUNCTION

// FUNCTION: 0x10129760 size=0x6d
#include "utlrbtree.h"
#include "CSave.h"

void CSave::vfunc6()
{
    CUtlVector<int> &stack = *(CUtlVector<int> *)((char *)this + 4);
    int pos = vfunc0();
    int start = (*(int **)&m_pSections)[stack.Count() - 1];
    int size = pos - start;
    stack.Remove(stack.Count() - 1);
    vfunc1(start - 4);
    sub_101299c0(&size, 2);
    vfunc1(pos);
}
// END FUNCTION

// FUNCTION: 0x101297d0 size=0x2d
struct CUnk101a0530 {
    void sub_101299c0(int a, int b);
    void sub_101297d0(int a, int b);
};

// TARGET: sub_101297d0
void CUnk101a0530::sub_101297d0(int a, int b)
{
    unsigned int local;
    *((unsigned char *)&local + 3) = 0;
    sub_101299c0(a, b);
    sub_101299c0((int)((unsigned char *)&local + 3), 1);
}
// END FUNCTION

// FUNCTION: 0x10129800 size=0x26
// TARGET: sub_10129800
int __stdcall sub_10129800(const char *pBytes, int nBytes)
{
	for (int i = 0; i < nBytes; i++) {
		if (pBytes[i] != 0)
			return 0;
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x10129830 size=0x25
#include "CSave.h"

// TARGET: sub_10129830
void CSave::sub_10129830(int a, int bytes, int b)
{
    sub_10129860((const void *)a, bytes);
    sub_101299c0((const void *)b, bytes);
}
// END FUNCTION

// FUNCTION: 0x10129860 size=0x153
#include "CSave.h"
#include <string.h>
#include <stdlib.h>
#pragma intrinsic(_rotr)

extern void (*g_101e3114)(const char *fmt, ...);	// Warning

struct CSaveTokenData
{
	char m_pad[0x10];
	int m_nTokenCount;
	const char **m_pTokens;
};

struct CSaveBuf
{
	char m_pad[0x18];
	CSaveTokenData *m_pdata;

	int TokenHash(const char *pszToken)
	{
		CSaveTokenData *pdata = m_pdata;
		unsigned int hash = 0;
		for (const char *q = pszToken; *q; q++)
			hash = _rotr(hash, 4) ^ (int)*q;

		unsigned short start = (unsigned short)(hash % pdata->m_nTokenCount);
		for (int i = 0; i < pdata->m_nTokenCount; i++)
		{
			int index = start + i;
			if (index >= pdata->m_nTokenCount)
				index -= pdata->m_nTokenCount;
			if (!pdata->m_pTokens[index] || strcmp(pszToken, pdata->m_pTokens[index]) == 0)
			{
				pdata->m_pTokens[index] = pszToken;
				return index;
			}
		}
		g_101e3114("CSaveRestoreBuffer::TokenHash() is COMPLETELY FULL!");
		return 0;
	}
};

// TARGET: CSave::sub_10129860
void CSave::sub_10129860(const void *p, int a)
{
	int size = a;
	int token = ((CSaveBuf *)this)->TokenHash((const char *)p);
	if (a > 0x7fff || a < 0)
		g_101e3114("CSave::WriteHeader() size parameter exceeds 'short'!");
	sub_101299c0(&size, 2);
	sub_101299c0(&token, 2);
}
// END FUNCTION

// FUNCTION: 0x101299c0 size=0x5f
#include "CSave.h"
#include <string.h>
#pragma warning(disable: 4716)

struct Buf
{
	int pad;
	char *m_pCur;
	int m_nUsed;
	int m_nSize;
	bool Write(const void *pData, int nBytes)
	{
		if (nBytes > m_nSize - m_nUsed)
		{
			m_nUsed = m_nSize;
			return false;
		}
		memcpy(m_pCur, pData, nBytes);
		m_pCur += nBytes;
		m_nUsed += nBytes;
		return true;
	}
};

__declspec(dllimport) void __cdecl Warning(const char *fmt, ...);

bool CSave::sub_101299c0(const void *pData, int nBytes)
{
	Buf *pBuf = (Buf *)m_pData;
	if (pBuf)
	{
		if (!pBuf->Write(pData, nBytes))
		{
			Warning("Save/Restore overflow!");
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10129a20 size=0x6
int __stdcall sub_10129a20(int a0)
{
    return -1;
}
// END FUNCTION

// FUNCTION: 0x10129a30 size=0x70
#include "CSave.h"
#include "ehandle.h"

struct entitytable_t
{
	int id;
	int m_unk4, m_unk8, m_unkC;
	CBaseHandle hEnt;
	int m_unk14, m_unk18, m_unk1c, flags, flags2, m_unk28, m_unk2c;
};

struct CGameSaveRestoreInfo
{
	char pad[0x1318];
	int m_nEntities;
	entitytable_t *m_pEntityTable;
	int NumEntities() { return m_nEntities; }
	entitytable_t *GetEntityInfo(int i) { return m_pEntityTable + i; }
};

// TARGET: CSave::sub_10129a30
int CSave::sub_10129a30(void *pEntity)
{
	CGameSaveRestoreInfo *m_pGameInfo = (CGameSaveRestoreInfo *)m_pEntityBlock;
	if (!m_pGameInfo || pEntity == 0)
		return -1;

	int i;
	entitytable_t *pTable;

	for (i = 0; i < m_pGameInfo->NumEntities(); i++)
	{
		pTable = m_pGameInfo->GetEntityInfo(i);
		if (pTable->hEnt.Get() == (IHandleEntity *)pEntity)
			return pTable->id;
	}
	return -1;
}
// END FUNCTION

// FUNCTION: 0x10129aa0 size=0x5f
// the SDK's CSave::EntityFlagsSet with VtMB's 64-bit flags (second function of the old merged row 0x10129a30)
#include "CSave.h"
#include "ehandle.h"

struct entitytable_t
{
	int id;
	int m_unk4, m_unk8, m_unkC;
	CBaseHandle hEnt;
	int m_unk14, m_unk18, m_unk1c;
	__int64 flags;
	int m_unk28, m_unk2c;
};

struct CGameSaveRestoreInfo
{
	char pad[0x1318];
	int m_nEntities;
	entitytable_t *m_pEntityTable;
	int NumEntities() { return m_nEntities; }
	entitytable_t *GetEntityInfo(int i) { return m_pEntityTable + i; }
};

#define m_pGameInfo ((CGameSaveRestoreInfo *)m_pEntityBlock)
__int64 CSave::sub_10129aa0(int entityIndex, __int64 flags)
{
	if (!m_pGameInfo || entityIndex < 0)
		return 0;
	if (entityIndex > m_pGameInfo->NumEntities())
		return 0;

	m_pGameInfo->GetEntityInfo(entityIndex)->flags |= flags;

	return m_pGameInfo->GetEntityInfo(entityIndex)->flags;
}
// END FUNCTION

// FUNCTION: 0x10129b00 size=0x53
#include "CSave.h"
struct SaveEB { char pad[0x12e8]; float flOffset; };
void CSave::vfunc26(const char *pszName, void *pData, int count)
{
    sub_10129860(pszName, count * 4);
    for (int i = 0; i < count; i++) {
        float off = ((SaveEB *)m_pEntityBlock)->flOffset;
        float f = ((float *)pData)[i] - off;
        vfunc16(&f, 4);
    }
}
// END FUNCTION

// FUNCTION: 0x10129b60 size=0x3f
#include "CSave.h"
struct CSaveBlk { char pad[0x12e8]; float m_flOffset; };
void CSave::vfunc25(const float *pValues, int count)
{
	for (int i = 0; i < count; i++) {
		float f = ((CSaveBlk *)m_pEntityBlock)->m_flOffset;
		f = pValues[i] - f;
		vfunc16(&f, 4);
	}
}
// END FUNCTION

// FUNCTION: 0x10129ba0 size=0x81
#include "CSave.h"

struct CSaveEntityBlockView {
    char pad[0x12c4];
    int m_nLandmark;
    char pad2[0x12dc - 0x12c8];
    Vector m_vecLandmark;
};
extern Vector g_104d4970;

void CSave::vfunc30(const char *pszName, const Vector &value)
{
    CSaveEntityBlockView *pBlock = (CSaveEntityBlockView *)m_pEntityBlock;
    const Vector *pOffset;
    if (pBlock->m_nLandmark)
        pOffset = &pBlock->m_vecLandmark;
    else
        pOffset = &g_104d4970;
    Vector vecOffset = *pOffset;
    Vector vecOut = value - vecOffset;
    vfunc22(pszName, vecOut);
}
// END FUNCTION

// FUNCTION: 0x10129c30 size=0x7c
#include "CSave.h"

struct CSaveBlockX
{
	char m_pad0000[0x12c4];
	int m_bLandmark;	// 0x12c4
	char m_pad12c8[0x12dc - 0x12c8];
	Vector m_vecLandmarkOffset;	// 0x12dc
};

extern Vector g_104d4970;

void CSave::vfunc28(const Vector &value)
{
	CSaveBlockX *pBlock = (CSaveBlockX *)m_pEntityBlock;
	Vector vecOffset = pBlock->m_bLandmark ? pBlock->m_vecLandmarkOffset : g_104d4970;
	Vector vecResult = value - vecOffset;
	vfunc24(vecResult);
}
// END FUNCTION

// FUNCTION: 0x10129cb0 size=0x2d
#include "CSave.h"

// TARGET: CSave::vfunc29
void CSave::vfunc29(const char *pszName, void *pData, int count)
{
	sub_10129860(pszName, count * 12);
	vfunc27((const Vector *)pData, count);
}
// END FUNCTION

// FUNCTION: 0x10129ce0 size=0x8d
#include "CSave.h"

struct CSaveBlockX
{
	char m_pad0000[0x12c4];
	int m_bLandmark;	// 0x12c4
	char m_pad12c8[0x12dc - 0x12c8];
	Vector m_vecLandmarkOffset;	// 0x12dc
};

extern Vector g_104d4970;

inline Vector GetLandmarkOffsetX(CSaveBlockX *pBlock)
{
	return pBlock->m_bLandmark ? pBlock->m_vecLandmarkOffset : g_104d4970;
}

void CSave::vfunc27(const Vector *pValues, int count)
{
	for (int i = 0; i < count; i++) {
		Vector vecResult;
		vecResult = pValues[i] - GetLandmarkOffsetX((CSaveBlockX *)m_pEntityBlock);
		vfunc16(&vecResult, 12);
	}
}
// END FUNCTION

// FUNCTION: 0x10129d70 size=0x4c
#include "CSave.h"
#include <string.h>
const char *sub_10128d80(void *pMap, int pFunc);
__declspec(dllimport) void Warning(const char *fmt, ...);
void CSave::vfunc31(void *pBase, const char *pszName, void *pData, int count)
{
    const char *pName = sub_10128d80(pBase, *(int *)pData);
    if (pName) {
        sub_10129830((int)pszName, strlen(pName) + 1, (int)pName);
        return;
    }
    Warning("Invalid function pointer in entity!");
}
// END FUNCTION

// FUNCTION: 0x10129dc0 size=0x61
#include "CSave.h"
void CSave::vfunc33(const char *pszName, void *pData, int count)
{
	int tmp[256];
	for (int i = 0; i < count; i++)
		tmp[i] = sub_10129a30(((void **)pData)[i]);
	vfunc9(pszName, tmp, count);
}
// END FUNCTION

// FUNCTION: 0x10129e30 size=0x59
#include "CSave.h"
void CSave::vfunc32(const int *pHandles, int count)
{
	int indices[256];
	for (int i = 0; i < count; i++)
		indices[i] = sub_10129a30((void *)pHandles[i]);
	vfunc10(indices, count);
}
// END FUNCTION

// FUNCTION: 0x10129e90 size=0x56
#include "CSave.h"

int __stdcall sub_10129a20(int handle) { return -1; }

// TARGET: CSave::vfunc35
void CSave::vfunc35(const char *pszName, void *pData, int count)
{
    int buffer[256];
    for (int i = 0; i < count; i++)
        buffer[i] = sub_10129a20(((int *)pData)[i]);
    vfunc9(pszName, buffer, count);
}
// END FUNCTION

// FUNCTION: 0x10129ef0 size=0x4e
#include "CSave.h"

int __stdcall sub_10129a20(int)
{
	return -1;
}

// TARGET: CSave::vfunc34
void CSave::vfunc34(CSaveEdict *const *pEdicts, int count)
{
	int indices[256];
	int i = 0;
	if (count > 0)
	{
		do
		{
			indices[i] = sub_10129a20((int)pEdicts[i]);
		} while (++i < count);
	}
	vfunc10(indices, count);
}
// END FUNCTION

// FUNCTION: 0x10129f40 size=0x89
#include "CBaseEntityList.h"
#include "CSave.h"

struct EntInfo_t { void *m_pEntity; int m_SerialNumber; EntInfo_t *m_pPrev; };
struct EntList_t { int m_unk0; EntInfo_t m_EntPtrArray[8192]; };

struct EHandleT {
    unsigned long m_Index;
    void *Get() const
    {
        if (m_Index == 0xffffffff)
            return 0;
        EntInfo_t *pInfo = &((EntList_t *)g_pEntityList)->m_EntPtrArray[m_Index & 0x1fff];
        if (pInfo->m_SerialNumber == (int)(m_Index >> 13))
            return pInfo->m_pEntity;
        return 0;
    }
};

// TARGET: CSave::vfunc37
void CSave::vfunc37(const char *pszName, void *pData, int count)
{
    int entityArray[256];
    const EHandleT *pHandles = (const EHandleT *)pData;
    for (int i = 0; i < count; i++)
        entityArray[i] = sub_10129a30(pHandles[i].Get());
    vfunc9(pszName, entityArray, count);
}
// END FUNCTION

// FUNCTION: 0x10129fd0 size=0x81
#include "CSave.h"
#include "ehandle.h"

// TARGET: CSave::vfunc36
void CSave::vfunc36(const void *pData, int count)
{
	int buffer[256];
	const CBaseHandle *pHandles = (const CBaseHandle *)pData;

	for (int i = 0; i < count; i++)
		buffer[i] = sub_10129a30(pHandles[i].Get());

	vfunc10(buffer, count);
}
// END FUNCTION

// FUNCTION: 0x1012a060 size=0x110
#include "CSave.h"

struct datamap_t;
struct typedescription_t {
    int fieldType;
    const char *fieldName;
    int fieldOffset[2];
    unsigned short fieldSize;
    short flags;
    const char *externalName;
    void *pSaveRestoreOps;
    void *inputFunc;
    datamap_t *td;
    int fieldSizeInBytes;
    int unk;
};
extern void (*g_101e3114)(const char *, ...);

bool CSave::sub_1012a060(int a, void *pData, void *pBase, typedescription_t *pField)
{
    switch (pField->fieldType) {
    case 0xb:
        vfunc33(pField->fieldName, pData, (short)pField->fieldSize);
        return true;
    case 0xd:
        vfunc35(pField->fieldName, pData, (short)pField->fieldSize);
        return true;
    case 0xc:
        vfunc37(pField->fieldName, pData, (short)pField->fieldSize);
        return true;
    case 0xe:
        vfunc29(pField->fieldName, pData, (short)pField->fieldSize);
        return true;
    case 0xf:
        vfunc26(pField->fieldName, pData, (short)pField->fieldSize);
        return true;
    case 0x10:
    case 0x11:
        vfunc17(pField->fieldName, pData, (short)pField->fieldSize);
        return true;
    case 0x13:
        vfunc31(pBase, pField->fieldName, pData, (short)pField->fieldSize);
        return true;
    default:
        g_101e3114("Bad field type\n");
        return false;
    }
}
// END FUNCTION

// FUNCTION: 0x1012a170 size=0x8b
#include "CRestore.h"
extern void *(*g_101e3104)(void *, int);
extern void *(*g_101e3100)(int);

inline void CRestoreVec::EnsureCapacity(int num)
{
	if (m_allocationCount < num && m_growSize != -1) {
		m_allocationCount = num;
		if (m_pMemory)
			m_pMemory = (int *)g_101e3104(m_pMemory, num * 4);
		else
			m_pMemory = (int *)g_101e3100(num * 4);
	}
	m_pElements = m_pMemory;
}

// TARGET: CRestore::CRestore
CRestore::CRestore(void *pData) : m_pData(pData), m_pData2(pData ? (char *)pData + 0x18 : 0), m_field20(0), m_bField24(true)
{
	m_vec.EnsureCapacity(32);
}
// END FUNCTION

// FUNCTION: 0x1012a200 size=0x20
#include "IRestore.h"
namespace lifted {
extern char g_1023653c;
int sub_101d1296(int);
}
void * IRestore::vfunc34(unsigned char a0)
{
    *(int *)this = (int)&lifted::g_1023653c;
    if ((*(char *)&a0 & 1) != 0) {
        lifted::sub_101d1296((int)this);
    }
    return this;
}
// END FUNCTION

// FUNCTION: 0x1012a220 size=0x13
#include "CRestore.h"
namespace lifted {
int __stdcall sub_1012ab00(int, int, int);
}
int CRestore::vfunc2(CBaseEntity * a0, int a1)
{
    return lifted::sub_1012ab00(*(int *)&a0, a1, a1);
}
// END FUNCTION

// FUNCTION: 0x1012a240 size=0x16
#include "CRestore.h"
int CRestore::vfunc10()
{
	unsigned short v;
	vfunc9(&v);
	return v;
}
// END FUNCTION

// FUNCTION: 0x1012a260 size=0x4
#include "CRestore.h"
bool CRestore::vfunc32()
{
    return *(bool *)((char *)this + 0x24);
}
// END FUNCTION

// FUNCTION: 0x1012a270 size=0x4
#include "CRestore.h"
int CRestore::vfunc33()
{
    return *(int *)((char *)this + 0x1c);
}
// END FUNCTION

// FUNCTION: 0x1012a280 size=0x68
#include "CRestore.h"
#include "utlvector.h"

extern char vt_1023653c;

void *CRestore::vfunc34(unsigned char bFree)
{
	((CUtlVector<int> *)&m_vec)->~CUtlVector<int>();
	*(void **)this = &vt_1023653c;
	if (bFree & 1)
		::operator delete(this);
	return this;
}
// END FUNCTION

// FUNCTION: 0x1012a2f0 size=0x7
#include "CRestore.h"

// TARGET: CRestore::sub_1012a2f0
int CRestore::sub_1012a2f0()
{
	return *(int *)((char *)m_pData + 8);
}
// END FUNCTION

// FUNCTION: 0x1012a300 size=0x1d
#include "CRestore.h"

// TARGET: CRestore::vfunc1
void CRestore::vfunc1(int pos)
{
	int *piVar1 = (int *)m_pData;
	if (pos >= 0 && pos < piVar1[3]) {
		piVar1[2] = pos;
		piVar1[1] = piVar1[0] + pos;
	}
}
// END FUNCTION

// FUNCTION: 0x1012a320 size=0x2a
#include "CRestore.h"

extern char g_102de300[];
extern char g_102c3974[];

struct CTokenTbl {
	char pad[0x10]; int m_nCount; char **m_ppStr;
	const char *StringFromSymbol(int token)
	{
		if (token >= 0 && token < m_nCount)
			return m_ppStr[token];
		return g_102c3974;
	}
};

const char *CRestore::vfunc11(int token)
{
	CTokenTbl *t = *(CTokenTbl **)((char *)this + 0x18);
	const char *s = t->StringFromSymbol(token);
	if (s)
		return s;
	return g_102de300;
}
// END FUNCTION

// FUNCTION: 0x1012a350 size=0x1bc
#include "datamap.h"
#include "CSave.h"
#include "SaveRestoreFieldInfo_t.h"

extern void (__cdecl *g_101e3114)(const char *pMsg, ...);

struct SaveFieldDesc101a1520
{
	int fieldType;
	const char *fieldName;
	int fieldOffset[2];
	short fieldSize;
	short flags;
	const char *externalName;
	struct SaveOps101a1520 *pSaveRestoreOps;
	void *inputFunc;
	void *td;
};

struct SaveOps101a1520
{
	virtual void v0();
	virtual void Save(SaveRestoreFieldInfo_t *pInfo, ISave *pSave);
};

#define SAVE_SLOT(n) virtual void s##n();
struct SaveWriteSlots101a1520
{
	virtual int vfunc0();
	virtual void vfunc1(int pos);
	virtual void vfunc2(void *pData, void *pMap);
	SAVE_SLOT(3) SAVE_SLOT(4) SAVE_SLOT(5) SAVE_SLOT(6) SAVE_SLOT(7) SAVE_SLOT(8) SAVE_SLOT(9) SAVE_SLOT(10) SAVE_SLOT(11)
	virtual void vfunc12(void *pData, int count, int token);
	SAVE_SLOT(13) SAVE_SLOT(14)
	virtual void vfunc15(void *pData, int count, int token);
	SAVE_SLOT(16)
	virtual void vfunc17(void *pData, int count, int token);
	virtual void vfunc18(void *pData, int count, int token);
	virtual void vfunc19(void *pData, int count, int token);
	virtual void vfunc20(void *pData, int count, int token);
	SAVE_SLOT(21)
	virtual void vfunc22(void *pData, int count, int token);
};

void CSave::sub_1012a350(const unsigned short *pToken, void *pData, void *pRootMap, typedescription_t *pDesc)
{
	SaveFieldDesc101a1520 *pField = (SaveFieldDesc101a1520 *)pDesc;
	SaveWriteSlots101a1520 *pSlots = (SaveWriteSlots101a1520 *)this;
	switch (pField->fieldType) {
	case 1:
		pSlots->vfunc18(pData, pField->fieldSize, *pToken);
		return;
	case 2:
		pSlots->vfunc20(pData, pField->fieldSize, *pToken);
		return;
	case 3:
		pSlots->vfunc22(pData, pField->fieldSize, *pToken);
		return;
	case 5:
		pSlots->vfunc17(pData, pField->fieldSize, *pToken);
		return;
	case 6:
		pSlots->vfunc12(pData, pField->fieldSize, *pToken);
		return;
	case 7:
		pSlots->vfunc19(pData, pField->fieldSize, *pToken);
		return;
	case 4:
	case 8:
		pSlots->vfunc15(pData, pField->fieldSize, *pToken);
		return;
	case 9:
		if (pField->flags & 0x40)
			pData = *(void **)pData;
		pSlots->vfunc2(pData, pField->td);
		return;
	case 10: {
		int nEnd = pSlots->vfunc0() + *pToken;
		SaveRestoreFieldInfo_t info = { pData, (char *)pData - pField->fieldOffset[0], pDesc };
		pField->pSaveRestoreOps->Save(&info, this);
		pSlots->vfunc1(nEnd);
		return;
	}
	default:
		g_101e3114("Bad field type\n");
		return;
	}
}
// END FUNCTION

// FUNCTION: 0x1012a510 size=0x17
#include "CRestore.h"
#include "CSave.h"
void CRestore::sub_1012a510(const char *pszName, void *pData, void *pRootMap, typedescription_t *pField)
{
	if (*(int *)pField <= 10)
		((CSave *)this)->sub_1012a350((const unsigned short *)pszName, pData, pRootMap, pField);
	else
		((CSave *)this)->sub_1012b150((const unsigned short *)pszName, pData, pRootMap, pField);
}
// END FUNCTION

// FUNCTION: 0x1012a530 size=0x26
struct CUnknown101a1780Arg {
    char m_pad0000[0x12];
    unsigned short m_wFlags12;	// 0x12
};

struct CUnknown101a1780View {
    char m_pad0000[0x20];
    int m_n20;	// 0x20
    bool sub_1012a530(CUnknown101a1780Arg *p);
};

// TARGET: CUnknown101a1780View::sub_1012a530
bool CUnknown101a1780View::sub_1012a530(CUnknown101a1780Arg *p)
{
    unsigned short f = p->m_wFlags12;
    if ((f & 2) == 0) {
        return false;
    }
    if (m_n20 != 0 && (f & 1) != 0) {
        return false;
    }
    return true;
}
// END FUNCTION

// FUNCTION: 0x1012a560 size=0x77
#include "CRestore.h"
struct CRestoreField { int pad; const char *fieldName; char rest[0x2c - 8]; };
extern "C" int _strcmpi(const char *, const char *);
CRestoreField *CRestore::sub_1012a560(const char *name, CRestoreField *fields, int count, int *pStart)
{
    if (name) {
        for (int i = 0; i < count; i++) {
            CRestoreField *f = &fields[(*pStart)++];
            if (*pStart == count)
                *pStart = 0;
            if (!_strcmpi(f->fieldName, name))
                return f;
        }
    }
    *pStart = 0;
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012a5e0 size=0x26
struct CUnknown101a1780Arg {
    char m_pad0000[0x12];
    unsigned short m_wFlags12;	// 0x12
};

struct CUnknown101a1780View {
    char m_pad0000[0x20];
    int m_n20;	// 0x20
    bool sub_1012a5e0(CUnknown101a1780Arg *p);
};

// TARGET: CUnknown101a1780View::sub_1012a5e0
bool CUnknown101a1780View::sub_1012a5e0(CUnknown101a1780Arg *p)
{
    unsigned short f = p->m_wFlags12;
    if ((f & 2) == 0) {
        return false;
    }
    if (m_n20 != 0 && (f & 1) != 0) {
        return false;
    }
    return true;
}
// END FUNCTION

// FUNCTION: 0x1012a610 size=0xbb
#include <string.h>
#include "CRestore.h"

struct SaveRestoreFieldInfo_t
{
	void *pField;
	void *pOwner;
	typedescription_t *pTypeDesc;
};

struct ISaveRestoreOpsLocal
{
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void Empty(SaveRestoreFieldInfo_t *pFieldInfo);
};

struct datamap_t
{
	typedescription_t *dataDesc;
	int dataNumFields;
};

struct typedescription_t
{
	int fieldType;
	const char *fieldName;
	int fieldOffset[2];
	unsigned short fieldSize;
	short flags;
	const char *externalName;
	ISaveRestoreOpsLocal *pSaveRestoreOps;
	void *inputFunc;
	datamap_t *td;
	int fieldSizeInBytes;
	int unk;
};

extern int g_102c34b8[];

// TARGET: CRestore::vfunc4
void CRestore::vfunc4(void *pBaseData, typedescription_t *pFields, int fieldCount)
{
	for (int i = 0; i < fieldCount; i++)
	{
		typedescription_t *pField = &pFields[i];
		if (!sub_1012a5e0(pField))
			continue;
		void *pData = (char *)pBaseData + pField->fieldOffset[0];
		if (pField->fieldType == 10)
		{
			SaveRestoreFieldInfo_t fieldInfo;
			fieldInfo.pField = pData;
			fieldInfo.pOwner = pBaseData;
			fieldInfo.pTypeDesc = pField;
			pField->pSaveRestoreOps->Empty(&fieldInfo);
		}
		else if (pField->fieldType == 9)
		{
			if (pField->flags & 0x40)
				pData = *(void **)pData;
			vfunc4(pData, pField->td->dataDesc, pField->td->dataNumFields);
		}
		else
		{
			memset(pData, 0, g_102c34b8[pField->fieldType] * (short)pField->fieldSize);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1012a6d0 size=0xbe
#include "CRestore.h"

extern "C" void *__cdecl memmove(void *, const void *, unsigned int);
extern void *(*g_101e3100)(unsigned int);	// Plat_Alloc
extern void *(*g_101e3104)(void *, unsigned int);	// Plat_Realloc

struct RestoreSlots
{
	virtual int s0();
	virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual void s9(unsigned short *p);
};

void CRestore::sub_1012a6d0(unsigned short *pValue)
{
	((RestoreSlots *)this)->s9(pValue);
	int value = ((RestoreSlots *)this)->s0() + *pValue;
	int elem = m_vec.m_size;
	if (m_vec.m_size + 1 > m_vec.m_allocationCount) {
		if (m_vec.m_growSize != -1) {
			int num = m_vec.m_size + 1 - m_vec.m_allocationCount;
			int nAllocationRequested = m_vec.m_allocationCount + num;
			while (m_vec.m_allocationCount < nAllocationRequested) {
				if (m_vec.m_allocationCount != 0) {
					if (m_vec.m_growSize != 0)
						m_vec.m_allocationCount += m_vec.m_growSize;
					else
						m_vec.m_allocationCount += m_vec.m_allocationCount;
				} else {
					m_vec.m_allocationCount = 8;
				}
			}
			if (m_vec.m_pMemory)
				m_vec.m_pMemory = (int *)g_101e3104(m_vec.m_pMemory, m_vec.m_allocationCount * 4);
			else
				m_vec.m_pMemory = (int *)g_101e3100(m_vec.m_allocationCount * 4);
		}
	}
	m_vec.m_pElements = m_vec.m_pMemory;
	m_vec.m_size++;
	int toMove = m_vec.m_size - elem - 1;
	if (toMove > 0)
		memmove(&m_vec.m_pMemory[elem + 1], &m_vec.m_pMemory[elem], toMove * 4);
	int *p = &m_vec.m_pMemory[elem];
	if (p)
		*p = value;
}
// END FUNCTION

// FUNCTION: 0x1012a790 size=0x3b
#include "CRestore.h"

__declspec(dllimport) char *Q_strncpy(char *pDest, const char *pSrc, int nMaxLen);

// TARGET: CRestore::vfunc6
void CRestore::vfunc6(void *pData)
{
	unsigned short value[2];
	vfunc7(value);
	Q_strncpy((char *)pData, vfunc11(value[1]), 0x20);
}
// END FUNCTION

// FUNCTION: 0x1012a7d0 size=0x11
#include "CRestore.h"
// TARGET: CRestore::vfunc5
void CRestore::vfunc5() { char buf[32]; vfunc6(buf); }
// END FUNCTION

// FUNCTION: 0x1012a7f0 size=0x42
#include "utlrbtree.h"
#include "CRestore.h"
#include "utlvector.h"

struct CRestoreSlot1 { virtual void a(); virtual void vfunc1(int v); };

// TARGET: CRestore::vfunc8
void CRestore::vfunc8()
{
	const CUtlVector<int> *pVec = (const CUtlVector<int> *)&m_vec;
	int v = pVec->Element(pVec->Count() - 1);
	((CUtlVector<int> *)&m_vec)->Remove(pVec->Count() - 1);
	((CRestoreSlot1 *)this)->vfunc1(v);
}
// END FUNCTION

// FUNCTION: 0x1012a840 size=0x22f
#include "CRestore.h"
#include "datamap.h"
#include <string.h>
#include <stdlib.h>

struct CSaveRestoreSegment_1012a840;

extern void (*g_101e3108)(const char *pszFormat, ...);	// Msg
extern void (*g_101e3114)(const char *pszFormat, ...);	// Warning

struct CUnknown101a1780Arg;
class CUnknown101a1780View
{
public:
	bool sub_1012a530(CUnknown101a1780Arg *pField);
};

struct SaveRestoreRecordHeader_View
{
	unsigned short size;
	unsigned short token;
};

struct CRestoreFieldView
{
	int m_pad00[2];
	int fieldOffset;
};

struct CSaveRestoreSegment_1012a840
{
	char *pBaseData;
	char *pCurrentData;
	int size;
	int bufferSize;
	int tokenCount;
	char **pTokens;

	static unsigned int HashString(const char *pszToken)
	{
		unsigned int hash = 0;
		while (*pszToken)
			hash = _rotr(hash, 4) ^ *pszToken++;
		return hash;
	}

	unsigned short FindCreateSymbol(const char *pszToken)
	{
		unsigned short hash = (unsigned short)(HashString(pszToken) % (unsigned)tokenCount);
		for (int i = 0; i < tokenCount; i++)
		{
			int index = hash + i;
			if (index >= tokenCount)
				index -= tokenCount;
			if (!pTokens[index] || strcmp(pszToken, pTokens[index]) == 0)
			{
				pTokens[index] = (char *)pszToken;
				return index;
			}
		}
		g_101e3114("CSaveRestoreBuffer::TokenHash() is COMPLETELY FULL!");
		return 0;
	}

	const char *StringFromSymbol(int token)
	{
		if (token >= 0 && token < tokenCount)
			return pTokens[token];
		return "<<illegal>>";
	}

	void MoveCurPos(int nBytes)
	{
		pCurrentData += nBytes;
		size += nBytes;
	}

	void Rewind(int nBytes)
	{
		if (size < nBytes)
			nBytes = size;
		MoveCurPos(-nBytes);
	}
};

struct SaveRestoreRecordHeader_t
{
	unsigned short size;
	unsigned short symbol;
};

struct TypeDescV_1012a840
{
	int fieldType;
	const char *fieldName;
	int fieldOffset[1];
};

namespace block_1012a840 {
#pragma auto_inline(off)
struct C1780Arg { char m_pad0000[0x12]; unsigned short m_wFlags12; };
struct C1780Unit { char m_pad0000[0x20]; int m_n20; bool sub_1012a530(C1780Arg *p); };
bool C1780Unit::sub_1012a530(C1780Arg *p)
{
    unsigned short f = p->m_wFlags12;
    if ((f & 2) == 0) {
        return false;
    }
    if (m_n20 != 0 && (f & 1) != 0) {
        return false;
    }
    return true;
}
#pragma auto_inline(on)
}
using namespace block_1012a840;
#define SEG_1012a840 ((CSaveRestoreSegment_1012a840 *)m_pData)

// TARGET: CRestore::vfunc3
int CRestore::vfunc3(int a, int b, int c, int d, int e)
{
	const char *pname = (const char *)a;
	vfunc13();
	short curSym = vfunc13();
	if (curSym != SEG_1012a840->FindCreateSymbol(pname))
	{
		g_101e3108("Expected %s found %s!\n", pname, sub_1012ab50());
		SEG_1012a840->Rewind(2 * sizeof(short));
		return 0;
	}
	vfunc4((void *)b, (typedescription_t *)d, e);

	SaveRestoreRecordHeader_t header;
	int nFieldsSaved = vfunc14();
	{
	int searchCookie = 0;
	int i;

	for (i = 0; i < nFieldsSaved; i++)
	{
		vfunc9((unsigned short *)&header);

		TypeDescV_1012a840 *pField;
		pField = (TypeDescV_1012a840 *)sub_1012a560(SEG_1012a840->StringFromSymbol(header.symbol), (CRestoreField *)d, e, &searchCookie);
		if (pField && ((C1780Unit *)this)->sub_1012a530((C1780Arg *)pField))
		{
			sub_1012a510((const char *)&header, ((char *)b + pField->fieldOffset[0]), (void *)c, (typedescription_t *)pField);
		}
		else
		{
			sub_1012abd0(header.size);
		}
	}

	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1012aa70 size=0x30
#include "CRestore.h"
void CRestore::vfunc9(unsigned short *pValue)
{
	if (pValue) {
		pValue[0] = vfunc13();
		pValue[1] = vfunc13();
		return;
	}
	sub_1012abd0(4);
}
// END FUNCTION

// FUNCTION: 0x1012aaa0 size=0x1c
#include "CRestore.h"

// TARGET: CRestore::vfunc13
short CRestore::vfunc13()
{
	int v = 0;
	sub_1012ab60(&v, 2);
	return v;
}
// END FUNCTION

// FUNCTION: 0x1012aac0 size=0x1b
// TARGET: CRestore::vfunc14
#include "CRestore.h"
int CRestore::vfunc14()
{
	int v = 0;
	sub_1012ab60(&v, 4);
	return v;
}
// END FUNCTION

// FUNCTION: 0x1012aae0 size=0x18
#include "CRestore.h"
char CRestore::vfunc16()
{
	char c = 0;
	sub_1012ab60(&c, 1);
	return c;
}
// END FUNCTION

// FUNCTION: 0x1012ab00 size=0x47
#include "CSave.h"
struct CSaveDesc { int m_n0, m_n4, m_n8; CSaveDesc *m_pParent; };
int CSave::sub_1012ab00(int a, int b, CSaveDesc *p)
{
    if (p->m_pParent) {
        if (!sub_1012ab00(a, b, p->m_pParent))
            return 0;
    }
    return vfunc3(p->m_n8, a, b, p->m_n0, p->m_n4);
}
// END FUNCTION

// FUNCTION: 0x1012ab50 size=0xc
struct CUnknown1012ab50 { int sub_1012ab50(); };
int CUnknown1012ab50::sub_1012ab50()
{
    if ((*(int *)((char *)this + 0x18)) == 0) {
        return *(int *)((char *)this + 0x18);
    }
    return *(int *)((char *)(*(int *)((char *)this + 0x18)) + 4);
}
// END FUNCTION

// FUNCTION: 0x1012ab60 size=0x6b
#include "CRestore.h"
#include <string.h>
extern "C" __declspec(dllimport) void Warning(const char *fmt, ...);
struct RBufInner_1012ab60 {
	char *m_pData;
	int m_nCur;
	int m_nSize;
	int BytesAvailable() { return m_nSize - m_nCur; }
	bool Read(void *pOutput, int size)
	{
		if (!BytesAvailable())
			return false;
		if (size > BytesAvailable())
		{
			m_nCur = m_nSize;
			return false;
		}
		if (pOutput)
			memcpy(pOutput, m_pData, size);
		m_pData += size;
		m_nCur += size;
		return true;
	}
};
struct RBuf_1012ab60 {
	int m_unk0;
	RBufInner_1012ab60 m_buf;
	int BytesAvailable() { return m_buf.m_nSize - m_buf.m_nCur; }
};
void CRestore::sub_1012ab60(void *pData, int size)
{
	RBuf_1012ab60 *d = (RBuf_1012ab60 *)m_pData;
	if (!d || d->BytesAvailable() == 0)
		return;
	if (!d->m_buf.Read(pData, size))
		Warning("Restore underflow!");
}
// END FUNCTION

// FUNCTION: 0x1012abd0 size=0xf
namespace lifted {
int __stdcall sub_1012ab60(int, int);
}
int __stdcall sub_1012abd0(int a0)
{
    return lifted::sub_1012ab60(0, a0);
}
// END FUNCTION

// FUNCTION: 0x1012abe0 size=0x3f
#include "CRestore.h"

struct CRestoreCalleePlaceholder {
    void sub_1012ab60(int a, int n);
    void sub_1012abd0(int n);
};

// TARGET: CRestore::vfunc12
unsigned int CRestore::vfunc12(int a, int b, int c)
{
    int n = b * 2;
    if (c != 0 && n >= c) {
        n = c;
    }
    ((CRestoreCalleePlaceholder *)this)->sub_1012ab60(a, n);
    if (n < c) {
        ((CRestoreCalleePlaceholder *)this)->sub_1012abd0(c - n);
    }
    return (unsigned int)n >> 1;
}
// END FUNCTION

// FUNCTION: 0x1012ac20 size=0x44
#include "CRestore.h"

// TARGET: CRestore::vfunc15
int CRestore::vfunc15(int *pValues, int count, int nBytesAvailable)
{
	int n = count * sizeof(int);
	if (nBytesAvailable != 0 && n >= nBytesAvailable)
	{
		n = nBytesAvailable;
	}
	sub_1012ab60(pValues, n);
	if (n < nBytesAvailable)
	{
		sub_1012abd0(nBytesAvailable - n);
	}
	return (unsigned int)n / sizeof(int);
}
// END FUNCTION

// FUNCTION: 0x1012ac70 size=0x3a
#include "CRestore.h"

// TARGET: CRestore::vfunc17
int CRestore::vfunc17(void *p, int count, int nBytesAvailable)
{
	int desired = count * sizeof(char);
	int actual = (nBytesAvailable == 0) ? desired : ((desired < nBytesAvailable) ? desired : nBytesAvailable);
	sub_1012ab60(p, actual);
	if (actual < nBytesAvailable)
		sub_1012abd0(nBytesAvailable - actual);
	return actual / sizeof(char);
}
// END FUNCTION

// FUNCTION: 0x1012acb0 size=0x44
#include "CRestore.h"

// TARGET: CRestore::vfunc18
int CRestore::vfunc18(float *pValues, int count, int nBytesAvailable)
{
	int n = count * sizeof(float);
	if (nBytesAvailable != 0 && n >= nBytesAvailable)
	{
		n = nBytesAvailable;
	}
	sub_1012ab60(pValues, n);
	if (n < nBytesAvailable)
	{
		sub_1012abd0(nBytesAvailable - n);
	}
	return (unsigned int)n / sizeof(float);
}
// END FUNCTION

// FUNCTION: 0x1012ad00 size=0x3a
#include "CRestore.h"

// TARGET: CRestore::vfunc19
int CRestore::vfunc19(void *p, int count, int nBytesAvailable)
{
	int desired = count * sizeof(char);
	int actual = (nBytesAvailable == 0) ? desired : ((desired < nBytesAvailable) ? desired : nBytesAvailable);
	sub_1012ab60(p, actual);
	if (actual < nBytesAvailable)
		sub_1012abd0(nBytesAvailable - actual);
	return actual / sizeof(char);
}
// END FUNCTION

// FUNCTION: 0x1012ad40 size=0x2a
#include "CRestore.h"

extern void (*g_101e3188)(char *, const char *, int);
void __stdcall sub_1012abd0(int n);

// TARGET: CRestore::vfunc21
void CRestore::vfunc21(char *pDest, int n, int a)
{
    const char *src = (const char *)sub_1012ab50();
    ::sub_1012abd0(a);
    g_101e3188(pDest, src, n);
}
// END FUNCTION

// FUNCTION: 0x1012ad70 size=0x7b
#include "CRestore.h"
#include "CUnknown101a1f70.h"

struct PooledString1042
{
	PooledString1042() {}
	PooledString1042(const PooledString1042 &o) : m_v(o.m_v) {}
	PooledString1042 &operator=(const PooledString1042 &o) { m_v = o.m_v; return *this; }
	int m_v;
};
PooledString1042 sub_100ee890(const char *psz);

struct CRestoreUnit : CRestore
{
	void sub_1012abd0(int nBytes);
};

// TARGET: CRestore::vfunc20
int CRestore::vfunc20(int *pValues, int count, int nBytesAvailable)
{
	const char *pString = (const char *)((CUnknown101a1f70 *)this)->sub_1012ab50();
	const char *pLimit = pString + nBytesAvailable;
	int nRead = 0;
	PooledString1042 *pDest = (PooledString1042 *)pValues;
	while (nRead < count && pString < pLimit)
	{
		if (*pString == 0)
			pDest[nRead].m_v = 0;
		else
			pDest[nRead] = sub_100ee890(pString);
		while (*pString)
			pString++;
		pString++;
		nRead++;
	}
	((CRestoreUnit *)this)->sub_1012abd0(nBytesAvailable);
	return nRead;
}
// END FUNCTION

// FUNCTION: 0x1012adf0 size=0x14
#include "CRestore.h"
namespace lifted {
int __stdcall sub_1012ab60(int, int);
}
int CRestore::vfunc23(int a0)
{
    lifted::sub_1012ab60(a0, 0xc);
    return 1;
}
// END FUNCTION

// FUNCTION: 0x1012ae10 size=0x4c
#include "CRestore.h"

int CRestore::vfunc22(Vector *pValues, int count, int nBytesAvailable)
{
	int desired = count * 12;
	int actual;

	if (nBytesAvailable == 0)
		actual = desired;
	else
	{
		actual = ((desired < nBytesAvailable) ? desired : nBytesAvailable);
	}

	sub_1012ab60(pValues, actual);

	if (actual < nBytesAvailable)
		sub_1012abd0(nBytesAvailable - actual);

	return (actual / 12u);
}
// END FUNCTION

// FUNCTION: 0x1012ae60 size=0x5e
#include "CBaseEntityList.h"
#include "CRestore.h"
#include "CBaseEntityList.h"

// TARGET: CRestore::sub_1012ae60
struct SaveEntX
{
	int m_key;
	char m_pad04[0xc];
	unsigned int m_h;
	char m_pad14[0x1c];
};

struct SaveData2X
{
	char m_pad0[0x1318];
	int m_Count;
	SaveEntX *m_pArray;
};


CBaseEntity *CRestore::sub_1012ae60(int index)
{
	SaveData2X *p = (SaveData2X *)m_pData2;
	if (!p)
		return 0;
	if (index >= 0)
	{
		int count = p->m_Count;
		for (int i = 0; i < count; i++)
		{
			SaveEntX *ent = &p->m_pArray[i];
			if (ent->m_key == index)
			{
				unsigned int h = ent->m_h;
				if (h == 0xffffffff)
					return 0;
				CBaseEntityList *list = g_pEntityList;
				int slot = h & 0x1fff;
				CBaseEntityListEntry *e = &list->m_EntPtrArray[slot];
				if (e->m_SerialNumber != (int)(h >> 13))
					return 0;
				return (CBaseEntity *)e->m_pEntity;
			}
		}
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x1012aec0 size=0x34
#include "CRestore.h"
struct CRestoreSaveRecord30 { int m_nId; char m_pad04[0x2c]; };
struct CRestoreSaveTable { char m_pad0000[0x1318]; int m_nRecords; CRestoreSaveRecord30 *m_pRecords; };
CRestoreSaveEnt *CRestore::sub_1012aec0(int index)
{
	CRestoreSaveTable *pTable = (CRestoreSaveTable *)m_pData2;
	if (pTable && index >= 0) {
		int i = 0;
		if (pTable->m_nRecords > 0) {
			CRestoreSaveRecord30 *pRec = pTable->m_pRecords;
			do {
				if (pRec->m_nId == index)
					return (CRestoreSaveEnt *)pRec;
				i++;
				pRec++;
			} while (i < pTable->m_nRecords);
		}
	}
	return 0;
}
// END FUNCTION

// FUNCTION: 0x1012af00 size=0x96
#include "CRestore.h"
#include <string.h>
// TARGET: CRestore::vfunc28
int CRestore::vfunc28(CBaseEntity **pValues, int count, int nBytesAvailable)
{
	int entityIndex[256];
	int nRead = vfunc15(entityIndex, count, nBytesAvailable);
	for (int i = 0; i < nRead; i++)
		pValues[i] = sub_1012ae60(entityIndex[i]);
	if (nRead < count)
		memset(&pValues[nRead], 0, (count - nRead) * sizeof(pValues[0]));
	return nRead;
}
// END FUNCTION

// FUNCTION: 0x1012afa0 size=0x5
#include "CRestore.h"
int CRestore::vfunc29(int * a0, int a1, int a2)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012afb0 size=0xaa
#include "CRestore.h"
extern "C" void *__cdecl memset(void *, int, unsigned int);

struct HandleSrc {
	virtual void pad0();
	virtual unsigned int *GetRefEHandle();
};

int CRestore::vfunc30(unsigned int *pValues, int count, int nBytesAvailable)
{
	int buf[256];
	int n = vfunc15(buf, count, nBytesAvailable);
	for (int i = 0; i < n; i++) {
		HandleSrc *e = (HandleSrc *)sub_1012ae60(buf[i]);
		if (e)
			pValues[i] = *e->GetRefEHandle();
		else
			pValues[i] = 0xffffffff;
	}
	if (n < count)
		memset(&pValues[n], 0, (count - n) * sizeof(unsigned int));
	return n;
}
// END FUNCTION

// FUNCTION: 0x1012b060 size=0xec
#include "CBaseEntityList.h"
#include "CRestore.h"
#include "ehandle.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

int CRestore::vfunc31(int *pValues, int nCount, int nBytesAvailable)
{
    int buf[256];
    int nRead = vfunc15(buf, nCount, nBytesAvailable);
    for (int i = 0; i < nRead; i++)
    {
        CRestoreSaveEnt *pRec = sub_1012aec0(buf[i]);
        pValues[i] = -1;
        if (!pRec)
            continue;
        unsigned int &h = pRec->m_hEntity;
        if (h != 0xffffffff)
        {
            CBaseEntityListEntry &e = g_pEntityList->m_EntPtrArray[h & 0x1fff];
            if (e.m_SerialNumber == (int)(h >> 13) && e.m_pEntity)
            {
                pValues[i] = pRec->m_hEntity;
                continue;
            }
        }
        int idx = pRec->m_nIndex;
        if (idx > 0 && idx < 0xffff)
            pValues[i] = -idx;
    }
    if (nRead < nCount)
        memset(&pValues[nRead], 0, (nCount - nRead) * sizeof(int));
    return nRead;
}
// END FUNCTION

// FUNCTION: 0x1012b150 size=0x12c
#include "CSave.h"

extern "C" __declspec(dllimport) void Warning(const char *, ...);

#define SV(n) virtual void s##n();
struct SaveSlotsView
{
	SV(0) SV(1) SV(2) SV(3) SV(4) SV(5) SV(6) SV(7) SV(8) SV(9)
	SV(10) SV(11) SV(12) SV(13) SV(14) SV(15) SV(16) SV(17) SV(18) SV(19)
	virtual void w20(void *, int, int);
	SV(21) SV(22) SV(23)
	virtual void w24(void *, int, int);
	virtual void w25(void *, int, int);
	SV(26)
	virtual void w27(void *, void *, int, int);
	virtual void w28(void *, int, int);
	virtual void w29(void *, int, int);
	virtual void w30(void *, int, int);
};

#define FIELD_TYPE(f) (*(int *)(f))
#define FIELD_SIZE(f) (*(short *)((char *)(f) + 0x10))

void CSave::sub_1012b150(const unsigned short *pToken, void *pData, void *pRootMap, typedescription_t *pField)
{
	SaveSlotsView *s = (SaveSlotsView *)this;
	switch (FIELD_TYPE(pField)) {
	case 14:
		s->w25(pData, FIELD_SIZE(pField), *pToken);
		break;
	case 15:
		s->w24(pData, FIELD_SIZE(pField), *pToken);
		break;
	case 19:
		s->w27(pRootMap, pData, FIELD_SIZE(pField), *pToken);
		break;
	case 16:
	case 17:
		s->w20(pData, FIELD_SIZE(pField), *pToken);
		break;
	case 11:
		s->w28(pData, FIELD_SIZE(pField), *pToken);
		break;
	case 13:
		s->w29(pData, FIELD_SIZE(pField), *pToken);
		break;
	case 12:
		s->w30(pData, FIELD_SIZE(pField), *pToken);
		break;
	default:
		Warning("Bad field type\n");
		break;
	}
}
// END FUNCTION

// FUNCTION: 0x1012b280 size=0x3d
#include "CRestore.h"

// TARGET: CRestore::vfunc24
int CRestore::vfunc24(float *pValues, int count, int nBytesAvailable)
{
	float flAdd = *(float *)(m_pData2 + 0x12e8);
	int n = vfunc18(pValues, count, nBytesAvailable);
	for (int i = n - 1; i >= 0; i--)
		pValues[i] = flAdd + pValues[i];
	return n;
}
// END FUNCTION

// FUNCTION: 0x1012b2c0 size=0x11
#include "CRestore.h"
int CRestore::sub_1012b2c0(Vector *pValues) { return vfunc25(pValues, 1, 12); }
// END FUNCTION

// FUNCTION: 0x1012b2e0 size=0x7f
#include "CRestore.h"

extern Vector g_104d4970;

// TARGET: CRestore::vfunc25
int CRestore::vfunc25(Vector *pValues, int count, int nBytesAvailable)
{
	const Vector *pOffset;
	if (*(int *)(m_pData2 + 0x12c4))
		pOffset = (const Vector *)(m_pData2 + 0x12dc);
	else
		pOffset = &g_104d4970;
	Vector vecOffset = *pOffset;
	int nRead = vfunc22(pValues, count, nBytesAvailable);
	for (int i = nRead - 1; i >= 0; i--)
		VectorAdd(vecOffset, pValues[i], pValues[i]);
	return nRead;
}
// END FUNCTION

// FUNCTION: 0x1012b360 size=0x41
#include "CRestore.h"
namespace lifted {
int sub_10128dd0(int, int);
int sub_1012ab50();
int __stdcall sub_1012abd0(int);
}
int CRestore::vfunc27(void * a0, int * a1, int a2, int a3)
{
    int t0 = lifted::sub_1012ab50();
    int t1 = lifted::sub_1012abd0(a3);
    if ((*(char *)((char *)t0)) == 0) {
        *(int *)((char *)*(int *)&a1) = 0;
        return 0;
    }
    *(int *)((char *)*(int *)&a1) = lifted::sub_10128dd0(*(int *)&a0, t0);
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012b3b0 size=0x5
int sub_1012b3d0(void);
int g_105e54c0 = ((int (*)(int))sub_1012b3d0)(0);
// END FUNCTION

// FUNCTION: 0x1012b3d0 size=0x1a
namespace lifted {
extern int g_102c3508;
extern int g_102c350c;
extern char g_102c354c;
}
int sub_1012b3d0()
{
    lifted::g_102c350c = 9;
    lifted::g_102c3508 = (int)&lifted::g_102c354c;
    return (int)&lifted::g_102c3508;
}
// END FUNCTION

// FUNCTION: 0x1012b3f0 size=0xf7
#include "engineclient.h"
#include "CClientEntityList.h"

// IClientEntityList's slots 5/6 (SDK NumberOfEntities / GetHighestEntityIndex); the header still has slot 5 as void
struct IClientEntityListCounts
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int NumberOfEntities();
    virtual int GetHighestEntityIndex();
};

// the entity's IClientNetworkable part (+8): slot 9 entindex
struct NetworkableView
{
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int entindex();
};

struct HandleV
{
    unsigned long m_Index;
    void Set( IHandleEntity *pEntity ) { if ( pEntity ) m_Index = *pEntity->vfunc1(); else m_Index = 0xffffffff; }
};

struct entitytable_t
{
    int id;
    int edictindex;
    int saveentityindex;
    int restoreentityindex;
    HandleV hEnt;
    int location;
    int size;
    int unk1c;
    int flags;
    int unk24;
    int classname;
    int unk2c;
};

class CSaveRestoreData
{
public:
    char pad[0x1330];
    int tableCount;
    entitytable_t *pTable;
    entitytable_t *GetEntityInfo( int i ) { return (pTable + i); }
    int NumEntities() { return tableCount; }
    void InitEntityTable( entitytable_t *pNewTable, int size ) { pTable = pNewTable; tableCount = size; }
};

class CSRHandlerView
{
public:
    bool sub_1012b3f0( CSaveRestoreData *pSaveData );
};

// TARGET: CSRHandlerView::sub_1012b3f0
bool CSRHandlerView::sub_1012b3f0( CSaveRestoreData *pSaveData )
{
    int number_of_entities;
    number_of_entities = ((IClientEntityListCounts *)((char *)&ClientEntityList() + 0x1803c))->NumberOfEntities();
    entitytable_t *pEntityTable = ( entitytable_t *)engine->vfunc117( (sizeof(entitytable_t) * number_of_entities), sizeof(char) );
    pSaveData->InitEntityTable( pEntityTable, number_of_entities );

    C_BaseEntity *pEnt = 0;
    int i = 0;

    int last = ((IClientEntityListCounts *)((char *)&ClientEntityList() + 0x1803c))->GetHighestEntityIndex();
    for ( int e = 0; e <= last; e++ )
    {
        pEnt = ClientEntityList().sub_100d0cf0( e );
        if ( !pEnt )
            continue;

        entitytable_t *pEntInfo = pSaveData->GetEntityInfo( i );
        pEntInfo->id = i;
        pEntInfo->edictindex = -1;
        pEntInfo->restoreentityindex = -1;
        pEntInfo->saveentityindex = ((NetworkableView *)((char *)pEnt + 8))->entindex();
        pEntInfo->hEnt.Set( (IHandleEntity *)(void *)pEnt );
        pEntInfo->flags = 0;
        pEntInfo->unk24 = 0;
        pEntInfo->location = 0;
        pEntInfo->size = 0;
        pEntInfo->classname = 0;

        i++;
    }

    return ( i == pSaveData->NumEntities() );
}
// END FUNCTION

// FUNCTION: 0x1012b4f0 size=0xd1
// needs header_patch.md (vfunc7(CRestore *, int, int))
#include "CEntitySaveRestoreBlockHandler.h"
#include "CRestore.h"
#include "C_BaseEntity.h"
#include "CHandle.h"
#include "ehandle.h"
#include "CClientEntityList.h"

struct entitytable_t
{
	char m_pad00[0xc];
	int restoreentityindex;	// +0x0c
	int m_hEnt;	// +0x10
	int location;	// +0x14
	char m_pad18[0x18];
};

struct CGameSaveRestoreInfo
{
	char m_pad0[0x1318];
	int m_nEntities;
	entitytable_t *m_pEntityTable;
	int NumEntities() { return m_nEntities; }
	entitytable_t *GetEntityInfo(int i) { return &m_pEntityTable[i]; }
};

// the SDK's CEntitySaveRestoreBlockHandler helpers (members there; this is not used)
static inline bool DoRestoreEntity(C_BaseEntity *pEntity, CRestore *pRestore)
{
	CHandle<C_BaseEntity> hEntity;
	hEntity.Set((IHandleEntity *)pEntity);
	pEntity->vfunc36((int)pRestore);
	return hEntity.Get() != 0;
}
static inline int RestoreEntity(C_BaseEntity *pEntity, CRestore *pRestore, entitytable_t *pEntInfo)
{
	if (!DoRestoreEntity(pEntity, pRestore))
		return 0;
	return 0;
}
static inline void AddRestoredEntity(C_BaseEntity *pEntity)
{
	pEntity->vfunc33();
}

// TARGET: CEntitySaveRestoreBlockHandler::vfunc7
void CEntitySaveRestoreBlockHandler::vfunc7(CRestore *pRestore, int a2, int a3)
{
	entitytable_t *pEntInfo;
	C_BaseEntity *pent;

	CGameSaveRestoreInfo *pSaveData = (CGameSaveRestoreInfo *)pRestore->vfunc33();

	int i;
	for (i = 0; i < pSaveData->NumEntities(); i++)
	{
		pEntInfo = pSaveData->GetEntityInfo(i);
		if (pEntInfo->restoreentityindex >= 0)
		{
			pent = ClientEntityList().sub_100d0cf0(pEntInfo->restoreentityindex);
			pRestore->vfunc1(pEntInfo->location);
			if (pent)
			{
				if (RestoreEntity(pent, pRestore, pEntInfo) >= 0)
				{
					AddRestoredEntity(pent);
				}
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1012b5d0 size=0x5
#include "CEntitySaveRestoreBlockHandler.h"
CEntitySaveRestoreBlockHandler g_105e54c4;
// END FUNCTION

// FUNCTION: 0x1012b5f0 size=0x6
#include "CEntitySaveRestoreBlockHandler.h"
namespace lifted {
extern char g_102c3a04;
}
const char *CEntitySaveRestoreBlockHandler::GetBlockName()
{
    return &lifted::g_102c3a04;
}
// END FUNCTION

// FUNCTION: 0x1012b610 size=0xc1
#include "CEntitySaveRestoreBlockHandler.h"
#include "CSave.h"
#include "ehandle.h"
struct EA { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); };
struct EB : EA { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); };
struct EntSV : EB { virtual void c0(); virtual void c1(); virtual int ObjectCaps(); virtual void Save(CSave *); };
struct SaveRec { char pad[0x10]; CBaseHandle m_hEnt; int m_tick; int m_size; char pad2[0x30 - 0x1c]; };
struct SaveBlock { char pad[0x1318]; int m_count; SaveRec *m_pRecs; };
void CEntitySaveRestoreBlockHandler::vfunc2(CSave *pSave)
{
	SaveBlock *blk = (SaveBlock *)pSave->vfunc38();
	for (int i = 0; i < blk->m_count; i++) {
		SaveRec *rec = &blk->m_pRecs[i];
		rec->m_tick = pSave->vfunc0();
		rec->m_size = 0;
		EntSV *ent = (EntSV *)rec->m_hEnt.Get();
		if (ent && !(ent->ObjectCaps() & 0x80000000)) {
			ent->Save(pSave);
			rec->m_size = pSave->vfunc0() - rec->m_tick;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1012b6e0 size=0x73
#include "CSave.h"
#include "CEntitySaveRestoreBlockHandler.h"

struct SEntityBlock {
    char pad[0x1318];
    int m_count;
    char *m_pEntries;
};

struct ISaveOps {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void WriteFields(const char *name, void *pData, int unused, int fields, int numFields);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void WriteInt(int *pData, int n);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37();
    virtual SEntityBlock *GetEntityBlock();
};

extern int g_102c3508;
extern int g_102c350c;

void CEntitySaveRestoreBlockHandler::vfunc3(CSave *pSave)
{
    ISaveOps *save = (ISaveOps *)pSave;
    SEntityBlock *block = save->GetEntityBlock();
    int count = block->m_count;
    save->WriteInt(&count, 1);
    for (int i = 0; i < block->m_count; i++)
        save->WriteFields("ETABLE", block->m_pEntries + i * 0x30, 0, g_102c3508, g_102c350c);
}
// END FUNCTION

// FUNCTION: 0x1012b760 size=0x1
#include "CEntitySaveRestoreBlockHandler.h"
void CEntitySaveRestoreBlockHandler::vfunc4()
{
}
// END FUNCTION

// FUNCTION: 0x1012b770 size=0x1
#include "CEntitySaveRestoreBlockHandler.h"
void CEntitySaveRestoreBlockHandler::vfunc5()
{
}
// END FUNCTION

// FUNCTION: 0x1012b780 size=0x90
#include "CEntitySaveRestoreBlockHandler.h"
struct ET_1012b780 { int m[12]; };
struct SD_1012b780 {
	char m_pad[0x1318];
	int m_nEntities;
	ET_1012b780 *m_pTable;
	void InitEntityTable(ET_1012b780 *p, int n) { m_pTable = p; m_nEntities = n; }
	int NumEntities() { return m_nEntities; }
	ET_1012b780 *GetEntityInfo(int i) { return &m_pTable[i]; }
};
struct RV_1012b780 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void ReadFields(const char *name, void *base, int, int, int);
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual void v14();
	virtual int ReadInt(int *p, int n = 1, int = 0);
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
	virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
	virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
	virtual void v31(); virtual void v32();
	virtual SD_1012b780 *GetSaveData();
};
struct EV_1012b780 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
	virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
	virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
	virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
	virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
	virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
	virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
	virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
	virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
	virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
	virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
	virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
	virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
	virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
	virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
	virtual void v115(); virtual void v116();
	virtual void *SaveAllocMemory(int size, int);
};
extern EV_1012b780 *g_104a57d4;
extern int g_102c3508;
extern int g_102c350c;

void CEntitySaveRestoreBlockHandler::vfunc6(void *p)
{
	RV_1012b780 *pRestore = (RV_1012b780 *)p;
	SD_1012b780 *pSaveData = pRestore->GetSaveData();
	int nEntities;
	pRestore->ReadInt(&nEntities);
	ET_1012b780 *pEntityTable = (ET_1012b780 *)g_104a57d4->SaveAllocMemory(sizeof(ET_1012b780) * nEntities, sizeof(char));
	pSaveData->InitEntityTable(pEntityTable, nEntities);
	for (int i = 0; i < pSaveData->NumEntities(); i++)
		pRestore->ReadFields("ETABLE", pSaveData->GetEntityInfo(i), 0, g_102c3508, g_102c350c);
}
// END FUNCTION

// FUNCTION: 0x1012b810 size=0x1
#include "CEntitySaveRestoreBlockHandler.h"
void CEntitySaveRestoreBlockHandler::vfunc8()
{
}
// END FUNCTION
