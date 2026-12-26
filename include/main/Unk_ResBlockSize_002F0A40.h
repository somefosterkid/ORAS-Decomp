#ifndef INCLUDE_UNK_RESBLOCKSIZE_002F0A40_H
#define INCLUDE_UNK_RESBLOCKSIZE_002F0A40_H

#include "types.h"
#include "Unk_RelPtrCalls.h"

// Names are guesses: a resource block with self-relative references (0x002F0A40 adds up the sizes of its entries).
struct Unk_ResEntry_002F0A40 {
    Unk_RelPtr m_data;
    u8 pad_4[0xc];
};

struct Unk_ResTable_002F0A40 {
    u8 pad_0[0x28];
    Unk_ResEntry_002F0A40 m_entries[1];
};

struct Unk_ResBlock_002F0A40 {
    u8 pad_0[0x18];
    s32 m_count;            // +0x18
    Unk_RelPtr m_table;     // +0x1c
};

// the object that keeps where each entry's data starts (code.bin 0x002F09AC fills m_68)
struct Unk_ResBlockOwner_002F09AC {
    u8 pad_0[0x54];
    Unk_ResBlock_002F0A40 *m_block;  // +0x54
    u8 pad_58[4];
    s32 m_5c;                        // +0x5c, the first offset
    u8 pad_60[8];
    s32 *m_68;                       // +0x68, one offset per entry
};

struct Unk_ResRef_002F0A40 {
    Unk_ResBlock_002F0A40 *m_block;
};

extern "C" s32 sub_main_004C2C10(Unk_RelTargetRef *ref);

#endif
