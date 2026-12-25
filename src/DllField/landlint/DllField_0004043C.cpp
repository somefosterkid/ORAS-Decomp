//! DllField:0x0004043C sub_DllField_0004043C
#include "DllField/ActionCmdFns.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_0008212C.h"
#include "proto/sub_DllField_000821D8.h"
#include "DllField/sub_DllField_000822C8.h"
static __forceinline u32 MotionFrames(u32 a, u32 b, u32 both, u32 one, u32 none)
{
    if ((a & b) != 0) {
        return both;
    } else if ((a | b) != 0) {
        return one;
    }
    return none;
}
extern "C" u32 sub_DllField_0004043C(FieldEventState *s)
{
    u32 a = sub_DllField_000822C8(s->m_a);
    u32 b = sub_DllField_000821D8(s);
    u32 frames = MotionFrames(a, b, 1, 1, 1);
    sub_DllField_00001F00(s->m_0, 0x16);
    sub_DllField_0008212C(s, s->m_a, frames, 0, 0, 1);
    return 1;
}
