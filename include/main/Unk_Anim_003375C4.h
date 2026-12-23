#ifndef INCLUDE_MAIN_UNK_ANIM_003375C4_H
#define INCLUDE_MAIN_UNK_ANIM_003375C4_H
#include "types.h"
// Layout from the code of code.bin 0x003375C4; names are ours.
struct Unk_Quat_003375C4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
struct Unk_Key_003375C4 {
    Unk_Quat_003375C4 m_value;  // +0x0
    u32 m_flags;                // +0x10
};
struct Unk_Anim_003375C4 {
    f32 m_00;
    f32 m_04;
    u32 m_08;
    u32 m_flags;                // +0xC
    Unk_Key_003375C4 m_keys[1]; // +0x10, length not known
};
// 3x4 matrix filled by sub_main_002DB620
struct Unk_Mtx34_003375C4 {
    f32 m[3][4];
};
#endif
