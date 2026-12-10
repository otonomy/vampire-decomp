// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1012b600 size=0x5
#include "CEntitySaveRestoreBlockHandler.h"
class CSaveRestoreData;
struct CSRHandlerView
{
	bool sub_1012b3f0(CSaveRestoreData *pSaveData);
};
bool CEntitySaveRestoreBlockHandler::vfunc1(CUnknown101a2c30 *p)
{
	return ((CSRHandlerView *)this)->sub_1012b3f0((CSaveRestoreData *)p);
}
// END FUNCTION
