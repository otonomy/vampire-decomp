// the SDK's CTextureReference (materialsystem helper): one ITexture *; its constructor body is 0x100cd290
#pragma once

class CTextureReference
{
public:
	CTextureReference() { sub_100cd290(); }
	~CTextureReference() { sub_100cd2a0(); }
	void *sub_100cd290();	// stores 0, returns this
	void sub_100cd2a0();	// Shutdown: releases the texture
	void *m_pTexture;	// ITexture *
};
