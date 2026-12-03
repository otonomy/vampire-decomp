// CSoundEmitterSystem: CSoundEmitterSystemBase (+0) plus the game system CAutoGameSystem at +0xdc, as the game's RTTI
// has them (as in vampire.dll's CSoundEmitterSystem.h). Only units that define PCD_INITIALIZERS see CAutoGameSystem.
#pragma once
#include "CSoundEmitterSystemBase.h"
#include "GameSystemRoot.h"

#ifdef PCD_INITIALIZERS
// Both bases are built by their out-of-line constructors; the implicit destructor runs the game system's chain, then
// the sound emitter base's inline one (the scalar deleting destructor 0x1012ca50).
class CSoundEmitterSystem : public CSoundEmitterSystemBase, public CAutoGameSystem
{
public:
	CSoundEmitterSystem() {}
	virtual void LogMessage(const char *pszFormat, ...);	// slot 3: "(cl) <formatted text>" (0x1012c9e0)
	// CAutoGameSystem's slots 0..2, filled by the class's own functions
	virtual bool vfunc0(); virtual void vfunc1(); virtual void vfunc2();
};
#endif
