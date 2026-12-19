#ifndef G6_UNK_DLLFIELD_FLOW_00064410_A0_H
#define G6_UNK_DLLFIELD_FLOW_00064410_A0_H

#include "types.h"

class Unk_main_vtable_005DF560;

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 64410/0 E6224/0 38B8/0 E811C/0 645F0/0
struct Unk_DllField_flow_00064410_A0 {
    u8 m_pad0[0xC];
    Unk_main_vtable_005DF560 *m_c;  // fieldinfer: was u32, 3 fn (asm)
    u8 m_pad1[0x24];
    Unk_main_vtable_005DF560 *m_34;  // fieldinfer: was s32, 3 fn (asm)
};

#endif
