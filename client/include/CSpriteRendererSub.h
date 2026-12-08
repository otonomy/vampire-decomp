// CSpriteRendererSub: the first 0x18 bytes of C_SpriteRenderer (hand-made guess: the member whose constructor is
// 0x100c2450, called on C_Sprite + 0x410 by C_FireSmoke::C_FireSmoke before C_SpriteRenderer's inline body stores -1).
#pragma once

class CSpriteRendererSub
{
public:
	CSpriteRendererSub();
	float m_flBrightness;	// 0x00: GlowBlend eases it towards the visible brightness
	float m_flTime;	// 0x04: time of the last blend
	float m_flVisible;	// 0x08: visible fraction (pixels rendered / area)
	int m_nFrame;	// 0x0c: frame of the last occlusion query
	float m_flArea;	// 0x10: the query's screen area (1.0f from the constructor)
	unsigned short m_hQuery;	// 0x14: occlusion query handle (0xffff = none)
	unsigned short m_pad16;
};
