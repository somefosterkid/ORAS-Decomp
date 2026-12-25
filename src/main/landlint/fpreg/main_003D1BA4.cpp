//@flags: fpreg
//! 0x003D1BA4 sub_main_003D1BA4
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "proto/sub_main_0044FC88.h"

extern "C" void sub_main_003D1BA4(Unk_sub_003D2D78_Arg0 *cmd)
{
    if (cmd->m_14 & 0x80) {
        sub_main_0044FC88(0x60073, 0, -1, 0);
        Unk_sub_003D2D78_Owner *owner = cmd->m_4;
        sub_main_003DC114(owner->m_60, 0x2A60, 0, 0, 0, 0, 0);
        return;
    }
    Unk_sub_003D2D78_Owner *owner = cmd->m_4;
    sub_main_003DC114(owner->m_60, 0x2A5D, 0, 0, 0, 0, 0);
}
