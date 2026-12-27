//! 0x00465C18 sub_main_00465C18
#include "types.h"

extern "C" s32 _Z12sub_004D3078P24Unk_main_vtable_005DE8D4(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0046EA30(...);
extern "C" s32 sub_main_004D2B98(...);

//! 0x00465C18 sub_main_00465C18
extern "C" s32 sub_main_00465C18(s32 arg0, s32 (***arg1)(s32, s32), s32 (***arg2)(void *, s32)) {
    u32 var_r4_t44;
    int k31 = 0;
    s32 arg0_c54;
    u32 var_r4 = k31;
    s32 temp_r4;
    for (;;) {
        arg0_c54 = arg0;
        if (6U <= var_r4) {
            sub_00126174(0, 0, 0);
        }
        var_r4_t44 = var_r4;
        (**arg2)(arg2, arg0_c54 + (var_r4_t44 * 0xE8) + 4);
        if (_Z12sub_004D3078P24Unk_main_vtable_005DE8D4(arg2) != 0) {
            temp_r4 = arg0_c54 + (var_r4 * 0xE8);
            sub_main_004D2B98(arg1, temp_r4 + 4);
            (**arg2)(arg2, temp_r4 + 4);
            if (sub_main_0046EA30(arg2) != 0) {
                sub_main_004D2B98(arg2, temp_r4 + 4);
            }
            return 1;
        }
        var_r4 += 1;
        if (var_r4 >= 6U) {
            return 0;
        }
    }
}
