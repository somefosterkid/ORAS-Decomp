//@flags: fpreg
//! DllField:0x00035F94 sub_DllField_00035F94
#include "types.h"
#include "DllField/FieldSeqStep.h"
#include "DllField/FieldOwnerTeardown.h"
#include "DllField/FieldBatchG4983.h"
extern "C" void sub_DllField_00035F94(Unk_DllField_Self35F94 *arg0) {
    u32 var_r5 = 0;
    Unk_DllField_Entry35F94 *var_r4 = arg0->m_4;
    do {
        if (var_r4->m_0 == 0) {
            Unk_DllField_ObjA35F94 *temp_r6 = var_r4->m_4;
            if ((temp_r6->m_30 != 0) && (temp_r6->m_40 != 0)) {
                sub_DllField_00000EB8(temp_r6->m_40, temp_r6->m_30);
            }
            temp_r6->m_40 = 0;
            Unk_DllField_ObjB35F94 *temp_r6_2 = var_r4->m_8;
            if ((temp_r6_2->m_34 != 0) && (temp_r6_2->m_40 != 0)) {
                sub_DllField_00000EB8(temp_r6_2->m_40, temp_r6_2->m_34);
            }
            temp_r6_2->m_40 = 0;
        }
        if (var_r4->m_4 != 0) {
            delete var_r4->m_4;
            var_r4->m_4 = 0;
        }
        if (var_r4->m_8 != 0) {
            delete var_r4->m_8;
            var_r4->m_8 = 0;
        }
        var_r4->m_0 = 2;
        var_r4->m_4 = 0;
        var_r5 += 1;
        var_r4->m_c = 0x5A;
        var_r4++;
    } while (var_r5 < 6U);
    arg0->m_0 = 0x218;
    arg0->m_64 = 0;
}
