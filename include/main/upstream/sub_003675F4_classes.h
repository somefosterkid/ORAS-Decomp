#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003675F4_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003675F4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003675F4.cpp; names are guesses
#include "types.h"

// Every type, field and helper name is a guess.
struct Unk_Core { u32 unk_0; u8 pad_4[0x1BC]; u8 unk_1C0; };

struct Unk_CoreHolder { u32 save; u8 pad_4[0x1BC]; u8 unk_1C0; };

struct Unk_Param_sub_003675F4 { u8 pad_0[0x1C]; Unk_CoreHolder* core; u8 pad_20[0x20]; u32 unk_40; };

struct Unk_Place_sub_003675F4 { f32 v[10]; };

struct Unk_Row_sub_003675F4 { u16 count; u16 rest[4]; };

struct Unk_Rows_sub_003675F4 { Unk_Row_sub_003675F4 first[6]; Unk_Row_sub_003675F4 second[6]; };

struct Unk_Slots_sub_003675F4 { u32 a[4]; u32 b[4]; u32 c[4]; };

struct Unk_State_sub_003675F4 {
    u32 unk_0;
    Unk_Place_sub_003675F4 place;
    u8 pad_2C[0x18];
    u32 unk_44;
    u8 unk_48;
    u8 unk_49;
    u8 unk_4A;
    u8 unk_4B;
    Unk_Slots_sub_003675F4 slots;
    Unk_CoreHolder* core;
    u32 unk_80;
    u32 unk_84;
    u32 unk_88;
    u8 unk_8C;
    u8 unk_8D;
    u8 unk_8E[0xD];
    u8 unk_9B[7];
    u8 unk_A2;
    u8 unk_A3;
    u16 unk_A4;
    u8 pad_A6[2];
    u32 flags;
    f32 unk_AC;
    u8 unk_B0;
    u8 unk_B1;
    u8 pad_B2;
    u8 unk_B3;
    u8 pad_B4[4];
    u32 unk_B8;
    u8 unk_BC[0x58];
    u8 pad_114[4];
    u32 unk_118;
    u8 unk_11C;
    u8 pad_11D[3];
    u32 unk_120;
    u8 pad_124[0x30];
    u8 bits : 2;
    u8 rest : 6;
    u8 unk_155[6];
    u8 unk_15B[6];
    u8 pad_161[0x2B];
    Unk_Rows_sub_003675F4 rows;
};


#endif
