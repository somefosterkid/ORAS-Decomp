//! 0x00240E5C sub_main_00240E5C
#include "types.h"
#include "Unk_main_vtable_005D6C08.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_00240E5C(Unk_main_vtable_005D6C08 *arg0) {
    u16 temp_r0;

    temp_r0 = arg0->m_14;
    if ((temp_r0 != 4) && (temp_r0 != 8)) {
        return 0;
    }
    return 1;
}
