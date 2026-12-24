#ifndef MAIN_UNK_DRAW_002EC7D8_H
#define MAIN_UNK_DRAW_002EC7D8_H
#include "types.h"
#include "MathTypes.h"

// Types read by sub_main_002EC7D8. Names are unknown: named by that row.
struct Unk_Float3_002EC7D8 {
    f32 x, y, z;
};
struct Unk_Float2_002EC7D8 {
    f32 x, y;
};
struct Unk_Float2p1_002EC7D8 {
    Unk_Float2_002EC7D8 xy;
    f32 z;
};
struct Unk_Offs_002EC7D8 {
    u8 m_0[4];
    u8 m_4;
    u8 m_5[3];
    Unk_Float3_002EC7D8 m_8;
};
struct Unk_Offs2_002EC7D8 {
    u8 m_0[4];
    u8 m_4;
    u8 m_5[3];
    Unk_Float2p1_002EC7D8 m_8;
};
// resource block; m_44 is a self-relative offset
struct Unk_Res_002EC7D8 {
    u32 m_0;
    u8 m_4[0x40];
    s32 m_44;
    u8 m_48[8];
    u8 m_50;
    u8 m_51;
};
struct Unk_Range_002EC7D8 {
    u8 m_0[0xC8];
    s32 m_C8;
    s32 m_CC;
};
struct Unk_Shape_002EC7D8 {
    u8 m_0[8];
    Unk_Res_002EC7D8 *m_8;
    u8 m_C[0x40];
    Unk_Range_002EC7D8 *m_4C;
    u8 m_50[0x24];
    f32 m_74[3];
    f32 m_80[3];
};
struct Unk_CmdData_002EC7D8 {
    const void *m_data;
    u32 m_size;
};
struct Unk_Draw_002EC7D8 {
    u8 m_0[0xC];
    const void *m_C[2];
    u32 m_14[2];
    Unk_CmdData_002EC7D8 m_1C;
    Unk_CmdData_002EC7D8 m_24;
    u8 m_2C[4];
    u8 m_30;
    u8 m_31[0x1CF];
    u32 m_200[2];
};
struct Unk_Model_002EC7D8 {
    u8 m_0[0x8C];
    Mtx34 m_8C;
    u8 m_BC[0x170];
    Unk_Shape_002EC7D8 **m_22C;
    u8 m_230[0x10];
    Unk_Draw_002EC7D8 **m_240;
};
struct Unk_Camera_002EC7D8 {
    u8 m_0[0x148];
    Mtx34 m_148;
    Mtx34 m_178;
};
struct Unk_Scene_002EC7D8 {
    u8 m_0[0xA4];
    Unk_Camera_002EC7D8 *m_A4;
};
struct Unk_Context_002EC7D8 {
    u8 m_0[8];
    Unk_Scene_002EC7D8 *m_8;
};
struct Unk_Param_002EC7D8 {
    u8 m_0[0x20];
    u32 m_20;
    u32 m_24;
    u32 m_28;
};
#endif
