//! 0x0041EB88 sub_main_0041EB88
#include "types.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_00354EEC.h"
static inline void Check(u32 id) { if (!(id < 974)) sub_00126174(0, 0, 0); }
extern "C" s32 sub_main_0041EB88(Unk_main_vtable_005DFA2C *arg0, u32 arg1, u32 arg2) {
    Unk_main_vtable_005DFA2C *arg0_c = arg0;
    if (arg0_c->m_heap == 0) { sub_00126174(0, 0, 0); return 0; }
    Check(arg2);
    if (arg2 >= 974) return 0;
        s32 r = sub_main_00354EEC(static_cast<Unk_main_struct_00346D34 *>(static_cast<void *>(arg0_c->m_c)), arg0_c->m_14, arg1, 0x5B, arg2, 1);
        if (r) {
            u8 *bits = arg0_c->m_mask;
            if (bits) bits[arg1 >> 3] &= (1 << (arg1 & 7)) ^ 0xFF;
            r = 1;
        }
        return r;
}
