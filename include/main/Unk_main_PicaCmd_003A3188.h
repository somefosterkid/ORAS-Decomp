#ifndef UNK_MAIN_PICA_CMD_003A3188_H
#define UNK_MAIN_PICA_CMD_003A3188_H
#include "types.h"
// GPU command upload of one float uniform register (code.bin 0x003A3188)
struct Unk_main_Vec4Cmd {
    Unk_main_Vec4Cmd(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    f32 x, y, z, w;
};
struct Unk_main_UniformIndexCmd {
    u32 m_index;
    u32 m_header;
};
struct Unk_main_UniformDataCmd {
    f32 m_w;
    u32 m_header;
    f32 m_z;
    f32 m_y;
    f32 m_x;
    f32 m_pad;
};
#endif
