// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 11 blocks
#include "client.h"

// FUNCTION: 0x1011ff40 size=0x2d
// TARGET: CSolidSetDefaults::vfunc0
#include <stdlib.h>
#include <string.h>
#include "CSolidSetDefaults.h"

void CSolidSetDefaults::vfunc0(void *unused, const char *pszKey, const char *pszValue) {
    if (_strcmpi(pszKey, "contents") == 0) {
        m_nContents = atoi(pszValue);
    }
}
// END FUNCTION

// FUNCTION: 0x1011ff70 size=0x26
#include "CSolidSetDefaults.h"

struct CSolidDefaultBlock {
    int d[12];
};

extern CSolidDefaultBlock g_10235b5c;

// TARGET: CSolidSetDefaults::vfunc1
void CSolidSetDefaults::vfunc1(void *pSolid)
{
    *(CSolidDefaultBlock *)((char *)pSolid + 0x610) = g_10235b5c;
    m_nContents = 1;
}
// END FUNCTION

// FUNCTION: 0x1011ffa0 size=0x19b
#include "engineclient.h"
#include "Vector.h"
extern "C" int _strcmpi(const char *, const char *);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

struct objectparams_t_1011ffa0
{
	void *massCenterOverride;
	float mass, inertia, damping, rotdamping, rotInertiaLimit;
	const char *pName;
	void *pGameData;
	float volume;
	float dragCoefficient;
	int m_unk28;
	bool enableCollisions;
};
struct solid_t_1011ffa0
{
	int index;
	char name[512];
	char parent[512];
	char surfaceprop[512];
	Vector massCenterOverride;
	objectparams_t_1011ffa0 params;
};
struct StrHolder_1011ffa0 { const char *m_psz; };
struct Ent_1011ffa0
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
	virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
	virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
	virtual StrHolder_1011ffa0 *GetModelName(StrHolder_1011ffa0 *out);
};
struct IKeyParser_1011ffa0
{
	virtual void s0();
	virtual const char *GetCurrentBlockName();
	virtual bool Finished();
	virtual void ParseSolid(solid_t_1011ffa0 *, void *);
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
	virtual void SkipBlock();
};
struct vcollide_t_1011ffa0 { int m_unk0; void *solids; void *pKeyValues; };
extern objectparams_t_1011ffa0 g_10235b5c;
extern char g_104e0c30[];
extern char g_102de300[];

// TARGET: sub_1011ffa0
bool sub_1011ffa0(solid_t_1011ffa0 &solid, Ent_1011ffa0 *pEntity, vcollide_t_1011ffa0 *pCollide, int solidIndex)
{
	bool parsed = false;
	memset(&solid, 0, sizeof(solid));
	solid.params = g_10235b5c;
	IKeyParser_1011ffa0 *pParse = (IKeyParser_1011ffa0 *)physcollision->vfunc26((int)pCollide->pKeyValues);
	while (!pParse->Finished())
	{
		const char *pBlock = pParse->GetCurrentBlockName();
		if (!_strcmpi(pBlock, "solid"))
		{
			solid_t_1011ffa0 tmpSolid;
			memset(&tmpSolid, 0, sizeof(tmpSolid));
			tmpSolid.params = g_10235b5c;
			pParse->ParseSolid(&tmpSolid, g_104e0c30);
			if (solidIndex < 0 || tmpSolid.index == solidIndex)
			{
				parsed = true;
				solid = tmpSolid;
				break;
			}
		}
		else
		{
			pParse->SkipBlock();
		}
	}
	physcollision->vfunc27(pParse);
	solid.params.enableCollisions = true;
	solid.params.pGameData = pEntity;
	StrHolder_1011ffa0 tmp;
	const char *name = pEntity->GetModelName(&tmp)->m_psz;
	solid.params.pName = name ? name : g_102de300;
	return parsed;
}
// END FUNCTION

// FUNCTION: 0x10120140 size=0x46
#include <string.h>
struct CBlock { int d[12]; };
struct CObj {
	char pad[0x404];
	char m_szName[0x20c];
	CBlock m_Block;	// 0x610
};
extern CBlock g_10235b5c;
// TARGET: sub_10120140
void sub_10120140(CObj *p)
{
	p->m_Block = g_10235b5c;
	p->m_Block.d[1] = 0x42aa0000;
	p->m_Block.d[2] = 0x6753c21c;
	strcpy(p->m_szName, "default");
}
// END FUNCTION

// FUNCTION: 0x10120190 size=0x11
namespace lifted {
extern int g_104e0c90;
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8(); virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual int f20(int); };
}
int sub_10120190(int a0)
{
    return ((lifted::V *)lifted::g_104e0c90)->f20(a0);
}
// END FUNCTION

// FUNCTION: 0x101201b0 size=0x1
void sub_101201b0()
{
}
// END FUNCTION

// FUNCTION: 0x101201c0 size=0x6a
#include <malloc.h>

struct IRestoreSrc {
    virtual int StartBlock(int a, const char *name, int c);
    virtual void EndBlock(int h);
    virtual void ReadBytes(char *buf, int size, int h);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int BlockSize(int h);
};
struct IFieldSink {
    virtual void v0();
    virtual void SetString(int a, const char *s);
};
extern char g_102b6618[];

void sub_101201c0(int a, IFieldSink *sink, IRestoreSrc *src)
{
    int h = src->StartBlock(a, g_102b6618, 0);
    if (h) {
        int size = src->BlockSize(h);
        char *buf = (char *)_alloca(size + 1);
        src->ReadBytes(buf, size, h);
        src->EndBlock(h);
        buf[size] = 0;
        sink->SetString(a, buf);
    }
}
// END FUNCTION

// FUNCTION: 0x10120230 size=0x2de
#include "CPhysicsIfaces.h"
#include <string.h>

extern CPhysEnvIface *g_104e0c90;
extern CPhysSurfacePropsIface *g_104e0c94;
extern CPhysCollideIface *g_104e0c8c;
extern float g_104d4970[];
extern float g_104d5190[];
extern char g_104e0c30[];
extern int g_104e0c34;
extern "C" int __cdecl _strcmpi(const char *, const char *);

struct WorldObjParams
{
	void *massCenter;
	float mass, inertia, damping, rotdamping, rotInertiaLimit;
	const char *pName;
	void *pGameData;
	float volume, drag, dragAux;
	unsigned char enableCollisions;
	unsigned char pad2d[3];
};

struct WorldSolid
{
	int index;
	char name[512];
	char parent[512];
	char surfaceprop[512];
	float massCenterOverride[3];
	WorldObjParams params;
};

struct WorldFluidParams
{
	char pad[0x28];
	void *pGameData;
	char pad2[0x08];
};

struct WorldFluid
{
	int index;
	char surfaceprop[512];
	WorldFluidParams params;
};

struct WorldCollide
{
	int pad0;
	void **ppSolids;
	const char *pKeyText;
};

CPhysObjectIface *sub_10120230(void *pWorld, WorldCollide *pWorldCollide, const WorldObjParams &defaultParams)
{
	WorldSolid solid;
	WorldFluid fluid;
	int surfaceData = g_104e0c94->GetSurfaceIndex("default");
	WorldObjParams params = defaultParams;
	params.pGameData = pWorld;
	params.pName = "world";
	CPhysObjectIface *pWorldPhysics = g_104e0c90->CreatePolyObject(pWorldCollide->ppSolids[0], surfaceData, g_104d4970, g_104d5190, &params);
	pWorldPhysics->SetGameFlags(pWorldPhysics->GetGameFlags() | 0x200);
	CPhysKeyParserIface *pParse = g_104e0c8c->CreateKeyParser(pWorldCollide->pKeyText);
	while (!pParse->Done()) {
		const char *pBlock = pParse->GetCurrentBlockName();
		if (!_strcmpi(pBlock, "solid") || !_strcmpi(pBlock, "staticsolid")) {
			solid.params = defaultParams;
			pParse->ParseSolid(&solid, g_104e0c30);
			solid.params.enableCollisions = 1;
			solid.params.pGameData = pWorld;
			solid.params.pName = "world";
			int surf = g_104e0c94->GetSurfaceIndex("default");
			CPhysObjectIface *pObject = g_104e0c90->CreatePolyObject(pWorldCollide->ppSolids[solid.index], surf, g_104d4970, g_104d5190, &solid.params);
			pObject->SetGameFlags(pObject->GetGameFlags() | 0x200);
			pObject->SetContents66(g_104e0c34);
			if (!pWorldPhysics)
				pWorldPhysics = pObject;
		} else if (!_strcmpi(pBlock, "fluid")) {
			pParse->ParseFluid(&fluid, 0);
			if (fluid.index > 0) {
				solid.params = defaultParams;
				solid.params.enableCollisions = 1;
				solid.params.pName = "fluid";
				solid.params.pGameData = pWorld;
				fluid.params.pGameData = pWorld;
				int surf = g_104e0c94->GetSurfaceIndex("water");
				CPhysObjectIface *pWater = g_104e0c90->CreatePolyObject(pWorldCollide->ppSolids[fluid.index], surf, g_104d4970, g_104d5190, &solid.params);
				pWater->SetGameFlags(pWater->GetGameFlags() | 0x200);
				g_104e0c90->vfunc10(pWater, &fluid.params);
			}
		} else if (!_strcmpi(pBlock, "materialtable")) {
			int surfaceTable[128];
			memset(surfaceTable, 0, sizeof(surfaceTable));
			pParse->ParseMaterialTable(surfaceTable, 0);
			g_104e0c94->vfunc8((char *)surfaceTable, 128);
		} else {
			pParse->SkipBlock();
		}
	}
	g_104e0c8c->DestroyKeyParser(pParse);
	return pWorldPhysics;
}
// END FUNCTION

// FUNCTION: 0x10120530 size=0x3
#include "CPhysicsGameTrace.h"
// TARGET: CPhysicsGameTrace::vfunc0
void CPhysicsGameTrace::vfunc0(int, int, int)
{
}
// END FUNCTION

// FUNCTION: 0x10120540 size=0x3
#include "CPhysicsGameTrace.h"
// TARGET: CPhysicsGameTrace::vfunc1
void CPhysicsGameTrace::vfunc1(int, int, int)
{
}
// END FUNCTION

// FUNCTION: 0x10120550 size=0x5
#include "CPhysicsGameTrace.h"

// TARGET: CPhysicsGameTrace::vfunc2
bool CPhysicsGameTrace::vfunc2(int)
{
	return false;
}
// END FUNCTION
