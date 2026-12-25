//! 0x004A0284 sub_main_004A0284
#include "types.h"
#include "main/Unk_main_005E1C5C_Slot.h"

extern "C" s32 sub_main_004A0284(const Unk_main_DressUpParam *arg1, const Unk_main_DressUpParam *arg0) {
    const Unk_main_DressUpParam *arg1_c11;
    s16 var_r2;
    s32 var_r3;
    var_r3 = 1;
    var_r2 = 0;
    for (;;) {
        arg1_c11 = arg1;
        if (arg1_c11->m_4[var_r2] != arg0->m_4[var_r2]) {
            var_r3 = 0;
        } else {
            var_r2 += 1;
            if ((s32) var_r2 < 0xD) {
                continue;
            }
        }
        return var_r3;
    }
}
