// The encounter state of FM_Pmn (Unk_DllField_vtable_0010A998 +0x110): the record on display, the display level,
// the area kinds and what changed. Code: 0x00407A74 (set) and the accessors 0x00407C38 .. 0x00407ED0.
#ifndef INCLUDE_MAIN_UNK_MAIN_00407A74_H
#define INCLUDE_MAIN_UNK_MAIN_00407A74_H

#include "types.h"

// the 24-byte record 0x00407A74 compares member by member and copies whole
struct Unk_main_00407A74_Rec {
    u16 m_id;   // +0x0, 0 = no record
    u8 m_2;
    u8 m_3;
    s8 m_4;
    s8 m_5;
    s32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u16 m_10;
    u16 m_12;
    u16 m_14;
    u16 m_16;
};

struct Unk_main_00407A74 {
    u8 unk_0[0x3c];
    Unk_main_00407A74_Rec m_3c;  // +0x3c, returned by 0x00407C40
    u8 m_54;                     // +0x54, level: a lower one is not replaced by a higher one
    u8 m_55;                     // +0x55, area kind 0..0x10, 0xff none (0x00407C38)
    u8 m_56;                     // +0x56, changed (0x00407E98, cleared by 0x00407ED0)
    u8 m_57;                     // +0x57, last argument of 0x00407A74
    u8 m_58;                     // +0x58
    s8 m_59;                     // +0x59, 0x00407EA8
    s32 m_5c;                    // +0x5c, requested area kind 0xe..0x12, 0xff none (0x00407EC8)
};

#endif
