// CUnknown1014f1d0: constructor 0x1014f1d0 (stores its argument at +0, zeroes +0xc, -1 at +0x10), destructor 0x1014f1f0;
// the static at 0x10680f80 is the default entry returned when a key list lookup fails
#pragma once

class CUnknown1014f1d0
{
public:
	CUnknown1014f1d0(int n);
	~CUnknown1014f1d0();
	int m_unk00; int m_unk04; int m_unk08; int m_unk0c; int m_unk10;
	int sub_1014f300();
	void sub_1014f200(void *pNode);
};
