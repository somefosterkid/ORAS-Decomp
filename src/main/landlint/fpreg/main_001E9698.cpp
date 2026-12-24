//@flags: fpreg
//! 0x001E9698 sub_main_001E9698
#include "types.h"
#include "proto/sub_main_004D2A2C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

#include "main/sub_main_0012FD84.h"
extern "C" s32 sub_main_00153344(void *, u8);
extern "C" u32 sub_main_004D270C(void *);

extern "C" u32 sub_main_004D2AB4(void *, u8);
extern "C" u32 sub_main_004D2DB4(void *);

//! 0x001E9698 sub_main_001E9698
extern "C" s32 sub_main_001E9698(s32 arg0, u8 *arg1) {
    s32 ids[4];
    s32 var_r4;
    s32 i;
    s32 j;
    u8 count;

    var_r4 = 0;
    if (sub_main_004D2A2C(arg1, 0) > 0xFCU) {
        var_r4 = 1;
    }
    if (sub_main_004D2A2C(arg1, 1) > 0xFCU) {
        var_r4 = 1;
    }
    if (sub_main_004D2A2C(arg1, 2) > 0xFCU) {
        var_r4 = 1;
    }
    if (sub_main_004D2A2C(arg1, 3) > 0xFCU) {
        var_r4 = 1;
    }
    if (sub_main_004D2A2C(arg1, 4) > 0xFCU) {
        var_r4 = 1;
    }
    if (sub_main_004D2A2C(arg1, 5) > 0xFCU) {
        var_r4 = 1;
    }
    if (sub_main_004D2DB4(arg1) > 0x1FEU) {
        var_r4 = 1;
    }
    i = 0;
    do {
        if (sub_main_004D2AB4(arg1, i) > 0x1FU) {
            var_r4 = 1;
        }
        i += 1;
    } while (i < 6);

    ids[0] = 0;
    ids[1] = 0;
    ids[2] = 0;
    ids[3] = 0;
    count = 0;
    i = 0;
    do {
        s32 id = sub_main_00153344(arg1, i);
        if (id >= 0x26E) {
            var_r4 = 1;
        }
        if (id != 0) {
            if (i != count) {
                var_r4 = 1;
            }
            for (j = 0; j < i; j++) {
                if (ids[j] == id) {
                    var_r4 = 1;
                }
            }
            ids[count] = id;
            count += 1;
        }
        i += 1;
    } while (i < 4);
    if (sub_main_004D270C(arg1) >= 0x19U) {
        var_r4 = 1;
    }
    if (sub_main_0012FD84(arg1) >= 3U) {
        var_r4 = 1;
    }
    return var_r4;
}
