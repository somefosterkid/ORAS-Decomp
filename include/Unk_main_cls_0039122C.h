#ifndef UNK_MAIN_CLS_0039122C_H
#define UNK_MAIN_CLS_0039122C_H

#include "types.h"

// Class unknown (no RTTI); a table of 12-byte entries. Names are guesses.
struct Unk_main_cls_0039122C_Entry {
    u8 m_unk0[8];
    u32 m_field8;
};

class Unk_main_cls_0039122C {
public:
    u8 m_unk0[0x20];
    s16 m_count;
    u8 m_unk22[0xE];
    Unk_main_cls_0039122C_Entry* m_entries;

    void SetEntryField8(s32 index, u32 value);  // code.bin:0039122C
};

#endif
