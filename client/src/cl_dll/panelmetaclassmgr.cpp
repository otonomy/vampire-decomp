// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 17 blocks
#include "client.h"

// FUNCTION: 0x10110290 size=0x9d
#include "CKeyValuesX.h"
extern "C" int sscanf(const char *, const char *, ...);
extern "C" __declspec(dllimport) void Warning(const char *, ...);
int sub_100cd100();
int sub_100cd0f0();
bool sub_10110290( CKeyValuesX *pValues, const char* pFieldName, int& x, int& y )
{
	x = y = 0;
	const char *pCoordString = pValues->sub_10128590( pFieldName, "0 0" );
	if ( !pCoordString || !pCoordString[ 0 ] )
		return false;
	int scanned;
	scanned = sscanf( pCoordString, "%i %i", &x, &y );
	if ( scanned != 2 )
	{
		Warning( "Couldn't scan 2d coordinate values from %s\n", pCoordString );
		return false;
	}
	x = ( x * ( ( float )sub_100cd100() / 640.0 ) );
	y = ( y * ( ( float )sub_100cd0f0() / 480.0 ) );
	return true;
}
// END FUNCTION

// FUNCTION: 0x10110330 size=0xf9
#include "CKeyValuesX.h"
extern "C" int sscanf(const char *, const char *, ...);
extern "C" __declspec(dllimport) void Warning(const char *, ...);
int sub_100cd100();
int sub_100cd0f0();
bool sub_10110330( CKeyValuesX *pValues, const char* pFieldName, int& x, int& y, int& w, int& h )
{
	x = y = w = h = 0;
	const char *pRectString = pValues->sub_10128590( pFieldName, "0 0 0 0" );
	if ( !pRectString || !pRectString[ 0 ] )
		return false;
	int scanned;
	scanned = sscanf( pRectString, "%i %i %i %i", &x, &y, &w, &h );
	if ( scanned != 4 )
	{
		Warning( "Couldn't scan rectangle values from %s\n", pRectString );
		return false;
	}
	x = ( x * ( ( float )sub_100cd100() / 640.0 ) );
	y = ( y * ( ( float )sub_100cd0f0() / 480.0 ) );
	w = ( w * ( ( float )sub_100cd100() / 640.0 ) );
	h = ( h * ( ( float )sub_100cd0f0() / 480.0 ) );
	return true;
}
// END FUNCTION

// FUNCTION: 0x10110430 size=0x9
struct CUnknown10110430 { void * sub_10110430(); };
void * CUnknown10110430::sub_10110430()
{
    *(int *)this = 0;
    return this;
}
// END FUNCTION

// FUNCTION: 0x10110450 size=0x2b
namespace lifted {
int sub_101104b0();
struct V { virtual void u0(); virtual void u1(); virtual int f2(int, int, int, int, int); };
}
struct CUnknown10110450 { int sub_10110450(int, int, int, int); };
int CUnknown10110450::sub_10110450(int a0, int a1, int a2, int a3)
{
    *(int *)this = ((lifted::V *)(lifted::sub_101104b0()))->f2(a0, a2, a3, a1, 0);
    return *(int *)this;
}
// END FUNCTION

// FUNCTION: 0x10110480 size=0x1f
namespace lifted {
int sub_101104b0();
struct V { virtual void u0(); virtual void u1(); virtual void u2(); virtual int f3(int); };
}
struct CUnknown10110480 { void sub_10110480(); };
void CUnknown10110480::sub_10110480()
{
    if ((*(int *)this) != 0) {
        int t0 = ((lifted::V *)(lifted::sub_101104b0()))->f3(*(int *)this);
        *(int *)this = 0;
    }
}
// END FUNCTION

// FUNCTION: 0x101104a0 size=0x3
struct CUnknown101104a0 { int sub_101104a0(); };
int CUnknown101104a0::sub_101104a0()
{
    return *(int *)this;
}
// END FUNCTION

// FUNCTION: 0x101104b0 size=0x33
namespace lifted {
extern char g_101104f0;
extern char g_104dfe48;
extern char g_104dff18;
struct C10110500 { int sub_10110500(); };
int sub_101d0df5(int);
}
int sub_101104b0()
{
    if ((1 & lifted::g_104dff18) == 0) {
        lifted::g_104dff18 = (char)(lifted::g_104dff18 | 1);
        ((lifted::C10110500 *)((int)&lifted::g_104dfe48))->sub_10110500();
        lifted::sub_101d0df5((int)&lifted::g_101104f0);
    }
    return (int)&lifted::g_104dfe48;
}
// END FUNCTION

// FUNCTION: 0x10110500 size=0xd3
#include "CPanelMetaClassMgrImp.h"

bool sub_10110f70(const unsigned short *, const unsigned short *);
bool sub_10110f90(const unsigned short *, const unsigned short *);
bool sub_101111f0(const unsigned short *, const unsigned short *);

// TARGET: CPanelMetaClassMgrImp::CPanelMetaClassMgrImp
CPanelMetaClassMgrImp::CPanelMetaClassMgrImp()
	: m_PanelTypeDict((CPanelDict<void *>::Tree_t::LessFunc_t)sub_10110f70, true, 0, 32),
	  m_MetaClassDict((CPanelDict<MetaClassDict_t>::Tree_t::LessFunc_t)sub_10110f90),
	  m_MetaClassKeyValues((CPanelDict<class CKeyValuesX *>::Tree_t::LessFunc_t)sub_101111f0)
{
}
// END FUNCTION

// FUNCTION: 0x101105e0 size=0x1e
#include "CPanelMetaClassMgrImp.h"

// VC6 writes CPanelMetaClassMgrImp's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CPanelMetaClassMgrImp *pcd_emit_101105e0(const CPanelMetaClassMgrImp &other) { return new CPanelMetaClassMgrImp(other); }

// TARGET: ??_GCPanelMetaClassMgrImp@@UAEPAXI@Z
// END FUNCTION

// FUNCTION: 0x10110600 size=0x91
#include "CPanelMetaClassMgrImp.h"

// the three dicts' destructors free their symbol tables and tree memory (CPanelDict::~CPanelDict, then the members)
CPanelMetaClassMgrImp::~CPanelMetaClassMgrImp()
{
}
// END FUNCTION

// FUNCTION: 0x101106a0 size=0x120
#include "CPanelMetaClassMgrImp.h"
#include "CUtlRBTree16.h"
#include "CUnknown1024b370.h"
#include "Tier1.h"
#include <string.h>
#include <malloc.h>
#pragma intrinsic(strlen)
struct DictElem
{
	CUnknown1024b370Symbol sym;
	int value;
	static void *operator new(unsigned int, void *p) { return p; }
};
struct CMetaDict : public CUtlRBTree16
{
	CUnknown1024b370 m_Symbols;
};
void CPanelMetaClassMgrImp::sub_101106a0(const char *pName, void *pElement)
{
	int len = strlen(pName) + 1;
	char *tmp = (char *)alloca(len);
	g_101e3188(tmp, pName, len);
	g_101e31e0(tmp, len);
	CMetaDict *d = (CMetaDict *)((char *)this + 4);
	DictElem key;
	key.sym = CUnknown1024b370Symbol(0xffff);
	key.sym = d->m_Symbols.sub_1013d520(tmp);
	unsigned short current = d->m_Root;
	unsigned short parent = 0xffff;
	bool leftchild = false;
	while (current != 0xffff)
	{
		parent = current;
		if (d->m_LessFunc(&key, &d->m_pElements[current].m_Data))
		{
			leftchild = true;
			current = d->sub_10112720(current).m_Left;
		}
		else
		{
			leftchild = false;
			current = d->sub_10112720(current).m_Right;
		}
	}
	unsigned short i = d->sub_10112270();
	d->sub_10112390(i, parent, leftchild);
	d->m_NumElements++;
	new (&d->m_pElements[i].m_Data) DictElem(key);
	((DictElem *)&d->m_pElements[i].m_Data)->value = (int)pElement;
}
// END FUNCTION

// FUNCTION: 0x101107c0 size=0x2ed
#include "CPanelMetaClassMgrImp.h"
#include "CKeyValuesX.h"
extern "C" __declspec(dllimport) void __cdecl Warning(const char *, ...);

// TARGET: CPanelMetaClassMgrImp::sub_101107c0
bool CPanelMetaClassMgrImp::sub_101107c0(const char *pFileName, const char *pName, CKeyValuesX *pKeyValues, int keyValueIdx)
{
	if (m_MetaClassDict.Find(pName) != m_MetaClassDict.InvalidIndex())
	{
		Warning("Meta class %s duplicately defined (file %s)\n", pName, pFileName);
		return false;
	}

	const char *pPanelType = pKeyValues->sub_10128590("type", "");
	if (!pPanelType || !pPanelType[0])
	{
		Warning("Unable to find type of meta class %s in file %s\n", pName, pFileName);
		return false;
	}

	unsigned short i = m_PanelTypeDict.Find(pPanelType);
	if (i == m_PanelTypeDict.InvalidIndex())
	{
		Warning("Type %s of meta class %s undefined!\n", pPanelType, pName);
		return false;
	}

	MetaClassDict_t element;
	element.m_KeyValueIndex = keyValueIdx;
	element.m_pKeyValues = pKeyValues;
	element.m_TypeIndex = i;
	m_MetaClassDict.Insert(pName, element);
	return true;
}
// END FUNCTION

// FUNCTION: 0x10110ab0 size=0x5d
#include "CPanelMetaClassMgrImp.h"
#include "CKeyValuesX.h"
extern "C" __declspec(dllimport) void Warning(const char *, ...);
bool CPanelMetaClassMgrImp::sub_10110ab0(const char *pFileName, CKeyValuesX *pKeyValues, int keyValueIdx)
{
	CKeyValuesX *pIter = pKeyValues->sub_101283a0();
	while (pIter)
	{
		if (!sub_101107c0(pFileName, pIter->sub_10127c70(), pIter, keyValueIdx))
		{
			Warning("MetaClass missing for %s\n", pIter->sub_10127c70());
		}
		pIter = pIter->sub_101283b0();
	}
	return true;
}
// END FUNCTION

// FUNCTION: 0x10110b10 size=0x26e
#include "CPanelMetaClassMgrImp.h"
#include "CUnknown10248a50.h"
#include "CUnknown1024b370.h"
#include "CKeyValuesX.h"
#include "CUtlRBTree16.h"
#include "CUtlRBTree20.h"
#include "FileSystemViews.h"
#include "engineclient.h"
#include "utlmemory.h"
extern "C" __declspec(dllimport) void Warning(const char *, ...);
void __cdecl operator delete(void *);

struct E101b6b60 { unsigned short a; unsigned short pad; int b; };
void sub_10112250(E101b6b60 *dst, const E101b6b60 *src);	// CopyConstruct of the key/value dict element
struct Tree_10111750 { void sub_10111750(unsigned short elem); };	// Unlink of the metaclass dict's tree
struct List_10111320 { void sub_10111320(unsigned short h); };	// FreeNode of the metaclass dict's tree

// the key/value dict (CUtlDict<KeyValues *, unsigned short>) at +0x8c, SDK 2003 layers, its out-of-line tree calls by the game's placeholders

struct KVTree_10110b10
{
	struct DictElement_t
	{
		CUnknown1024b370Symbol m_Name;
		CKeyValuesX *m_Data;
		DictElement_t() : m_Name(0xffff) {}
	};
	typedef CUtlRBTree16::Links_t Links_t;

	void *m_LessFunc;
	CUtlMemory<CUtlRBTree16::Node_t> m_Elements;
	unsigned short m_Root;
	unsigned short m_NumElements;
	unsigned short m_FirstFree;
	unsigned short m_TotalElements;

	static unsigned short InvalidIndex() { return 0xffff; }
	DictElement_t &Element(unsigned short i) { return *(DictElement_t *)m_Elements[i].m_Data; }
	DictElement_t &operator[](unsigned short i) { return Element(i); }
	Links_t &Links(unsigned short i) { return *(Links_t *)&m_Elements[i]; }
	void SetLeftChild(unsigned short i, unsigned short child) { Links(i).m_Left = child; }
	void SetRightChild(unsigned short i, unsigned short child) { Links(i).m_Right = child; }
	void FreeNode(unsigned short i)
	{
		Destruct(&Element(i));
		SetLeftChild(i, i);
		SetRightChild(i, m_FirstFree);
		m_FirstFree = i;
	}
	void RemoveAt(unsigned short elem)
	{
		if (elem != InvalidIndex())
		{
			((CUtlRBTree16 *)this)->sub_10111ee0(elem);
			FreeNode(elem);
			--m_NumElements;
		}
	}
	unsigned short Find(const DictElement_t &search) { return ((CUtlRBTree16 *)this)->sub_10111210(&search); }
	unsigned short Insert(const DictElement_t &insert)
	{
		unsigned short parent;
		bool leftchild;
		((CUtlRBTree16 *)this)->sub_10111dd0(&insert, parent, leftchild);
		unsigned short newNode = ((CUtlRBTree16 *)this)->sub_10111ae0(parent, leftchild);
		sub_10112250((E101b6b60 *)&Element(newNode), (const E101b6b60 *)&insert);
		return newNode;
	}
};

struct KVDict_10110b10
{
	typedef KVTree_10110b10::DictElement_t DictElement_t;
	KVTree_10110b10 m_Elements;
	CUnknown1024b370 m_SymbolTable;

	static unsigned short InvalidIndex() { return KVTree_10110b10::InvalidIndex(); }
	CKeyValuesX *&Element(unsigned short i) { return m_Elements[i].m_Data; }
	CKeyValuesX *&operator[](unsigned short i) { return Element(i); }
	unsigned short Find(const char *pName)
	{
		DictElement_t search;
		search.m_Name = m_SymbolTable.sub_1013d520(pName);
		return m_Elements.Find(search);
	}
	void RemoveAt(unsigned short elem) { m_Elements.RemoveAt(elem); }
	unsigned short Insert(const char *pName, CKeyValuesX *const &element)
	{
		DictElement_t elem;
		elem.m_Name = m_SymbolTable.sub_1013d520(pName);
		unsigned short idx = m_Elements.Insert(elem);
		m_Elements[idx].m_Data = element;
		return idx;
	}
};

// the metaclass dict (CUtlDict<MetaClassDict_t, unsigned short>) at +0x48
struct MetaDict_10110b10
{
	CUtlRBTree20 m_Elements;
	static unsigned short InvalidIndex() { return 0xffff; }
	MetaClassDict_t &operator[](unsigned short i) { return *(MetaClassDict_t *)(m_Elements.m_pElements[i].m_Data + 4); }
	unsigned short First()
	{
		unsigned short i = m_Elements.m_Root;
		while (m_Elements.sub_10112840(i).m_Left != InvalidIndex())
			i = m_Elements.sub_10112840(i).m_Left;
		return i;
	}
	unsigned short Next(unsigned short i) { return m_Elements.sub_10110fb0(i); }
	void RemoveAt(unsigned short elem)
	{
		if (elem != InvalidIndex())
		{
			((Tree_10111750 *)this)->sub_10111750(elem);
			((List_10111320 *)this)->sub_10111320(elem);
			--m_Elements.m_NumElements;
		}
	}
};

struct KeyValuesD : CUnknown10248a50
{
	KeyValuesD(const char *pszName) : CUnknown10248a50(pszName) {}
};
struct KeyValuesDel : CKeyValuesX	// KeyValues::deleteThis() { delete this; } with the destructor body out of line
{
	void sub_10127c60();
	~KeyValuesDel() { sub_10127c60(); }
	void deleteThis() { delete this; }
};

#define m_MetaClassDictX (*(MetaDict_10110b10 *)&m_MetaClassDict)
#define m_MetaClassKeyValuesX (*(KVDict_10110b10 *)&m_MetaClassKeyValues)

void CPanelMetaClassMgrImp::vfunc0(const char *pFileName)
{
	int i = m_MetaClassKeyValuesX.Find(pFileName);
	if (i != m_MetaClassKeyValuesX.InvalidIndex())
	{
		unsigned short j = m_MetaClassDictX.First();
		while (j != m_MetaClassDictX.InvalidIndex())
		{
			unsigned short next = m_MetaClassDictX.Next(j);
			if (m_MetaClassDictX[j].m_KeyValueIndex == i)
				m_MetaClassDictX.RemoveAt(j);
			j = next;
		}
		((KeyValuesDel *)m_MetaClassKeyValuesX[i])->deleteThis();
		m_MetaClassKeyValuesX.RemoveAt(i);
	}

	CKeyValuesX *pKeyValues = (CKeyValuesX *)new CUnknown10248a50(pFileName);
	int idx = m_MetaClassKeyValuesX.Insert(pFileName, pKeyValues);

	IFileSys *pFileSystem = (IFileSys *)filesystem;
	if (!((CUnknown10248a50 *)pKeyValues)->sub_10127c90(pFileName, pFileSystem, 0, true))
	{
		Warning("Couldn't find metaclass definition file %s\n", pFileName);
		((KeyValuesDel *)pKeyValues)->deleteThis();
		m_MetaClassKeyValuesX.RemoveAt(idx);
		return;
	}
	else
	{
		if (!sub_10110ab0(pFileName, pKeyValues, idx))
		{
			Warning("Detected one or more errors parsing %s\n", pFileName);
		}
	}
}
// END FUNCTION

// FUNCTION: 0x10110d80 size=0x166
#include "CPanelMetaClassMgrImp.h"
#include "CKeyValuesX.h"
#include "vgui2__Panel.h"

struct IPanelFactoryView_10110d80
{
	virtual vgui2::Panel *Create(const char *pMetaClassName, CKeyValuesX *pKeyValues, void *pInitData, vgui2::Panel *pParent);
};

void sub_10110ef0(CKeyValuesX *pKeyValues, const char *pChainName);

#define m_MetaClassDict (*(CPanelDict<MetaClassDict_t> *)((char *)this + 0x48))
#define m_PanelTypeDict (*(CPanelDict<void *> *)((char *)this + 0x04))

vgui2::Panel *CPanelMetaClassMgrImp::vfunc2(const char *pMetaClassName, int sortorder, void *pInitData, vgui2::Panel *pParent, const char *pChainName)
{
	int i = m_MetaClassDict.Find(pMetaClassName);
	if (i == m_MetaClassDict.InvalidIndex())
		return 0;

	MetaClassDict_t &metaClass = m_MetaClassDict[i];
	IPanelFactoryView_10110d80 *pFactory = (IPanelFactoryView_10110d80 *)m_PanelTypeDict[metaClass.m_TypeIndex];
	if (pChainName)
		sub_10110ef0(metaClass.m_pKeyValues, pChainName);
	vgui2::Panel *newPanel = pFactory->Create(pMetaClassName, metaClass.m_pKeyValues, pInitData, pParent);
	if (newPanel)
		newPanel->sub_101aa0a0(sortorder);
	return newPanel;
}
// END FUNCTION

// FUNCTION: 0x10110ef0 size=0x52
struct Node {
	Node *sub_10128350(const char *key, int a);
	void sub_10128260(Node *p);
	Node *sub_101283a0();
	Node *sub_101283b0();
};

// TARGET: sub_10110ef0
void sub_10110ef0(Node *node, const char *key)
{
	Node *found = node->sub_10128350(key, 0);
	if (found)
		node->sub_10128260(found);
	for (Node *p = node->sub_101283a0(); p; p = p->sub_101283b0()) {
		if (p->sub_101283a0())
			sub_10110ef0(p, key);
	}
}
// END FUNCTION

// FUNCTION: 0x10110f50 size=0x18
struct SubP { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(int a); };
void __stdcall sub_10110f50(SubP *p)
{
	if (p)
		p->v20(1);
}
// END FUNCTION
