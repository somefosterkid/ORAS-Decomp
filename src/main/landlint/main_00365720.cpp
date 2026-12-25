//! 0x00365720 sub_main_00365720
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"
#include "proto/sub_main_004195F4.h"
#include "main/sub_main_004C8CE0.h"
#include "main/sub_main_00139448.h"







//! 0x00365720 sub_main_00365720
extern "C" void sub_main_00365720(s32 *arg0, Unk_main_vtable_005DE89C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg4_c66 = arg4;
    s32 arg2_c13 ;
    if (*arg0 == 0) {
        sub_00126174(0, 0, 0);
    }

    arg2_c13 = arg2;
    s32 temp_r0;
    s32 temp_r4;
    s32 * arg0_t32 = arg0;
    temp_r4 = *arg0_t32;
    sub_main_00139448(arg3, arg4_c66, temp_r4);
    Unk_main_vtable_005DE89C *arg1_t73 = arg1;
    temp_r0 = sub_main_004C8CE0(arg1_t73, arg2_c13);
    if (temp_r0 != 0) {
        sub_main_004195F4(temp_r0, temp_r4, -1);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
