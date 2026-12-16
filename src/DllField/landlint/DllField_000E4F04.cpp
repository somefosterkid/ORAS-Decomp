//! DllField:0x000E4F04 sub_DllField_000E4F04
#include "types.h"
#include "proto/sub_DllField_00002790.h"
#include "DllField/sub_DllField_00000D88.h"
#include "DllField/Unk_sub_DllField_000E4F04_Arg0.h"
#include "DllField/Unk_sub_DllField_000E4F04_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllField_000037B8(...);



extern "C" s32 sub_DllField_000E4F04(Unk_sub_DllField_000E4F04_Arg0 *arg0) {
    s32 *temp_r4;
    Unk_sub_DllField_000E4F04_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllField_000E4F04_temp_r0 *)sub_DllField_000037B8(arg0->m_c, arg0->m_10);
    if (temp_r0->m_4 == 0) {
        temp_r4 = arg0->m_8;
        if ((((temp_r0->m_0 - 0x200) - 0xD6) == 0) && (sub_DllField_00002790(*temp_r4 + 0x27C00 + 0x2D8) != 0) && (sub_DllField_00000D88((void *)(*temp_r4 + 0x13140), 0xBC2) == 0) && (sub_DllField_00000D88((void *)(*temp_r4 + 0x13140), 0xBC3) == 0)) {
            return 6;
        }
    }
    return 3;
}
