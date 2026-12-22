// classfuse (g6t879): one object, 193 parameters of 174 game functions (cluster of sub_DllBattle_00005E64#1); fields = the game's own accesses, each by 2+ functions; 32-bit layout: at least 0x214 bytes (highest access)
// not members yet (inside the pads): +0x8 u32, 1 user, +0x20 u32, 1 user, +0x28 u32, 1 user, +0x30 u32, 1 user, +0x34 u32, 1 user, +0x38 u32, 1 user, +0x3c u32, 1 user, +0x4c u32, 1 user, +0x68 u32, 1 user, +0x74 u32, 1 user, +0x8c u32, 1 user, +0x90 u32, 1 user, +0xa0 u32, 1 user, +0xa4 u32, 1 user, +0xac u32, 1 user, +0xb0 u32, 1 user, +0xb6 u8, 1 user, +0xb9 u8, 1 user, +0xba u8, 1 user, +0xf4 u16, 1 user, +0xf6 u16, 1 user, +0xf8 u16, 1 user, +0xfa u16, 1 user, +0xfc u16, 1 user, +0xfe u16, 1 user, +0x103 u8, 1 user, +0x104 s8, 1 user, +0x105 s8, 1 user, +0x106 s8, 1 user, +0x107 s8, 1 user, +0x14e u16, 1 user, +0x154 u8, 1 user, +0x157 u8, 1 user, +0x15c u16, 1 user, +0x16c u8, 1 user, +0x171 u8, 1 user, +0x208 u16, 1 user, +0x20c u8, 1 user, +0x210 ptr, 1 user
// Seen but not encoded yet: +0x11c/+0x12a/+0x138/+0x146 are also read as [obj + i*0xe + 0x11c] with i < m_152 (2
// functions; one more reads +0x11e the same way): four 14-byte slots from +0x11a and their count at +0x152.
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_00005E64_A1_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_00005E64_A1_H

#include "types.h"
struct Unk_main_vtable_005DE89C;

struct Unk_DllBattle_struct_00005E64_A1 {
    Unk_main_vtable_005DE89C *m_0;   // pml::pokepara::PokemonParam (182 of 194 class votes of the pointee object; 48 users)
    Unk_main_vtable_005DE89C *m_4;   // matched f_DllBattle_00063F7C returns it in place of m_0 while m_1b & 0x40
    u8 unk_8[0x4];
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u16 m_12;
    u8 unk_14[0x5];
    u8 m_19;
    u8 unk_1A[0x1];
    u8 m_1b;
    u8 unk_1C[0x4];
    s32 m_20;  // +0x20, landlint_m2c owner fold
    u32 m_24;
    s32 m_28;  // +0x28, landlint_m2c owner fold
    s32 m_2c;  // +0x2c, landlint_m2c owner fold
    s32 m_30;  // +0x30, landlint_m2c owner fold
    u8 unk_34[0xc];
    u32 m_40;
    u8 unk_44[0x4];
    u32 m_48;
    u8 unk_4C[0x4];
    u32 m_50;
    u8 unk_54[0x4];
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    u8 unk_64[0x8];
    u32 m_6c;
    u32 m_70;
    u8 unk_74[0x4];
    u32 m_78;
    u32 m_7c;
    u32 m_80;
    u32 m_84;
    u32 m_88;
    u8 unk_8C[0x8];
    u32 m_94;
    u32 m_98;
    u32 m_9c;
    u8 unk_A0[0x1D];
    u8 m_bd;
    u8 unk_BE[0xA];
    u8 m_c8;
    u8 unk_C9[0x2b];
    s16 m_f4;  // +0xf4, landlint_m2c owner fold
    s16 m_f6;  // +0xf6, landlint_m2c owner fold
    s16 m_f8;  // +0xf8, landlint_m2c owner fold
    s16 m_fa;  // +0xfa, landlint_m2c owner fold
    s16 m_fc;  // +0xfc, landlint_m2c owner fold
    s16 m_fe;  // +0xfe, landlint_m2c owner fold
    u8 m_100;
    u8 m_101;
    u8 m_102;
    s8 m_103;  // +0x103, landlint_m2c owner fold
    u8 unk_104[0x18];
    u16 m_11c;
    u8 unk_11E[0xC];
    u16 m_12a;
    u8 unk_12C[0xC];
    u16 m_138;
    u8 unk_13A[0xC];
    u16 m_146;
    u8 unk_148[0x6];
    s16 m_14e;  // +0x14e, landlint_m2c owner fold
    u8 unk_150[0x2];
    u8 m_152;
    u8 m_153;
    u8 unk_154[0x1];
    u8 m_155;
    u8 unk_156[0x8];
    u8 m_15e;
    u8 unk_15F[0x1];
    u16 m_160;
    u16 m_162;
    u8 unk_164[0x2];
    u8 m_166;
    u8 m_167;
    u8 unk_168[0x1];
    u8 m_169;
    u8 m_16a;
    u8 unk_16B[0x5];
    u8 m_170;
    u8 unk_171[0x94];
    u8 m_205;
    u8 unk_206[0xB];
};

#endif
