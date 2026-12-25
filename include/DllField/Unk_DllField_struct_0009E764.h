// shared layout: one object of 5 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_0009E764_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_0009E764_H

#include "types.h"

struct Unk_DllField_struct_0009E764_14;
struct Unk_DllField_struct_0009E764_18;
struct Unk_DllField_struct_0009E764_34;
struct Unk_DllField_struct_0009E764_AA4;
struct Unk_DllField_struct_0009E764_B7C;

struct Unk_DllField_struct_0009E764 {
    u8 pad_0[0x14];
    Unk_DllField_struct_0009E764_14 *m_14;
    Unk_DllField_struct_0009E764_18 *m_18;
    u8 pad_1C[0x18];
    Unk_DllField_struct_0009E764_34 *m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    u8 pad_4C[0x44];
    u8 m_90[0xa00];  // +0x90, address passed on by DllField 0x0009CED4
    u8 m_a90;
    u8 m_a91;
    u8 pad_A92[0x6];
    u32 m_a98;
    u32 m_a9c;
    u8 pad_AA0[0x4];
    Unk_DllField_struct_0009E764_AA4 *m_aa4;
    u8 pad_AA8[0x4];
    u32 m_aac;
    u8 pad_AB0[0x4];
    u32 m_ab4;
    u8 m_ab8;
    u8 m_ab9;
    u8 pad_ABA[0x2e];
    Unk_DllField_struct_0009E764_34 *m_ae8;
    u32 m_aec;
    u8 pad_AF0[0x80];
    u32 m_b70;
    u32 m_b74;
    u8 pad_B78[0x4];
    Unk_DllField_struct_0009E764_B7C *m_b7c;
    u8 pad_B80[0x40];
    u32 m_bc0;
};

#endif
