//! DllField:0x00045878 sub_DllField_00045878
#include "types.h"
#include "DllField/Unk_DllField_struct_00045878.h"
#include "DllField/Unk_DllField_struct_00045878_10.h"
#include "DllField/sub_DllField_00001B68.h"
#include "Vec3.h"
#include "Unk_Rec16_DllField_00001B68.h"

extern f32 data_DllField_000F6F5C[14];

extern "C" s32 sub_DllField_00045878(Unk_DllField_struct_00045878 *arg0) {
    Vec3 rec_0;
    f32 var_s16;
    s32 temp_r0_2;
    u16 temp_r0;
    u32 temp_s1;

    Unk_DllField_struct_00045878_10 *arg0_s10 = (Unk_DllField_struct_00045878_10 *)(&arg0->m_10);
    temp_r0 = arg0_s10->m_0;
    if ((u32) temp_r0 < 0xEU) {
        temp_s1 = (u32) ((f32) temp_r0 * 0.071428575f * 14.0f);
        if (temp_s1 >= 0xEU) {
            var_s16 = 0.0f;
        } else {
            var_s16 = data_DllField_000F6F5C[temp_s1];
        }
        rec_0.Set(0.0f, 0.0f, 0.0f);
        rec_0.y = arg0_s10->m_4 * var_s16;
        sub_DllField_00001B68(arg0->m_0, &rec_0);
        arg0_s10->m_0 = (u16) ((arg0_s10->m_0 + 1));
        return 2;
    }
    rec_0.Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00001B68(arg0->m_0, &rec_0);
    temp_r0_2 = arg0->m_c;
    if ((s32) (temp_r0_2 + 1) >= 0) {
        arg0->m_c = (s32) (temp_r0_2 + 1);
    }
    return 1;
}
