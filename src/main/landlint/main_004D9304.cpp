//! 0x004D9304 sub_main_004D9304
#include "types.h"
#include "main/sub_main_0019C2E0.h"
#include "main/sub_main_003CD5B0.h"
#include "main/sub_main_003CD6E0.h"

extern "C" s32 sub_main_004D9304(Unk_004D9304_Table *arg0, PositionRequest *arg1) {
    s32 var_r5;
    Unk_004D9304_Entry *var_r4;
    var_r4 = arg0->m_14;
    var_r5 = 0;
    {
        s32 val = arg0->m_6;
        if (!(val <= 0)) {
            for (;;) {
                if (var_r4->m_6 == 0) {
                    if (sub_main_0019C2E0(arg1) == 0) {
                        if (sub_main_003CD5B0(var_r4, arg1) != 0) return var_r5;
                    }
                } else {
                    if (sub_main_0019C2E0(arg1) == 1) {
                        if (sub_main_003CD6E0(var_r4, arg1) != 0) return var_r5;
                    }
                }
                var_r5 += 1;
                var_r4++;
                if (arg0->m_6 > var_r5) continue;
                break;
            }
        }
    }
    return 0xFFFF;
}
