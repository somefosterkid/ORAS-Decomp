//@flags: fpreg
//! 0x003D4284 sub_main_003D4284
#include "types.h"
#include "main/Unk_main_IdTable_003D4284.h"
static __forceinline void Each(EventWorkBlock *self, const Unk_main_IdEntry_003D4284 *e, u32 count) {
    for (u32 i = 0; i < count; i++) {
        if (e->m_ids[i] != 0) sub_main_00406E94(self, e->m_ids[i]);
    }
}
extern "C" void sub_main_003D4284(EventWorkBlock *self, s32 key) {
    for (u32 n = 0; n < 0x2a; n++) {
        const Unk_main_IdEntry_003D4284 *e = &data_005865F0[n];
        u32 count = 4;
        if (e->m_key == key) Each(self, e, count);
    }
}
