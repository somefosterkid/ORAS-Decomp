#ifndef G6_UNK_PIXELDESC_003C5804_H
#define G6_UNK_PIXELDESC_003C5804_H

#include "types.h"

// pixel layout sub_main_003C5804 fills for a format id (0x34 bytes, on the caller's stack)
struct Unk_PixelDesc_003C5804 {
    s32 m_0;   // bits of r
    s32 m_4;   // bits of g
    s32 m_8;   // bits of b
    s32 m_c;   // bits of a
    s32 m_10;  // bits of r+g+b
    s32 m_14;  // largest r
    s32 m_18;  // largest g
    s32 m_1c;  // largest b
    s32 m_20;  // largest a
    u32 m_24;  // mask of r
    u32 m_28;  // mask of g
    u32 m_2c;  // mask of b
    u32 m_30;  // mask of a
};

#endif
