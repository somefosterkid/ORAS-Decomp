//! 0x004EBAAC sub_main_004EBAAC
#include "types.h"
#include "main/Unk_main_struct_00402734_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"
#include "proto/sub_main_0011F074.h"


extern "C" s32 sub_main_004EBAAC(Unk_main_struct_00402734_A1 *arg0) {
    u32 temp_r0;
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    temp_r0 = (u32) (arg0->m_8 << 0x1A) >> 0x1D;
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            return 0;
        }
        sub_00126174(0, 0, 0);
    }
    return 1;
}
