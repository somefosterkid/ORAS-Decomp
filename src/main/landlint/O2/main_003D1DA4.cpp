//@flags: O2
//! 0x003D1DA4 sub_main_003D1DA4
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "main/sub_main_0019C3A0.h"

extern "C" void sub_main_003D1DA4(Unk_sub_003D2D78_Arg0 *cmd)
{
    if (cmd->m_14 & 2) {
        sub_main_0019C3A0(sub_0019C360(cmd->m_4), cmd->m_8);
        return;
    }
    sub_main_003DC114(cmd->m_4->m_60, 0x2A5D, 0, 0, 0, 0, 0);
}
