//! 0x0014B8C8 sub_main_0014B8C8
#include "types.h"
#include "proto/sub_main_001286E4.h"
#include "proto/sub_main_00142B7C.h"
#include "Unk_main_vtable_005DCAFC.h"
#include "main/sub_main_0014B8C8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void *sub_main_0014B8C8(Unk_main_vtable_005DCAFC *arg0, void *arg1) {
    void *temp_r5;

    temp_r5 = arg0->m_c;
    if (temp_r5 == arg1) {
        return arg1;
    }
    if (temp_r5 != 0) {
        sub_main_001286E4();
    }
    arg0->m_c = arg1;
    if (arg1 != 0) {
        sub_main_00142B7C(arg0);
    }
    return temp_r5;
}
