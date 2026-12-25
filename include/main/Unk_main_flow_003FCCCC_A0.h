#ifndef G6_UNK_MAIN_FLOW_003FCCCC_A0_H
#define G6_UNK_MAIN_FLOW_003FCCCC_A0_H

#include "types.h"

class Unk_main_struct_00402734_A1;
class Unk_main_vtable_005DF5FC;

// g6t272 typeclus.py: the argument class of 6 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3FD00C/0 3FCFFC/0 3FCCCC/0 3FD874/0 3FCE3C/0 3FCEC4/0
class Unk_main_004A6F7C_Obj;

// one queued request
struct Unk_main_flow_003FCCCC_Entry {
    s16 m_0;
    u16 m_2;
    s32 m_4;
};

struct Unk_main_flow_003FCCCC_A0 {
    void *m_0;  // fieldinfer: was s32, 1 fn (asm)
    Unk_main_struct_00402734_A1 *m_4;  // fieldinfer: was s32, 3 fn (asm)
    Unk_main_vtable_005DF5FC *m_8;  // fieldinfer: was s32, 1 fn (asm)
    Unk_main_004A6F7C_Obj *m_c;
    u8 m_10;
    u8 m_11;
    u8 m_pad0[0xa];
    s32 m_1c;
    Unk_main_flow_003FCCCC_Entry m_20[0x20];
};

#endif
