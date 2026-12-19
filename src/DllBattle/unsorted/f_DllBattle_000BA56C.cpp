#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000BA56C f_DllBattle_000BA56C
const Unk_HandlerEntry* f_DllBattle_000BA56C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD17C;
}
