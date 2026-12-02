#pragma once
// Record of a client string/stat table (constructed with an id), the sibling of CUnknown10150220
// without the heap block. 0x10150700 is its constructor, 0x10150720 its (empty) destructor.
class CUnknown10150700
{
public:
	CUnknown10150700(int nId);
	~CUnknown10150700();
	bool sub_10150730(struct IObj102038e0 *kv);	// loads InternalName, the excluded / required flag lists from a key group

	int m_nId;           // +0x00
	int m_unk04;         // +0x04
	const char *m_psz08; // +0x08
	int m_unk0c;         // +0x0c
	int m_unk10;         // +0x10
};
