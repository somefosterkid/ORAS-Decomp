#ifndef G6_UNK_MAIN_FLOW_003C5344_A2_H
#define G6_UNK_MAIN_FLOW_003C5344_A2_H

#include "types.h"

class Unk_main_vtable_005DD6AC;

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3C655C/2 3C69D4/1 3C5344/2 3C550C/1 49A454/1 4A1038/1
struct Unk_main_flow_003C5344_A2 {
    void *m_0;  // pixel data (003C5F18/003C6430 index it by the record's bits per pixel)
    u8 m_4;     // format id, passed to sub_main_003C5804
    u8 m_pad4[0x3];
    u32 m_8;    // data size in bytes
    Unk_main_vtable_005DD6AC *m_c;  // fieldinfer: was s32, 2 fn (asm)
    s16 m_10;
    u8 m_pad1[0x10];
    u8 m_22;
    u8 m_pad2[0x9];
    s16 m_2c;
    u8 m_pad3[0x2];
    u32 m_30;
};

#endif
