#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (6)
//! DllBattle:0x000B91EC f_DllBattle_000B91EC
const Unk_HandlerEntry* f_DllBattle_000B91EC(u32* count) {
    *count = 6;
    return data_DllBattle_000DF140;
}
