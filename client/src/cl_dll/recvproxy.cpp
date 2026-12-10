// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 5 blocks
#include "client.h"

// FUNCTION: 0x10127720 size=0x41
#include "RecvTable.h"
void sub_10127680(const char *, void *, void *, int);
// TARGET: RecvProxy_IntToEHandle
void RecvProxy_IntToEHandle(const CRecvProxyData *pData, void *pStruct, void *pOut)
{
	if (pData->m_Value.m_Int != 0x7ff)
		sub_10127680(pData->m_pRecvProp->m_pVarName, pStruct, pOut, pData->m_Value.m_Int);
	else
		sub_10127680(pData->m_pRecvProp->m_pVarName, pStruct, pOut, -1);
}
// END FUNCTION

// FUNCTION: 0x10127770 size=0x28
#include "RecvTable.h"

RecvProp RecvPropEHandle(char *pVarName, int offset, int sizeofVar)
{
	return RecvPropInt(pVarName, offset, sizeofVar, 0, RecvProxy_IntToEHandle);
}
// END FUNCTION

// FUNCTION: 0x101277a0 size=0x5
namespace lifted {
int sub_10127720();
}
int sub_101277a0()
{
    return lifted::sub_10127720();
}
// END FUNCTION

// FUNCTION: 0x101277b0 size=0x28
#include "RecvTable.h"

RecvProp RecvPropTime(char *pVarName, int offset, int sizeofVar)
{
	return RecvPropFloat(pVarName, offset, sizeofVar);
}
// END FUNCTION

// FUNCTION: 0x101277e0 size=0x28
#include "RecvTable.h"

int sub_10127810(int, int, int);

RecvProp RecvPropPredictableId(char *pVarName, int offset, int sizeofVar)
{
	return RecvPropInt(pVarName, offset, sizeofVar, 0, (RecvVarProxyFn)sub_10127810);
}
// END FUNCTION
