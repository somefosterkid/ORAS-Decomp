//! DllField:0x00068ED8 sub_DllField_00068ED8
#include "types.h"
#include "DllField/Unk_DllField_LayoutHolder.h"
#include "DllField/Unk_DllField_LayoutTables.h"
#include "DllField/FieldRandom.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_0006897C.h"
#include "DllField/sub_DllField_000011B8.h"
#include "DllField/sub_DllField_000011C0.h"
#include "DllField/sub_DllField_00001318.h"

extern "C" void sub_DllField_00068ED8(Unk_DllField_LayoutHolder *arg0) {
    s32 temp_r0;
    s32 temp_r5_2;
    u32 temp_r0_2;
    const s32 *temp_r5;

    temp_r5 = data_DllField_000FA044[arg0->m_1d];
    do {
        temp_r0_2 = sub_DllField_00000BF8(0x64);
        if (temp_r0_2 < 0x28U) {
            arg0->m_30 = temp_r5[0];
        } else if (temp_r0_2 < 0x46U) {
            arg0->m_30 = temp_r5[1];
        } else if (temp_r0_2 < 0x55U) {
            arg0->m_30 = temp_r5[2];
        } else if (temp_r0_2 < 0x5FU) {
            arg0->m_30 = temp_r5[3];
        } else if (temp_r0_2 < 0x64U) {
            arg0->m_30 = temp_r5[4];
        }
        temp_r0 = arg0->m_30;
    } while (temp_r0 == -1);
    arg0->m_30 = temp_r0 + arg0->m_11;
    sub_DllField_0006897C(arg0, data_DllField_000FADA8[arg0->m_11], 1);
    temp_r5_2 = arg0->m_30;
    if (sub_DllField_000016F0(arg0->m_4, temp_r5_2) == 0) {
        sub_DllField_000011B8(arg0->m_4, temp_r5_2, 1);
    }
    sub_DllField_00001318(arg0->m_4, temp_r5_2, 0.0f);
    sub_DllField_000011C0(arg0->m_4, temp_r5_2, 1);
}
