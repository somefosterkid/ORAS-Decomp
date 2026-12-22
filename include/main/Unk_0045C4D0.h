#ifndef INCLUDE_MAIN_UNK_0045C4D0_H
#define INCLUDE_MAIN_UNK_0045C4D0_H

#include "types.h"

// The records sub_main_0045C4D0 copies from a table of 32 entries into one live object
// (every offset is read from the function's loads and stores).
struct Unk_0045C4D0_Words3 {
    u32 v[3];
};

struct Unk_0045C4D0_Words4 {
    u32 v[4];
};

struct Unk_0045C4D0_Floats8 {
    f32 v[8];
};

struct Unk_0045C4D0_Entry {
    u32 m_flags;                    // 0x00 bit 0: entry in use
    u16 m_04[8];                    // 0x04
    Unk_0045C4D0_Words3 m_14;       // 0x14
    Unk_0045C4D0_Words3 m_20;       // 0x20
    u16 m_2C[3];                    // 0x2C
    u8 m_32;                        // 0x32
    u8 m_33;                        // 0x33
    u16 m_34[4];                    // 0x34
    Unk_0045C4D0_Floats8 m_3C;      // 0x3C
    Unk_0045C4D0_Words3 m_5C;       // 0x5C
    Unk_0045C4D0_Floats8 m_68;      // 0x68
    Unk_0045C4D0_Words3 m_88;       // 0x88
    u32 m_94;                       // 0x94
    u8 m_98;                        // 0x98
    u8 m_99;                        // 0x99
    u8 m_9A;                        // 0x9A
    u8 m_9B;                        // 0x9B
    u8 m_9C[0x4C];                  // 0x9C
    Unk_0045C4D0_Words4 m_E8;       // 0xE8
    Unk_0045C4D0_Words4 m_F8;       // 0xF8
};

struct Unk_0045C4D0_Table {
    u32 m_00;                       // 0x00
    Unk_0045C4D0_Entry m_entries[32]; // 0x04
};

struct Unk_0045C4D0_Target {
    u32 m_00;                       // 0x000
    u32 m_flags;                    // 0x004
    u32 m_08;                       // 0x008
    u16 m_0C[8];                    // 0x00C
    Unk_0045C4D0_Words3 m_1C;       // 0x01C
    Unk_0045C4D0_Words3 m_28;       // 0x028
    Unk_0045C4D0_Words3 m_34;       // 0x034
    Unk_0045C4D0_Words3 m_40;       // 0x040
    u16 m_4C[3];                    // 0x04C
    u8 m_52[6];                     // 0x052
    u8 m_58;                        // 0x058
    u8 m_59;                        // 0x059
    u16 m_5A[4];                    // 0x05A
    u8 m_62[2];                     // 0x062
    Unk_0045C4D0_Floats8 m_64;      // 0x064
    Unk_0045C4D0_Words3 m_84;       // 0x084
    Unk_0045C4D0_Floats8 m_90;      // 0x090
    Unk_0045C4D0_Words3 m_B0;       // 0x0B0
    Unk_0045C4D0_Floats8 m_BC;      // 0x0BC
    Unk_0045C4D0_Words3 m_DC;       // 0x0DC
    u8 m_E8[0x60];                  // 0x0E8
    u32 m_148;                      // 0x148
    u8 m_14C[4];                    // 0x14C
    u8 m_150;                       // 0x150
    u8 m_151;                       // 0x151
    u8 m_152;                       // 0x152
    u8 m_153[0x779];                // 0x153
    Unk_0045C4D0_Words4 m_8CC;      // 0x8CC
    u8 m_8DC[0x10];                 // 0x8DC
    Unk_0045C4D0_Words4 m_8EC;      // 0x8EC
    u8 m_8FC[0xA4];                 // 0x8FC
    u8 m_9A0[0x7C];                 // 0x9A0
    u8 m_A1C;                       // 0xA1C
};

#endif
