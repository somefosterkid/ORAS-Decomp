#ifndef UNK_REC32_003790D4_H
#define UNK_REC32_003790D4_H

#include "types.h"
#include "main/Unk_main_AnimSource.h"

// The optional event record (32 bytes) of sub_main_003790D4.
struct Unk_Rec32_003790D4 {
    u8 m_0;     // +0x0: kind, 1..3
    Unk_main_AnimSource *m_4;    // +0x4: the object to take over (kind 1)
    u8 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
};

#endif
