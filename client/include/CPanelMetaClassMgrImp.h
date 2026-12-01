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
	CUtlRBTree<Elem_t, unsigned short> m_Elements;
	CUnknown1024b370 m_SymbolTable;

	T &operator[](unsigned short i) { return m_Elements.Element(i).m_Data; }
	static unsigned short InvalidIndex() { return CUtlRBTree<Elem_t, unsigned short>::InvalidIndex(); }
	unsigned short Find(const char *pName)
	{
		Elem_t search;
		search.m_Key = m_SymbolTable.sub_1013d520(pName);
		return m_Elements.Find(search);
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
	virtual void vfunc0();
	virtual void vfunc1();
	virtual vgui2::Panel *vfunc2(const char *pMetaClassName, int sortorder, void *pInitData, vgui2::Panel *pParent, const char *pChainName);
	virtual void vfunc3();
	virtual ~CPanelMetaClassMgrImp();
	void sub_101106a0(const char *pName, void *pElement);
	bool sub_101107c0(const char *pFileName, const char *pName, class CKeyValuesX *pKeyValues, int keyValueIdx);
	bool sub_10110ab0(const char *pFileName, class CKeyValuesX *pKeyValues, int keyValueIdx);
};
