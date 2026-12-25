//! 0x0041EB88 sub_main_0041EB88
#include "types.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_00354EEC.h"
static inline void Check(u32 id) { if (!(id < 974)) sub_00126174(0, 0, 0); }
extern "C" s32 sub_main_0041EB88(Unk_main_vtable_005DFA2C *object, u32 value, u32 id2) {
    Unk_main_vtable_005DFA2C *object2 = object;  // needed for the match
    if (object2->m_heap == 0) { sub_00126174(0, 0, 0); return 0; }
    Check(id2);
    if (id2 >= 974) return 0;
        s32 r = sub_main_00354EEC(static_cast<Unk_main_struct_00346D34 *>(static_cast<void *>(object2->m_c)), object2->m_14, value, 0x5B, id2, 1);
        if (r) {
            u8 *bits = object2->m_mask;
            if (bits) bits[value >> 3] &= (1 << (value & 7)) ^ 0xFF;
            r = 1;
        }
        return r;
}
