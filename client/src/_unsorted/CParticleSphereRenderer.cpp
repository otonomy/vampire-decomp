// Matched functions only. Written by pcdecomp; change it through pcdecomp.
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
