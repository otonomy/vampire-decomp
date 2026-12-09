// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 63 blocks
#include "client.h"

// FUNCTION: 0x1012d870 size=0xa9
#include "Vector.h"
#include "CSoundEmitterSystemBase.h"
#include "CUnknown1024b370.h"
#include "UtlMem.h"
#include "utlmemory.h"

extern char vt_10236680[];

struct CSESTable1b0200 : CUnknown1024b2d0
{
	~CSESTable1b0200() { ((CUnknown1024b370 *)this)->sub_1013d330(); }
};

struct CSESTree1b0200
{
	void *m_LessFunc;
	CUtlMemory<int> m_Elements;
	int m_Root;
	int m_NumElements;
	int m_FirstFree;
	int m_TotalElements;
};

struct CSESDict1b0200
{
	CSESTree1b0200 m_tree;
	CSESTable1b0200 m_table;
};

struct CSESVec1b0200
{
	CUtlMemory<int> m_Memory;
	int m_Size;
	int *m_pElements;
	~CSESVec1b0200()
	{
		m_Size = 0;
		((UtlMem *)&m_Memory)->sub_1012d830();
		m_pElements = m_Memory.Base();
	}
};

CSoundEmitterSystemBase *CSoundEmitterSystemBase::sub_1012d870(unsigned char flags)
{
	m_vtbl = vt_10236680;
	((CSESTable1b0200 *)&m_listb0)->~CSESTable1b0200();
	((CSESVec1b0200 *)&m_i9c)->~CSESVec1b0200();
	((CSESDict1b0200 *)&m_pfn50)->~CSESDict1b0200();
	((CSESDict1b0200 *)&m_pfn04)->~CSESDict1b0200();
	if (flags & 1)
		delete this;
	return this;
}
// END FUNCTION

// FUNCTION: 0x1012d920 size=0x4b
struct SRange101b2100 { int m0; float m4; float m8; };
const char *sub_1012d970(float v);
extern char g_105e5668[];
__declspec(dllimport) int Q_snprintf(char *, int, const char *, ...);
// TARGET: sub_1012d920
const char *__fastcall sub_1012d920(SRange101b2100 *p)
{
    if (p->m8 == 0.0f)
        return sub_1012d970(p->m4);
    Q_snprintf(g_105e5668, 0x40, "%.3f, %.3f", p->m4, p->m8 + p->m4);
    return g_105e5668;
}
// END FUNCTION

// FUNCTION: 0x1012d970 size=0x46
struct Entry { float value; const char *text; };
extern Entry g_102c4260[1];
extern char g_105e5648[];
extern int (__cdecl *g_101e3190)(char *, int, const char *, ...);

const char *sub_1012d970(float value)
{
	for (int p = (int)g_102c4260; p < (int)(g_102c4260 + 1); p += sizeof(Entry)) {
		if (((Entry *)p)->value == value)
			return ((Entry *)p)->text;
	}
	g_101e3190(g_105e5648, 0x20, "%.3f", (double)value);
	return g_105e5648;
}
// END FUNCTION

// FUNCTION: 0x1012d9c0 size=0xc
namespace lifted {
int sub_1012d9d0(int);
}
struct CUnknown1012d9c0 { int sub_1012d9c0(); };
int CUnknown1012d9c0::sub_1012d9c0()
{
    return lifted::sub_1012d9d0(*(int *)this);
}
// END FUNCTION

// FUNCTION: 0x1012d9d0 size=0x37
struct NameEntry { int m_key; const char *m_pName; };
extern NameEntry g_102c4228[7];
extern char g_105e5730[];
extern int (__cdecl *g_101e3190)(char *, int, const char *, ...);
const char *sub_1012d9d0(int key)
{
	NameEntry *p = g_102c4228;
	do {
		if (p->m_key == key)
			return p->m_pName;
		p++;
	} while ((int)p < (int)(g_102c4228 + 7));
	g_101e3190(g_105e5730, 32, "%i", key);
	return g_105e5730;
}
// END FUNCTION

// FUNCTION: 0x1012da10 size=0x57
extern char g_105e59a0[];
const char *sub_1012da70(int);
extern "C" __declspec(dllimport) int Q_snprintf(char *, int, const char *, ...);
struct CRangeView { char pad[0x14]; float m_flA; float m_flB; const char *sub_1012da10(); };
const char *CRangeView::sub_1012da10()
{
    if (m_flB == 0.0f)
        return sub_1012da70((int)m_flA);
    Q_snprintf(g_105e59a0, 0x40, "%i, %i", (int)m_flA, (int)(m_flB + m_flA));
    return g_105e59a0;
}
// END FUNCTION

// FUNCTION: 0x1012da70 size=0x37
extern "C" __declspec(dllimport) int Q_snprintf(char *pDest, int maxLen, const char *pFormat, ...);
namespace lifted {
extern char g_102c22bc;
extern char g_102c4280;
extern char g_102c4370;
extern char g_105e5628;
}
int sub_1012da70(int a0)
{
    int r0;
    r0 = (int)&lifted::g_102c4280;
    do {
        if ((*(int *)((char *)r0)) == a0) {
            return *(int *)((char *)r0 + 4);
        }
        r0 = r0 + 8;
    } while (r0 < ((int)&lifted::g_102c4370));
    Q_snprintf((char *)((int)&lifted::g_105e5628), 0x20, (const char *)((int)&lifted::g_102c22bc), a0);
    return (int)&lifted::g_105e5628;
}
// END FUNCTION

// FUNCTION: 0x1012dab0 size=0x65
#include "CUnknown101b2570.h"

__declspec(dllimport) int Q_snprintf(char *pDest, int maxLen, const char *pFormat, ...);
const char *sub_1012db20(float value);
extern char g_105e56b0[];

// TARGET: CUnknown101b2570::sub_1012dab0
const char *CUnknown101b2570::sub_1012dab0()
{
	if (m_pitch.b == 0.0f)
		return sub_1012db20((float)(int)m_pitch.a);
	Q_snprintf(g_105e56b0, 0x40, "%i, %i", (int)m_pitch.a, (int)(m_pitch.b + m_pitch.a));
	return g_105e56b0;
}
// END FUNCTION

// FUNCTION: 0x1012db20 size=0x46
struct Entry { float value; const char *text; };
extern Entry g_102c4268[3];
extern char g_105e5a00[];
extern int (__cdecl *g_101e3190)(char *, int, const char *, ...);

const char *sub_1012db20(float value)
{
	for (int p = (int)g_102c4268; p < (int)(g_102c4268 + 3); p += sizeof(Entry)) {
		if (((Entry *)p)->value == value)
			return ((Entry *)p)->text;
	}
	g_101e3190(g_105e5a00, 0x20, "%.3f", (double)value);
	return g_105e5a00;
}
// END FUNCTION

// FUNCTION: 0x1012db70 size=0x4b
#include "CUnknown101b2570.h"
SFloatPair sub_10107010(const char *psz);
extern "C" __declspec(dllimport) int Q_strcasecmp(const char *, const char *);
__declspec(dllimport) char *Q_strncpy(char *, const char *, int);
// TARGET: CUnknown101b2570::sub_1012db70
void CUnknown101b2570::sub_1012db70(const char *volume)
{
    if (Q_strcasecmp(volume, "VOL_NORM") == 0) {
        m_volume.a = 1.0f;
        m_volume.b = 0.0f;
    } else {
        m_volume = sub_10107010(volume);
    }
    Q_strncpy(m_szVolume, volume, 0x20);
}
// END FUNCTION

// FUNCTION: 0x1012dbc0 size=0x25
#include "CUnknown101b2570.h"

int sub_1012dbf0(const char *name);
__declspec(dllimport) char *Q_strncpy(char *pDest, const char *pSrc, int nBytes);

// TARGET: CUnknown101b2570::sub_1012dbc0
void CUnknown101b2570::sub_1012dbc0(const char *channel)
{
    m_nChannel = sub_1012dbf0(channel);
    Q_strncpy(m_szChannel, channel, 0x20);
}
// END FUNCTION

// FUNCTION: 0x1012dbf0 size=0x7b
struct ChanEnt { int value; const char *name; };
extern ChanEnt g_102c4228[7];
extern char g_102c45f0[];
extern char g_102c45a8[];
extern int (*g_101e31dc)(const char *, const char *, int);
extern int (*g_101e31b4)(const char *, const char *);
extern void (*g_101e311c)(const char *, ...);
extern "C" unsigned strlen(const char *);
extern "C" int atoi(const char *);
int sub_1012dbf0(const char *s)
{
    if (!s)
        return 0;
    if (g_101e31dc(s, g_102c45f0, strlen(g_102c45f0)) != 0)
        return atoi(s);
    int (*cmp)(const char *, const char *) = g_101e31b4;
    int i = 0;
    do {
        if (cmp(s, g_102c4228[i].name) == 0)
            return g_102c4228[i].value;
        i++;
    } while (i < 7);
    g_101e311c(g_102c45a8, s);
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012dc70 size=0x88
#include "CUnknown101b2570.h"

extern "C" __declspec(dllimport) int Q_strcasecmp(const char *a, const char *b);
extern "C" __declspec(dllimport) char *Q_strncpy(char *dest, const char *src, int maxLen);
SFloatPair sub_10107010(const char *s);

void CUnknown101b2570::sub_1012dc70(const char *pitch)
{
	if (Q_strcasecmp(pitch, "PITCH_NORM") == 0) {
		m_pitch.a = 100.0f;
		m_pitch.b = 0.0f;
	} else if (Q_strcasecmp(pitch, "PITCH_LOW") == 0) {
		m_pitch.a = 95.0f;
		m_pitch.b = 0.0f;
	} else if (Q_strcasecmp(pitch, "PITCH_HIGH") == 0) {
		m_pitch.a = 120.0f;
		m_pitch.b = 0.0f;
	} else {
		m_pitch = sub_10107010(pitch);
	}
	Q_strncpy(m_szPitch, pitch, 32);
}
// END FUNCTION

// FUNCTION: 0x1012dd00 size=0x6b
#include "CUnknown101b2570.h"
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern int (__cdecl *g_101e31dc)(const char *, const char *, int);
extern void (__cdecl *g_101e3188)(char *, const char *, int);
int sub_1012f7e0(const char *name);
SFloatPair sub_10107010(const char *str);

void CUnknown101b2570::sub_1012dd00(const char *soundlevel)
{
    if (g_101e31dc(soundlevel, "SNDLVL_", strlen("SNDLVL_")) == 0) {
        m_soundlevel.a = (float)sub_1012f7e0(soundlevel);
        m_soundlevel.b = 0;
    } else {
        m_soundlevel = sub_10107010(soundlevel);
    }
    g_101e3188(m_szSoundLevel, soundlevel, 0x20);
}
// END FUNCTION

// FUNCTION: 0x1012dd70 size=0x93
#include "CSoundEmitterSystemBase.h"

extern char vt_10236680[];
bool sub_10130bf0(int const &, int const &);
bool sub_10130c10(int const &, int const &);

struct SoundEmitterBody
{
	void *m_vtbl;
	CSoundEmitterDict m_a;
	CSoundEmitterDict m_b;
	int m_v[5];
	CUnknown1024b2d0 m_t;

	SoundEmitterBody() : m_a(sub_10130bf0), m_b(sub_10130c10)
	{
		m_v[0] = 0;
		m_v[1] = 0;
		m_v[2] = 0;
		m_v[3] = 0;
		m_v[4] = 0;
		m_t.sub_1013d2b0(0, 0x20, 0);
		m_vtbl = vt_10236680;
	}
};

CSoundEmitterSystemBase *CSoundEmitterSystemBase::sub_1012dd70()
{
	((SoundEmitterBody *)this)->SoundEmitterBody::SoundEmitterBody();
	return this;
}
// END FUNCTION

// FUNCTION: 0x1012de10 size=0xaf
#include "utlrbtree.h"
#include "CUtlRBTreeOf.h"
struct CSoundEmitterRecord { char m_Data[216]; };
#include "CUnknown101b2790.h"
#include "CUtlRBTree232.h"

void CUnknown101b2790::sub_1012de10()
{
	const CUtlRBTree232Of<CSoundEmitterRecord> *tree = (const CUtlRBTree232Of<CSoundEmitterRecord> *)((char *)this + 0x50);
	int i = tree->m_Root;
	while (tree->Links(i).m_Left != -1)
		i = tree->Links(i).m_Left;
}
// END FUNCTION

// FUNCTION: 0x1012dec0 size=0x207
#include "CUtlRBTree232.h"
struct SndOwnerX
{
	char pad[0x50];
	CUtlRBTree232 m_Tree;
	int sub_1012dec0(int i);
};

int SndOwnerX::sub_1012dec0(int i)
{
	const CUtlRBTree232At<0x105e5a20> *t = (const CUtlRBTree232At<0x105e5a20> *)&m_Tree;
	int node = i;
	if (m_Tree.sub_10131a70(i).m_Right != -1)
	{
		i = t->Links(i).m_Right;
		while (t->Links(i).m_Left != -1)
			i = t->Links(i).m_Left;
		return i;
	}
	int parent = t->Links(node).m_Parent;
	while (t->Links(m_Tree.sub_10131a70(node).m_Parent).m_Right == node)
	{
		node = parent;
		if (node == -1)
			break;
		parent = t->Links(node).m_Parent;
	}
	return parent;
}
// END FUNCTION

// FUNCTION: 0x1012e0d0 size=0x4
int sub_1012e0d0()
{
    return -1;
}
// END FUNCTION

// FUNCTION: 0x1012e0e0 size=0xe8
#include "utlvector.h"
#include "CSoundEmitterSystemBase.h"
#include "UtlMem2.h"
extern "C" void *__cdecl memmove(void *, const void *, unsigned int);
extern void (__cdecl *g_101e3140)(const char *fmt, ...);

struct CUtlVecOpsX : public UtlMem2 {
	void GrowVector(int num = 1)
	{
		if (m_size + num > m_allocationCount)
			sub_100be200(m_size - m_allocationCount + num);
		m_size += num;
		m_pElements = m_pMemory;
	}
	void ShiftElementsRight(int elem, int num = 1)
	{
		int numToMove = m_size - elem - num;
		if (numToMove > 0)
			memmove(&m_pMemory[elem + num], &m_pMemory[elem], numToMove * sizeof(int));
	}
	int InsertBefore(int elem, const int &src)
	{
		GrowVector();
		ShiftElementsRight(elem);
		int *p = &m_pMemory[elem];
		if (p)
			*p = src;
		return elem;
	}
	int AddToTail(const int &src) { return InsertBefore(m_size, src); }
};

void CSoundEmitterSystemBase::sub_1012e0e0(const char *pszScript, UtlMem2 *pOut)
{
	pOut->m_size = 0;
	int iScript = sub_1012f9e0(pszScript);
	if (iScript == -1) {
		g_101e3140("Can't PrecacheSoundScript( '%s' ), file not in manifest '%s'\n", pszScript, "scripts/game_sounds_manifest.txt");
		return;
	}
	int nSounds = sub_1012e570();
	if (nSounds > 0) {
		int i = 0;
		int off = 0;
		do {
			if (*(int *)(off + (int)m_i54 + 0x18) == iScript)
				((CUtlVecOpsX *)pOut)->AddToTail(i);
			i++;
			off += 0xe8;
		} while (i < nSounds);
	}
}
// END FUNCTION

// FUNCTION: 0x1012e1d0 size=0x128
#include "CSoundEmitterSystemBase.h"
#include "CUnknown10248a50.h"
#include "CKeyValuesX.h"
#include "engineclient.h"
extern void (*g_101e310c)(const char *, ...);	// tier0 Error
__declspec(dllimport) void DevWarning(const char *, ...);
inline int Q_stricmp(const char *a, const char *b) { return _strcmpi(a, b); }

#define MANIFEST_FILE "scripts/game_sounds_manifest.txt"

struct KVLoad : public CUnknown10248a50
{
	KVLoad(const char *pszName) : CUnknown10248a50(pszName) {}
	bool LoadFromFile(IFileSys *filesystem_, const char *resourceName, const char *pathID = 0)
	{
		return sub_10127c90(resourceName, filesystem_, pathID, true);
	}
};

// TARGET: CSoundEmitterSystemBase::sub_1012e1d0
bool CSoundEmitterSystemBase::sub_1012e1d0()	// BaseInit
{
	if (m_ia8 > 0)
	{
		(*(void (__fastcall **)(CSoundEmitterSystemBase *))((char *)m_vtbl + 8))(this);	// BaseShutdown
	}
	sub_1012ec80();

	CKeyValuesX *manifest = (CKeyValuesX *)new CUnknown10248a50(MANIFEST_FILE);
	if (((KVLoad *)manifest)->LoadFromFile((IFileSys *)filesystem, MANIFEST_FILE))
	{
		for (CKeyValuesX *sub = manifest->sub_101283a0(); sub != 0; sub = sub->sub_101283b0())
		{
			if (!Q_stricmp(sub->sub_10127c70(), "precache_file"))
			{
				sub_1012f1d0(sub->sub_10128590(0, ""), true);
				continue;
			}
			else if (!Q_stricmp(sub->sub_10127c70(), "declare_file"))
			{
				sub_1012f1d0(sub->sub_10128590(0, ""), false);
				continue;
			}

			DevWarning("CSoundEmitterSystemBase::BaseInit:  Manifest '%s' with bogus file type '%s', expecting 'declare_file' or 'precache_file'\n",
				MANIFEST_FILE, sub->sub_10127c70());
		}
	}
	else
	{
		g_101e310c("Unable to load manifest file '%s'\n", MANIFEST_FILE);
	}

	if (manifest)
	{
		((CUnknown10248a50 *)manifest)->sub_10127c60();
		::operator delete(manifest);
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x1012e300 size=0xe8
#include "CSoundEmitterSystemBase.h"
#include "CUnknown1024b370.h"
#include "utlmemory.h"

struct SoundParamsDtor_1012e300
{
	char m_pad[0xcc];
	~SoundParamsDtor_1012e300() { sub_1012f530(); }
	void sub_1012f530();
};

struct RBLinks_1012e300
{
	int m_Left;
	int m_Right;
	int m_Parent;
	int m_Tag;
};

struct SoundNode_1012e300 : public RBLinks_1012e300
{
	char m_pad10[0x0c];
	SoundParamsDtor_1012e300 m_Params;
};

struct FileNode_1012e300 : public RBLinks_1012e300
{
	int m_i00;
	int m_i04;
};

template <class NodeT>
struct RBTree_1012e300
{
	void *m_LessFunc;
	NodeT *m_Elements;
	int m_nAllocationCount;
	int m_nGrowSize;
	int m_Root;
	int m_NumElements;
	int m_FirstFree;
	int m_TotalElements;

	static int InvalidIndex() { return -1; }
};

struct SoundTree_1012e300 : public RBTree_1012e300<SoundNode_1012e300>
{
	RBLinks_1012e300 &sub_10131a70(int i);
	int LeftChild(int i) { return sub_10131a70(i).m_Left; }
	bool IsFree(int i) { return LeftChild(i) == i; }
	void RemoveAll()
	{
		int prev = InvalidIndex();
		for (int i = m_TotalElements; --i >= 0; )
		{
			if (!IsFree(i))
			{
				m_Elements[i].m_Params.~SoundParamsDtor_1012e300();
			}
			m_Elements[i].m_Right = prev;
			m_Elements[i].m_Left = i;
			prev = i;
		}
		m_Root = InvalidIndex();
		m_NumElements = 0;
		m_FirstFree = (m_TotalElements != 0) ? 0 : InvalidIndex();
	}
};

struct FileTree_1012e300 : public RBTree_1012e300<FileNode_1012e300>
{
	RBLinks_1012e300 &sub_10131f30(int i);
	int LeftChild(int i) { return sub_10131f30(i).m_Left; }
	bool IsFree(int i) { return LeftChild(i) == i; }
	void RemoveAll()
	{
		int prev = InvalidIndex();
		for (int i = m_TotalElements; --i >= 0; )
		{
			if (!IsFree(i))
			{
			}
			m_Elements[i].m_Right = prev;
			m_Elements[i].m_Left = i;
			prev = i;
		}
		m_Root = InvalidIndex();
		m_NumElements = 0;
		m_FirstFree = (m_TotalElements != 0) ? 0 : InvalidIndex();
	}
};

struct CSoundEmitterUnit_1012e300
{
	void *m_vtbl;
	FileTree_1012e300 m_FileTree;
	CUnknown1024b2d0 m_list24;
	SoundTree_1012e300 m_SoundTree;
	CUnknown1024b2d0 m_list70;
	int m_i9c;
	int m_ia0;
	int m_ia4;
	int m_ia8;
	int m_iac;
	CUnknown1024b370 m_Waves;

	void sub_1012e300();
};

// TARGET: CSoundEmitterUnit_1012e300::sub_1012e300
void CSoundEmitterUnit_1012e300::sub_1012e300()
{
	m_ia8 = 0;
	m_SoundTree.RemoveAll();
	m_Waves.sub_1013d730();
	m_FileTree.RemoveAll();
}
// END FUNCTION

// FUNCTION: 0x1012e3f0 size=0x116
#include "CSoundEmitterSystemBase.h"
#include "CUtlRBTree232.h"
#include "CUnknown101b30d0.h"
#include "CUtlVector16.h"
#include "UtlMem.h"

class CUnknown101a5290
{
public:
	void sub_10130800();
};

class CUtlSymbolTable_1012e3f0
{
public:
	CUnknown1024b2d0Id sub_1013d520(const char *pszName);
};

struct SearchRecord_1012e3f0
{
	CUnknown1024b2d0Id m_id;
	char m_pad02[10];
	CUnknown101b30d0 m_params;
};

int CSoundEmitterSystemBase::sub_1012e3f0(const char *pszName)
{
	CUtlRBTree232 *pTree = (CUtlRBTree232 *)&m_pfn50;
	CUtlSymbolTable_1012e3f0 *pTable = (CUtlSymbolTable_1012e3f0 *)((char *)pTree + 0x20);
	SearchRecord_1012e3f0 search;
	search.m_id.m_id = 0xffff;
	search.m_params.sub_101332a0();

	search.m_id = pTable->sub_1013d520(pszName);

	int current = pTree->m_Root;
	while (current != CUtlRBTree232::InvalidIndex())
	{
		if (pTree->m_LessFunc(&search, pTree->m_pElements[current].m_Data))
		{
			current = pTree->sub_10131a70(current).m_Left;
		}
		else if (pTree->m_LessFunc(pTree->m_pElements[current].m_Data, &search))
		{
			current = ((const CUtlRBTree232At<0x105e5a20> *)pTree)->Links(current).m_Right;
		}
		else
		{
			break;
		}
	}

	((CUtlVector16 *)&search.m_params.m_nField34)->sub_10130ba0();
	((UtlMem *)&search.m_params.m_nField34)->sub_10130fd0();
	((CUnknown101a5290 *)&search.m_params.m_nField20)->sub_10130800();

	if (current == CUtlRBTree232::InvalidIndex())
		return -1;
	return current;
}
// END FUNCTION

// FUNCTION: 0x1012e510 size=0x17
struct CUnknown1012e510 { char sub_1012e510(int); };
char CUnknown1012e510::sub_1012e510(int a0)
{
    if (a0 >= 0) {
        if (a0 < (*(int *)((char *)this + 0x64))) {
            return 1;
        }
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012e530 size=0x38
#include "CSoundEmitterSystemBase.h"

extern char g_102de300[];

struct CSoundNameView
{
	CUnknown1024b2d0Id *sub_10130c30(int index);
	char m_pad0000[0x20];
	CUnknown1024b2d0 m_names;	// 0x20
};

namespace block_101b31d0 {
	struct CSoundEmitterUnit : CSoundEmitterSystemBase
	{
		char sub_1012e510(int index);
	};

	char CSoundEmitterUnit::sub_1012e510(int index)
	{
		return index >= 0 && index < m_i64;
	}
}
using namespace block_101b31d0;

// TARGET: CSoundEmitterSystemBase::sub_1012e530
const char *CSoundEmitterSystemBase::sub_1012e530(int index)
{
	if (!((CSoundEmitterUnit *)this)->sub_1012e510(index))
		return g_102de300;
	CSoundNameView *pView = (CSoundNameView *)((char *)this + 0x50);
	return pView->m_names.sub_1013d6f0(*pView->sub_10130c30(index));
}
// END FUNCTION

// FUNCTION: 0x1012e570 size=0x4
struct CUnknown1012e570 { int sub_1012e570(); };
int CUnknown1012e570::sub_1012e570()
{
    return *(int *)((char *)this + 0x64);
}
// END FUNCTION

// FUNCTION: 0x1012e580 size=0x144
#include "utlvector.h"
#include "engineclient.h"

struct SndE_1012e580 {
	int m_n0;
	int m_filter;
};

struct SndEmitter_1012e580 {
	int sub_1012e580(CUtlVector<SndE_1012e580> *pVec, int filter);
};

// TARGET: SndEmitter_1012e580::sub_1012e580
int SndEmitter_1012e580::sub_1012e580(CUtlVector<SndE_1012e580> *pVec, int filter)
{
	int count = pVec->Count();
	if (count <= 0)
		return -1;
	CUtlVector<int> matches;
	for (int i = 0; i < count; i++) {
		if ((*pVec)[i].m_filter == filter)
			matches.AddToTail(i);
	}
	if (matches.Count() >= 1)
		return matches[enginerandom->RandomInt(0, matches.Count() - 1)];
	return enginerandom->RandomInt(0, count - 1);
}
// END FUNCTION

// FUNCTION: 0x1012e6d0 size=0x25f
#include "CSoundEmitterSystemBase.h"
#include "CUnknown1024b370.h"
#include "engineclient.h"
// the warned-sounds table: CUnknown1024b370 with the destructor its static needs (like CSESTable1b0200 in this unit)
struct CSoundWarnTable : public CUnknown1024b370
{
	CSoundWarnTable(int arg, int count, char flag) : CUnknown1024b370(arg, count, flag) {}
	~CSoundWarnTable() { sub_1013d330(); }
};
__declspec(dllimport) void DevMsg(const char *pMsg, ...);
__declspec(dllimport) char *Q_strncpy(char *pDest, const char *pSrc, int nSize);
__declspec(dllimport) int Q_snprintf(char *pDest, int nSize, const char *pFmt, ...);

float __cdecl sub_101070a0(CUnknown1012f700 *pInterval);

// TARGET: CSoundEmitterSystemBase::sub_1012e6d0
char CSoundEmitterSystemBase::sub_1012e6d0(const char *pszName, CSoundParameters &params)
{
	int index = sub_1012e3f0(pszName);
	if (index == -1)
	{
		DevMsg("CSoundEmitterSystemBase::GetParametersForSound:  No such sound %s\n", pszName);
		return 0;
	}

	CSoundParametersInternal *internal = sub_1012e940(index);
	if (!internal)
	{
		DevMsg("CSoundEmitterSystemBase::GetParametersForSound:  No such sound %s\n", pszName);
		return 0;
	}
	params.channel = internal->m_channel;
	params.volume = sub_101070a0(&internal->m_volume);
	params.pitch = (int)sub_101070a0(&internal->m_pitch);
	params.pitchlow = (int)internal->m_pitch.start;
	params.pitchhigh = (int)((float)params.pitchlow + internal->m_pitch.range);
	params.count = internal->m_nWaves;
	params.soundname[0] = 0;
	int w = sub_1012e580(&internal->m_pWaves, 0);
	if (w >= 0) {
		CUnknown1024b2d0Id id;
		id.m_id = internal->Wave(w).m_symbol;
		Q_strncpy(params.soundname, m_listb0.sub_1013d6f0(id), 0x80);
	}
	params.soundlevel = (int)sub_101070a0(&internal->m_soundlevel);
	params.play_to_owner_only = internal->m_bPlayToOwnerOnly;
	if (!params.soundname[0]) {
		DevMsg("CSoundEmitterSystemBase::GetParametersForSound:  sound %s has no wave or rndwave key!\n", pszName);
		return 0;
	}
	if (internal->m_bMissingWave48 && params.soundname[0] != '!') {
		char testfile[256];
		const char *pch = params.soundname;
		int i = 0;
		do {
			char c = *pch;
			if (c == '*' || c == '?' || c == '!' || c == '#' || c == '@' || c == '>' || c == '<' || c == '^' || c == ')') {
				pch++;
				i++;
			} else {
				break;
			}
		} while (i < 2);
		Q_snprintf(testfile, sizeof(testfile), "sound/%s", pch);
		if (!filesystem->FileExists(testfile, 0)) {
			static CSoundWarnTable s_warned(0, 0x20, 0);
			char key[256];
			Q_snprintf(key, sizeof(key), "%s:%s", pszName, params.soundname);
			if (s_warned.sub_1013d3a0(key).m_Id == 0xffff) {
				s_warned.sub_1013d520(key);
				DevMsg("CSoundEmitterSystemBase::GetParametersForSound:  sound '%s' references wave '%s' which doesn't exist on disk!\n", pszName, params.soundname);
				return 0;
			}
			return 0;
		}
	}
	return 1;
}
// END FUNCTION

// FUNCTION: 0x1012e940 size=0x28
#include "CUnknown101b3730.h"
// TARGET: CUnknown101b3730::sub_1012e940
void *CUnknown101b3730::sub_1012e940(int index)
{
    if (index >= 0 && index < m_nRecords)
        return m_pRecords + 0x1c + index * 0xe8;
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012e970 size=0x82
#include "utlvector.h"
#include "CSoundEmitterSystemBase.h"
#include "CUnknown1024b370.h"
#include "CMem8_t.h"
#include <string.h>

inline void *operator new(unsigned int, void *p) { return p; }

struct SymbolRecord_t
{
	CUnknown1024b370Symbol symbol;
	int gender;
};

struct SymbolVec_t
{
	CMem8_t m_Memory;	// 0x00
	int m_Size;	// 0x0c
	SymbolRecord_t *m_pElements;	// 0x10

	SymbolRecord_t &Element(int i) { return ((SymbolRecord_t *)m_Memory.m_pMemory)[i]; }

	void InsertBefore(int elem, const SymbolRecord_t &src)
	{
		if (m_Size + 1 > m_Memory.m_nAllocationCount)
			m_Memory.sub_101315b0(m_Size + 1 - m_Memory.m_nAllocationCount);
		m_Size += 1;
		m_pElements = (SymbolRecord_t *)m_Memory.m_pMemory;
		int numToMove = m_Size - elem - 1;
		if (numToMove > 0)
			memmove(&Element(elem + 1), &Element(elem), numToMove * sizeof(SymbolRecord_t));
		new (&Element(elem)) SymbolRecord_t(src);
	}
	void AddToTail(const SymbolRecord_t &src) { InsertBefore(m_Size, src); }
};

struct SymbolTable_t
{
	char m_pad0000[0x20];
	SymbolVec_t m_Vec;	// 0x20
};

// TARGET: CSoundEmitterSystemBase::sub_1012e970
void CSoundEmitterSystemBase::sub_1012e970(void *pTable, const char *pszName, int value)
{
	CUnknown1024b370Symbol sym = ((CUnknown1024b370 *)&m_listb0)->sub_1013d520(pszName);
	SymbolRecord_t e;
	e.symbol = sym;
	e.gender = value;
	((SymbolTable_t *)pTable)->m_Vec.AddToTail(e);
}
// END FUNCTION

// FUNCTION: 0x1012ea00 size=0x10f
#include "CUnknown101b3830.h"
__declspec(dllimport) const char *Q_stristr(const char *, const char *);
extern "C" __declspec(dllimport) int __cdecl Q_snprintf(char *, int, const char *, ...);
extern "C" void *__cdecl memset(void *, int, unsigned int);
extern char g_102c4864[];
extern char g_102c4854[];
extern char g_102c485c[];
extern char g_102c484c[];
void sub_1012eb10(const char *pszName, int nPrefixLen, int nSkip, char *pPrefix, int nPrefixSize, char *pSuffix, int nSuffixSize);
void CUnknown101b3830::sub_1012ea00(int nKey, const char *pszName)
{
	const char *pMarker = Q_stristr(pszName, g_102c4864);
	if (!pMarker) {
		sub_1012e970(nKey, pszName, (int)pMarker);
		return;
	}
	char prefix[256];
	char suffix[256];
	char out[256];
	memset(prefix, 0, 256);
	memset(suffix, 0, 256);
	sub_1012eb10(pszName, pMarker - pszName, 7, prefix, 256, suffix, 256);
	Q_snprintf(out, 256, g_102c4854, prefix, g_102c485c, suffix);
	sub_1012e970(nKey, out, 1);
	Q_snprintf(out, 256, g_102c4854, prefix, g_102c484c, suffix);
	sub_1012e970(nKey, out, 2);
}
// END FUNCTION

// FUNCTION: 0x1012eb10 size=0x58
void sub_1012eb10(char *pSrc, int split, int skip, char *dst, int max, char *dst2, int max2)
{
	char *src = pSrc;
	char *out = dst;
	int limit = max;
	int i = 0;
	int n = 0;
	while (*src)
	{
		if (i == split)
		{
			while (--skip >= 0)
				src++;
			limit = max2;
			*out = 0;
			out = dst2;
			i++;
		}
		else if (n >= limit)
		{
			src++;
			i++;
		}
		else
		{
			*out++ = *src;
			src++;
			n++;
			i++;
		}
	}
	*out = 0;
}
// END FUNCTION

// FUNCTION: 0x1012eb70 size=0x107
#include "CUnknown101b3a10.h"

extern "C" __declspec(dllimport) char *Q_strncpy(char *pDest, const char *pSrc, int maxLen);
__declspec(dllimport) const char *Q_stristr(const char *pStr, const char *pSearch);
extern "C" __declspec(dllimport) int Q_snprintf(char *pDest, int maxLen, const char *pFormat, ...);
extern "C" void *__cdecl memset(void *, int, unsigned int);

void sub_1012eb10(const char *pszSrc, int nSplit, int nSkip, char *pszFirst, int nFirst, char *pszSecond, int nSecond);

void CUnknown101b3a10::sub_1012eb70(void *pCharacter, const char *pszSrc, char *pszDest, int nDest)
{
	Q_strncpy(pszDest, pszSrc, nDest);
	const char *pszGender = Q_stristr(pszSrc, "$gender");
	if (pszGender) {
		int nGender = sub_1012ec90(pCharacter);
		if (nGender) {
			char szFirst[0x100];
			char szSecond[0x100];
			memset(szFirst, 0, sizeof(szFirst));
			memset(szSecond, 0, sizeof(szSecond));
			sub_1012eb10(pszSrc, pszGender - pszSrc, 7, szFirst, 0x100, szSecond, 0x100);
			switch (nGender) {
			case 1:
				Q_snprintf(pszDest, nDest, "%s%s%s", szFirst, "male", szSecond);
				break;
			case 2:
				Q_snprintf(pszDest, nDest, "%s%s%s", szFirst, "female", szSecond);
				break;
			}
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1012ec80 size=0x1
void sub_1012ec80()
{
}
// END FUNCTION

// FUNCTION: 0x1012ec90 size=0x5
int __stdcall sub_1012ec90(int a0)
{
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012eca0 size=0x3e2
#include "CUnknown10248a50.h"
#include "CSoundEmitterSystemBase.h"
#include "CUnknown101b2570.h"
#include "CUnknown101b3830.h"
#include "CKeyValuesX.h"
#include "Tier1.h"
#include <string.h>

extern int (*g_101e31b4)(const char *s1, const char *s2);
extern float g_101e34f0;
CUnknown1012f700 sub_10107010(const char *pszInterval);

#define ATTN_TO_SNDLVL(a) (int)(((a) != g_101e34f0) ? (50 + 20 / (a)) : g_101e34f0)

bool CSoundEmitterSystemBase::sub_1012eca0(const char *pszSoundName, CUnknown10248a50 *pKeys, CUnknown101b2570 *pParams)
{
	CKeyValuesX *pKey = ((CKeyValuesX *)pKeys)->sub_101283a0();
	if (pKey) {
		int (*Q_strcasecmp)(const char *, const char *) = g_101e31b4;
		do {
			if (!Q_strcasecmp(pKey->sub_10127c70(), "channel")) {
				pParams->sub_1012dbc0(pKey->sub_10128590(0, ""));
			} else if (!Q_strcasecmp(pKey->sub_10127c70(), "volume")) {
				pParams->sub_1012db70(pKey->sub_10128590(0, ""));
			} else if (!Q_strcasecmp(pKey->sub_10127c70(), "pitch")) {
				pParams->sub_1012dc70(pKey->sub_10128590(0, ""));
			} else if (!Q_strcasecmp(pKey->sub_10127c70(), "wave")) {
				((CUnknown101b3830 *)this)->sub_1012ea00((int)pParams, pKey->sub_10128590(0, ""));
			} else if (!Q_strcasecmp(pKey->sub_10127c70(), "rndwave")) {
				CKeyValuesX *pWaves = pKey->sub_101283a0();
				while (pWaves) {
					((CUnknown101b3830 *)this)->sub_1012ea00((int)pParams, pWaves->sub_10128590(0, ""));
					pWaves = pWaves->sub_101283b0();
				}
			} else if (!Q_strcasecmp(pKey->sub_10127c70(), "attenuation")) {
				if (!g_101e31dc(pKey->sub_10128590(0, ""), "SNDLVL_", strlen("SNDLVL_"))) {
					g_101e311c("CSoundEmitterSystemBase::GetParametersForSound:  sound %s has \"attenuation\" with %s value!\n",
						pszSoundName, pKey->sub_10128590(0, ""));
				}
				if (!g_101e31dc(pKey->sub_10128590(0, ""), "ATTN_", strlen("ATTN_"))) {
					pParams->m_soundlevel.a = ATTN_TO_SNDLVL(sub_1012f720(pKey->sub_10128590(0, "")));
					pParams->m_soundlevel.b = 0.0f;
				} else {
					CUnknown1012f700 interval;
					interval = sub_10107010(pKey->sub_10128590(0, ""));
					float start = interval.start;
					float end = interval.start + interval.range;
					pParams->m_soundlevel.a = ATTN_TO_SNDLVL(start);
					pParams->m_soundlevel.b = ATTN_TO_SNDLVL(end) - ATTN_TO_SNDLVL(start);
				}
			} else if (!Q_strcasecmp(pKey->sub_10127c70(), "soundlevel")) {
				if (!g_101e31dc(pKey->sub_10128590(0, ""), "ATTN_", strlen("ATTN_"))) {
					g_101e311c("CSoundEmitterSystemBase::GetParametersForSound:  sound %s has \"soundlevel\" with %s value!\n",
						pszSoundName, pKey->sub_10128590(0, ""));
				}
				pParams->sub_1012dd00(pKey->sub_10128590(0, ""));
			} else if (!Q_strcasecmp(pKey->sub_10127c70(), "play_to_owner_only")) {
				pParams->m_bPlayToOwnerOnly = pKey->sub_101284c0(0, 0) != 0;
			} else if (!Q_strcasecmp(pKey->sub_10127c70(), "precache")) {
				pParams->m_bPrecache = pKey->sub_101284c0(0, 0) != 0;
			}
			pKey = pKey->sub_101283b0();
		} while (pKey);
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x1012f090 size=0x99
struct S101b40a0 {
    int a;
    float b;
    int c, d, e;
    int f;
    char g;
    int h;
    char name[128];
};
extern char g_105e57a0[];
char __stdcall sub_1012e6d0(const char *p, S101b40a0 *s);
extern char *(__cdecl *g_101e3188)(char *, const char *, int);

char * __stdcall sub_1012f090(char *p, int unused)
{
    S101b40a0 s;
    s.c = 100;
    s.d = 100;
    s.e = 100;
    s.a = 0;
    s.b = 1.0f;
    s.f = 75;
    s.name[0] = 0;
    s.g = 0;
    s.h = 0;
    if (!sub_1012e6d0(p, &s))
        return p;
    if (!s.name[0])
        return p;
    g_101e3188(g_105e57a0, s.name, 512);
    return g_105e57a0;
}
// END FUNCTION

// FUNCTION: 0x1012f130 size=0x61
#include "CSoundEmitterSystemBase.h"

int CSoundEmitterSystemBase::sub_1012f130(const char *pszName)
{
	CSoundParameters params;
	if (!sub_1012e6d0(pszName, params))
		return 75;
	return params.soundlevel;
}
// END FUNCTION

// FUNCTION: 0x1012f1a0 size=0x27
#include "CSoundEmitterSystemBase.h"

// the callee compiled before its caller in the same unit: a copy in the block's own namespace (one name, one
// definition: the real sub_101b31a0 is its own block)
namespace block_101b4200 {
struct CSoundEmitterSystemBaseUnit : CSoundEmitterSystemBase
{
	char sub_1012e510(int index);
};

char CSoundEmitterSystemBaseUnit::sub_1012e510(int index)
{
	if (index >= 0 && index < m_i64)
	{
		return 1;
	}
	return 0;
}
}
using namespace block_101b4200;

// TARGET: CSoundEmitterSystemBase::sub_1012f1a0
char CSoundEmitterSystemBase::sub_1012f1a0(int index)
{
	char bValid = ((CSoundEmitterSystemBaseUnit *)this)->sub_1012e510(index);
	if (!bValid)
		return bValid;
	return *(char *)(*(char **)((char *)this + 0x54) + index * 0xe8 + 0x15);
}
// END FUNCTION

// FUNCTION: 0x1012f1d0 size=0x2b5
#include "CUnknown101b2570.h"
#include "utlvector.h"
#include "CSoundEmitterSystemBase.h"
#include "CUnknown10248a50.h"
#include "CUtlVector130.h"
#include "CUnknown101b30d0.h"
#include "CUnknown101b45b0.h"
#include "CUnknown101b6320.h"
#include <string.h>

extern IFileSys *g_104a580c;
extern "C" __declspec(dllimport) char *Q_strncpy(char *dest, const char *src, int maxLen);
__declspec(dllimport) void DevMsg(const char *fmt, ...);

struct CSoundScriptFileX
{
	char dirty;
	char precachealways;
	char filename[0x80];
};
void sub_10131590(CSoundScriptFileX *dst, const CSoundScriptFileX *src);

struct CKVView : CUnknown10248a50
{
	const char *sub_10127c70();
	CKVView *sub_101283b0();
	void deleteThis()
	{
		if (this)
		{
			sub_10127c60();
			operator delete(this);
		}
	}
};

struct CVecDtorView
{
	int m_a[5];
	void sub_10130800();
};
struct CTempVecView
{
	void sub_10130ba0();
};
struct CTempMemView
{
	void sub_10130fd0();
};

struct CSoundSymX
{
	unsigned short m_id;
	CSoundSymX() { m_id = 0xffff; }
	CSoundSymX(const CSoundSymX &o) { m_id = o.m_id; }
};
struct CStrTableView
{
	CSoundSymX sub_1013d520(const char *name);
};

struct CSoundKeyX
{
	CSoundSymX sym;
	CUnknown101b45b0 data;
	CSoundKeyX() { data.sub_1012f490(); }
	~CSoundKeyX()
	{
		((CVecDtorView *)&data.m_nField3c)->sub_10130800();
		((CVecDtorView *)&data.m_nField28)->sub_10130800();
	}
};

struct CSoundEntryX : CUnknown101b6320
{
	CSoundEntryX() { ((CUnknown101b30d0 *)&m_params)->sub_101332a0(); }
	~CSoundEntryX()
	{
		((CTempVecView *)&m_params.m_vecB)->sub_10130ba0();
		((CTempMemView *)&m_params.m_vecB)->sub_10130fd0();
		((CVecDtorView *)&m_params.m_vecA)->sub_10130800();
	}
};

struct CSoundTreeX : CUtlRBTree<CSoundEmitterRecord, int>
{
	int sub_10130df0(const CSoundKeyX &key);
	int sub_10130c50(const CSoundKeyX &key);
};

struct CSoundDictX
{
	CSoundTreeX m_tree;
	CStrTableView m_strings;

	int Find(const char *name)
	{
		CSoundKeyX key;
		key.sym = m_strings.sub_1013d520(name);
		return m_tree.sub_10130df0(key);
	}
	int Insert(const char *name, const CUnknown101b6320 &entry)
	{
		CSoundKeyX key;
		key.sym = m_strings.sub_1013d520(name);
		int idx = m_tree.sub_10130c50(key);
		((CUnknown101b6320 &)m_tree[idx].m_b4).sub_10130970(entry);
		return idx;
	}
};

struct CScriptFileVec : CUtlVector130
{
	CSoundScriptFileX &Element(int i) { return ((CSoundScriptFileX *)m_pMemory)[i]; }
	int AddToTail(const CSoundScriptFileX &src)
	{
		int elem = m_size;
		sub_101314a0(1);
		sub_10131540(elem, 1);
		sub_10131590(&Element(elem), &src);
		return elem;
	}
	void Remove(int elem)
	{
		int numToMove = m_size - elem - 1;
		if (numToMove > 0)
			memmove(&Element(elem), &Element(elem + 1), numToMove * sizeof(CSoundScriptFileX));
		m_size--;
	}
};

// TARGET: CSoundEmitterSystemBase::sub_1012f1d0
void CSoundEmitterSystemBase::sub_1012f1d0(const char *filename, bool precachealways)
{
	CSoundScriptFileX sf;
	Q_strncpy(sf.filename, filename, sizeof(sf.filename));
	sf.dirty = false;
	sf.precachealways = precachealways;

	int scriptindex = ((CScriptFileVec *)&m_i9c)->AddToTail(sf);

	CKVView *kv = (CKVView *)new CUnknown10248a50(filename);

	IFileSys * __arg0 = g_104a580c;
	if (kv->sub_10127c90(filename, __arg0, 0, true))
	{
		for (CKVView *pKeys = kv; pKeys; pKeys = pKeys->sub_101283b0())
		{
			if (!pKeys->sub_101283a0())
				continue;

			CSoundEntryX entry;
			entry.m_bField00 = false;
			entry.m_bField01 = precachealways;
			entry.m_nField04 = scriptindex;

			if (((CSoundDictX *)&m_pfn50)->Find(pKeys->sub_10127c70()) != -1)
			{
				DevMsg("CSoundEmitterSystem::AddSoundsFromFile(%s):  Entry %s duplicated, skipping\n", filename, pKeys->sub_10127c70());
			}
			else
			{
				sub_1012eca0(pKeys->sub_10127c70(), pKeys, (CUnknown101b2570 *)&entry.m_params);
				((CSoundDictX *)&m_pfn50)->Insert(pKeys->sub_10127c70(), entry);
			}
		}
	}
	else
	{
		DevMsg("CSoundEmitterSystem::AddSoundsFromFile:  No such file %s\n", filename);
		((CScriptFileVec *)&m_i9c)->Remove(scriptindex);
		kv->deleteThis();
		return;
	}
	kv->deleteThis();
}
// END FUNCTION

// FUNCTION: 0x1012f490 size=0x99
#include "CUnknown101b45b0.h"
extern "C" __declspec(dllimport) char *Q_strncpy(char *dest, const char *src, int maxLen);

struct Five
{
	int a, b, c, d, e;
	void Zero() { a = 0; b = 0; c = 0; d = 0; e = 0; }
};

CUnknown101b45b0 *CUnknown101b45b0::sub_1012f490()
{
	Q_strncpy((((Five *)&m_nField3c)->Zero(), m_nField08 = 0, m_szChannel),
		(((Five *)&m_nField28)->Zero(), "CHAN_AUTO"), 0x20);
	m_flChannelScale = 1.0f;
	m_nField10 = 0;
	Q_strncpy(m_szVolume, "VOL_NORM", 0x20);
	m_flVolume = 100.0f;
	m_nField18 = 0;
	Q_strncpy(m_szPitch, "PITCH_NORM", 0x20);
	m_flPitch = 75.0f;
	m_nField20 = 0;
	Q_strncpy(m_szSoundLevel, "SNDLVL_NORM", 0x20);
	m_bField24 = 0;
	m_bField25 = 1;
	m_bField50 = 0;
	return this;
}
// END FUNCTION

// FUNCTION: 0x1012f530 size=0x8a
#include "CSoundEmitterUnit_1012e300.h"
extern "C" __declspec(dllimport) void Plat_Free(void *);
void CSoundEmitterUnit_1012e300::sub_1012f530()
{
	m_b.m_Size = 0;
	if (m_b.m_nGrowSize != -1) {
		if (m_b.m_pMemory) {
			Plat_Free(m_b.m_pMemory);
			m_b.m_pMemory = 0;
		}
		m_b.m_nAllocationCount = 0;
	}
	m_b.m_pElements = m_b.m_pMemory;
	if (m_b.m_nGrowSize != -1) {
		if (m_b.m_pMemory) {
			Plat_Free(m_b.m_pMemory);
			m_b.m_pMemory = 0;
		}
		m_b.m_nAllocationCount = 0;
	}
	m_a.m_Size = 0;
	if (m_a.m_nGrowSize != -1) {
		if (m_a.m_pMemory) {
			Plat_Free(m_a.m_pMemory);
			m_a.m_pMemory = 0;
		}
		m_a.m_nAllocationCount = 0;
	}
	m_a.m_pElements = m_a.m_pMemory;
	if (m_a.m_nGrowSize != -1) {
		if (m_a.m_pMemory) {
			Plat_Free(m_a.m_pMemory);
			m_a.m_pMemory = 0;
		}
		m_a.m_nAllocationCount = 0;
	}
}
// END FUNCTION

// FUNCTION: 0x1012f5c0 size=0x160
#include "engineclient.h"
#include "CSoundEmitterSystemBase.h"

__declspec(dllimport) int Q_snprintf(char *pDest, int maxLen, const char *pFormat, ...);
__declspec(dllimport) void DevMsg(const char *pMsg, ...);

namespace block_101b4740 {
struct CSoundEmitterUnit : CSoundEmitterSystemBase
{
	int sub_1012e570();
};
int CSoundEmitterUnit::sub_1012e570()
{
	return m_i64;
}
}
using namespace block_101b4740;

// TARGET: CSoundEmitterSystemBase::sub_1012f5c0
int CSoundEmitterSystemBase::sub_1012f5c0(bool bVerbose)
{
	int nMissing;
	int i;
	int nSounds;
	nMissing = 0;
	nSounds = ((CSoundEmitterUnit *)this)->sub_1012e570();
	for (i = 0; i < nSounds; i++) {
		CSoundParametersInternal *pSound = sub_1012e940(i);
		if (!pSound)
			continue;
		int nWaves = pSound->m_nWaves;
		for (int j = 0; j < nWaves; j++) {
			CUnknown1024b2d0Id id;
			id.m_id = pSound->m_pWaves[j].m_symbol;
			const char *pszWave = m_listb0.sub_1013d6f0(id);
			if (pszWave && pszWave[0] && pszWave[0] != '!') {
				const char *psz = pszWave;
				for (int k = 0; k < 2; k++) {
					char c = *psz;
					if (c != '*' && c != '?' && c != '!' && c != '#' && c != '@' && c != '>' && c != '<' && c != '^' && c != ')')
						break;
					psz++;
				}
				char szFile[512];
				Q_snprintf(szFile, sizeof(szFile), "sound/%s", psz);
				if (!filesystem->FileExists(szFile, 0)) {
					nMissing++;
					pSound->m_bMissingWave48 = 1;
					if (bVerbose)
						DevMsg("Sound %s references missing file %s\n", sub_1012e530(i), pszWave);
				}
			}
		}
	}
	return nMissing;
}
// END FUNCTION

// FUNCTION: 0x1012f720 size=0xbf
extern "C" __declspec(dllimport) int Q_strcasecmp(const char *, const char *);
__declspec(dllimport) void DevMsg(const char *, ...);
extern const float g_101e34f0;
extern const float g_1022559c;
extern const float g_10229f2c;
extern const float g_10227bc0;
extern const float g_1023668c;
extern const float g_102291b0;

float __stdcall sub_1012f720(const char *name)
{
    if (name) {
        if (Q_strcasecmp(name, "ATTN_NONE") == 0)
            return g_101e34f0;
        if (Q_strcasecmp(name, "ATTN_NORM") != 0) {
            if (Q_strcasecmp(name, "ATTN_IDLE") == 0)
                return g_1022559c;
            if (Q_strcasecmp(name, "ATTN_STATIC") == 0)
                return g_10229f2c;
            if (Q_strcasecmp(name, "ATTN_RICOCHET") == 0)
                return g_10227bc0;
            if (Q_strcasecmp(name, "ATTN_GUNFIRE") == 0)
                return g_1023668c;
            DevMsg("CSoundEmitterSystem:  Unknown attenuation key %s\n", name);
        }
    }
    return g_102291b0;
}
// END FUNCTION

// FUNCTION: 0x1012f7e0 size=0x4d
struct SSoundLevelEntry { int level; const char *name; };
extern SSoundLevelEntry g_102c4280[30];
extern "C" __declspec(dllimport) int Q_strcasecmp(const char *s1, const char *s2);
__declspec(dllimport) void DevMsg(const char *fmt, ...);
int sub_1012f7e0(const char *pName)
{
    if (pName) {
        for (SSoundLevelEntry *p = g_102c4280; (int)p < (int)(g_102c4280 + 30); p++) {
            if (!Q_strcasecmp(pName, p->name))
                return p->level;
        }
        DevMsg("CSoundEmitterSystem:  Unknown sound level %s\n", pName);
    }
    return 0x4b;
}
// END FUNCTION

// FUNCTION: 0x1012f830 size=0x10
int sub_1012f7e0(int);

int __stdcall sub_1012f830(int a)
{
	int r = sub_1012f7e0(a);
	return r;
}
// END FUNCTION

// FUNCTION: 0x1012f840 size=0x3b
extern "C" __declspec(dllimport) int Q_snprintf(char *pDest, int maxLen, const char *pFormat, ...);
namespace lifted {
extern char g_102c22bc;
extern char g_102c4280;
extern char g_102c4370;
extern char g_105e59e0;
}
int __stdcall sub_1012f840(int a0)
{
    int r0;
    r0 = (int)&lifted::g_102c4280;
    do {
        if ((*(int *)((char *)r0)) == a0) {
            return *(int *)((char *)r0 + 4);
        }
        r0 = r0 + 8;
    } while (r0 < ((int)&lifted::g_102c4370));
    Q_snprintf((char *)((int)&lifted::g_105e59e0), 0x20, (const char *)((int)&lifted::g_102c22bc), a0);
    return (int)&lifted::g_105e59e0;
}
// END FUNCTION

// FUNCTION: 0x1012f880 size=0x3b
extern "C" __declspec(dllimport) int Q_snprintf(char *pDest, int maxLen, const char *pFormat, ...);
namespace lifted {
extern char g_102c22bc;
extern char g_102c4228;
extern char g_102c4260;
extern char g_105e56f0;
}
int __stdcall sub_1012f880(int a0)
{
    int r0;
    r0 = (int)&lifted::g_102c4228;
    do {
        if ((*(int *)((char *)r0)) == a0) {
            return *(int *)((char *)r0 + 4);
        }
        r0 = r0 + 8;
    } while (r0 < ((int)&lifted::g_102c4260));
    Q_snprintf((char *)((int)&lifted::g_105e56f0), 0x20, (const char *)((int)&lifted::g_102c22bc), a0);
    return (int)&lifted::g_105e56f0;
}
// END FUNCTION

// FUNCTION: 0x1012f8c0 size=0x4a
struct Entry { float value; const char *text; };
extern Entry g_102c4260[1];
extern char g_105e577c[];
extern int (__cdecl *g_101e3190)(char *, int, const char *, ...);

const char * __stdcall sub_1012f8c0(float value)
{
	for (int p = (int)g_102c4260; p < (int)(g_102c4260 + 1); p += sizeof(Entry)) {
		if (((Entry *)p)->value == value)
			return ((Entry *)p)->text;
	}
	g_101e3190(g_105e577c, 0x20, "%.3f", (double)value);
	return g_105e577c;
}
// END FUNCTION

// FUNCTION: 0x1012f910 size=0x4a
struct Entry { float value; const char *text; };
extern Entry g_102c4268[3];
extern char g_105e5710[];
extern int (__cdecl *g_101e3190)(char *, int, const char *, ...);

const char * __stdcall sub_1012f910(float value)
{
	for (int p = (int)g_102c4268; p < (int)(g_102c4268 + 3); p += sizeof(Entry)) {
		if (((Entry *)p)->value == value)
			return ((Entry *)p)->text;
	}
	g_101e3190(g_105e5710, 0x20, "%.3f", (double)value);
	return g_105e5710;
}
// END FUNCTION

// FUNCTION: 0x1012f960 size=0x10
namespace lifted {
int sub_1012dbf0(int);
}
int __stdcall sub_1012f960(int a0)
{
    return lifted::sub_1012dbf0(a0);
}
// END FUNCTION

// FUNCTION: 0x1012f970 size=0x48
struct Entry232_1012f970
{
	int m_unk00; int m_unk04; int m_unk08; int m_unk0c; int m_unk10; int m_unk14;
	int m_nName;	// 0x18: index into the name list
	char m_rest[232 - 0x1c];
};

struct Name130_1012f970
{
	short m_unk0;
	char m_szName[128];
};

struct CUnknown1012f970
{
	char m_pad00[0x54];
	Entry232_1012f970 *m_pEntries;	// 0x54
	int m_unk58; int m_unk5c; int m_unk60;
	int m_nEntries;	// 0x64
	char m_pad68[0x9c - 0x68];
	Name130_1012f970 *m_pNames;	// 0x9c
	int m_unka0; int m_unka4;
	int m_nNames;	// 0xa8

	const char *sub_1012f970(int i);
};

const char *CUnknown1012f970::sub_1012f970(int i)
{
	if (i >= 0 && i < m_nEntries)
	{
		int n = m_pEntries[i].m_nName;
		if (n >= 0 && n < m_nNames)
			return m_pNames[n].m_szName;
	}
	return "";
}
// END FUNCTION

// FUNCTION: 0x1012f9c0 size=0x1b
#include "CUnknown1024b2d0.h"

struct CUnk101b4c90 {
    char pad[0xb0];
    void sub_1012f9c0(unsigned short *p);
};

void CUnk101b4c90::sub_1012f9c0(unsigned short *p)
{
    CUnknown1024b2d0Id id;
    id.m_id = *p;
    ((CUnknown1024b2d0 *)((char *)this + 0xb0))->sub_1013d6f0(id);
}
// END FUNCTION

// FUNCTION: 0x1012f9e0 size=0x4e
#include "utlvector.h"
#include "CSoundEmitterSystemBase.h"
#include <string.h>

// The script file table at +0x9c: 0x82 byte entries (dirty flag word, file name).
struct CSoundScriptFile_101b4cc0
{
	short m_bDirty;
	char m_szFileName[0x80];
};

struct CSoundEmitterScriptsView
{
	char m_pad000[0x9c];
	CUtlVector<CSoundScriptFile_101b4cc0> m_SoundKeyValues;	// 0x9c
};

int CSoundEmitterSystemBase::sub_1012f9e0(const char *pszScript)
{
	CUtlVector<CSoundScriptFile_101b4cc0> &files = ((CSoundEmitterScriptsView *)this)->m_SoundKeyValues;
	int c = files.Count();
	for (int i = 0; i < c; i++)
	{
		if (!_strcmpi(files[i].m_szFileName, pszScript))
			return i;
	}
	return -1;
}
// END FUNCTION

// FUNCTION: 0x1012fa30 size=0x2f9
#include "CSoundEmitterSystemBase.h"
#include "Tier1.h"
struct Sym_12 { unsigned short m_Id; Sym_12() {} };
struct SymTab_12 { Sym_12 sub_1013d520(const char *name); };
struct Tree_12 { int sub_10130c50(void *tmp); };
struct EltCopy_12 { void sub_10130970(void *entry); };
struct Tmp_12 { unsigned short m_sym; char pad2[0xd8 - 2]; void sub_101308d0(); };
struct TmpDtor_12 { void sub_1012f530(); };
struct ParamCtor_12 { void sub_101332a0(); };
struct VecDtor_12 { void sub_10130ba0(); void sub_10130fd0(); };
struct SubDtor_12 { void sub_10130800(); };
struct Entry_12
{
	char m_bRemoved;
	char m_bPrecache;
	short m_pad2;
	int m_nScript;
	CSoundParamsFull m_params;
};
// TARGET: CSoundEmitterSystemBase::sub_1012fa30
bool CSoundEmitterSystemBase::sub_1012fa30(const char *soundname, const char *scriptfile, const CSoundParamsFull &params)
{
	int idx = sub_1012e3f0(soundname);
	int i = sub_1012f9e0(scriptfile);
	if (i == -1)
	{
		g_101e3140("CSoundEmitterSystemBase::AddSound( '%s', '%s', ... ), script file not list in manifest '%s'\n", soundname, scriptfile, "scripts/game_sounds_manifest.txt");
		return false;
	}
	unsigned k;
	if (sub_1012e510(idx))
	{
		Entry_12 *e = (Entry_12 *)((char *)m_i54 + 0x14 + idx * 0xe8);
		e->m_bRemoved = false;
		e->m_nScript = i;
		e->m_bPrecache = ((char *)m_i9c)[i * 0x82 + 1];
		CSoundParamsFull &d = e->m_params;
		d.m_channel = params.m_channel;
		d.m_f04 = params.m_f04;
		d.m_f08 = params.m_f08;
		d.m_f0c = params.m_f0c;
		d.m_f10 = params.m_f10;
		d.m_f14 = params.m_f14;
		d.m_f18 = params.m_f18;
		d.m_b1c = params.m_b1c;
		d.m_b1d = params.m_b1d;
		d.m_waves.sub_10130b30((const SElem8 *)params.m_waves.m_pMemory, params.m_waves.m_Size);
		d.m_sub.sub_10130860(params.m_sub);
		d.m_b48 = params.m_b48;
		for (k = 0; k < 32; k++) d.m_s49[k] = params.m_s49[k];
		for (k = 0; k < 32; k++) d.m_s69[k] = params.m_s69[k];
		for (k = 0; k < 32; k++) d.m_s89[k] = params.m_s89[k];
		for (k = 0; k < 32; k++) d.m_sa9[k] = params.m_sa9[k];
		((char *)m_i9c)[i * 0x82] = 1;
		return true;
	}
	Entry_12 entry;
	((ParamCtor_12 *)&entry.m_params)->sub_101332a0();
	entry.m_bRemoved = false;
	entry.m_nScript = i;
	entry.m_bPrecache = ((char *)m_i9c)[i * 0x82 + 1];
	entry.m_params.m_channel = params.m_channel;
	entry.m_params.m_f04 = params.m_f04;
	entry.m_params.m_f08 = params.m_f08;
	entry.m_params.m_f0c = params.m_f0c;
	entry.m_params.m_f10 = params.m_f10;
	entry.m_params.m_f14 = params.m_f14;
	entry.m_params.m_f18 = params.m_f18;
	entry.m_params.m_b1c = params.m_b1c;
	entry.m_params.m_b1d = params.m_b1d;
	entry.m_params.m_waves.sub_10130b30((const SElem8 *)params.m_waves.m_pMemory, params.m_waves.m_Size);
	entry.m_params.m_sub.sub_10130860(params.m_sub);
	entry.m_params.m_b48 = params.m_b48;
	memcpy(entry.m_params.m_s49, params.m_s49, 32);
	memcpy(entry.m_params.m_s69, params.m_s69, 32);
	memcpy(entry.m_params.m_s89, params.m_s89, 32);
	memcpy(entry.m_params.m_sa9, params.m_sa9, 32);
	char *tree = (char *)this + 0x50;
	Tmp_12 tmp;
	tmp.sub_101308d0();
	tmp.m_sym = ((SymTab_12 *)(tree + 0x20))->sub_1013d520(soundname).m_Id;
	int n = ((Tree_12 *)tree)->sub_10130c50(&tmp);
	((EltCopy_12 *)(*(char **)(tree + 4) + n * 0xe8 + 0x14))->sub_10130970(&entry);
	((TmpDtor_12 *)((char *)&tmp + 0xc))->sub_1012f530();
	((char *)m_i9c)[i * 0x82] = 1;
	((VecDtor_12 *)&entry.m_params.m_sub)->sub_10130ba0();
	((VecDtor_12 *)&entry.m_params.m_sub)->sub_10130fd0();
	((SubDtor_12 *)&entry.m_params.m_waves)->sub_10130800();
	return true;
}
// END FUNCTION

// FUNCTION: 0x1012fd30 size=0x70
#include "CSoundEmitterSystemBase.h"

extern void (*g_101e3140)(const char *fmt, ...);

namespace block_101b31a0 {
struct CSoundEmitterUnit : CSoundEmitterSystemBase {
	char sub_1012e510(int index);
};
char CSoundEmitterUnit::sub_1012e510(int index)
{
	if (index >= 0 && index < m_i64)
		return 1;
	return 0;
}
}
using namespace block_101b31a0;

// TARGET: CSoundEmitterSystemBase::sub_1012fd30
void CSoundEmitterSystemBase::sub_1012fd30(const char *pszName)
{
	int index = sub_1012e3f0(pszName);
	if (!((CSoundEmitterUnit *)this)->sub_1012e510(index)) {
		g_101e3140("Can't remove %s, no such sound!\n", pszName);
		return;
	}
	*((char *)m_i54 + index * 0xe8 + 0x14) = 1;
	int script = *(int *)((char *)m_i54 + index * 0xe8 + 0x18);
	if (script >= 0 && script < m_ia8)
		*((char *)m_i9c + script * 0x82) = 1;
}
// END FUNCTION

// FUNCTION: 0x1012fda0 size=0xbb
#include "CSoundEmitterSystemBase.h"

extern void (__cdecl *g_101e3140)(const char *fmt, ...);	// DevWarning

struct CSoundRecordX	// 0xe8 byte sound record
{
	char m_pad0000[0x18];
	int m_nScript;	// 0x18: the script file's index
	char m_pad001c[0xe8 - 0x1c];
};

struct CScriptFlagX	// 0x82 byte script file record
{
	char m_bChanged;
	char m_pad0001[0x81];
};

namespace block_101b5180 {
struct CSoundEmitterUnit : CSoundEmitterSystemBase
{
	char sub_1012e510(int index);
};

char CSoundEmitterUnit::sub_1012e510(int index)
{
	if (index >= 0 && index < m_i64)
		return 1;
	return 0;
}
}
using namespace block_101b5180;

// TARGET: CSoundEmitterSystemBase::sub_1012fda0
void CSoundEmitterSystemBase::sub_1012fda0(const char *pszSound, const char *pszScript)
{
	int iSound = sub_1012e3f0(pszSound);
	if (!((CSoundEmitterUnit *)this)->sub_1012e510(iSound)) {
		g_101e3140("Can't move '%s', no such sound!\n", pszSound);
		return;
	}
	int iOld = ((CSoundRecordX *)m_i54)[iSound].m_nScript;
	if (iOld >= 0 && iOld < m_ia8) {
		int iNew = sub_1012f9e0(pszScript);
		if (iNew == -1) {
			g_101e3140("CSoundEmitterSystemBase::MoveSound( '%s', '%s' ), script file not list in manifest '%s'\n", pszSound, pszScript, "scripts/game_sounds_manifest.txt");
			return;
		}
		if (iOld != iNew) {
			((CSoundRecordX *)m_i54)[iSound].m_nScript = iNew;
			((CScriptFlagX *)m_i9c)[iOld].m_bChanged = 1;
			((CScriptFlagX *)m_i9c)[iNew].m_bChanged = 1;
		}
	}
}
// END FUNCTION

// FUNCTION: 0x1012fe60 size=0x7
struct CUnknown1012fe60 { int sub_1012fe60(); };
int CUnknown1012fe60::sub_1012fe60()
{
    return *(int *)((char *)this + 0xa8);
}
// END FUNCTION

// FUNCTION: 0x1012fe70 size=0x29
struct CUnit101b5290 {
    char *sub_1012fe70(int index);
};

char *CUnit101b5290::sub_1012fe70(int index)
{
    if (index >= 0 && index < *(int *)((char *)this + 0xa8)) {
        char *pBase = *(char **)((char *)this + 0x9c);
        return pBase + 2 + index * 0x82;
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012fea0 size=0x28
struct CUnknown101b52d0 {
    char pad_0000[0x9c];
    unsigned char *m_pData;
    int pad_00a0[2];
    int m_nCount;
    unsigned char sub_1012fea0(int i);
};

// TARGET: CUnknown101b52d0::sub_1012fea0
unsigned char CUnknown101b52d0::sub_1012fea0(int i)
{
    if (i >= 0 && i < m_nCount)
        return m_pData[i * 0x82];
    return 0;
}
// END FUNCTION

// FUNCTION: 0x1012fed0 size=0x420
#include "CSoundEmitterSystemBase.h"
#include "engineclient.h"
#include "CUtlBuffer.h"
#include "Tier1.h"
#include "utlvector.h"
extern "C" void *memset(void *, int, unsigned int);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
__declspec(dllimport) void DevMsg(const char *, ...);
extern "C" void __cdecl sub_1013cee0(CUtlBuffer *, const char *, ...);

struct SndWaveFile	// the 8 byte wave entry: name symbol, then a flag
{
	unsigned short symbol;
	char pad02[2];
	int m_bFlag;
};

struct SndParamsView	// CSoundParametersInternal with its two wave vectors
{
	char pad00[0x1c];
	bool play_to_owner_only;	// 0x1c
	char precache;	// 0x1d
	char pad1e[2];
	CUtlVector<SndWaveFile> soundnames;	// 0x20
	CUtlVector<SndWaveFile> soundnames2;	// 0x34
};

void CSoundEmitterSystemBase::sub_1012fed0(int scriptindex)
{
	const char *outfile = sub_1012fe70(scriptindex);
	if (!outfile)
	{
		DevMsg("CSoundEmitterSystemBase::SaveChangesToSoundScript:  No script file for index %i\n", scriptindex);
		return;
	}
	if (filesystem->FileExists(outfile, 0))
	{
		g_101e3140("%s is not writable, can't save data to file\n", outfile);
		return;
	}
	CUtlBuffer buf(0, 0, 1);
	if (filesystem->FileExists("scripts/game_sounds_header.txt", 0))
	{
		int header = filesystem->Open("scripts/game_sounds_header.txt", "rt", 0);
		if (header)
		{
			int len = filesystem->vfunc6(header);
			unsigned char *data = new unsigned char[len + 1];
			memset(data, 0, len + 1);
			filesystem->vfunc2(data, len, header);
			filesystem->Close(header);
			data[len] = 0;
			buf.sub_1013ce20(data, strlen((char *)data));
			delete[] data;
		}
		sub_1013cee0(&buf, "\n");
	}
	int c = sub_1012e570();
	for (int i = 0; i < c; i++)
	{
		if (_strcmpi(outfile, sub_1012f970(i)))
			continue;
		if (((char *)m_i54)[i * 0xe8 + 0x14])
			continue;
		SndParamsView *p = (SndParamsView *)sub_1012e940(i);
		if (!p)
			continue;
		sub_1013cee0(&buf, "\"%s\"\n{\n", sub_1012e530(i));
		sub_1013cee0(&buf, "\t\"channel\"\t\t\"%s\"\n", (char *)p + 0x69);
		sub_1013cee0(&buf, "\t\"volume\"\t\t\"%s\"\n", (char *)p + 0x49);
		sub_1013cee0(&buf, "\t\"pitch\"\t\t\t\"%s\"\n", (char *)p + 0xa9);
		sub_1013cee0(&buf, "\n");
		sub_1013cee0(&buf, "\t\"soundlevel\"\t\"%s\"\n", (char *)p + 0x89);
		if (p->play_to_owner_only)
			sub_1013cee0(&buf, "\t\"play_to_owner_only\"\t\"1\"\n");
		if (!p->precache)
			sub_1013cee0(&buf, "\t\"precache\"\t\"0\"\n");
		int waveCount = p->soundnames.Count();
		int waveCount2 = p->soundnames2.Count();
		if (waveCount - waveCount2 > 0)
		{
			sub_1013cee0(&buf, "\n");
			if (waveCount == 1)
			{
				sub_1013cee0(&buf, "\t\"wave\"\t\t\t\"%s\"\n", sub_1012f9c0((const CSoundWaveEntry *)&p->soundnames[0]));
			}
			else if (waveCount2 == 1)
			{
				sub_1013cee0(&buf, "\t\"wave\"\t\t\t\"%s\"\n", sub_1012f9c0((const CSoundWaveEntry *)&p->soundnames2[0]));
			}
			else
			{
				sub_1013cee0(&buf, "\t\"rndwave\"\n");
				sub_1013cee0(&buf, "\t{\n");
				int wave;
				for (wave = 0; wave < waveCount; wave++)
				{
					if (!p->soundnames[wave].m_bFlag)
						sub_1013cee0(&buf, "\t\t\"wave\"\t\"%s\"\n", sub_1012f9c0((const CSoundWaveEntry *)&p->soundnames[wave]));
				}
				for (wave = 0; wave < waveCount2; wave++)
				{
					sub_1013cee0(&buf, "\t\t\"wave\"\t\"%s\"\n", sub_1012f9c0((const CSoundWaveEntry *)&p->soundnames2[wave]));
				}
				sub_1013cee0(&buf, "\t}\n");
			}
		}
		sub_1013cee0(&buf, "}\n");
		if (i != c - 1)
			sub_1013cee0(&buf, "\n");
	}
	int fh = filesystem->Open(outfile, "wt", 0);
	if (fh)
	{
		filesystem->vfunc3((const char *)buf.m_pBuffer, buf.m_nPut, fh);
		filesystem->Close(fh);
		((char *)m_i9c)[scriptindex * 0x82] = 0;
	}
	else
	{
		g_101e3140("SceneManager_SaveSoundsToScriptFile:  Unable to write file %s!!!\n", outfile);
	}
}
// END FUNCTION

// FUNCTION: 0x101302f0 size=0x1c
namespace lifted {
struct C1013d520 { int sub_1013d520(int, int); };
}
struct CUnknown101302f0 { int sub_101302f0(int, int); };
int CUnknown101302f0::sub_101302f0(int a0, int a1)
{
    ((lifted::C1013d520 *)((int)this + 0xb0))->sub_1013d520(a0, a1);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x10130310 size=0x258
#include "CSoundEmitterSystemBase.h"
#include "CUnknown101b6320.h"
#include "CUnknown101b45b0.h"
#include "CUtlRBTree232.h"
#include "CUtlRBTreeFind232.h"
#include "CUnknown101b7370.h"
#include "UtlMem.h"
#include "utlrbtree.h"

__declspec(dllimport) void DevMsg(const char *pMsg, ...);
__declspec(dllimport) void Plat_Free(void *);

namespace block_10130310a {
#pragma auto_inline(off)
struct SesV : CSoundEmitterSystemBase { char sub_1012e510(int index); };
char SesV::sub_1012e510(int index)
{
	if (index >= 0 && index < m_i64)
	{
		return 1;
	}
	return 0;
}
#pragma auto_inline(on)
}

struct SndVec8
{
	void *m_pMemory;
	int m_nAllocationCount;
	int m_nGrowSize;
	int m_Size;
	void *m_pElements;

	void sub_10130800();
	__forceinline ~SndVec8()
	{
		sub_10130ef0((int *)this);
		((UtlMem *)this)->sub_10130fd0();
		m_pElements = m_pMemory;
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

struct SndEntry
{
	char m_b0;
	char m_b1;
	char m_pad02[2];
	int m_nScript;
	int m_params[8];
	SndVec8 m_vecA;
	SndVec8 m_vecB;
	char m_rest[0xd4 - 0x50];

	SndEntry(const SndEntry &o) : m_b0(o.m_b0), m_b1(o.m_b1), m_nScript(o.m_nScript)
	{
		((CUnknown101b6320Params *)m_params)->sub_10133340(*(const CUnknown101b6320Params *)o.m_params);
	}
};

struct SndRecTail { void sub_1012f530(); };
struct SndRec
{
	unsigned short m_w0;
	char m_pad02[2];
	char m_b4;
	char m_b5;
	char m_pad06[2];
	int m_i8;
	char m_tail[0xcc];
	void sub_101308d0();
};

struct SndDict
{
	CUtlRBTree232 m_tree;
	CUnknown1024b2d0 m_strings;

	unsigned short Symbol(const char *pszName)
	{
		CUnknown1024b2d0Id id;
		return m_strings.sub_1013d520(&id, pszName)->m_id;
	}
};

void sub_10131240(void *pDst, const void *pSrc);
struct SndNode { char m_links[0x10]; SndRec m_data; };
inline void CopyConstruct(SndRec *pMemory, const SndRec &src) { sub_10131240(pMemory, &src); }
inline SndRec &SndElement(CUtlRBTree232 &t, int i) { return ((SndNode *)t.m_pElements)[i].m_data; }

typedef CUtlRBTree<CSoundEmitterRecord, int> SndTree;

void CSoundEmitterSystemBase::sub_10130310(const char *pszOld, const char *pszNew)
{
	if (!_strcmpi(pszOld, pszNew))
		return;

	int idx = sub_1012e3f0(pszOld);
	if (!((block_10130310a::SesV *)this)->sub_1012e510(idx))
	{
		DevMsg("Can't rename %s, no such sound\n", pszOld);
		return;
	}
	if (((block_10130310a::SesV *)this)->sub_1012e510(sub_1012e3f0(pszNew)))
	{
		DevMsg("Can't rename %s to %s, new name already in list\n", pszOld, pszNew);
		return;
	}

	SndEntry entry(*(SndEntry *)((char *)m_i54 + 0x14 + idx * 0xe8));
	SndDict *pDict = (SndDict *)&m_pfn50;
	SndRec node;
	node.sub_101308d0();
	node.m_w0 = pDict->Symbol(pszOld);
	int i = ((CUtlRBTreeFind232 *)pDict)->sub_10130df0(&node);
	((SndRecTail *)&node.m_tail)->sub_1012f530();
	if (i != -1)
	{
		((SndTree *)pDict)->sub_10131ad0(i);
		((CUnknown101b7370 *)pDict)->sub_10131620(i);
		pDict->m_tree.m_NumElements--;
	}

	node.m_w0 = 0xffff;
	((CUnknown101b45b0 *)&node.m_b4)->sub_1012f490();
	SndDict *pDict2 = (SndDict *)&m_pfn50;
	node.m_w0 = pDict2->Symbol(pszNew);
	int n;
	{
		struct { bool leftchild; int parent; } ins;
		pDict2->m_tree.sub_10131140(&node, &ins.parent, &ins.leftchild);
		n = pDict2->m_tree.sub_10131000(ins.parent, ins.leftchild);
	}
	CopyConstruct(&SndElement(pDict2->m_tree, n), node);
	((CUnknown101b6320 *)&SndElement(pDict2->m_tree, n).m_b4)->sub_10130970(*(CUnknown101b6320 *)&entry);
	((SndVec8 *)((char *)&node + 0x40))->sub_10130800();
	((SndVec8 *)((char *)&node + 0x2c))->sub_10130800();

	((char *)m_i9c)[entry.m_nScript * 0x82] = 1;
}
// END FUNCTION

// FUNCTION: 0x10130570 size=0x261
#include "CSoundEmitterSystemBase.h"
__declspec(dllimport) void DevMsg(const char *, ...);

struct SndSym { unsigned short m_Id; bool operator!=(const SndSym &o) const { return m_Id != o.m_Id; } };
struct SndFile { SndSym symbol; char pad[6]; };
struct SndVec { char *m_pMemory; int m_a, m_g, m_Size; int Count() const { return m_Size; } const SndFile &operator[](int i) const { return ((const SndFile *)m_pMemory)[i]; } };
// stand-in for the CSoundParamsFull header patch (header_patch.md): operator= and the operator== loop form
struct CSoundParamsX : CSoundParamsFull
{
	CSoundParamsX &operator=(const CSoundParamsX &o)
	{
		m_channel = o.m_channel;
		m_f04 = o.m_f04; m_f08 = o.m_f08; m_f0c = o.m_f0c; m_f10 = o.m_f10; m_f14 = o.m_f14; m_f18 = o.m_f18;
		m_b1c = o.m_b1c; m_b1d = o.m_b1d;
		m_waves.sub_10130b30((const SElem8 *)o.m_waves.m_pMemory, o.m_waves.m_Size);
		m_sub.sub_10130860(o.m_sub);
		m_b48 = o.m_b48;
		for (unsigned i = 0; i < 0x20; i++) m_s49[i] = o.m_s49[i];
		for (unsigned j = 0; j < 0x20; j++) m_s69[j] = o.m_s69[j];
		for (unsigned k = 0; k < 0x20; k++) m_s89[k] = o.m_s89[k];
		for (unsigned l = 0; l < 0x20; l++) m_sa9[l] = o.m_sa9[l];
		return *this;
	}
	bool operator==(const CSoundParamsX &other) const
	{
		if (this == &other)
			return true;
		if (m_channel != other.m_channel) return false;
		if (m_f04 != other.m_f04) return false;
		if (m_f08 != other.m_f08) return false;
		if (m_f0c != other.m_f0c) return false;
		if (m_f10 != other.m_f10) return false;
		if (m_f14 != other.m_f14) return false;
		if (m_f18 != other.m_f18) return false;
		if (_strcmpi(m_s69, other.m_s69)) return false;
		if (_strcmpi(m_s49, other.m_s49)) return false;
		if (_strcmpi(m_sa9, other.m_sa9)) return false;
		if (_strcmpi(m_s89, other.m_s89)) return false;
		if (m_b1c != other.m_b1c) return false;
		if (m_b1d != other.m_b1d) return false;
		if (((const SndVec &)m_waves).Count() != ((const SndVec &)other.m_waves).Count()) return false;
		int c = ((const SndVec &)m_waves).Count();
		for (int i = 0; i < c; i++)
		{
			if (((const SndVec &)m_waves)[i].symbol != ((const SndVec &)other.m_waves)[i].symbol)
				return false;
		}
		return true;
	}
};
struct CSoundRecordX
{
	char m_pad00[4];
	int m_nScript;
	CSoundParamsX m_params;
};
char CSoundEmitterSystemBase::sub_1012e510(int index)
{
	return index >= 0 && index < m_i64;
}

// TARGET: CSoundEmitterSystemBase::sub_10130570
void CSoundEmitterSystemBase::sub_10130570(const char *soundname, const CSoundParamsFull &params)
{
	int idx = sub_1012e3f0(soundname);
	if (!sub_1012e510(idx))
	{
		DevMsg("Can't UpdateSoundParameters %s, no such sound\n", soundname);
		return;
	}
	CSoundRecordX *entry = (CSoundRecordX *)((char *)m_i54 + 0x14 + idx * 0xe8);
	if (entry->m_params == (const CSoundParamsX &)params)
		return;
	entry->m_params = (const CSoundParamsX &)params;
	*((char *)m_i9c + entry->m_nScript * 0x82) = 1;
}
// END FUNCTION
