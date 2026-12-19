#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B3A6C f_DllBattle_000B3A6C
const Unk_HandlerEntry* f_DllBattle_000B3A6C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD8EC;
}
