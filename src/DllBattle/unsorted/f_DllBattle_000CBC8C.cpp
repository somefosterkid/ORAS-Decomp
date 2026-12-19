#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBC8C f_DllBattle_000CBC8C
const Unk_HandlerEntry* f_DllBattle_000CBC8C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD624;
}
