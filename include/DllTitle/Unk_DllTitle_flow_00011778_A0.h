#ifndef G6_UNK_DLLTITLE_FLOW_00011778_A0_H
#define G6_UNK_DLLTITLE_FLOW_00011778_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 11778/0 17474/0 18184/0 175D8/0 17EA8/0
struct Unk_DllTitle_flow_00011778_A0 {
    u8 m_pad0[0x4];
    struct Unk_main_Heap *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    struct Unk_DllTitle_Source *m_20;       // 175D8: the record source (code.bin 0x004C8860 / 0x004C886C)
    class Unk_main_vtable_005DDA20 *m_24;   // 175D8: passed to 0x0046C0C4
    class Unk_main_vtable_005DDA20 *m_28;
    u32 m_2c;                               // 175D8: handle, passed by address to the scene calls
    struct Unk_main_Heap *m_30;
    struct Unk_main_Heap *m_34;
    void *m_38;                             // 175D8: copied into the sequence setup
    void *m_3c;  // the gfx object the cameras are set up with
    u8 m_pad3[0x4];
    void *m_44;  // fieldinfer: was u32, 2 fn (asm)
    void *m_48;  // fieldinfer: was u32, 5 fn (asm)
    s32 m_4c;
    s32 m_50;
    void *m_54;  // fieldinfer: was s32, 3 fn (asm)
    void *m_58;  // fieldinfer: was s32, 3 fn (asm)
    struct Unk_ZukanHelper68 *m_5c;
    void *m_60;  // fieldinfer: was u32, 4 fn (asm)
    void *m_64;  // fieldinfer: was u32, 4 fn (asm)
    u8 m_pad4[0x8];
    s32 m_70;
    u32 m_74;
    u8 m_78;
    u8 m_pad5[0x17];
    u32 m_90;
    u8 m_pad6[0x4];
    s32 m_98;
    s32 m_9c;
    s32 m_a0;
    s8 m_a4;
    u8 m_pad7[0x3];
};

#endif
