// Matched functions only. Written by pcdecomp; change it through pcdecomp.
#include "client.h"

// FUNCTION: 0x1004a180 size=0xbc
#include "CLightRays.h"
// TARGET: ?InsertMultipleBefore@?$CUtlVector@ULightRay_t@@V?$CUtlMemory@ULightRay_t@@@@@@QAEHHHPBULightRay_t@@@Z
int CUtlVector<LightRay_t,CUtlMemory<LightRay_t> >::InsertMultipleBefore(int elem, int num, const LightRay_t *pToInsert)
{
    if (num == 0)
        return elem;
    if (m_Size + num > m_Memory.NumAllocated())
        m_Memory.sub_1004a350(m_Size + num - m_Memory.NumAllocated());
    m_Size += num;
    ResetDbgInfo();
    ShiftElementsRight(elem, num);
    if (pToInsert) {
        for (int i = 0; i < num; i++)
            Element(elem + i) = pToInsert[i];
    }
    return elem;
}
// END FUNCTION

// FUNCTION: 0x1004a240 size=0x95
#include "CLightRays.h"
void pcd_use(CUtlVector<LightRay_t> &v, const LightRay_t &r) { v.AddToTail(r); v.AddToTail(r); v.AddToTail(r); v.AddToHead(r); v.AddToHead(r); v.AddToHead(r); v.InsertBefore(2, r); v.InsertBefore(3, r); }
// TARGET: ?GrowVector@?$CUtlVector@ULightRay_t@@V?$CUtlMemory@ULightRay_t@@@@@@QAEXH@Z
// END FUNCTION

// FUNCTION: 0x1004a2e0 size=0x49
#include "CLightRays.h"
void pcd_use(CUtlVector<LightRay_t> &v, const LightRay_t &r) { v.AddToTail(r); v.AddToTail(r); v.AddToTail(r); v.AddToHead(r); v.AddToHead(r); v.AddToHead(r); v.InsertBefore(2, r); v.InsertBefore(3, r); }
// TARGET: ?ShiftElementsRight@?$CUtlVector@ULightRay_t@@V?$CUtlMemory@ULightRay_t@@@@@@QAEXHH@Z
// END FUNCTION
