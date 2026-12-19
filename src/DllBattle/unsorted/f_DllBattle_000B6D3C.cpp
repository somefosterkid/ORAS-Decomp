#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B6D3C f_DllBattle_000B6D3C
const Unk_HandlerEntry* f_DllBattle_000B6D3C(u32* count) {
    *count = 2;
    return data_DllBattle_000DE9C4;
}
