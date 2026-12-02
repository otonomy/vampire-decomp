#pragma once
#include "Vector.h"
struct IMaterial;
class CParticleSphereRenderer {
public:
	class CLightInfo
	{
	public:
		Vector	m_vPos;
		Vector	m_vColor;	// 0-1
		float	m_flIntensity;
	};
	enum
	{
		NUM_AMBIENT_LIGHTS = 2,
		NUM_TOTAL_LIGHTS = NUM_AMBIENT_LIGHTS + 1
	};
	CParticleSphereRenderer();
	void sub_1004a860(IMaterial *pMaterial);	// the SDK's Init(IMaterial *)
	CLightInfo		m_Lights[NUM_TOTAL_LIGHTS];	// 0x00
	int				m_CommonDirLight;		// 0x54
	unsigned char	m_cDirLightColor[4];		// 0x58
	bool			m_bUsingPixelShaders;		// 0x5c
};
