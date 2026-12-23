// argument layouts for sub_main_003D3C3C (offsets from the binary; names are guesses)
#ifndef INCLUDE_MAIN_UNK_SUB_003D3C3C_H
#define INCLUDE_MAIN_UNK_SUB_003D3C3C_H
#include "types.h"
#include "main/Unk_sub_003D2D78_Arg0.h"
struct Unk_sub_003D3C3C_Vec {
    f32 x;
    f32 y;
    f32 z;
};
// the pointer and its word at +0x7C are passed together to sub_main_0019C2C8 / sub_main_0019C2E8
struct Unk_sub_003D3C3C_Map {
    u8 pad_0[0x7C];
    s32 m_7c;
};
struct Unk_sub_003D3C3C_Owner : public Unk_sub_003D2D78_Owner {
    u8 pad_64[0x10C - 0x64];
    Unk_sub_003D3C3C_Map *m_10c;
};
struct Unk_sub_003D3C3C_Model {
    u8 pad_0[4];
    u32 m_4;
    u8 pad_8[0x1C - 8];
    Unk_sub_003D3C3C_Vec m_1c;
    Unk_sub_003D3C3C_Vec m_28;
    Unk_sub_003D3C3C_Vec m_34;
    Unk_sub_003D3C3C_Vec m_40;
    u8 pad_4c[0xBC - 0x4C];
    u8 m_bc[0x8A0 - 0xBC];
    Unk_sub_003D3C3C_Map *m_8a0;
};
// the object returned by sub_0019C360
struct Unk_sub_003D3C3C_Actor {
    u8 pad_0[0xC];
    Unk_sub_003D3C3C_Model *m_c;
    u8 pad_10[0x24 - 0x10];
    u8 m_24;
};
// 0x38-byte stack record filled by sub_main_0019C2C8 / sub_main_0019C2E8
struct Unk_sub_003D3C3C_Record {
    u32 m_0[14];
};
#endif
