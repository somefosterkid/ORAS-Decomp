#include "types.h"
#include "DllHologramMail/HologramMailTask.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"

extern "C" s32 sub_004C4CD8(void* p);
extern "C" u32 sub_0035C118(void* p);
extern "C" void sub_00365E70(void* a, void* b);
extern "C" void sub_0033CA44(void* p, bool v);
extern "C" u32 sub_004C64A4(void* p);
extern "C" void sub_0033DE28(void* p);
extern "C" void sub_003476E8(void* p);

// 0x000036E8 vf8: 2 words differ (movne/moveq order of the sub_0033CA44 arg), unmatched
void Unk_DllHologramMail_vtable_0000EE4C::vf8() {
    if (!m_a9 && !m_a8) {
        if (sub_004C4CD8(this) && m_88) {
            if (!m_8c->vf7())
                m_9c = sub_0035C118(m_88);
            sub_00365E70(m_98, m_88);
            sub_0033CA44(m_8c, vf7() == 0);
            if (m_9c && m_9c == 7)
                vf21(sub_004C64A4(m_88));
        }
    }
    if (m_a8) {
        u32 n = m_a4++;
        if (n > 30) {
            m_a4 = 0;
            m_a8 = 0;
        }
    }
    sub_0033DE28(this);
    sub_003476E8(m_ac);
}

//! DllHologramMail:0x00003580 Unk_DllHologramMail_vtable_0000EE4C::vf17
void Unk_DllHologramMail_vtable_0000EE4C::vf17(int unused, const HmEntry *table, u32 index, int arg)
{
    if (index == 0xffffffff) return;
    int v = vf22(arg);
    int a = sub_DllHologramMail_000004D8(m_5c, 0);
    int b = sub_DllHologramMail_000004D8(m_5c, 1);
    vf23(arg, a);
    sub_DllHologramMail_000004E8(sub_DllHologramMail_000004E0(m_5c), b, a);
    sub_DllHologramMail_000004F0(this, 0, table[index].m_unk04, b);
    if (index >= 7) sub_DllHologramMail_000001F0(0, 0, 0);
    u32 tmp = index;
    sub_DllHologramMail_00000210(m_5c, 0, data_DllHologramMail_0000E0F0[tmp], v);
}
