// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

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

// FUNCTION: 0x10110f50 size=0x18
struct SubP { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(int a); };
void __stdcall sub_10110f50(SubP *p)
{
	if (p)
		p->v20(1);
}
// END FUNCTION
