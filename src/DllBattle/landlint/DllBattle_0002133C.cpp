//! DllBattle:0x0002133C sub_DllBattle_0002133C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0002133C.h"

extern "C" void sub_DllBattle_0002133C(BtlServerFlow *flow, u32 arg1, s32 arg2, s32) {
    s32 var_r2;
    var_r2 = -1;
    switch (arg1) {
    case 0:
        var_r2 = 0x84;
        break;
    case 1:
        var_r2 = 0x88;
        break;
    case 2:
        var_r2 = 0x8C;
        break;
    case 3:
        var_r2 = 0x90;
        break;
    case 4:
        var_r2 = 0x94;
        break;
    case 5:
        var_r2 = 0x98;
        break;
    case 6:
        var_r2 = 0x9C;
        break;
    case 7:
        var_r2 = 0xA0;
        break;
    case 8:
        var_r2 = 0xA4;
        break;
    case 14:
        var_r2 = 0xD8;
        break;
    case 11:
        var_r2 = 0xAC;
        break;
    case 12:
        var_r2 = 0xB0;
        break;
    case 13:
        var_r2 = 0xB4;
        break;
    default:
    case 9:
    case 10:
        break;
    }
    if (var_r2 >= 0) {
            sub_DllBattle_0007132C(flow->m_cmd, 0x69, var_r2, arg2, 0xFFFF0000);
        }
    }
