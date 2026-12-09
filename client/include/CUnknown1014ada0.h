// CVFeat (the game's RTTI name; was CUnknown1014ada0): constructor 0x1014ada0 (stores its argument at +0 and +0x10, zeroes the buffers), destructor
// 0x1014add0 (frees the three buffers at +0x20, +0x28, +0x30); size 0x34 from the static at 0x10680f40
#pragma once

class CVFeat
{
public:
	CVFeat(int n);
	~CVFeat();
	int sub_1014b590(class C_BasePlayer *pPlayer);
	int sub_1014b3b0(class C_BasePlayer *pPlayer);
	int sub_1014b200(class C_BasePlayer *pPlayer);
	int m_unk00; int m_unk04; int m_unk08; int m_unk0c; int m_unk10; int m_unk14; int m_unk18; int m_unk1c;
	int m_unk20; int m_unk24; int m_unk28; int m_unk2c; int m_unk30; int m_unk34; int m_unk38;
};
