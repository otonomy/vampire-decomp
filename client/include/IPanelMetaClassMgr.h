// IPanelMetaClassMgr: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases; nothing else yet
#pragma once

namespace vgui2 { class Panel; }

class IPanelMetaClassMgr
{
public:
    virtual void vfunc0(const char *pFileName) = 0;	// LoadMetaClassDefinitionFile
    virtual void vfunc1() = 0;
    virtual vgui2::Panel *vfunc2(const char *pMetaClassName, int sortorder, void *pInitData, vgui2::Panel *pParent, const char *pChainName) = 0;
    virtual void vfunc3() = 0;
    virtual ~IPanelMetaClassMgr() {}
    void * vfunc4(char);
};
