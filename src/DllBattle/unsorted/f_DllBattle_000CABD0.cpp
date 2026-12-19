#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CABD0 f_DllBattle_000CABD0
const Unk_HandlerEntry* f_DllBattle_000CABD0(u32* count) {
    *count = 3;
    return data_DllBattle_000DFFC8;
}
