#ifndef INCLUDE_UNK_SUB_MAIN_00393658_CAMERA_H
#define INCLUDE_UNK_SUB_MAIN_00393658_CAMERA_H
#include "types.h"
// per-function layout: the fields of the camera returned by sub_main_003156BC that sub_main_00393658 writes
struct Unk_sub_main_00393658_Camera {
    u8 pad_0[0x4C];
    f32 m_4C[3][4];
    u8 pad_7C[0x88 - 0x7C];
    u32 m_88;
    u8 pad_8C[0x294 - 0x8C];
    f32 m_294;
};
#endif
