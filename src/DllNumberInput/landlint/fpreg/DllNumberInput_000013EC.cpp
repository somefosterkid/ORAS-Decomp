//@flags: fpreg
//! DllNumberInput:0x000013EC sub_DllNumberInput_000013EC
#include "types.h"
#include "DllNumberInput/Unk_DllNumberInputVtable_00002570.h"
#include "InlineCopy.h"
#include "Vec3.h"
#include "gdata/DllNumberInput.h"
#include "DllNumberInput/sub_DllNumberInput_000002D0.h"
#include "DllNumberInput/sub_DllNumberInput_00000298.h"
#include "DllNumberInput/sub_DllNumberInput_000002A0.h"
#include "DllNumberInput/sub_DllNumberInput_000001A8.h"

static __forceinline void Step1(s32 *sp0, s32 temp_s16, Unk_DllNumberInput_Record *temp_r5_2) {
    sp0[0] = temp_s16;
    {
        sub_DllNumberInput_000002A0(temp_r5_2->m_target4, 0, 0xF6, &sp0[0]);
    }
}

extern "C" s32 sub_DllNumberInput_000013EC(Unk_DllNumberInput_Window *arg0) {
    s32 sp0[3];
    Vec3 spC;
    s32 temp_s16;
    Unk_DllNumberInput_Holder *temp_r4;
    Unk_DllNumberInput_Record *temp_r5;
    Unk_DllNumberInput_Record *temp_r5_2;

    temp_r4 = arg0->m_holder5C;
    temp_r5 = temp_r4->m_record;
    if ((sub_DllNumberInput_000002D0(temp_r5->m_target4, 0, 2) != 0) && (sub_DllNumberInput_000002D0(temp_r5->m_target4, 0, 3) != 0)) {
        temp_r5_2 = temp_r4->m_record;
        sub_DllNumberInput_00000298(reinterpret_cast<Vec3 *>(sp0), temp_r5_2->m_target4, 0, data_DllNumberInput_00002008[arg0->m_58]);
        temp_s16 = sp0[0];
        sub_DllNumberInput_00000298(&spC, temp_r5_2->m_target4, 0, 0xF6);
        CopyBlockTo<s32, 3>(sp0, reinterpret_cast<const s32 *>(&spC));
        Step1(sp0, temp_s16, temp_r5_2);
        if (arg0->m_58 == 0) {
            sub_DllNumberInput_000001A8(temp_r4->m_record->m_target4, 0U, 0xF6U, 1U);
        }
        return 4;
    }
    return 3;
}
