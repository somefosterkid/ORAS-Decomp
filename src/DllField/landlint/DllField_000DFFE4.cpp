//! DllField:0x000DFFE4 sub_DllField_000DFFE4
#include "types.h"
#include "types.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_00000D88.h"
#include "DllField/sub_DllField_000013C8.h"
#include "DllField/sub_DllField_00001AA0.h"
#include "DllField/sub_DllField_00002238.h"
#include "DllField/sub_DllField_00005B68.h"
#include "DllField/Unk_sub_DllField_000DFE54_temp_r5_8B4_4.h"
#include "DllField/Unk_sub_DllField_000DFE54_temp_r5_8B4.h"
#include "DllField/Unk_sub_DllField_000DFE54_temp_r5.h"
#include "DllField/Unk_sub_DllField_000DFE54_arg1_sC.h"
#include "DllField/Unk_sub_DllField_000DFE54_Arg1.h"
extern "C" s32 sub_DllField_00090648(s32 a0, s32 a1, void *a2);
extern "C" void sub_DllField_000DFFE4(s32 arg0, Unk_sub_DllField_000DFE54_Arg1 *arg1)
{
    Unk_sub_DllField_000DFE54_temp_r5 *temp_r5 = arg1->m_0;
    Unk_sub_DllField_000DFE54_arg1_sC *arg1_sC = &arg1->m_c;
    s32 temp_r6 = temp_r5->m_8b4->m_36c0;
    if (temp_r6 != 0) {
        switch (sub_DllField_00002238(temp_r5)) {
        case 1:
            arg1_sC->m_0 = sub_DllField_00090648(temp_r6, 0x19, arg1->m_0);
            break;
        case 0:
            arg1_sC->m_0 = sub_DllField_00090648(temp_r6, 9, arg1->m_0);
            return;
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}
