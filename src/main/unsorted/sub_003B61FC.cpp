//@flags: fpreg
#include "types.h"
#include "main/Unk_003B62C8.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

//! 0x003B61FC Unk_003B62C8::sub_003B61FC
void Unk_003B62C8::sub_003B61FC(u32 idx, Unk_main_vtable_005DE8D4* other) {
    if (idx < 6) {
        if (m_readers[idx] == 0) return;
        if (sub_004D3078(other)) return;
        u32 wasFull = sub_004D3078(m_readers[idx]) ^ 1;
        sub_003B26D0(m_readers[idx], other);
        if (wasFull == 0) m_18++;
        if (m_19 != idx) return;
        u32 i = 0;
        while ((s32)m_18 > (s32)i) {
            if (sub_004D3024(m_readers[i], 2) == 0) {
                m_19 = (u8)i;
                return;
            }
            i++;
        }
        m_19 = 0;
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}

// 0x003B62D0: 3 words differ (r8<->ip in the peeled copy iteration), no marker
void Unk_003B62C8::sub_003B62D0(u32 a, u32 b) {
    if (a < 6 && b < 6 && a != b) {
        if (a > b) {
            u32 t = a;
            a = b;
            b = t;
        }
        {
            Unk_main_vtable_005DE8D4* t = m_readers[a];
            m_readers[a] = m_readers[b];
            m_readers[b] = t;
            for (s32 i = 4; i >= 0; i--) {
                if (sub_004D3078(m_readers[i])) {
                    Unk_main_vtable_005DE8D4* e = m_readers[i];
                    for (s32 j = i + 1; j < 6; j++) m_readers[j - 1] = m_readers[j];
                    m_readers[5] = e;
                }
            }
            if (m_19 == a) m_19 = (u8)b;
            else if (m_19 == b) m_19 = (u8)a;
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}

//! 0x003B6484 Unk_003B62C8::sub_003B6484
bool Unk_003B62C8::sub_003B6484() {
    bool changed = false;
    if (!sub_00168750(3)) {
        u8 count = m_18;
        u8 i = 0;
        while (i < count) {
            Unk_main_vtable_005DE8D4* cur = m_readers[i];
            Unk_main_vtable_005DE8D4* prev = i != 0 ? m_readers[i - 1] : 0;
            Unk_main_vtable_005DE8D4* next = i < count - 1 ? m_readers[i + 1] : 0;
            if (sub_004D2D6C(cur)) {
                if (prev != 0 && !sub_004D2E1C(prev)) {
                    sub_004D2D20(cur, prev);
                    changed = true;
                }
                if (next != 0 && !sub_004D2E1C(next)) {
                    sub_004D2D20(cur, next);
                    changed = true;
                    i++;
                }
            }
            i++;
        }
    }
    return changed;
}
