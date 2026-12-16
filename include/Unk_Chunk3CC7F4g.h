#ifndef UNK_CHUNK3CC7F4G_H
#define UNK_CHUNK3CC7F4G_H

#include "types.h"
#include "Unk_Table174.h"

// Guessed layouts (third batch of small functions around code.bin 0x003CC7F4).
struct Unk_ParentRef {
    u8 pad_00[0x60];
    void* m_60;
};

struct Unk_ChildEvent {
    u16 m_00;
    u16 m_02;
    Unk_ParentRef* m_04;
    u8 pad_08[0xC];
    u32 m_14;
};

struct Unk_KindFlags {
    u8 pad_00[4];
    u32 m_04;
    u8 pad_08[4];
    u8 m_0c;
    u8 m_0d;
};

#endif
