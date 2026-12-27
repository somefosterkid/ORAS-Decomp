//! 0x004E3B04 _Z17DrawCodeGetHandlePvj
#include "types.h"
#include "main/Unk_main_004E3B04.h"
#include "main/Unk_main_003FE270.h"

static __forceinline EventWorkBlock * Value1(Unk_003FE270_Table **table2) { EventWorkBlock *r = &(*table2)->m_13140; return r; }
u32 DrawCodeGetHandle(void *work, u32 id) {
    Unk_main_004E3B04 *self = (Unk_main_004E3B04 *)work;
    EventWorkBlock *table = Value1(self->m_04);
    if (id - 0x7A <= 0xF) {
        return *sub_main_0011FBB8(table, (u16) (id + 0x3FA6));
    }
    return id;
}
