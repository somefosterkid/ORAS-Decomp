//! 0x003659F0 sub_main_003659F0
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"
#include "proto/sub_main_004195F4.h"
#include "main/sub_main_004C8CE0.h"

extern "C" s32 sub_main_003B5C54(s32, s32);

//! 0x003659F0 sub_main_003659F0
extern "C" void sub_main_003659F0(s32 *arg0, Unk_main_vtable_005DE89C *arg1, s32 arg2, s32 arg3) {
    s32* arg0_c32 = arg0;
    s32* arg0_c57 = arg0_c32;
    s32 temp_r4;
    s32 temp_r0;

    if (*arg0_c57 == 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r4 = *arg0;
    sub_main_003B5C54(arg3, temp_r4);
    Unk_main_vtable_005DE89C *arg1_t95 = arg1;
    temp_r0 = sub_main_004C8CE0(arg1_t95, arg2);
    if (temp_r0 != 0) {
        sub_main_004195F4(temp_r0, temp_r4, -1);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
