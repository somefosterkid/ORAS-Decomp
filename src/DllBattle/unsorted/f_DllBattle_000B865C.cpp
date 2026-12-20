#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B865C f_DllBattle_000B865C
const Unk_HandlerEntry* f_DllBattle_000B865C(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF74;
}
