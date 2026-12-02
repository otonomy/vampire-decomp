// ehandle.h: CBaseHandle::Get (the entity-list lookup the game inlines), as CBaseHandle.h promises.
#pragma once

#include "CBaseHandle.h"
#include "CBaseEntityList.h"

extern CBaseEntityList *g_102b8e98;

inline const CBaseHandle &CBaseHandle::Set(const IHandleEntity *pEntity)
{
	if (pEntity)
		m_Index = ((IHandleEntity *)pEntity)->vfunc1()[0];
	else
		m_Index = 0xffffffff;
	return *this;
}

inline IHandleEntity *CBaseHandle::Get() const
{
	if ( m_Index != 0xffffffff )
	{
		CBaseEntityListEntry &e = g_pEntityList->m_EntPtrArray[m_Index & 0x1fff];
		if ( e.m_SerialNumber == (int)(m_Index >> 13) )
			return (IHandleEntity *)e.m_pEntity;
		else
			return 0;
	}
	return 0;
}
