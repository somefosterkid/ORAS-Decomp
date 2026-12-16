#include "DllHologramMail/HologramMailTask.h"

//! DllHologramMail:0x0000CE48 HmSecondary::Apply
void HmSecondary::Apply(int unused, const HmEntry *table, u32 index, int arg)
{
    HologramMailTask *t = static_cast<HologramMailTask *>(this);
    if (index == 0xffffffff) return;
    int v = t->V58(arg);
    int a = sub_DllHologramMail_000004D8(t->m_obj5c, 0);
    int b = sub_DllHologramMail_000004D8(t->m_obj5c, 1);
    t->V5c(arg, a);
    sub_DllHologramMail_000004E8(sub_DllHologramMail_000004E0(t->m_obj5c), b, a);
    sub_DllHologramMail_000004F0(t, 0, table[index].m_unk04, b);
    if (index >= 7) sub_DllHologramMail_000001F0(0, 0, 0);
    u32 tmp = index;
    sub_DllHologramMail_00000210(t->m_obj5c, 0, data_DllHologramMail_0000E0F0[tmp], v);
}
// CC50 (Step: needs goto, best 4 words off) and CF28 (Pick: 50 words off) not matched.
