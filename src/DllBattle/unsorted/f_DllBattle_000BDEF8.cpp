#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (6)
//! DllBattle:0x000BDEF8 f_DllBattle_000BDEF8
const Unk_HandlerEntry* f_DllBattle_000BDEF8(u32* count) {
    *count = 6;
    return data_DllBattle_000DF0D0;
}
