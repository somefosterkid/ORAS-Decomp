//@flags: O2
//! DllField:0x0004B3A4 sub_DllField_0004B3A4
#include "types.h"
#include "DllField/Unk_FieldEffectCmd.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_00001D68.h"

extern "C" s32 sub_DllField_0004B3A4(Unk_FieldEffectCmd *cmd)
{
    u16 *count = &cmd->m_10.m_frame;
    s16 n = *count + 1;
    *count = (u16)n;
    if ((u32)n < 8U) {
        return 2;
    }
    sub_DllField_00001F00(cmd->m_0, 0x4B);
    sub_DllField_00001D68(cmd->m_0, 0x40);
    s32 step = cmd->m_0c;
    if (step + 1 >= 0) {
        cmd->m_0c = step + 1;
    }
    return 1;
}
