//@flags: fpreg
//! DllBattle:0x000BF45C sub_DllBattle_000BF45C
#include "types.h"
#include "DllBattle/Btl_CmdKind20.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "proto/sub_DllBattle_000ADAA0.h"

extern "C" void sub_DllBattle_000BF45C(s32 arg0, void *arg1, u8 arg2) {
    u16 v;
    u32 count;
    u32 i;
    u32 id;
    Btl_CmdKind20 *cmd;

    if (sub_DllBattle_00071668(3) == arg2) {
        v = sub_DllBattle_0007A934(sub_DllBattle_00058C4C(arg1, arg2), 0x10);
        if (sub_DllBattle_000ADAA0(v) == 0) {
            count = sub_DllBattle_00071668(5);
            for (i = 0; i < count; i = i + 1) {
                id = i + 6;
                if (sub_DllBattle_0007A934(sub_DllBattle_00058C4C(arg1, (u8)sub_DllBattle_00071668((u8)id)), 0x10) != 0x36) {
                    cmd = (Btl_CmdKind20 *)sub_DllBattle_0006FCC0(arg1, 0x20, arg2);
                    u32 who = sub_DllBattle_00071668((u8)id);
                    cmd->m_04 = v;
                    cmd->m_06 = who;
                    cmd->m_0c.f_DllBattle_00051210(2, 0x195);
                    cmd->m_0c.f_DllBattle_000511D8(cmd->m_06);
                    cmd->m_0c.f_DllBattle_000511D8(cmd->m_04);
                    sub_DllBattle_0006D88C(arg1, cmd);
                }
            }
        }
    }
}
