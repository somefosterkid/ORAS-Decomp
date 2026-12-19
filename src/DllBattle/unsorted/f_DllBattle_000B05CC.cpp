#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B05CC f_DllBattle_000B05CC
const Unk_HandlerEntry* f_DllBattle_000B05CC(u32* count) {
    *count = 5;
    return data_DllBattle_000E0360;
}
