#ifndef INCLUDE_DLLKAWAIGARIARRANGE_UNK_STRUCT_000040B0_H
#define INCLUDE_DLLKAWAIGARIARRANGE_UNK_STRUCT_000040B0_H
#include "types.h"
struct Unk_main_struct_0041F9B0;
struct Unk_DllKawaigariArrange_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_DllKawaigariArrange_PaneIds {
    s32 m_0;
    s32 m_4;
};
struct Unk_DllKawaigariArrange_PageState {
    s32 m_0;
};
struct Unk_DllKawaigariArrange_struct_000040B0 {
    u8 pad_0[0x4];
    void *m_4;
    u8 pad_8[0xC];
    Unk_main_struct_0041F9B0 *m_14[3];
    u8 pad_20[0xC];
    Unk_DllKawaigariArrange_PageState *m_2c;
    u8 pad_30[0x14];
    u8 m_44[14][15];
    u8 m_116[14];
};
#endif
