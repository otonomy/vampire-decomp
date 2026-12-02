// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1002c550 size=0x1b
#include "C_Hairball.h"
void C_Hairball::CHairballDelegate::vfunc0(int, int, Vector *pOut)
{
	pOut->x = 0;
	pOut->y = 0;
	pOut->z = -1500.0f;
}
// END FUNCTION

// FUNCTION: 0x1002c570 size=0x1c9
#include "C_Hairball.h"
#include <math.h>

struct CNode_1002c570
{
	Vector m_vPos;
	Vector m_vPrevPos;
	Vector m_vPredicted;
};

#define m_pParent (*(C_Hairball **)((char *)this + 4))

void C_Hairball::CHairballDelegate::vfunc1(void *pv, int nNodes)
{
	CNode_1002c570 *pNodes = (CNode_1002c570 *)pv;
	int nSegments = m_pParent->m_unk418 - 1;
	float flSpringDistSqr = m_pParent->m_unk41c * m_pParent->m_unk41c;

	static int nIterations = 1;
	for (int iIteration = 0; iIteration < nIterations; iIteration++)
	{
		for (int iHair = 0; iHair < m_pParent->m_nCount; iHair++)
		{
			CNode_1002c570 *pBase = &pNodes[iHair * m_pParent->m_unk418];

			for (int i = 0; i < nSegments; i++)
			{
				Vector &vNode1 = pBase[i].m_vPos;
				Vector &vNode2 = pBase[i + 1].m_vPos;
				Vector vTo = vNode1 - vNode2;

				float flDistSqr = vTo.LengthSqr();
				if (flDistSqr > flSpringDistSqr)
				{
					float flDist = (float)sqrt(flDistSqr);
					vTo *= 1 - (m_pParent->m_unk41c / flDist);

					vNode1 -= vTo * 0.5f;
					vNode2 += vTo * 0.5f;
				}
			}

			pBase->m_vPos = ((Vector *)m_pParent->m_Vec448.m_Memory.m_pMemory)[iHair];
		}
	}
}
// END FUNCTION
