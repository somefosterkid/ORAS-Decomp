// per-function layout: fields at the offsets the code touches, pads between; all names are guesses
#ifndef INCLUDE_UNK_SUB_MAIN_00485A5C_H
#define INCLUDE_UNK_SUB_MAIN_00485A5C_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
struct Unk_sub_main_00485A5C_Angles {
    u8 pad_0[0x24];
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    f32 m_30;
    f32 m_34;
};
struct Unk_sub_main_00485A5C_Arg1 {
    u8 pad_0[0x228];
    Vec3 m_228;
    Vec3 m_234;
    Vec3 m_240;
    Vec3 m_24c;
    u8 pad_258[0x1c];
    Unk_sub_main_00485A5C_Angles m_274;
};
struct Unk_sub_main_00485A5C_Arg0 {
    u8 pad_0[2];
    u8 m_2;
    u8 pad_3[0x11];
    f32 m_14;
    f32 m_18;
    const Unk_sub_main_00485A5C_Arg1 *m_1c;
    f32 m_20;
    f32 m_24;
    u32 m_28;
    f32 m_2c;
    u8 pad_30[0x14];
    Vec3 m_44;
    Vec3 m_50;
    Vec3 m_5c;
    Vec3 m_68;
    f32 m_74;
    u8 m_78;
};
#endif
