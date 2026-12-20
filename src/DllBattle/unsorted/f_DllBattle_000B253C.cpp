#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B253C f_DllBattle_000B253C
const Unk_HandlerEntry* f_DllBattle_000B253C(u32* count) {
    *count = 5;
    return data_DllBattle_000E00E0;
}
