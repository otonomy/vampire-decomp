// Matched functions only. Written by pcdecomp; change it through pcdecomp.
// placement guessed: the reference trees' project files list this file; 2 blocks
#include "client.h"

// FUNCTION: 0x1004a820 size=0x3a
#include "CParticleSphereRenderer.h"
#include <string.h>
// TARGET: CParticleSphereRenderer::CParticleSphereRenderer
CParticleSphereRenderer::CParticleSphereRenderer()
{
	// Initialize the lights.
	for( int i=0; i < NUM_TOTAL_LIGHTS; i++ )
	{
		m_Lights[i].m_flIntensity = 0;
		m_Lights[i].m_vColor.Init( 0, 0, 0 );
		m_Lights[i].m_vPos.Init( 0, 0, 0 );
	}

	memset( m_cDirLightColor, 0, sizeof(m_cDirLightColor) );
	m_bUsingPixelShaders = false;
	m_CommonDirLight = -1;
}
// END FUNCTION

// FUNCTION: 0x1004a860 size=0x47
#include "CParticleSphereRenderer.h"
struct IMaterialVar_ {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual int GetIntValue();
};
struct IMaterial {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual IMaterialVar_ *FindVar(const char *name, bool *found, bool complain);
};
void CParticleSphereRenderer::sub_1004a860(IMaterial *pMaterial)
{
	bool bFound = false;
	IMaterialVar_ *pVar = pMaterial->FindVar("$USINGPIXELSHADER", &bFound, true);
	if (bFound && pVar && pVar->GetIntValue())
		m_bUsingPixelShaders = true;
	else
		m_bUsingPixelShaders = false;
}
// END FUNCTION
