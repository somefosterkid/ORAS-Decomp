//@flags: O2
//! 0x003B4F64 sub_main_003B4F64
#include "types.h"
#include "main/sub_main_0013A4B4.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_0014F584.h"
#include "main/sub_main_0014F658.h"
#include "main/sub_main_0014F72C.h"
#include "main/sub_main_0014F93C.h"
#include "main/sub_main_0014FA10.h"
#include "main/sub_main_00168B20.h"
#include "main/sub_main_00168B5C.h"
#include "main/sub_main_00168B9C.h"
#include "main/sub_main_00168BDC.h"
#include "main/sub_main_00168CD0.h"
#include "main/sub_main_00168D10.h"
#include "main/Unk_sub_main_003B4F64_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




























extern "C" void sub_main_003B4F64(Unk_sub_main_003B4F64_Arg0 *arg0, u32 arg1, u32 arg2) {
    u32 var_r2;

    var_r2 = arg2;
    if (var_r2 >= 0x1FU) {
        var_r2 = 0x1F;
    }
    switch (arg1) {
    case 0:
        sub_main_00168B20(arg0->m_C, (u8) var_r2);
        sub_main_0013A4B4(arg0, 1);
        return;
    case 1:
        sub_main_00168B9C(arg0->m_C, (u8) var_r2);
        sub_main_0014F658(arg0);
        return;
    case 2:
        sub_main_00168BDC(arg0->m_C, (u8) var_r2);
        sub_main_0014F72C(arg0);
        return;
    case 5:
        sub_main_00168B5C(arg0->m_C, (u8) var_r2);
        sub_main_0014F584(reinterpret_cast<Unk_main_vtable_005DE89C *>(arg0));
        return;
    case 3:
        sub_main_00168CD0(arg0->m_C, (u8) var_r2);
        sub_main_0014F93C(arg0);
        return;
    case 4:
        sub_main_00168D10(arg0->m_C, (u8) var_r2);
        sub_main_0014FA10(arg0);
        return;
    default:
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
}
