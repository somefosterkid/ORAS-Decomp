//@flags: fpregO2
//! 0x00492778 sub_00492778
#include "types.h"
#include "main/Unk_main_vtable_005E17F0.h"
static inline Unk_main_005E17F0_Info* InfoOf(Unk_main_vtable_005E17F0* self) {
    if (!self->m_valid1C) return self->m_info8;
    return self->GetDevice()->vf7();
}

s32 Unk_main_vtable_005E17F0::sub_00492778(s32 id) {
    Unk_main_005E17F0_Info* info = InfoOf(this);
    s16 count = 0;
    if (info->m_count10 && info->m_records14) {
        s32 j = 0;
        s16 n = 0x7C;
        do {
            if (info->m_records14[j++].m_id0 == id) count++;
        } while (--n);
    }
    return count;
}
