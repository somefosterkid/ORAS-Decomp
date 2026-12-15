#include "Unk_DllBattle_vtable_000E4C38.h"

u32 Btl_Count4D19B8(u32 a);
void Btl_Set4512CC(void *p, u32 a, u32 b);
void Btl_Set451268(void *p, u32 a, u32 b);
void Btl_Call139A34(void *p, u32 a, u32 b);
void Btl_Call13D2D8(void *p, void *a, u32 b);

// DllBattle:0000222C vf94: 9 words differ (REGS-ONLY: r5/r6/r7 allocation, permute 1 min found 6w), gave up
void Unk_DllBattle_vtable_000E4C38::vf94() {
    u32 v = Btl_Count4D19B8(m_cb0) < 100 ? 0xc : 0xf4;
    Btl_Set4512CC(m_d04, 0, m_cb0);
    u32 &cfc = m_cfc;
    Btl_Call139A34(m_cec, v, cfc);
    Btl_Call13D2D8(m_d04, m_190->m_8fc, cfc);
}

//! DllBattle:0x00002298 _ZN29Unk_DllBattle_vtable_000E4C384vf93Ev
void Unk_DllBattle_vtable_000E4C38::vf93() {
    u32 tmp = m_cb4;
    Btl_Set451268(m_d04, 0, tmp);
    u32 &cfc = m_cfc;
    Btl_Call139A34(m_cec, 3, cfc);
    Btl_Call13D2D8(m_d04, m_190->m_8fc, cfc);
}
