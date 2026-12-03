// CPanelMetaClassMgrImp: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor; nothing else yet
// the destructor is slot 4 of its vtable; the virtual functions before it are not declared yet
#pragma once
#include "IPanelMetaClassMgr.h"
#include "utlrbtree.h"
#include "CUnknown1024b370.h"

// CUtlDict<T, unsigned short> of the 2003 tree: a tree of {symbol, T} nodes and the symbol table
template <class T>
struct CPanelDict
{
	struct Elem_t
	{
		CUnknown1024b370Symbol m_Key;
		T m_Data;
		Elem_t() : m_Key(0xffff) {}
	};
	typedef CUtlRBTree<Elem_t, unsigned short> Tree_t;
	Tree_t m_Elements;
	CUnknown1024b370 m_SymbolTable;

	// the lessfunc is a parameter: the game's DictLessFunc instantiations are the placeholders sub_10110f70 /
	// sub_10110f90 / sub_101111f0
	CPanelDict(typename Tree_t::LessFunc_t lessfunc, bool caseInsensitive = true, int growSize = 0, int initSize = 0)
		: m_Elements(growSize, initSize, lessfunc), m_SymbolTable(growSize, initSize, caseInsensitive) {}
	~CPanelDict() { m_SymbolTable.sub_1013d330(); }

	T &operator[](unsigned short i) { return m_Elements.Element(i).m_Data; }
	static unsigned short InvalidIndex() { return CUtlRBTree<Elem_t, unsigned short>::InvalidIndex(); }
	unsigned short Find(const char *pName)
	{
		Elem_t search;
		search.m_Key = m_SymbolTable.sub_1013d520(pName);
		return m_Elements.Find(search);
	}
	// CUtlDict<T, I>::Insert of the 2003 tree
	unsigned short Insert(const char *pName, const T &element)
	{
		Elem_t elem;
		elem.m_Key = m_SymbolTable.sub_1013d520(pName);
		unsigned short idx = m_Elements.Insert(elem);
		m_Elements[idx].m_Data = element;
		return idx;
	}
};

struct MetaClassDict_t
{
	unsigned short m_KeyValueIndex;
	unsigned short m_TypeIndex;
	class CKeyValuesX *m_pKeyValues;
};

class CPanelMetaClassMgrImp : public IPanelMetaClassMgr
{
public:
	virtual void vfunc0(const char *pFileName);	// LoadMetaClassDefinitionFile
	virtual void vfunc1();
	virtual vgui2::Panel *vfunc2(const char *pMetaClassName, int sortorder, void *pInitData, vgui2::Panel *pParent, const char *pChainName);
	virtual void vfunc3();
	virtual ~CPanelMetaClassMgrImp();
	CPanelMetaClassMgrImp();	// 0x10110500
	CPanelDict<void *> m_PanelTypeDict;	// 0x04
	CPanelDict<MetaClassDict_t> m_MetaClassDict;	// 0x48
	CPanelDict<class CKeyValuesX *> m_MetaClassKeyValues;	// 0x8c
	void sub_101106a0(const char *pName, void *pElement);
	bool sub_101107c0(const char *pFileName, const char *pName, class CKeyValuesX *pKeyValues, int keyValueIdx);
	bool sub_10110ab0(const char *pFileName, class CKeyValuesX *pKeyValues, int keyValueIdx);
};
