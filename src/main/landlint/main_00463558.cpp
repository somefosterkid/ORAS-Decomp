//! 0x00463558 sub_main_00463558
#include "types.h"
#include "main/sub_main_00463474.h"
#include "main/sub_main_004EA3C4.h"
// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}
extern "C" u32 sub_main_00463558(Unk_IdLists *arg0, s32 arg1) {
    u32 sp0;
    Unk_IdEntry *temp_r1_c;
    Unk_IdEntry *temp_r1;
    s32 var_hi;
    u16 temp_r3;
    u32 var_r0;
    sub_main_00463474(arg0, arg1);
    temp_r1 = sub_main_004EA3C4(arg0, arg1, &sp0);
    temp_r1_c = temp_r1;
    var_r0 = 0;
    if (IsIndexValid(0, sp0)) {
        do {
            temp_r3 = temp_r1_c[var_r0].m_id;
            var_hi = (u32) temp_r3 > 0U;
            if (temp_r3 != 0) {
                var_r0 += 1;
                var_hi = sp0 > var_r0;
            }
        } while (var_hi);
    }
    return var_r0;
}
