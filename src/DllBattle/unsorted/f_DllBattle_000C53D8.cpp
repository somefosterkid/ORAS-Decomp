#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000C53D8 f_DllBattle_000C53D8
const Unk_HandlerEntry* f_DllBattle_000C53D8(u32* count) {
    *count = 4;
    return data_DllBattle_000DEA8C;
}
