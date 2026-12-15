#include "main/Unk_main_vtable_005E17F0.h"

void sub_0038B600(void* a, void* obj, u32 b);
void sub_0038B928(void* a, void* obj, u32 c);

// unmatched (regs/extra movs of arg copies): 0x004923D0
void Unk_main_vtable_005E17F0::sub_004923D0(void* a, u32 b, u32 c) {
    sub_0038B600(a, m_object6C, b);
    sub_0038B928(a, m_object6C, c);
    void* a2 = a;
    u32 b2 = b;
    u32 c2 = c;
    for (s16 i = 0; i < 13; i++) {
        if (m_slots78[i].m_object0) {
            sub_0038B600(a2, m_slots78[i].m_object0, b2);
            sub_0038B928(a2, m_slots78[i].m_object0, c2);
        }
    }
}

//! code.bin:0x00492458 sub_00492458
void Unk_main_vtable_005E17F0::sub_00492458(u32 on) {
    u32 flag = on;
    u32 flag2 = flag;
    if (flag2) {
        if (!(m_flags18 & 2)) m_flags18 |= 2;
        else return;
    } else {
        if (m_flags18 & 2) m_flags18 &= ~2;
        else return;
    }
    for (s16 i = 0; i < 13; i++) {
        if (m_slots78[i].m_object0) m_slots78[i].m_object0->vf18(flag2);
    }
}

Unk_main_005E17F0_Info* Unk_main_vtable_005E17F0::GetInfo() {
    if (!m_valid1C) return m_info8;
    return GetDevice()->vf7();
}

//! code.bin:0x004924D0 sub_004924D0
s32 Unk_main_vtable_005E17F0::sub_004924D0(s32 index) {
    Unk_main_005E17F0_Info* info = GetInfo();
    s32 r = -1;
    if (index >= 0) {
        if (info->m_count10 && info->m_records14) r = info->m_records14[index].m_value2;
    }
    return r;
}

// unmatched (regalloc, 18w): 0x004925E0
s32 Unk_main_vtable_005E17F0::sub_004925E0(s32 id, s32 nth) {
    Unk_main_005E17F0_Info* info = GetInfo();
    s32 result = -1;
    s16 n = 0;
    for (s16 i = 0; i < 0x7C; i++) {
        if (info->m_count10 && info->m_records14 && info->m_records14[i].m_id0 == id) {
            if (n == nth) {
                result = i;
                break;
            }
            n++;
        }
    }
    return result;
}
