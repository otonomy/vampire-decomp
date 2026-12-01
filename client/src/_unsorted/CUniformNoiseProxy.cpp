// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1010d590 size=0x58
#include "CUniformNoiseProxy.h"
bool CUniformNoiseProxy::vfunc0(void *pMaterial, void *pKeyValues)
{
	if (!CResultProxy::vfunc0(pMaterial, pKeyValues))
		return false;
	if (!m_InputMin.sub_100e3140(pMaterial, pKeyValues, "minVal", 0.0f))
		return false;
	return m_InputMax.sub_100e3140(pMaterial, pKeyValues, "maxVal", 1.0f) ? true : false;
}
// END FUNCTION

// FUNCTION: 0x1010d5f0 size=0x3c
#include "engineclient.h"
#include "CUniformNoiseProxy.h"


// TARGET: CUniformNoiseProxy::vfunc1
void CUniformNoiseProxy::vfunc1(int)
{
	sub_100e33c0(enginerandom->RandomFloat(m_InputMin.sub_100e3270(), m_InputMax.sub_100e3270()));
}
// END FUNCTION

// FUNCTION: 0x1010d690 size=0x1e
#include "CUniformNoiseProxy.h"

// VC6 writes CUniformNoiseProxy's scalar deleting destructor where it emits the class's vtable; `new` in a function
// nothing calls makes it emit both here
CUniformNoiseProxy *pcd_emit_1010d690() { return new CUniformNoiseProxy; }

// TARGET: ??_GCUniformNoiseProxy@@UAEPAXI@Z
// END FUNCTION
