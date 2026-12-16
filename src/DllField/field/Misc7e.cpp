#include "DllField/Unk_DllField_Zone7.h"

bool sub_001760D4(const void* a, const void* b);

// not matched (35w: game keeps list base in r5 and recomputes head, we hoist head; arg regs swapped; permute 36w): DllField:0x0000E0D4 Unk_DllField_Fld7::f_DllField_0000E0D4
bool Unk_DllField_Fld7::f_DllField_0000E0D4(const void* key, u8* out)
{
    for (u32 i = 0; i < 3; i++) {
        u8 j = (u8)i;
        if (j >= 3) {
            continue;
        }
        if (m_78 && m_79 != j) {
            continue;
        }
        Unk_DllField_Zone7* z = m_zones[j];
        if (!z) {
            continue;
        }
        Unk_DllField_List7* lst = &z->m_list;
        for (Unk_DllField_Link7* l = lst->m_head.m_next; l != &lst->m_head; l = l->m_next) {
            Unk_DllField_Actor7* a = (Unk_DllField_Actor7*)((u8*)l - offsetof(Unk_DllField_Actor7, m_link));
            if (a->m_flags & 0x40000) {
                Unk_DllField_Rect7 r = a->m_rect;
                if (sub_001760D4(key, &r)) {
                    *out = i;
                    return true;
                }
            }
        }
    }
    return false;
}
