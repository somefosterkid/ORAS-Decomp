#ifndef INCLUDE_MAIN_G6T5019_RECORDS_H
#define INCLUDE_MAIN_G6T5019_RECORDS_H

#include "types.h"

// two of these are compared by 0x003EAA9C
struct Unk_g6t5019_Shape {
    u16 m_0;
    u16 unk_2;
    union {
        f32 m_4;
        s32 m_4i;
    };
    f32 m_8;
    f32 m_c;
    f32 m_10;
};

// the second argument of 0x003ECDD0
struct Unk_g6t5019_Out {
    u8 unk_0[8];
    u32 m_8, m_c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28;
};

// the 0x28-byte entries of Unk_g6t5019_List (0x003F53A4)
struct Unk_g6t5019_Entry {
    u32 m_0, m_4, m_8, m_c;
    void *m_10;
    u8 m_14;
    u32 m_18;
    u8 m_1c;
    u32 m_20;
    u32 m_24;
};

struct Unk_g6t5019_Listener {
    virtual void vf0();
    virtual void vf1(Unk_g6t5019_Entry *entry);
};

struct Unk_g6t5019_List {
    u8 unk_0[8];
    Unk_g6t5019_Entry *m_8;
    u32 m_c;
    Unk_g6t5019_Listener *m_10;
    u8 unk_14[0xc];
    s32 m_20;
};

#endif
