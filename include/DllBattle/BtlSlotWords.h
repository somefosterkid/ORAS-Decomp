#ifndef DLLBATTLE_BTLSLOTWORDS_H
#define DLLBATTLE_BTLSLOTWORDS_H
#include "types.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

// Layouts guessed from how sub_DllBattle_0006BF0C reads them.
struct Unk_DllBattle_SlotEntry {
    u8 unk_0[0xB];
    u8 m_b;             // 0xFF = unused
};

struct Unk_DllBattle_SlotEntries {
    u8 unk_00[0x1C];
    Unk_DllBattle_SlotEntry m_1c[4];
    Unk_DllBattle_SlotEntry *get(u8 i)
    {
        if (i >= 4 || m_1c[i].m_b == 0xFF) {
            return 0;
        }
        return &m_1c[i];
    }
};

union Unk_DllBattle_SlotWord {
    u32 m_raw;
    struct {
        u32 m_kind : 4;
        u32 m_a : 3;
        u32 m_b : 3;
        u32 m_done : 1;
    } m_bits;
};

struct Unk_DllBattle_SlotWords {
    Unk_DllBattle_SlotWord m_word[4][6];
    u8 m_count[4];
    u8 getCount(u8 i) const { return m_count[i]; }
    Unk_DllBattle_SlotWord get(u8 i, u8 j) const
    {
        if (i >= 4) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (j >= 6) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return m_word[i][j];
    }
};

struct Unk_DllBattle_SlotOwner {
    Unk_DllBattle_SlotEntries *m_entries;
    u8 unk_4[8];
    void *m_c;
};

#endif
