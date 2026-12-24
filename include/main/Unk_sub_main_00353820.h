#ifndef UNK_SUB_MAIN_00353820_H
#define UNK_SUB_MAIN_00353820_H

#include "types.h"
#include "Unk_DList.h"

// Names and field meanings are guesses.
struct Unk_353820_ElemData {
    u32 m_0;
    s32 m_4;
    s16 m_8;
    s16 m_a;
    u16 m_c;
    u16 m_e;
    u8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
};

struct Unk_353820_Elem : Unk_353820_ElemData, Unk_DNode {
    Unk_353820_Elem();
    ~Unk_353820_Elem() {}
    void Init(s32 index, u16 value) {
        m_15 = 0;
        m_14 = 0;
        m_17 = 0;
        m_12 = 0xff;
        m_c = 0;
        m_4 = index;
        m_13 = 1;
        m_e = value;
        m_16 = 1;
    }
};

struct Unk_353820_ArrayCookie {
    u32 m_size;
    u32 m_count;
};

struct Unk_353820_Pos {
    s16 x;
    s16 y;
};

struct Unk_353820_Heap;

struct Unk_353820_Env {
    u32 m_0;
    Unk_353820_Heap *m_4;
};

struct Unk_353820_Entry {
    s32 m_0;
    u8 unk_04[0x14];
};

struct Unk_353820_Model {
    u8 unk_00[0xb7];
    u8 m_b7;
};

struct Unk_sub_main_00353820_Self {
    u8 unk_00[0x78];
    Unk_353820_Env *m_78;
    void *m_7c;
    u32 m_80;
    Unk_353820_Entry *m_84;
    u32 m_88;
    s32 m_8c;
    s32 m_90;
    s32 m_94;
    s32 m_98;
    s16 m_9c;
    u16 m_9e;
    u8 unk_a0[0x28];
    u16 m_c8;
    u8 unk_ca[4];
    u16 m_ce;
    u8 unk_d0[0x38];
    u8 m_108;
    Unk_DList m_10c;
    Unk_DNode m_110;
    void *m_118;
    Unk_353820_Elem *m_11c;
};

#endif
