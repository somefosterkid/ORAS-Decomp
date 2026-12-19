#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B7870 f_DllBattle_000B7870
const Unk_HandlerEntry* f_DllBattle_000B7870(u32* count) {
    *count = 2;
    return data_DllBattle_000DF198;
}
