#ifndef INCLUDE_UNK_SUB_MAIN_003CAC90_H
#define INCLUDE_UNK_SUB_MAIN_003CAC90_H
#include "types.h"
#include "Vec3.h"

// Layouts from the offsets code.bin 0x003CAC90 touches; all names are guesses.
struct Unk_003CAC90_ElemData {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u32 m_8;
    u16 m_C;
    u16 m_E;
    u16 m_10;
    u16 m_12;
    s16 m_14;
    u16 m_16;
};
// The record is copied through VFP registers, its fields are read as integers.
union Unk_003CAC90_Elem {
    f32 m_raw[6];
    Unk_003CAC90_ElemData m_data;
};
struct Unk_003CAC90_List {
    u8 pad_0[8];
    u16 m_8;
    u8 pad_A[0x18 - 0xA];
    Unk_003CAC90_Elem *m_18;
};
struct Unk_003CAC90_Owner {
    u8 pad_0[0x1C];
    Unk_003CAC90_List *m_1C;
};
struct Unk_003CAC90_Scene {
    u8 pad_0[0x7C];
    s32 m_7C;
};
struct Unk_003CAC90_Context {
    u8 pad_0[0x10C];
    Unk_003CAC90_Scene *m_10C;
};
struct Unk_003CAC90_Pos {
    s32 m_0;
    s32 m_4;
    f32 m_8;
    f32 m_C;
};
struct Unk_003CAC90_Frame {
    u16 m_0;
    u16 m_2;
    Unk_003CAC90_Pos m_pos;  // 0x04
    Vec3 m_14;
    Vec3 m_20;
};
#endif
