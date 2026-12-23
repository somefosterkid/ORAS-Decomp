//! DllCommendation:0x00000EF4 sub_DllCommendation_00000EF4
#include "types.h"
#include "DllCommendation/sub_DllCommendation_000001E8.h"
#include "DllCommendation/sub_DllCommendation_00000320.h"
#include "DllCommendation/Unk_DllCommendation_struct_00000DE8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllCommendation_000001F0(u32 a, u32 b, u32 c);




extern "C" u8 sub_DllCommendation_00000EF4(Unk_DllCommendation_struct_00000DE8 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->m_84;
    switch (temp_r0) {
    default:
        sub_DllCommendation_000001F0(0, 0, 0);
    case 0:
        sub_DllCommendation_000001E8(arg0, 1);
        arg0->m_84 = 1;
    case 1:
        break;
    }
    if (arg0->m_88 == 0) {
        return 0;
    }
    sub_DllCommendation_00000320(0x60000, 0, -1, 0);
    return 1;
}
