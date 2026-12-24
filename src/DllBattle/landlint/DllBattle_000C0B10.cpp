//! DllBattle:0x000C0B10 sub_DllBattle_000C0B10
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static __forceinline u8 GetItemType(u16 item)
{
    u8 type = 0;
    switch (item) {
    case 0x12a:
        type = 9;
        break;
    case 0x12b:
        type = 10;
        break;
    case 0x12c:
        type = 12;
        break;
    case 0x12d:
        type = 11;
        break;
    case 0x12e:
        type = 14;
        break;
    case 0x12f:
        type = 1;
        break;
    case 0x130:
        type = 3;
        break;
    case 0x131:
        type = 4;
        break;
    case 0x132:
        type = 2;
        break;
    case 0x133:
        type = 13;
        break;
    case 0x134:
        type = 6;
        break;
    case 0x135:
        type = 5;
        break;
    case 0x136:
        type = 7;
        break;
    case 0x137:
        type = 15;
        break;
    case 0x138:
        type = 16;
        break;
    case 0x139:
        type = 8;
        break;
    case 0x284:
        type = 17;
        break;
    }
    return type;
}

extern "C" void sub_DllBattle_000C0B10(Btl_Rec38 *factor, Btl_MonCtx *flow, u8 pokemon)
{
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004F4E8(flow, pokemon) != 0) {
        f_DllBattle_0006B618(0x16, GetItemType(f_DllBattle_00058C4C(flow, pokemon)->GetM12()));
    }
}
