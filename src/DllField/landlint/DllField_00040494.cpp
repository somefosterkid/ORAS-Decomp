#include "DllField/ActionCmdFns.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_0008212C.h"
#include "proto/sub_DllField_000821D8.h"
#include "DllField/sub_DllField_000822C8.h"

//! DllField:0x00040494 f_DllField_00040494
u32 f_DllField_00040494(FieldEventState *s)
{
    u32 a = sub_DllField_000822C8(s->m_a);
    u32 b = sub_DllField_000821D8(s);
    u32 frames;
    if ((a & b) != 0) {
        frames = 3;
    } else if ((a | b) != 0) {
        frames = 3;
    } else {
        frames = 2;
    }
    sub_DllField_00001F00(s->m_0, 0x15);
    sub_DllField_0008212C(s, s->m_a, frames, 0, 0, 1);
    return 1;
}
