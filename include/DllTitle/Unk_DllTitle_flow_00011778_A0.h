#ifndef G6_UNK_DLLTITLE_FLOW_00011778_A0_H
#define G6_UNK_DLLTITLE_FLOW_00011778_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 5 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 11778/0 17474/0 18184/0 175D8/0 17EA8/0
struct Unk_DllTitle_flow_00011778_A0 {
    u8 m_pad0[0x4];
    struct Unk_main_Heap *m_4;
    struct Unk_main_Heap *m_8;
    s32 m_c;                                // 18184: device handle (0x005B0)
    s32 m_10;
    s32 m_14;
    s32 m_18;                               // 18184: input handle (0x005B8)
    s32 m_1c;
    struct Unk_DllTitle_Source *m_20;       // 175D8: the record source (code.bin 0x004C8860 / 0x004C886C)
    class Unk_DllTitle_Archive *m_24;       // 175D8: passed to 0x0046C0C4; 18184 deletes both
    class Unk_DllTitle_Archive *m_28;
    u32 m_2c;                               // 175D8: handle, passed by address to the scene calls
    struct Unk_main_Heap *m_30;
    struct Unk_main_Heap *m_34;
    void *m_38;                             // 175D8: copied into the sequence setup
    void *m_3c;  // the gfx object the cameras are set up with
    u8 m_pad3[0x4];
    class Unk_DllTitle_Menu *m_44;          // 18184: 0x40 bytes
    class Unk_DllTitle_Scene48 *m_48;       // 18184: 0x4C bytes
    s32 m_4c;
    s32 m_50;
    void *m_54;  // fieldinfer: was s32, 3 fn (asm)
    void *m_58;  // fieldinfer: was s32, 3 fn (asm)
    struct Unk_ZukanHelper68 *m_5c;
    void *m_60;  // fieldinfer: was u32, 4 fn (asm)
    void *m_64;  // fieldinfer: was u32, 4 fn (asm)
    u8 m_pad4[0x8];
    s32 m_70;
    s32 m_74;                               // 18184: the result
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
