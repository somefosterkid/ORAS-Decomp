#include "main/Unk_main_vtable_005E17F0.h"

Unk_main_005E1940_Device* Unk_main_vtable_005E17F0::GetDevice() {
    Unk_main_005E1940_Device* device = 0;
    Unk_main_005E1940_Table* table = data_0062F818->m_table3C;
    if (m_index20 < 0x14) {
        Unk_main_005E1940_Entry* entry = table->m_entries[m_index20];
        if (entry) device = entry->m_device20;
    } else {
        sub_00126174(0, 0, 0);
    }
    return device;
}

//! code.bin:0x00493448 sub_00493448
void Unk_main_vtable_005E17F0::sub_00493448(const void* data) {
    u32 tmp = m_valid1C;
    u32 tmp2 = tmp;
    if (tmp2) {
        Unk_main_005E1940_Device* device = GetDevice();
        if (device->vf5() >= 0) {
            const void* a_38 = data;
            sub_00300CDC(m_buffer24, a_38, 0x40);
            device->vf2(device->m_valueC, device->m_value10, 1, m_buffer24);
        }
    }
}

static void CallHelper(Unk_main_vtable_005E17F0* self_, Unk_main_005E1940_Device* device) { self_->sub_004932B8(device->m_valueC, device->m_value10); }
//! code.bin:0x00493AB8 sub_00493AB8
bool Unk_main_vtable_005E17F0::sub_00493AB8(const void* data) {
    u32 valid = m_valid1C;
    u32 tmp = valid;
    u32 tmp2 = tmp;
    if (tmp2) {
        Unk_main_005E1940_Device* device = GetDevice();
        if (device->vf5() >= 0) {
            bool done = device->vf2(device->m_valueC, device->m_value10, 1, m_buffer24);
            if (done) {
                Unk_main_005E1940_Device* device_t2 = device;
                CallHelper(this, device_t2);
                return true;
            }
            return done;
        }
    }
    return true;
}

void sub_0038C980(void* arg, void* obj, u32 flag, u32 extra);
void sub_003917D0(void* arg, void* obj);
void sub_003BF060(s32 handle, void* other);

//! code.bin:0x004926F8 sub_004926F8
void Unk_main_vtable_005E17F0::sub_004926F8(void* arg, u32 flag, u32 extra) {
    u32 f = m_flags18;
    if (flag) {
        if (!(f & 1)) f |= 1;
        else return;
    } else {
        if (f & 1) f &= ~1u;
        else return;
    }
    m_flags18 = f;
    for (s16 i = 0; i < 13; i++) {
        if (m_slots78[i].m_object0) sub_0038C980(arg, m_slots78[i].m_object0, flag, extra);
    }
}

// 0x00492778 sub_00492778: still differs, register choice and loop form
s32 Unk_main_vtable_005E17F0::sub_00492778(s32 id) {
    Unk_main_005E17F0_List* list;
    if (!m_valid1C) list = m_list8;
    else list = GetDevice()->vf7();
    s32 n = 0;
    Unk_main_005E17F0_Entry* base;
    if (list->m_count10 && (base = list->m_entries14) != 0) {
        s32 i = 0;
        s16 left = 0x7c;
        do {
            left--;
            Unk_main_005E17F0_Entry* e = &base[i];
            i++;
            if (e->m_id == id) n = (s16)(n + 1);
        } while (left);
    }
    return n;
}

//! code.bin:0x00492838 sub_00492838
void Unk_main_vtable_005E17F0::sub_00492838(void* arg) {
    void* a = arg;
    void* a_72 = a;
    sub_003917D0(a_72, m_object6C);
    void* b = a;
    for (s16 i = 0; i < 13; i++) {
        if (m_slots78[i].m_object0) sub_003917D0(b, m_slots78[i].m_object0);
    }
}

// 0x00492894 sub_00492894: DIFFER 17w (game saves r4-r8 and does not tail-call vf5); unmatched
s32 Unk_main_vtable_005E17F0::sub_00492894(u32 unused, s32 handle) {
    if (m_handle93C) {
        sub_00126174(0, 0, 0);
        vf18();
    }
    m_handle93C = handle;
    s32 h = handle;
    void* p = m_object6C;
    if (p) {
        if (!h) return h;
        sub_003BF060(h, p);
    }
    s32 r = m_handle93C;
    if (r) {
        if (!m_valid1C) r = m_value14;
        else r = GetDevice()->vf5();
    }
    return r;
}
