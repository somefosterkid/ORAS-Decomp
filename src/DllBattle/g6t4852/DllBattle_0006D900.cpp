//@flags: fpreg
//! DllBattle:0x0006D900 sub_DllBattle_0006D900
#include "types.h"
#include "DllBattle/BtlEventVar.h"

extern "C" void sub_DllBattle_0006D900(BtlServerFlow *flow, s32 value, s32 value2, const s32 *args) {
    CmdPacketBuf *cmd = flow->m_cmd;
    switch (value2) {
    default:
        sub_DllBattle_0007132C(cmd, 0x69, value, 0xFFFF0000);
        return;
    case 1:
        sub_DllBattle_0007132C(cmd, 0x69, value, args[0], 0xFFFF0000);
        return;
    case 2:
        sub_DllBattle_0007132C(cmd, 0x69, value, args[0], args[1], 0xFFFF0000);
        return;
    case 3:
        sub_DllBattle_0007132C(cmd, 0x69, value, args[0], args[1], args[2], 0xFFFF0000);
        return;
    case 4:
        sub_DllBattle_0007132C(cmd, 0x69, value, args[0], args[1], args[2], args[3], 0xFFFF0000);
        return;
    }
}
