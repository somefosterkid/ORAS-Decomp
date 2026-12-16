//! DllField:0x000E09C0 sub_DllField_000E09C0
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_sub_DllField_000E09C0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_000E09C0(Unk_sub_DllField_000E09C0_Arg0 *arg0) {
    u8 temp_r0;

    temp_r0 = arg0->m_4;
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0xE;
    case 1:
        return 0xF;
    case 2:
        return 0x11;
    case 3:
        return 0x10;
    default:
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
}
