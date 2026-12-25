#ifndef MAIN_UNK_SUB_MAIN_003B2028_H
#define MAIN_UNK_SUB_MAIN_003B2028_H

#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_PokeSpec.h"

// Guessed layouts: only the offsets are the game's.
struct Unk_sub_main_003B2028_Param {
    u8 unk_0[4];
    s32 m_4;
    u8 unk_8[8];
    u64 m_10;    // +0x10: the seed 003AA8BC takes in r2:r3 when m_18 is set
    u8 m_18;
};

// The stack spec of the egg: the Pokemon spec (its first 0x38 bytes; the constructor of the made Pokemon takes it by
// address) and what the helpers of 003B1784 collect for it.
struct Unk_sub_main_003B2028_Info : public Unk_DllField_PokeSpec {
    u32 m_38;       // +0x38: number of entries in m_3c
    u16 m_3c[4];    // +0x3c: the moves
    u32 m_44;       // +0x44: the value of parameter 8 (003B42A0)
    u8 m_48[6];     // +0x48: one flag per stat, set by 003B1784
    u8 m_4e[6];     // +0x4e: one value per stat
    u32 m_54;       // +0x54: number of flags set
    u32 m_58;       // +0x58: number of flags to set

    Unk_sub_main_003B2028_Info()
        : m_38(0), m_3c(), m_44(0), m_48(), m_4e(), m_54(0), m_58(0) {
        memset(m_3c, 0, sizeof(m_3c));
        memset(m_48, 0, sizeof(m_48));
        memset(m_4e, 0, sizeof(m_4e));
    }

    // appends id to the history of the last four (003B22F8, 003B23B0)
    void AddHistory(u16 id) {
        if (id == 0) return;
        const u32 &n = m_38;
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
};

#endif
