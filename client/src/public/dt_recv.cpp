// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 19 blocks
#include "client.h"

// FUNCTION: 0x100e1560 size=0x30
#include "RecvTable.h"

RecvProp::RecvProp()
{
	m_pVarName = 0;
	m_Offset = 0;
	m_RecvType = DPT_Int;
	m_Flags = 0;
	m_ProxyFn = 0;
	m_DataTableProxyFn = 0;
	m_pDataTable = 0;
	m_nElements = 1;
	m_ElementStride = -1;
	m_pArrayProp = 0;
	m_ArrayLengthProxy = 0;
	m_bInsideArray = false;
}
// END FUNCTION

// FUNCTION: 0x100e1590 size=0x12
#include "RecvTable.h"
RecvTable::RecvTable()
{
    Construct(0, 0, 0);
}
// END FUNCTION

// FUNCTION: 0x100e15b0 size=0x1f
#include "RecvTable.h"
RecvTable::RecvTable(RecvProp *pProps, int nProps, char *pNetTableName)
{
    Construct(pProps, nProps, pNetTableName);
}
// END FUNCTION

// FUNCTION: 0x100e15d0 size=0x1
void sub_100e15d0()
{
}
// END FUNCTION

// FUNCTION: 0x100e15e0 size=0x22
#include "RecvTable.h"
void RecvTable::Construct(RecvProp *pProps, int nProps, char *pNetTableName)
{
    m_pProps = pProps;
    m_nProps = nProps;
    m_pDecoder = 0;
    m_pNetTableName = pNetTableName;
    m_bInitialized = false;
    m_bInMainList = false;
}
// END FUNCTION

// FUNCTION: 0x100e1610 size=0x4d
#include "RecvTable.h"

RecvProp RecvPropFloat(char *pVarName, int offset, int sizeofVar, int flags, RecvVarProxyFn varProxy)
{
	RecvProp ret;

	ret.m_pVarName = pVarName;
	ret.m_Offset = offset;
	ret.m_RecvType = DPT_Float;
	ret.m_Flags = flags;
	ret.m_ProxyFn = varProxy;

	return ret;
}
// END FUNCTION

// FUNCTION: 0x100e1660 size=0x4d
#include "RecvTable.h"

RecvProp RecvPropVector(char *pVarName, int offset, int sizeofVar, int flags, RecvVarProxyFn varProxy)
{
	RecvProp ret;

	ret.m_pVarName = pVarName;
	ret.m_Offset = offset;
	ret.m_RecvType = DPT_Vector;
	ret.m_Flags = flags;
	ret.m_ProxyFn = varProxy;

	return ret;
}
// END FUNCTION

// FUNCTION: 0x100e16b0 size=0x75
#include "RecvTable.h"

RecvProp RecvPropInt(char *pVarName, int offset, int sizeofVar, int flags, RecvVarProxyFn varProxy)
{
	RecvProp ret;

	// no proxy given: the one for the variable's size
	if (varProxy == 0)
	{
		if (sizeofVar == 1)
			varProxy = RecvProxy_Int32ToInt8;
		else if (sizeofVar == 2)
			varProxy = RecvProxy_Int32ToInt16;
		else if (sizeofVar == 4)
			varProxy = RecvProxy_Int32ToInt32;
		else
			varProxy = RecvProxy_Int32ToInt8;	// the safest one
	}

	ret.m_pVarName = pVarName;
	ret.m_Offset = offset;
	ret.m_RecvType = DPT_Int;
	ret.m_Flags = flags;
	ret.m_ProxyFn = varProxy;

	return ret;
}
// END FUNCTION

// FUNCTION: 0x100e1730 size=0x55
#include "RecvTable.h"

RecvProp RecvPropString(char *pVarName, int offset, int bufferSize, int flags, RecvVarProxyFn varProxy)
{
	RecvProp ret;

	ret.m_pVarName = pVarName;
	ret.m_Offset = offset;
	ret.m_RecvType = DPT_String;
	ret.m_Flags = flags;
	ret.m_StringBufferSize = bufferSize;
	ret.m_ProxyFn = varProxy;

	return ret;
}
// END FUNCTION

// FUNCTION: 0x100e1790 size=0x55
#include "RecvTable.h"

RecvProp RecvPropDataTable(char *pVarName, int offset, int flags, RecvTable *pTable,
							DataTableRecvVarProxyFn varProxy)
{
	RecvProp ret;

	ret.m_pVarName = pVarName;
	ret.m_Offset = offset;
	ret.m_RecvType = DPT_DataTable;
	ret.m_Flags = flags;
	ret.m_DataTableProxyFn = varProxy;
	ret.m_pDataTable = pTable;

	return ret;
}
// END FUNCTION

// FUNCTION: 0x100e17f0 size=0x4d
#include "RecvTable.h"

RecvProp InternalRecvPropArray(const int elementCount, const int elementStride, char *pName,
								ArrayLengthRecvProxyFn proxy)
{
	RecvProp ret;

	ret.m_RecvType = DPT_Array;
	ret.m_nElements = elementCount;
	ret.m_ElementStride = elementStride;
	ret.m_pVarName = pName;
	ret.m_ArrayLengthProxy = proxy;

	return ret;
}
// END FUNCTION

// FUNCTION: 0x100e1840 size=0xe
int sub_100e1840(int a0, int a1, int a2)
{
    *(int *)((char *)a2) = *(int *)((char *)a0 + 4);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100e1850 size=0x1a
#include "RecvTable.h"

void RecvProxy_VectorToVector(const CRecvProxyData *pData, void *pStruct, void *pOut)
{
	const float *v = pData->m_Value.m_Vector;

	((float *)pOut)[0] = v[0];
	((float *)pOut)[1] = v[1];
	((float *)pOut)[2] = v[2];
}
// END FUNCTION

// FUNCTION: 0x100e1870 size=0xe
int sub_100e1870(int a0, int a1, int a2)
{
    *(char *)((char *)a2) = *(char *)((char *)a0 + 4);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100e1880 size=0x10
int sub_100e1880(int a0, int a1, int a2)
{
    *(short *)((char *)a2) = *(short *)((char *)a0 + 4);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100e1890 size=0xe
int sub_100e1890(int a0, int a1, int a2)
{
    *(int *)((char *)a2) = *(int *)((char *)a0 + 4);
    return a0;
}
// END FUNCTION

// FUNCTION: 0x100e18a0 size=0x39
#include "RecvTable.h"

void RecvProxy_StringToString(const CRecvProxyData *pData, void *pStruct, void *pOut)
{
	char *pStrOut = (char *)pOut;
	if (pData->m_pRecvProp->m_StringBufferSize <= 0)
	{
		return;
	}

	for (int i = 0; i < pData->m_pRecvProp->m_StringBufferSize; i++)
	{
		pStrOut[i] = pData->m_Value.m_pString[i];
		if (pStrOut[i] == 0)
			break;
	}

	pStrOut[pData->m_pRecvProp->m_StringBufferSize - 1] = 0;
}
// END FUNCTION

// FUNCTION: 0x100e18e0 size=0xb
int sub_100e18e0(int a0, int a1)
{
    *(int *)((char *)a0) = a1;
    return a1;
}
// END FUNCTION

// FUNCTION: 0x100e18f0 size=0xd
int sub_100e18f0(int a0, int a1)
{
    *(int *)((char *)a0) = *(int *)((char *)a1);
    return a1;
}
// END FUNCTION
