#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BF750 f_DllBattle_000BF750
extern "C" void f_DllBattle_000BF750(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004F4E8(flow, pokemon) != 0) {
        u16 item = f_DllBattle_00058C4C(flow, pokemon)->GetM12();
        u32 type = 0;
        u32 value = type;
        switch (item) {
        case 0x74:
            type = 0xA;
            value = 1;
            break;
        case 0x75:
            type = 0xC;
            value = 2;
            break;
        case 0x76:
            type = 9;
            value = 3;
            break;
        case 0x77:
            type = 0xE;
            value = 4;
            break;
        }
        f_DllBattle_0006B618(0x16, type);
        f_DllBattle_0004FE34(flow, value);
    }
}
