#ifndef UNK_ENTRIES38_H
#define UNK_ENTRIES38_H

#include "types.h"

// Five 0x40-byte entries, each with a state word at +0x38. The class and its fields are guesses.
struct Unk_Entries38 {
    struct Entry {
        u8 unk_00[0x38];
        u32 m_state;
        u8 unk_3c[4];
    };

    Entry m_entry[5];

    void SetFlagState(u32 i, bool on);
    void SetState(u32 i, u32 v);
    void ClearState(u32 i);
};

#endif
