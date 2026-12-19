//@flags: fpreg
//! 0x00327BC4 sub_main_00327BC4
#include "types.h"
#include "main/sub_main_00325C64.h"
#include "Unk_main_vtable_005DC170.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




//! 0x00327BC4 sub_main_00327BC4
extern "C" void sub_main_00327BC4(Unk_main_vtable_005DC170 *arg0, u32 arg1) {
    u32 arg1_c = arg1;
    s32 temp_r0;
    s32 temp_r6;
    u32 var_r4;

    if (arg1_c != 0) {
        temp_r6 = arg0->m_34;
        var_r4 = arg0->m_30 & 3;
        if (arg1_c > var_r4) {
            do {
                temp_r0 = temp_r6 + (var_r4 << 5);
                if (temp_r0 != 0) {
                    sub_main_00325C64(temp_r0);
                }
                var_r4 += 1;
            } while (var_r4 < arg1_c);
        }
    }
    arg0->m_30 = (s32) ((arg0->m_30 & ~3) | (arg1_c & 3));
    Unk_main_vtable_005DC170 *arg0_t6 = arg0;
    arg0_t6->m_4d = (u8) (arg0_t6->m_4d & 0xFB);
}
