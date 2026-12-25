// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_main_00440DE8); 32-bit layout: at least 0x1FC bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00440D80_H
#define INCLUDE_UNK_MAIN_STRUCT_00440D80_H

#include "types.h"

// a node of the intrusive list at +0x50: data first, the two links at +0x20
struct Unk_main_00440D80_Link {
    Unk_main_00440D80_Link *m_next;
    Unk_main_00440D80_Link *m_prev;
};

struct Unk_main_00440D80_Data {
    s32 m_0;        // +0x0, index into m_1f0 of the owner
    u8 unk_4[4];
    u8 m_8[0x10];   // +0x8, handed to sub_main_00176130
    u8 m_18;
    u8 unk_19[7];
};

struct Unk_main_00440D80_Node : Unk_main_00440D80_Data, Unk_main_00440D80_Link {};

struct Unk_main_00440D80_List {
    u32 m_count;
    Unk_main_00440D80_Link m_head;
};

struct Unk_main_struct_00440D80 {
    void *m_0;  // +0x0, classgrow: game access sites
    u8 unk_4[0x2c];
    u8 m_30;
    u8 unk_31[0xB];
    s32 m_3c;
    s32 m_40;
    u32 m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    u8 unk_4C[0x4];
    Unk_main_00440D80_List m_50;
    u8 unk_5C[0x194];
    u8 m_1f0[0xA];
    u8 m_1fa;  // +0x1fa, classgrow: game access sites
    u8 unk_1FB[0x1];
};

#endif
