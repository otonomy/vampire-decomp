// CMaterialReference: the SDK's materialsystem/imaterialsystem.h helper (holds one IMaterial *, IncrementReferenceCount on Init)
#pragma once

class IMaterial;

class CMaterialReference
{
public:
	CMaterialReference(const char *pMaterialName = 0);	// 0x100cd1c0
#ifdef PCD_INITIALIZERS	// the initializer units: the destructor is out of line (0x100cd1e0, a jump to Shutdown); inline, its
				// calls would use up the inline budget of a destroy with many references (CViewRender)
	~CMaterialReference();
#else
	~CMaterialReference() { sub_100cd1e0(); }
#endif
	void Init(const char *pMaterialName);	// 0x100cd1f0
	void Init(CMaterialReference &ref);	// 0x100cd240
	void sub_100cd1e0();	// jmp 0x100cd260 (Shutdown)
	void sub_100cd260();	// Shutdown, called directly
	IMaterial *operator->() { return (IMaterial *)m_unk0; }	// the SDK's accessor
	int m_unk0;	// IMaterial *
};
