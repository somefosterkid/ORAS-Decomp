#ifndef UNK_BINDER00374D20_H
#define UNK_BINDER00374D20_H

#include "types.h"

// List of entry pointers with a 16-bit count.
struct Unk_EntryList00374D20 {
    void **entries;
    u16 count;
};

struct Unk_Source00374D20 {
    u8 m_00[0x30];
    Unk_EntryList00374D20 *m_30;
};

struct Unk_Binder00374D20 {
    u8 m_00[4];
    s32 m_04;
    u8 m_08[0x14 - 8];
    u32 m_14;
    u8 m_18[0x2C - 0x18];
    u32 m_2C;
    u8 m_30[0x40 - 0x30];
    Unk_Source00374D20 *m_40;
    u32 m_44;
    u32 m_48;

    bool IsMode() const { return m_04 == 0x20000 || m_04 == 0x30000; }
};

#endif
