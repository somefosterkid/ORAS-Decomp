#ifndef UNK_SUB_MAIN_004E3BD8_H
#define UNK_SUB_MAIN_004E3BD8_H
#include "types.h"
struct Unk_sub_main_004E3BD8_Vec3 {
    Unk_sub_main_004E3BD8_Vec3() {}
    Unk_sub_main_004E3BD8_Vec3(const Unk_sub_main_004E3BD8_Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_sub_main_004E3BD8_Key {
    s32 m_0;
    s32 m_4;
};
struct Unk_sub_main_004E3BD8_Model {
    u8 pad_0[4];
    u32 m_4;
    u8 pad_8[0x114 - 8];
    Unk_sub_main_004E3BD8_Vec3 m_114;
    u8 pad_120[0xab0 - 0x120];
};
struct Unk_sub_main_004E3BD8_Sys {
    u8 pad_0[0x369c];
    Unk_sub_main_004E3BD8_Model *m_369C;
    u16 m_36A0;
};
struct Unk_sub_main_004E3BD8_Actor {
    u8 pad_0[0x1cc];
    s32 m_1CC;
};
#endif
