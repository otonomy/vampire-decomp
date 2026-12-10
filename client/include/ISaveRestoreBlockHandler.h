// ISaveRestoreBlockHandler.h: Source's save/restore block interfaces (public/isaverestore.h), the bases of the
// block handlers in the game's RTTI (CEntitySaveRestoreBlockHandler -> ISaveRestoreBlockHandler, CSaveRestoreBlockSet
// -> ISaveRestoreBlockSet -> ISaveRestoreBlockHandler). Declared: slot 0; the other slots are not modelled yet.
// The game has no vtable of either (the derived constructors' stores replace theirs).
#pragma once

class ISaveRestoreBlockHandler
{
public:
	virtual const char *GetBlockName() = 0;
};

class ISaveRestoreBlockSet : public ISaveRestoreBlockHandler
{
};
