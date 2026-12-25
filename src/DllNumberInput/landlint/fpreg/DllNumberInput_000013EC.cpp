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

static __forceinline void Step1(s32 *ptr, s32 value, Unk_DllNumberInput_Record *record) {
    ptr[0] = value;
    sub_DllNumberInput_000002A0(record->m_target4, 0, 0xF6, &ptr[0]);
}

extern "C" s32 sub_DllNumberInput_000013EC(Unk_DllNumberInput_Window *window) {
    s32 ptr[3];
    Vec3 vec3;
    s32 value;
    Unk_DllNumberInput_Holder *holder;
    Unk_DllNumberInput_Record *record2;
    Unk_DllNumberInput_Record *record;

    holder = window->m_holder5C;
    record2 = holder->m_record;
    if ((sub_DllNumberInput_000002D0(record2->m_target4, 0, 2) != 0) && (sub_DllNumberInput_000002D0(record2->m_target4, 0, 3) != 0)) {
        record = holder->m_record;
        sub_DllNumberInput_00000298(reinterpret_cast<Vec3 *>(ptr), record->m_target4, 0, data_DllNumberInput_00002008[window->m_58]);
        value = ptr[0];
        sub_DllNumberInput_00000298(&vec3, record->m_target4, 0, 0xF6);
        CopyBlockTo<s32, 3>(ptr, reinterpret_cast<const s32 *>(&vec3));
        Step1(ptr, value, record);
        if (window->m_58 == 0) {
            sub_DllNumberInput_000001A8(holder->m_record->m_target4, 0U, 0xF6U, 1U);
        }
        return 4;
    }
    return 3;
}
