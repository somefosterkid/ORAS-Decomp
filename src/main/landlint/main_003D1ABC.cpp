//! 0x003D1ABC sub_main_003D1ABC
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "main/sub_main_0019C398.h"

extern "C" void sub_main_003D1ABC(Unk_sub_003D2D78_Arg0 *cmd)
{
    switch (cmd->m_code - 0x200 - 0xCE) {
    case 0: {
        if (cmd->m_14 & 0x100) {
            sub_main_0019C398(sub_0019C360(cmd->m_4), cmd->m_8, 0);
            return;
        }
        Unk_sub_003D2D78_Owner *owner = cmd->m_4;
        sub_main_003DC114(owner->m_60, 0x2A5D, 0, 0, 0, 0, 0);
        break;
    }
    case 1: {
        if (cmd->m_14 & 0x200) {
            sub_main_0019C398(sub_0019C360(cmd->m_4), cmd->m_8, 1);
            return;
        }
        Unk_sub_003D2D78_Owner *owner = cmd->m_4;
        sub_main_003DC114(owner->m_60, 0x2A5D, 0, 0, 0, 0, 0);
        return;
    }
    default:
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
}
