#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (6)
//! DllBattle:0x000B64FC f_DllBattle_000B64FC
const Unk_HandlerEntry* f_DllBattle_000B64FC(u32* count) {
    *count = 6;
    return data_DllBattle_000DECC8;
}
