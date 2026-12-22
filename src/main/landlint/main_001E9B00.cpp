//! 0x001E9B00 sub_main_001E9B00
#include "types.h"
#include "Unk_main_vtable_005D47E0.h"
#include "Unk_Rec8_001E8F4C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001E8F4C(u8 *, s32, s32, s32 *, s32 *);

#include "RemovedCall.h"
extern "C" s32 sub_main_001E9B00(Unk_main_vtable_005D47E0 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    Unk_Rec8_001E8F4C rec_8;
    s32 var_r0;

    if (arg0->m_8 != 0) {
        rec_8.m_0 = 0;
        rec_8.m_4 = 0;
        sub_main_001E8F4C((u8 *)arg0, arg1, arg2, (s32 *)&rec_8, &sp4);
        var_r0 = sp4;
        if (var_r0 != 0) {
            if (0xA7C & var_r0) {
                var_r0 = 4;
            } else if (var_r0 & 0x80) {
                var_r0 = 1;
            } else if (var_r0 & 0x100) {
                var_r0 = 2;
            } else if (var_r0 & 0x400) {
                var_r0 = 5;
            } else if (var_r0 & 3) {
                var_r0 = 3;
            } else if (var_r0 & 0x8000) {
                var_r0 = 6;
            } else {
                sub_removed(0, 0, 0);
                var_r0 = 0;
            }
        }
        return var_r0;
    }
sub_removed(0, 0, 0);
    return 6;
}
