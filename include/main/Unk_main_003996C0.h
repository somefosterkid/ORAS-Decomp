#ifndef MAIN_UNK_MAIN_003996C0_H
#define MAIN_UNK_MAIN_003996C0_H

#include "types.h"

// sub_main_003996C0 sets a mode in one 8-byte slot of one 0x174-byte entry (only the members it touches)
struct Unk_main_003996C0_Slot {
    union {
        u32 m_raw;
        struct {
            u32 m_b0 : 2;
            u32 m_set : 1;
            u32 m_b3 : 11;
            u32 m_mode : 3;
            u32 m_b17 : 15;
        };
    };
    u32 m_04;
};

struct Unk_main_003996C0_Entry {
    u8 m_00[0xF8];
    Unk_main_003996C0_Slot m_slot[15];
    u8 m_170[4];

    void SetMode(s32 j, u32 mode) {
        Unk_main_003996C0_Slot *s = m_slot + j;
        s->m_mode = mode;
        s->m_set = 1;
    }
};

struct Unk_main_003996C0 {
    u8 m_00[0x6C];
    Unk_main_003996C0_Entry *m_entries;
};

#endif
