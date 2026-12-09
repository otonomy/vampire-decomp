// CPanelFactory<CPanel, CInitData> (panelmetaclassmgr.h): a panel type's factory; its constructor installs it in the
// panel metaclass manager (DECLARE_PANEL_FACTORY). The client's one: CPanelFactory<CVGuiScreenPanel,
// VGuiScreenInitData_t> (vtable 0x10233984, Create = 0x100ca050), the global 0x104a5278 "vgui_screen_panel"
#pragma once

class IPanelFactory
{
public:
	virtual void *Create(const char *pMetaClassName, void *pKeyValues, void *pInitData, void *pParent) = 0;
};

struct PanelMetaClassMgrInstallView	// IPanelMetaClassMgr as the factory constructor calls it: slot 1 = InstallPanelType
{
	virtual void vfunc0(const char *pFileName);
	virtual void InstallPanelType(const char *pPanelName, IPanelFactory *pFactory);
};
int sub_101104b0();	// PanelMetaClassMgr(): the manager singleton

template <class CPanel, class CInitData>
class CPanelFactory : public IPanelFactory
{
public:
	CPanelFactory(const char *pTypeName)
	{
		((PanelMetaClassMgrInstallView *)sub_101104b0())->InstallPanelType(pTypeName, this);
	}
	virtual void *Create(const char *pMetaClassName, void *pKeyValues, void *pVoidInitData, void *pParent);
};
