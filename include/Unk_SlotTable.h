#ifndef UNK_SLOTTABLE_H
#define UNK_SLOTTABLE_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_SlotBank {
    u8 unk_00[4];
    void* m_04[5];
    u8 m_18;

    void Setup(void* heap);
    void SetupBig(void* heap);
};

struct Unk_ValueTable {
    u8 unk_00[4];
    u32 m_04[16];

    int Store(int kind, u32 idx, int flag, u32* val);
    int Load(int kind, u32 idx, int flag, u32* val);
};

#endif
