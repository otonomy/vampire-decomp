// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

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

// FUNCTION: 0x1012b5f0 size=0x6
#include "CEntitySaveRestoreBlockHandler.h"
namespace lifted {
extern char g_102c3a04;
}
int CEntitySaveRestoreBlockHandler::vfunc0()
{
    return (int)&lifted::g_102c3a04;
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
