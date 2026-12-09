// IPredictionSystem: skeleton from the game's RTTI (pcdecomp gdtors)
// declared: its bases, its destructor; nothing else yet
// the virtual functions before the destructor are not declared yet
#pragma once

#ifdef PCD_INITIALIZERS
class PredSystemView;
extern PredSystemView *g_104e17dc;	// the head of the prediction systems' list (IPredictionSystem::g_pPredictionSystems)
#endif

class IPredictionSystem
{
public:
#ifdef PCD_INITIALIZERS	// the initializer unit: the SDK's inline constructor links the system into the list
	IPredictionSystem() { m_pNextSystem = (int)g_104e17dc; g_104e17dc = (PredSystemView *)this; m_bSuppressEvent = 0; m_pSuppressHost = 0; m_nStatusPushed = 0; }
#endif
	virtual ~IPredictionSystem() {}
	int m_pNextSystem;
	char m_bSuppressEvent;
	int m_pSuppressHost;
	int m_nStatusPushed;
	bool CanSend() const
	{
		if (m_nStatusPushed > 0)
			return false;
		return !m_bSuppressEvent;
	}
	void * vfunc0(char);	// as in C_TempEntsSystem (transplant)
};
