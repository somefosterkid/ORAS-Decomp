//@flags: O2
//! DllBattle:0x00077808 sub_DllBattle_00077808
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
extern "C" u32 sub_DllBattle_00077808(u32 code)
{
    Btl_Condition c;
    c.raw = code;
    u32 type = c.type;
    u32 r = c.value;  // conditions of type 1, 2 and 3
    if (type != 1 && type != 3) {
        if (type == 4) r = (code << 1) >> 16;  // type 4 keeps its value at bits 15..30
        else if (type != 2) r = 0;
    }
    return r;
}
