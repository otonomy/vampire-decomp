// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 1 block
#include "client.h"

// FUNCTION: 0x10106d40 size=0x9b
#include "ScopeTrace.h"
extern char g_102de300[];
extern "C" __declspec(dllimport) void *__stdcall LoadLibraryA(const char *);
extern "C" __declspec(dllimport) int Q_snprintf(char *, int, const char *, ...);

void *sub_10106d40(const char *name)
{
    char buf[512];
    g_ScopeTraceStack[g_ScopeTraceStackDepth].name = "Sys_LoadModule";
    g_ScopeTraceStack[g_ScopeTraceStackDepth].entity = g_102de300;
    g_ScopeTraceStack[g_ScopeTraceStackDepth].extra = g_102de300;
    (g_ScopeTraceStackDepth)++;
    void *h = LoadLibraryA(name);
    if (!h) {
        Q_snprintf(buf, 512, "%s.dll", name);
        h = LoadLibraryA(buf);
    }
    (g_ScopeTraceStackDepth)--;
    return h;
}
// END FUNCTION
