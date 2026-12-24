//@flags: fpreg
//! 0x00497610 _ZN24Unk_main_vtable_005E194012sub_00497610Ev
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17F0.h"
#include "main/Unk_main_004A0F50.h"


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
    sub_00499328(info, id, &n, &list, &a, &b);
    return n;
}

static __forceinline s16 QueryAt(Unk_main_005E17F0_Info* info, s32 id, s16 i) {
    s16 n;
    const s16* list;
    s32 a;
    s32 b;
    sub_00499328(info, id, &n, &list, &a, &b);
    s16 r = -1;
    if (i < n && list) {
        r = list[i];
    } else {
        sub_00126174(0, 0, 0);
    }
    return r;
}

void Unk_main_vtable_005E1940::sub_00497610() {
    s16 v;
    s32 found;
    Unk_main_005E17F0_Info* info = GetDevice()->vf7();
    if (m_slots78[8].m_object0 && m_slots78[7].m_object0) {
        s16 id = -1;
        s16 sub = 0;
        s32 value = RecordValue(info, m_buffer24.m_halves[10]);
        sub_0049958C(info, value, 0, &id, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        if (QueryCount(info, id) > 1) {
            sub_004979B8(7, 8, RecordValue(info, m_buffer24.m_halves[9]), id);
        }
    }
    if (m_slots78[3].m_object0 && m_slots78[2].m_object0) {
        s16 id = -1;
        s16 sub = 0;
        s32 value = RecordValue(info, m_buffer24.m_halves[5]);
        sub_0049958C(info, value, 0, &id, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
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
            sub_004979B8(2, 3, next, id);
        }
    }
}
