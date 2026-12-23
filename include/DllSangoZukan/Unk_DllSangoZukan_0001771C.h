#ifndef INCLUDE_UNK_DLLSANGOZUKAN_0001771C_H
#define INCLUDE_UNK_DLLSANGOZUKAN_0001771C_H
#include "types.h"
// Layout pane as this code touches it: translate +0x28, scale +0x40, flags +0xb7.
struct Unk_DllSangoZukan_0001771C_Pane {
    u8 unk_0[0x28];
    f32 m_28;
    f32 m_2c;
    f32 m_30;
    u8 unk_34[0xc];
    f32 m_40;
    f32 m_44;
    u8 unk_48[0x6f];
    u8 m_b7;
};
struct Unk_DllSangoZukan_0001771C {
    u8 unk_0[0x38];
    Unk_DllSangoZukan_0001771C_Pane *m_38[722];
    s32 m_b80[722];
    s8 m_16c8[722];
};
#endif
