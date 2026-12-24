#ifndef INCLUDE_DLLBOXSEARCH_UNK_DLLBOXSEARCH_LISTWORK_00000F40_H
#define INCLUDE_DLLBOXSEARCH_UNK_DLLBOXSEARCH_LISTWORK_00000F40_H
#include "types.h"
#include "Vec3.h"

// The names are guesses: only the offsets are the game's.
struct Unk_DllBoxSearch_ListSource_00000F40 {
    u32 unk_0;
    s32 m_4;
    u32 unk_8;
    u32 m_C;
};

// the 0xE0-byte object built from the parameter block
struct Unk_DllBoxSearch_List_00000F40 {
    u8 unk_0[0xE0];
};

struct Unk_DllBoxSearch_Scroll_00000F40;

struct Unk_DllBoxSearch_Pos_00000F40 {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllBoxSearch_ListWork_00000F40 {
    Unk_DllBoxSearch_ListSource_00000F40 *m_0;
    u32 unk_4;
    Unk_DllBoxSearch_List_00000F40 *m_8;
    s32 m_C;
    Unk_DllBoxSearch_Pos_00000F40 m_10;
    Unk_DllBoxSearch_Scroll_00000F40 *m_18;
    u8 m_1C;
    u8 unk_1D[3];
    Unk_DllBoxSearch_Pos_00000F40 *m_20;
    u8 unk_24[0x40];
    s32 m_64[1];
};

struct Unk_DllBoxSearch_Sub4_00000F40 {
    u32 unk_0[2];
    u32 m_8;
};

struct Unk_DllBoxSearch_ListOwner_00000F40 {
    u32 unk_0;
    Unk_DllBoxSearch_Sub4_00000F40 m_4;
    u8 unk_10[0x18];
    Unk_DllBoxSearch_ListWork_00000F40 *m_28;
    u8 unk_2C[0x18];
    u32 m_44;
};

struct Unk_DllBoxSearch_ListParam_00000F40 {
    u32 m_0;
    u32 m_4;
    const u8 *m_8;
    s32 m_C;
    u32 m_10;
    u32 m_14;
    s32 m_18;
    s32 m_1C;
    Vec3 m_20;
    s32 m_2C;
    s32 m_30;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    u8 m_37;
    u32 m_38;
    u32 m_3C;
    u32 m_40;
    Unk_DllBoxSearch_ListOwner_00000F40 *m_44;
    s32 m_48;
    u32 m_4C;
    u32 m_50;
};
#endif
