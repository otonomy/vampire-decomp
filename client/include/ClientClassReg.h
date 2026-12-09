// ClientClassReg.h: IMPLEMENT_CLIENTCLASS's global, which links itself in (the 2003 SDK's ClientClass constructor,
// cl_dll/client_class.h). Only the initializer units include it, as the server's ServerClassReg.h.
#pragma once

struct ClientClassReg;
extern ClientClassReg *g_104a6d20;	// g_pClientClassHead: the list every ClientClass puts itself at the head of

struct ClientClassReg
{
	ClientClassReg(const char *pNetworkName, void *pCreateFn, void *pCreateEventFn, void *pRecvTable)
	{
		m_pNetworkName = pNetworkName;
		m_pCreateFn = pCreateFn;
		m_pCreateEventFn = pCreateEventFn;
		m_pRecvTable = pRecvTable;
		m_pNext = g_104a6d20;
		g_104a6d20 = this;
	}

	void *m_pCreateFn;	// CreateClientClassFn
	void *m_pCreateEventFn;	// CreateEventFn
	const char *m_pNetworkName;
	void *m_pRecvTable;	// RecvTable *
	ClientClassReg *m_pNext;
	int m_ClassID;
};
