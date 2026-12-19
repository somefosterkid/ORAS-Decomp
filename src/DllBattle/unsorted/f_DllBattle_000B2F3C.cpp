#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B2F3C f_DllBattle_000B2F3C
const Unk_HandlerEntry* f_DllBattle_000B2F3C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD7DC;
}
