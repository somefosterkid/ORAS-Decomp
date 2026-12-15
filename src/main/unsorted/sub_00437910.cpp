#include "main/Unk_00437910.h"

// the u8 at +0x9f, read
//! code.bin:0x00437910 sub_00437910
u8 Unk_00437910::sub_00437910() { return m_9f; }

static void CountHours(u32 hours, u32& n);

// the index-th usable id (one that is set, below 0x41, and has a count of at least 60)
//! code.bin:0x00437918 sub_00437918
u8 Unk_00437910::sub_00437918(u32 index) {
    u32 n = 0;
    for (u32 i = 0; (s32)i < 10; i++) {
        if (m_ids48[(u8)i] != 0) {
            u32 j = (u8)i;
            u8 id = m_ids48[(u8)i];
            if (id != 0 && id < 0x41) {
                u32 h = m_values6C[j] / 60;
                if (h != 0) {
                    if (index == n) return m_ids48[(u8)i];
                    n++;
                }
            }
        }
    }
    sub_00126174(0, 0, 0);
    return 0;
}

//! code.bin:0x004379A8 sub_004379A8
u8 Unk_00437910::sub_004379A8(u32 index) {
    if (index < m_count68) {
        Unk_00437910_Copy e;
        Unk_00437910_Copy* d = &e;
        u32 pos = m_ringStart64 + index;
        u32 k = pos % m_ringSize60;
        sub_00300CDC(d, &m_entries5C[k], 0x1E);
        return e.m_word0;
    }
    sub_00126174(0, 0, 0);
    return 0;
}

// how many usable ids (set, below 0x41, with at least 60 in the count)
//! code.bin:0x00437A18 sub_00437A18
u32 Unk_00437910::sub_00437A18() {
    u32 n = 0;
    for (u32 i = 0; (s32)i < 10; i++) {
        if (m_ids48[(u8)i] != 0) {
            u32 j = (u8)i;
            u8 id = m_ids48[(u8)i];
            if (id != 0 && id < 0x41) {
                u32 h = m_values6C[j] / 60;
                CountHours(h, n);
            }
        }
    }
    return n;
}

static void CountHours(u32 hours, u32& n) {
    if (hours != 0) n++;
}
