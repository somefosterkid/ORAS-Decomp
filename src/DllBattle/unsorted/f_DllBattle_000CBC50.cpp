#include "DllBattle/Unk_HandlerTable.h"
#include "gdata/DllBattle/DllBattle_Unk_HandlerTable.h"


// gives its table of handlers and, through count, the number of entries (11)
//! DllBattle:0x000CBC50 f_DllBattle_000CBC50
const Unk_HandlerEntry* f_DllBattle_000CBC50(u32* count) {
    *count = 11;
    return data_DllBattle_000DF95C;
}
