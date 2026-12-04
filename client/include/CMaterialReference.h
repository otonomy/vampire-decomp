// CMaterialReference: the SDK's materialsystem/imaterialsystem.h helper (holds one IMaterial *, IncrementReferenceCount on Init)
#pragma once

class IMaterial;

class CMaterialReference
{
public:
	CMaterialReference(const char *pMaterialName = 0);	// 0x100cd1c0
	~CMaterialReference() { sub_100cd1e0(); }
	void Init(const char *pMaterialName);	// 0x100cd1f0
	void Init(CMaterialReference &ref);	// 0x100cd240
	void sub_100cd1e0();	// jmp 0x100cd260 (Shutdown)
	void sub_100cd260();	// Shutdown, called directly
	IMaterial *operator->() { return (IMaterial *)m_unk0; }	// the SDK's accessor
	int m_unk0;	// IMaterial *
};
