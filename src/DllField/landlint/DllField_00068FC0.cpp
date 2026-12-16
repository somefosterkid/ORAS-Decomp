//! DllField:0x00068FC0 sub_DllField_00068FC0
#include "types.h"
#include "DllField/sub_DllField_000011B8.h"
#include "DllField/sub_DllField_000011C0.h"
#include "DllField/sub_DllField_000016F0.h"
#include "DllField/Unk_sub_DllField_00068FC0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_DllField_00001318(s32, s32, f32);





extern "C" void sub_DllField_00068FC0(Unk_sub_DllField_00068FC0_Arg0 *arg0, s32 arg1) {
    s32 temp_r5;

    arg0->m_14 = arg1;
    if (sub_DllField_000016F0(arg0->m_4, arg1) == 0) {
        sub_DllField_000011B8(arg0->m_4, arg1, 1);
    }
    sub_DllField_00001318(arg0->m_4, arg1, 0.0f);
    sub_DllField_000011C0(arg0->m_4, arg1, 1);
    if (arg0->m_10 != 0) {
        temp_r5 = arg1 + 4;
        arg0->m_18 = temp_r5;
        if (sub_DllField_000016F0(arg0->m_4, temp_r5) == 0) {
            sub_DllField_000011B8(arg0->m_4, temp_r5, 1);
        }
        sub_DllField_00001318(arg0->m_4, temp_r5, 0.0f);
        sub_DllField_000011C0(arg0->m_4, temp_r5, 1);
    }
}
