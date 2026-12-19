#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B0E24 f_DllBattle_000B0E24
const Unk_HandlerEntry* f_DllBattle_000B0E24(u32* count) {
    *count = 1;
    return data_DllBattle_000DD8BC;
}
