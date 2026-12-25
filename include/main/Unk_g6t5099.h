#ifndef INCLUDE_MAIN_UNK_G6T5099_H
#define INCLUDE_MAIN_UNK_G6T5099_H

#include "types.h"

// objects read by the g6t5099 batch; class names unknown, offsets are the game's
struct Unk_main_Obj_0045D640 {
    u8 m_0[0x19];
    u8 m_19;
};
struct Unk_main_Arg_0045D640;
// 0x88 bytes, copied from the caller's record; bit 0 of m_0 says m_c holds an id to translate
struct Unk_main_Rec_0044C96C {
    u32 m_0;
    u32 m_4[2];
    s32 m_c;
    u8 m_10[0x78];
};

#endif
