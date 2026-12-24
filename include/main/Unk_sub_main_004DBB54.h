#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_004DBB54_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_004DBB54_H
#include "types.h"
#include "Vec3.h"
struct Unk_4DBB54_Point {
    u8 m_00[0x10];
    Vec3 m_10;
    Vec3 m_1c;
    u8 m_28[0x3C];
    Vec3 m_64;
    Vec3 m_70;
};
struct Unk_4DBB54_Tex {
    u8 m_00[0x3C];
    u16 m_3c;
    u16 m_3e;
};
struct Unk_4DBB54_Scale {
    u8 m_00[4];
    f32 m_04;
};
struct Unk_4DBB54_Base {
    u8 m_00[4];
    Unk_4DBB54_Scale *m_04;
    Vec3 m_08;
};
struct Unk_4DBB54_Mtx34 {
    f32 m[3][4];
};
#endif
