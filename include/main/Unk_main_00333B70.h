#ifndef INCLUDE_MAIN_UNK_MAIN_00333B70_H
#define INCLUDE_MAIN_UNK_MAIN_00333B70_H
#include "types.h"
// Object constructed at 0x00333B70; element types are named by their constructors' addresses.
struct Unk_main_0017792C_Elem {
    f32 m_0;
    f32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_main_0017792C_Elem();
    void Set(f32 a, f32 b, s32 c, s32 d) {
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
    }
};
struct Unk_main_00540A24_Elem {
    u8 m_0[0xC];
    Unk_main_00540A24_Elem();
};
struct Unk_main_001C170C_Elem {
    s32 m_0;
    s32 m_4;
    Unk_main_001C170C_Elem();
    Unk_main_001C170C_Elem(s32 a, s32 b) : m_0(a), m_4(b) {}
};
struct Unk_main_00333B08_Elem {
    u32 m_0;
    u8 m_4;
    Unk_main_00333B08_Elem();
};
struct Unk_main_00333B70 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    f32 m_4;
    f32 m_8;
    s32 m_c;
    s32 m_10;
    Unk_main_0017792C_Elem m_14[2];
    Unk_main_0017792C_Elem m_34[2];
    Unk_main_00540A24_Elem m_54[2];
    s32 m_6c[2];
    u8 m_74[0x200];
    s32 m_274[2];
    u8 m_27c[4];
    Unk_main_001C170C_Elem m_280[2];
    Unk_main_00333B08_Elem m_290[4];
    Unk_main_00333B70();
};
#endif
