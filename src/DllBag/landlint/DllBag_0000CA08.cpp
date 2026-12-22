//! DllBag:0x0000CA08 sub_DllBag_0000CA08
#include "types.h"
#include "DllBag/sub_DllBag_000001C8.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBag_000001C0(s32, int, s32, int);



extern "C" void sub_DllBag_0000CA08(Unk_DllBag_struct_000087AC *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    do {
        sub_DllBag_000001C0(arg0->m_8, 1, var_r4, 0);
        var_r4 += 1;
    } while (var_r4 <= 9);
    sub_DllBag_000001C8(arg0->m_8, 1, arg1 + 5, 1, 1);
    var_r4_2 = 0;
    do {
        if (var_r4_2 != arg1) {
            sub_DllBag_000001C8(arg0->m_8, 1, var_r4_2, 1, 1);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 5);
}
