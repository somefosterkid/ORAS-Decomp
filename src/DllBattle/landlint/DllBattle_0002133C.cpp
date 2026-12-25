//! DllBattle:0x0002133C sub_DllBattle_0002133C
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0002133C.h"

extern "C" void sub_DllBattle_0002133C(BtlServerFlow *flow, u32 value, s32 value2, s32) {
    s32 value3;
    value3 = -1;
    switch (value) {
    case 0:
        value3 = 0x84;
        break;
    case 1:
        value3 = 0x88;
        break;
    case 2:
        value3 = 0x8C;
        break;
    case 3:
        value3 = 0x90;
        break;
    case 4:
        value3 = 0x94;
        break;
    case 5:
        value3 = 0x98;
        break;
    case 6:
        value3 = 0x9C;
        break;
    case 7:
        value3 = 0xA0;
        break;
    case 8:
        value3 = 0xA4;
        break;
    case 14:
        value3 = 0xD8;
        break;
    case 11:
        value3 = 0xAC;
        break;
    case 12:
        value3 = 0xB0;
        break;
    case 13:
        value3 = 0xB4;
        break;
    default:
    case 9:
    case 10:
        break;
    }
    if (value3 >= 0) {
            sub_DllBattle_0007132C(flow->m_cmd, 0x69, value3, value2, 0xFFFF0000);
        }
    }
