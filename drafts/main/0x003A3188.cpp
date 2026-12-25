//@flags: fpregO2
//! 0x003A3188 sub_main_003A3188
#include "types.h"
#include "main/Unk_main_PicaCmd_003A3188.h"
#include "proto/sub_main_0016DF6C.h"

extern "C" u32 data_005A4300[];

extern "C" void sub_main_003A3188(u32 reg, f32 x, f32 y)
{
    Unk_main_UniformIndexCmd index;
    index.m_index = reg + 0x80000008;
    f32 x_in_2 = x;
    index.m_header = data_005A4300[24];
    f32 x_in = x_in_2;
    f32 y_in = y;
    sub_main_0016DF6C(&index, sizeof(index), 1);
    Unk_main_UniformDataCmd data;
    data.m_header = 0x803F02C1;
    f32 v[4] = { x_in, y_in, 0.0f, 0.0f };
    data.m_x = v[0];
    data.m_y = v[1];
    data.m_z = v[2];
    data.m_w = v[3];
    sub_main_0016DF6C(&data, sizeof(data), 1);
}
