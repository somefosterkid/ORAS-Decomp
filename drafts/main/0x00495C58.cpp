#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17F0.h"

//! code.bin:0x00495A54 sub_00495A54
void Unk_main_vtable_005E1940::sub_00495A54(void* p, u32 b, u32 c) {
    sub_0038B600(p, m_object6C, b);
    sub_0038B928(p, m_object6C, c);
    void* q = p;
    u32 b2 = b;
    u32 c2 = c;
    for (s16 i = 0; i < 14; i++) {
        if (m_slots78[i].m_object0) {
            sub_0038B600(q, m_slots78[i].m_object0, b2);
            sub_0038B928(q, m_slots78[i].m_object0, c2);
        }
    }
}

//! code.bin:0x00495ADC sub_00495ADC
void Unk_main_vtable_005E1940::sub_00495ADC(u32 on) {
    u32 flags = m_flags18;
    if (on) {
        if (flags & 2) return;
        flags |= 2;
    } else {
        if (!(flags & 2)) return;
        flags &= ~2;
    }
    m_flags18 = flags;
    for (s16 i = 0; i < 14; i++) {
        if (m_slots78[i].m_object0) m_slots78[i].m_object0->vf18(on);
    }
}

static inline Unk_main_005E17F0_Info* GetInfo(Unk_main_vtable_005E1940* self) {
    if (!self->m_valid1C) {
        return self->m_info8;
    }
    Unk_main_005E1940_Device* device = 0;
    {
        u32 idx = self->m_index20;
        Unk_main_005E1940_Table* table = data_0062F818->m_table3C;
        if (idx < 0x14) {
            Unk_main_005E1940_Entry* entry = table->m_entries[idx];
            device = !(entry) ? 0 : entry->m_device20;
        } else {
            sub_00126174(0, 0, 0);
        }
    }
    Unk_main_005E1940_Device * device_in = device;
    return device_in->vf7();
}

//! code.bin:0x00495B54 sub_00495B54
s32 Unk_main_vtable_005E1940::sub_00495B54(s32 index) {
    Unk_main_005E17F0_Info* info = GetInfo(this);
    s32 result = -1;
    if (index >= 0) {
        if (info->m_count10 && info->m_records14) result = info->m_records14[index].m_value2;
    }
    return result;
}

//! code.bin:0x00495C58 sub_00495C58
s32 Unk_main_vtable_005E1940::sub_00495C58(s32 id, s32 nth) {
    s32 h0;
    s32 h5;
    nth = nth;
    Unk_main_vtable_005E1940* t_ = this;
    Unk_main_005E17F0_Info* info = GetInfo(t_);
    s32 result = -1;
    s16 count = 0;
    id = id;
    for (s16 i = 0; i < 0xe6; i++) {
        s32 h4 = info->m_count10;
        if (h4 && info->m_records14) {
            s32 h3;
            Unk_main_005E17F0_Info * h2 = info;
            Unk_main_005E17F0_Record * h7 = h2->m_records14;
            s32 h6 = id;
            h3 = h6;
            if (h7[i].m_id0 == h3) {
                h5 = nth;
                h0 = h5;
                if (h0 == count) {
                    result = i;
                    break;
                }
                count++;
            }
        }
    }
    s32 h1 = result;
    return h1;
}
