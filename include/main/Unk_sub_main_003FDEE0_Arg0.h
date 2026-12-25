// table of 12 entries of 0x10 bytes, shared by sub_003FDEE0, sub_003FDFC4 and sub_003FE0C0 (g6t4241)
#ifndef INCLUDE_UNK_SUB_MAIN_003FDEE0_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003FDEE0_ARG0_H

#include "types.h"

struct FieldRes;

struct Unk_sub_main_003FDEE0_Entry {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 pad_3;
    s32 m_4;     // id, 0xF0 = free
    bool m_8;
    u8 pad_9;
    s16 m_a;
    s8 m_c;
    u8 pad_d[3];

    s32 GetId() const { return m_4; }
    void SetState(u32 state) {
        switch (state) {
        case 3: m_0 = 1; break;
        case 2: m_1 = 1; break;
        case 1: m_2 = 1; break;
        }
    }
    // takes the entry for one user when its state is the wanted one
    bool Lock(u32 state, s16 a, s8 b) {
        if (GetState() == state && !m_8) {
            m_8 = true;
            m_a = a;
            m_c = b;
            return true;
        }
        return false;
    }
    u32 GetState() const {
        if (m_0) return 3;
        if (m_1) return 2;
        return m_2 ? 1 : 0;
    }
};

struct Unk_sub_main_003FDEE0_Arg0 {
    FieldRes *m_0;
    s32 m_4;
    Unk_sub_main_003FDEE0_Entry *m_8;

    // the != / continue form is not unrolled by armcc, as in the game
    s32 Find(s32 id) const {
        for (s32 i = 0; i < 12; i++) {
            const Unk_sub_main_003FDEE0_Entry &e = m_8[i];
            if (e.m_4 != id) continue;
            return i;
        }
        return 12;
    }
};

#endif
