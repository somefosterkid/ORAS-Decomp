#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (6)
//! DllBattle:0x000B258C f_DllBattle_000B258C
const Unk_HandlerEntry* f_DllBattle_000B258C(u32* count) {
    *count = 6;
    return data_DllBattle_000E05E0;
}
