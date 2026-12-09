// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 4 blocks
#include "client.h"

// FUNCTION: 0x100680c0 size=0x59
#include "CUnknown10249fc0.h"
struct CActivityEntry { int pad[1]; unsigned short m_act; };
CActivityEntry *sub_10068120(const char *name);
CActivityEntry *sub_10068160(const char *name);
void sub_10067fc0(const char *a, const char *b, int c);
__declspec(dllimport) void Warning(const char *fmt, ...);
extern CUnknown10249fc0 g_103ef0c8;
bool sub_100680c0(const char *a, const char *b)
{
	CActivityEntry *p = sub_10068120(a);
	if (p == 0)
		p = sub_10068160(b);
	if (p != 0) {
		Warning("***\nShared activity collision! %s<->%s\n***\n", a, g_103ef0c8.sub_101390c0(p->m_act));
		return false;
	} else {
		sub_10067fc0(a, b, 0);
		return true;
	}
}
// END FUNCTION

// FUNCTION: 0x10068120 size=0x3f
struct CActivityTable
{
	int sub_10138cb0(const char *pszName);	// the index of the name, -1 when there is none (stub 0x1000cc2a)
};

struct CActivityEntry
{
	int m_n00;
	int m_n04;
};

extern CActivityTable g_103ef0c8;
extern CActivityEntry *g_104770f8;
extern char g_10288bf0[];
typedef void (*FnDevWarning)(int level, const char *pszFormat, ...);
extern FnDevWarning g_101e3120;

// TARGET: sub_10068120
CActivityEntry *sub_10068120(const char *pszName)
{
	int iIndex = g_103ef0c8.sub_10138cb0(pszName);
	if (iIndex < 0) {
		return 0;
	}
	if (iIndex >= 0x118d) {
		g_101e3120(1, g_10288bf0, pszName);
		return 0;
	}
	return &g_104770f8[iIndex];
}
// END FUNCTION

// FUNCTION: 0x10068160 size=0x2a
struct CUnknown10412470Ent
{
    int key;
    int value;
};

extern int g_10477104;
extern CUnknown10412470Ent *g_104770f8;

// TARGET: sub_10068160
CUnknown10412470Ent *sub_10068160(int key)
{
    int i;
    for (i = 0; i < g_10477104; i++) {
        if (g_104770f8[i].key == key)
            return &g_104770f8[i];
    }
    return 0;
}
// END FUNCTION

// FUNCTION: 0x10068190 size=0x42
struct CActivityEntry { int m_nActivity; short m_nIndex; char m_bShared; };
struct ActEntry;
CActivityEntry *sub_10068120(const char *);
ActEntry *sub_10067fc0(const char *, int, bool);
extern int g_10477168;
extern "C" __declspec(dllimport) void __cdecl Warning(const char *, ...);
// TARGET: sub_10068190
int sub_10068190(const char *pszActivityName)
{
	CActivityEntry *pEntry = sub_10068120(pszActivityName);
	if (pEntry)
	{
		if (!pEntry->m_bShared)
		{
			Warning("***\nShared<->Private Activity collision!\n***\n");
			return -1;
		}
	}
	else
		pEntry = (CActivityEntry *)sub_10067fc0(pszActivityName, g_10477168 + 1, true);
	return pEntry->m_nActivity;
}
// END FUNCTION
