#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B64AC f_DllBattle_000B64AC
const Unk_HandlerEntry* f_DllBattle_000B64AC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD12C;
}
