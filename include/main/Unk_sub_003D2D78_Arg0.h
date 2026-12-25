// per-function argument layout for sub_003D2D78 (offsets only; names are guesses)
#ifndef INCLUDE_UNK_SUB_003D2D78_ARG0_H
#define INCLUDE_UNK_SUB_003D2D78_ARG0_H

#include "types.h"
#include "main/Unk_sub_003DC7F0_Arg0.h"
#include "main/sub_main_0014EA9C.h"

struct Unk_main_EventManager;

struct Unk_sub_003D2D78_Target {
    u8 pad_0[0x18];
    Unk_main_EventManager *m_18;
    Unk_sub_003DC7F0_Arg0 *m_1c;
};

struct Unk_sub_003D2D78_Owner {
    u8 pad_0[0x60];
    Unk_sub_003D2D78_Target *m_60;
};

u8 *sub_0019C360(Unk_sub_003D2D78_Owner *a0);

// The record found by sub_0019C3D0 (+0x10 is compared with 0x2009, 0x200B, 0x200C and 0x2034 in sub_003D34CC).
struct Unk_sub_0019C3D0_Entry {
    u8 pad_0[0x10];
    u16 m_10;
    u8 pad_12[0x18 - 0x12];
    u16 m_18;
};

struct Unk_sub_003D2D78_Arg0 {
    union {
        struct {
            u16 m_0;
            u16 m_2;
        };
        u32 m_code;  // the whole first word (sub_main_003D1ABC switches on it)
    };
    Unk_sub_003D2D78_Owner *m_4;
    Unk_main_EventManager *m_8;
    u8 pad_c[8];
    u32 m_14;  // flags
};

extern "C" u32 sub_main_0019C368(u8 *a0);
extern "C" Unk_sub_0019C3D0_Entry *sub_main_0019C3D0(u8 *a0, u32 a1, u32 a2);
extern "C" void sub_main_003DC114(Unk_sub_003D2D78_Target *a0, u32 a1, Unk_sub_0019C3D0_Entry *a2, u32 a3, u32 a4, u32 a5, u32 a6);
extern "C" u8 data_00586B54[];

#endif
