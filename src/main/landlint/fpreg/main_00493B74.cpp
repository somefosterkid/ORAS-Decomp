//@flags: fpreg
//! 0x00493B74 _ZN24Unk_main_vtable_005E17F012sub_00493B74Ev
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17F0.h"

void sub_00498610(Unk_main_005E17F0_Info* info, s32 value, u32 zero, s16* id, s16* sub, s32 m0, s32 m1, s32 m2, s32 m3, s32 m4, s32 m5, s32 m6, s32 m7, s32 m8, s32 m9, s32 m10, s32 m11, s32 m12, s32 m13, s32 m14, s32 m15);

static __forceinline s32 RecordValue(Unk_main_005E17F0_Info* info, s16 index) {
    s32 r = -1;
    if (index >= 0) {
        if (info->m_count10 && info->m_records14) {
            r = info->m_records14[index].m_value2;
        }
    }
    return r;
}

static __forceinline s16 QueryCount(Unk_main_005E17F0_Info* info, s32 id) {
    s16 n;
    const s16* list;
    s32 a;
    s32 b;
    sub_00498388(info, id, &n, &list, &a, &b);
    return n;
}

static __forceinline s16 QueryAt(Unk_main_005E17F0_Info* info, s32 id, s16 i) {
    s16 n;
    const s16* list;
    s32 a;
    s32 b;
    sub_00498388(info, id, &n, &list, &a, &b);
    s16 r = -1;
    if (i < n && list) {
        r = list[i];
    } else {
        sub_00126174(0, 0, 0);
    }
    return r;
}

void Unk_main_vtable_005E17F0::sub_00493B74() {
    s16 v;
    s32 found;
    Unk_main_005E17F0_Info* info = GetDevice()->vf7();
    if (m_slots78[7].m_object0 && m_slots78[6].m_object0) {
        s16 id = -1;
        s16 sub = 0;
        s32 value = RecordValue(info, m_buffer24.m_halves[9]);
        sub_00498610(info, value, 0, &id, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        if (QueryCount(info, id) > 1) {
            sub_00493F1C(6, 7, RecordValue(info, m_buffer24.m_halves[8]), id);
        }
    }
    if (m_slots78[3].m_object0 && m_slots78[2].m_object0) {
        s16 id = -1;
        s16 sub = 0;
        s32 value = RecordValue(info, m_buffer24.m_halves[5]);
        sub_00498610(info, value, 0, &id, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        if (QueryCount(info, id) > 1) {
            s32 next = -1;
            {
                s16 i = 0;
                while (i < QueryCount(info, id)) {
                    v = QueryAt(info, id, i);
                    if (v != value) {
                        found = QueryAt(info, id, i);
                        next = found;
                        break;
                    }
                    i++;
                }
            }
            sub_00493F1C(2, 3, next, id);
        }
    }
}
