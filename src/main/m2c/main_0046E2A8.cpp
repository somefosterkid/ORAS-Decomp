//! 0x0046E4AC sub_main_0046E4AC
#include "types.h"
#include "main/sub_main_004D2C68.h"
#include "proto/sub_main_00467B5C.h"
#include "proto/sub_main_0016A720.h"
#include "proto/sub_main_003B5588.h"
#include "proto/sub_main_0046713C.h"
#include "proto/sub_main_004673C8.h"
#include "main/sub_main_00153310.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern "C" void sub_main_0046E4AC(Unk_main_vtable_005DE8D4 *arg0, Unk_main_vtable_005DE8D4 *arg1, Unk_main_struct_00402734_A1 *arg2, Unk_main_Obj_0016A720 *arg3) {
    u16 sp0;
    s32 sp4;

    sub_main_004673C8(arg2, arg0, 1);
    sub_main_0046713C(arg2, arg0);
    sub_main_00467B5C(arg2, sub_main_00153310(arg0));
    if (sub_main_004D2C68(arg0, arg1, &sp0, &sp4) != 0) {
        sub_main_003B5588(arg0, sp0, sp4);
        sub_main_00467B5C(arg2, sub_main_00153310(arg0));
        sub_main_0016A720(arg3, 0xA);
        sub_main_0016A720(arg3, 0x75);
    }
    sub_main_004673C8(arg2, arg0, 1);
    sub_main_0046713C(arg2, arg0);
}
