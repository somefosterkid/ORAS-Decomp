#ifndef MAIN_UNK_SUB_MAIN_003B2028_H
#define MAIN_UNK_SUB_MAIN_003B2028_H

#include "types.h"

extern "C" void sub_main_004F2E34(u16 *text);

// Guessed layouts: only the offsets are the game's.
struct Unk_sub_main_003B2028_Param {
    u8 unk_0[4];
    s32 m_4;
    u8 unk_8[8];
    u32 m_10;
    u32 m_14;
    u8 m_18;
};

struct Unk_sub_main_003B2028_Info {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    u16 m_18;
    u8 m_1a;
    u16 m_1c;
    u16 m_1e;
    u16 m_20;
    u8 m_22;
    u8 m_23;
    union {
        u16 m_24[6];
        u32 m_24w[3];
    };
    u32 m_30;
    u8 m_34;
    u32 m_38;
    union {
        u16 m_3c[4];
        u32 m_3cw[2];
    };
    s32 m_44;
    u32 m_48;
    u16 m_4c;
    u16 m_4e[3];
    u32 m_54;
    u32 m_58;
    u8 unk_5c[8];

    // appends id to the history of the last four (003B22F8, 003B23B0)
    void AddHistory(u16 id) {
        if (id == 0) return;
        u32 n = m_38;
        for (u32 i = 0; i < n; i++) {
            if (m_3c[i] == id) return;
        }
        if (n < 4) {
            m_3c[n] = id;
            m_38++;
        } else {
            for (u32 i = 0; i < 3; i++) m_3c[i] = m_3c[i + 1];
            m_3c[3] = id;
        }
    }
    void ClearText() {
        m_48 = 0;
        m_4c = 0;
        sub_main_004F2E34(m_4e);
    }
    void ClearList() {
        m_3cw[0] = 0;
        m_3cw[1] = 0;
        ClearText();
    }
};

#endif
