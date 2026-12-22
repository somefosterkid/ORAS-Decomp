//@flags: O2
//! DllTrainerCase:0x000039E8 sub_DllTrainerCase_000039E8
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_000046D0.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_000046D0_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTrainerCase_000001B8(int, int, int);
#include "DllTrainerCase/sub_DllTrainerCase_000020F4.h"


//! DllTrainerCase:0x000039E8 sub_DllTrainerCase_000039E8
extern "C" s32 sub_DllTrainerCase_000039E8(Unk_DllTrainerCase_vtable_000046D0 *arg0, s32 arg1) {
    s32 arg1_c38;
    s32 var_r1;

    arg1_c38 = arg1;

    if (arg1_c38 != 0) {
        if (arg1_c38 != 1) {
            sub_DllTrainerCase_000001B8(0, 0, 0);
            return 1;
        }
        if (arg0->m_11 == 5) {
            var_r1 = 4;
        } else {
            arg0->m_8->m_0 = 0;
            var_r1 = 6;
        }
        sub_DllTrainerCase_000020F4((u8 *)arg0, var_r1);
        return 0;
    }
    arg0->m_8->m_0 = 1;
    sub_DllTrainerCase_000020F4((u8 *)arg0, 6);
    return 0;
}
