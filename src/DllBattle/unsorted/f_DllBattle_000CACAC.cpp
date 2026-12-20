#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000CACAC f_DllBattle_000CACAC
const Unk_HandlerEntry* f_DllBattle_000CACAC(u32* count) {
    *count = 5;
    return data_DllBattle_000DFD64;
}
