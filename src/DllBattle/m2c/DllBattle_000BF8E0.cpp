//@flags: fpreg
//! DllBattle:0x000BF8E0 sub_DllBattle_000BF8E0
#include "types.h"
#include "DllBattle/Btl_CmdKindB.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "proto/sub_DllBattle_000A73C8.h"

extern "C" void sub_DllBattle_000BF8E0(s32 arg0, void *arg1, u32 arg2) {
    u32 count;
    u32 i;
    u8 id;
    Btl_CmdKindB *cmd;

    if (sub_DllBattle_00071668(3) == arg2) {
        count = sub_DllBattle_00071668(5);
        for (i = 0; i < count; i = i + 1) {
            id = sub_DllBattle_00071668((u8)(i + 6));
            if (sub_DllBattle_0005BCEC(sub_DllBattle_00058C4C(arg1, id), 0x16) == 0) {
                cmd = (Btl_CmdKindB *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
                cmd->m_0f = id;
                cmd->m_04 = 0x16;
                cmd->m_08 = sub_DllBattle_000A73C8(arg2);
                cmd->m_14.f_DllBattle_00051210(2, 0x36B);
                cmd->m_14.f_DllBattle_000511D8(id);
                sub_DllBattle_0006D88C(arg1, cmd);
            }
        }
    }
}
