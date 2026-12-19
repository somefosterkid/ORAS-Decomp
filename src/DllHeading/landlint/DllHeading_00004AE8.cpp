//! DllHeading:0x00004AE8 sub_DllHeading_00004AE8
#include "types.h"
#include "DllHeading/sub_DllHeading_00000208.h"
#include "DllHeading/sub_DllHeading_00000278.h"
#include "DllHeading/sub_DllHeading_000005C0.h"
#include "DllHeading/Unk_DllHeading_struct_00001778_A2.h"
#include "DllHeading/Unk_sub_DllHeading_00004AE8_temp_r6.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern s32 data_DllHeading_00014F88;

extern "C" void sub_DllHeading_00004AE8(Unk_DllHeading_struct_00001778_A2 *arg0) {
    u8 var_r5;
    Unk_sub_DllHeading_00004AE8_temp_r6 *temp_r6;

    var_r5 = 0;
    do {
        temp_r6 = (Unk_sub_DllHeading_00004AE8_temp_r6 *)((u8 *) ((u8 *)&data_DllHeading_00014F88 + (var_r5 * 8)));
        if (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, temp_r6->m_4) != 0) {
            sub_DllHeading_00000278(&arg0->m_4, arg0->m_10, temp_r6->m_4);
        }
        if (sub_DllHeading_00000208(&arg0->m_4, arg0->m_10, temp_r6->m_5) != 0) {
            sub_DllHeading_00000278(&arg0->m_4, arg0->m_10, temp_r6->m_5);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 3U);
    sub_DllHeading_000005C0(arg0->m_10);
}
