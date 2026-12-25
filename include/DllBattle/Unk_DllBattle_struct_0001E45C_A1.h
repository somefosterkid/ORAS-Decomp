// layoutunify (g6t833): one object, seen by 12 game functions (parameter cluster of sub_DllBattle_00063FC8); 32-bit layout: at least 0x210 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_0001E45C_A1_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_0001E45C_A1_H

#include "types.h"

class Unk_main_vtable_005DE89C;

// 14-byte entries from +0x11b of the object (0x000786E4 clears the low nibble of +0 and +6 in four of them).
struct Unk_DllBattle_LowNib {
    u8 lo : 4;
    u8 hi : 4;
};
struct Unk_DllBattle_Nib14 {
    Unk_DllBattle_LowNib m_0;
    u8 unk_1[5];
    Unk_DllBattle_LowNib m_6;
    u8 unk_7[7];
};

// what a slot shows: id, three byte values read for that id, a flag byte
struct Unk_DllBattle_PartySlotData {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5_lo : 4;
    u8 m_5_hi : 4;
};

// 14 bytes: the current data, the copy made of it (sub_DllBattle_00063FA0), a use flag
struct Unk_DllBattle_PartySlot {
    Unk_DllBattle_PartySlotData m_0;
    Unk_DllBattle_PartySlotData m_6;
    s8 m_c;
    u8 m_d;
};

struct Unk_DllBattle_struct_0001E45C_A1 {
    Unk_main_vtable_005DE89C *m_0;  // fieldinfer: +0x0, 1 fn (asm)
    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u8 unk_8[0x4];
    u16 m_c;  // +0xc, classgrow: game access sites
    u8 unk_E[0x8];
    u16 m_16;  // +0x16, classgrow: game access sites
    u8 unk_18[0x1];
    u8 m_19;  // +0x19, classgrow: game access sites
    u8 unk_1A[0x1];
    u8 m_1b;  // +0x1b, classgrow: game access sites
    u8 unk_1C[0x8];
    f32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u8 unk_28[0x8e];
    u8 m_b6;  // fieldinfer: +0xb6, 1 fn (asm)
    u8 unk_B7[0x4d];
    u8 m_104;  // +0x104, classgrow: game access sites
    u8 m_105;  // +0x105, classgrow: game access sites
    u8 m_106;  // +0x106, classgrow: game access sites
    u8 m_107;  // +0x107, classgrow: game access sites
    u8 m_108;  // +0x108, classgrow: game access sites
    u8 m_109;  // +0x109, classgrow: game access sites
    u8 m_10a;  // +0x10a, classgrow: game access sites
    u8 unk_10B[0xb];
    Unk_DllBattle_PartySlot m_116[4];  // +0x116
    u16 m_14e;  // +0x14e, classgrow: game access sites
    u8 unk_150[0x2];
    u8 m_152;
    u8 m_153;  // +0x153, classgrow: game access sites
    u8 unk_154[0x3];
    u8 m_157;  // +0x157, classgrow: game access sites
    u8 unk_158[0x4];
    u16 m_15c;  // +0x15c, classgrow: game access sites
    u8 unk_15E[0x2];
    u16 m_160;  // +0x160, classgrow: game access sites
    u16 m_162;  // +0x162, classgrow: game access sites
    u8 unk_164[0x2];
    u16 m_166;  // +0x166, classgrow: game access sites
    u8 m_168;  // +0x168, classgrow: game access sites
    u8 unk_169[0x1];
    u8 m_16a;  // +0x16a, classgrow: game access sites
    u8 m_16b;  // +0x16b, classgrow: game access sites
    u8 unk_16C[0x5];
    u8 m_171;  // +0x171, classgrow: game access sites
    u8 unk_172[0x96];
    u16 m_208;  // +0x208, classgrow: game access sites
    u16 m_20a;  // +0x20a, classgrow: game access sites
    u8 m_20c;  // +0x20c, classgrow: game access sites
    u8 unk_20D[0x3];
};

#endif
