//! 0x00370394 sub_main_00370394
#include "types.h"
#include "main/Unk_main_struct_00370394.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "main/sub_main_0014EA9C.h"
extern "C" s32 sub_main_0037037C(s32, int, int);
extern "C" s32 sub_main_00370510(s32, int, int);



extern "C" void sub_main_00370394(Unk_main_struct_00370394 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->m_4 = (s32) ((arg0->m_4 & ~0x6000) | (0x6000 & (arg1 << 0xD)));
    switch (arg1) {                                 /* irregular */
    default:
        sub_main_0014EA9C(0, 0, 0);
        return;
    case 0:
        sub_main_00370510(arg2, 4, 8);
        sub_main_0037037C(arg2, 8, 8);
        sub_main_0037037C(arg2, 9, 9);
        sub_main_00370510(arg3, 4, 8);
        sub_main_0037037C(arg3, 8, 8);
        sub_main_0037037C(arg3, 9, 9);
        return;
    case 1:
        sub_main_0037037C(arg2, 4, 8);
        sub_main_00370510(arg2, 8, 8);
        sub_main_00370510(arg2, 9, 9);
        sub_main_0037037C(arg3, 4, 8);
        sub_main_00370510(arg3, 8, 8);
        sub_main_00370510(arg3, 9, 9);
        return;
    case 2:
        sub_main_00370510(arg2, 4, 8);
        sub_main_00370510(arg2, 8, 8);
        sub_main_00370510(arg2, 9, 9);
        sub_main_00370510(arg3, 4, 8);
        sub_main_00370510(arg3, 8, 8);
        sub_main_00370510(arg3, 9, 9);
        return;
    }
}
