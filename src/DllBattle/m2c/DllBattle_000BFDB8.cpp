//@flags: fpreg
//! DllBattle:0x000BFDB8 sub_DllBattle_000BFDB8
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/Unk_DllBattle_Ret00058C4C.h"
#include "DllBattle/Btl_CmdKind6.h"
#include "proto/sub_DllBattle_0004F4C0.h"
#include "proto/sub_DllBattle_0004FB5C.h"

extern "C" void sub_DllBattle_000BFDB8(s32 arg0, void *arg1, u32 arg2) {
    u8 list[8];
    s32 slot;
    s32 grp;
    u32 count;
    u8 i;
    Btl_CmdKind6 *cmd;

    if ((sub_DllBattle_00071668(3) == arg2) && (slot = (u8)sub_DllBattle_00071668(4), grp = sub_DllBattle_0004F4C0(arg1, slot), (grp != 0xA))) {
        count = sub_DllBattle_0004FB5C(arg1, grp | 0x900, list);
        for (i = 0; i < count; i = i + 1) {
            if (list[i] != slot) {
                Unk_DllBattle_Ret00058C4C *mon = sub_DllBattle_00058C4C(arg1, list[i]);
                cmd = (Btl_CmdKind6 *)sub_DllBattle_0006FCC0(arg1, 6, arg2);
                cmd->m_06 = list[i];
                s16 v = mon->f_DllBattle_00051230(0x10);
                cmd->m_07 = cmd->m_07 | 1;
                cmd->m_04 = v;
                cmd->m_0c.f_DllBattle_00051210(2, 0x457);
                cmd->m_0c.f_DllBattle_000511D8(cmd->m_06);
                sub_DllBattle_0006D88C(arg1, cmd);
            }
        }
    }
}
