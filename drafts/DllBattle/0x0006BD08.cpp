//! DllBattle:0x0006BD08 sub_DllBattle_0006BD08
#include "types.h"
#include "DllBattle/Unk_DllBattle_6BD08.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline void AddUnique(Unk_DllBattle_IdList_6BD08 *list, u8 value) {
    if (list->m_count >= 6) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    for (u32 i = 0; i < list->m_count; i++) {
        if (list->m_ids[i] == value) {
            return;
        }
    }
    list->m_ids[list->m_count++] = value;
}

extern "C" bool sub_DllBattle_0006BD08(Unk_DllBattle_Self_6BD08 *self, Unk_DllBattle_Out_6BD08 *out) {
    u32 h6;
    s32 h1;
    Unk_DllBattle_Out_6BD08 * h3 = out;
    u8 hits[10];
    int changed = 0;
    h3->m_count = 0;
    for (u8 side = 0; side < 4; side++) {
        u32 found = 0;
        for (u32 i = 0; i < 10; i++) {
            if (self->m_slots[i].m_0 != 0 && self->m_slots[i].m_1 == side && self->m_slots[i].m_2 == 0x1F) {
                hits[found++] = i;
            }
        }
        u32 h0 = found;
        h6 = h0;
        u8 n = (s16)h6;
        if (n != 0) {
            u8 k = 0;
            if (k < n) {
                do {
                    h1 = hits[k];
                    Unk_DllBattle_IdList_6BD08 * h4 = self->m_list;
                    u32 h2 = h1;
                    AddUnique(h4, h2);
                    k++;
                } while (k < n);
            }
            out->m_sides[out->m_count++] = side;
            changed = 1;
        }
    }
    s32 h7 = 0;
    s32 h5 = 1;
    if (changed != h7) {
        return h5;
    }
    return h7;
}
