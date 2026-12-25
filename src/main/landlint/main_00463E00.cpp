//! 0x00463E00 sub_main_00463E00
#include "types.h"
#include "Unk_main_vtable_005E0BD4.h"
#include "Unk_GroupLists_004416FC.h"
extern const u32 data_0058DE14[];
extern const u8 data_0058DD4A[];
extern "C" u32 sub_main_0016A7CC(Unk_main_vtable_005E0BD4 *self, u32 id, u32 n);
extern "C" u32 sub_main_00463E00(Unk_main_vtable_005E0BD4 *self, u32 id, u32 n) {
    u32 limit = 0;
    s32 kind = data_0058DD4A[id];
    if (id < 0xC8 && kind < 8) limit = data_0058DE14[kind];
    u32 count;
    if (id < 0x64) {
        count = reinterpret_cast<const u32 *>(self->unk_4)[id];
    } else if (id < 0xC8) {
        count = reinterpret_cast<const u16 *>(self->unk_4 + 0xc8)[id];
    } else {
        sub_00126174(0, 0, 0);
        count = 0;
    }
    if (self->m_260 == 0) {
        if (n < limit) return sub_main_0016A7CC(self, id, n);
        return sub_main_0016A7CC(self, id, limit);
    }
    return count;
}
