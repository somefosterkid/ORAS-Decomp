//! 0x00457CD4 sub_main_00457CD4
#include "types.h"
#include "main/Unk_main_struct_00457CD4.h"
#include "main/Unk_main_struct_00457CD4_8C.h"
#include "main/Unk_main_struct_00457CD4_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" void sub_main_00457CD4(Unk_main_struct_00457CD4 *arg0, f32 arg_s0) {
    Unk_main_struct_00457CD4_8C *temp_r0;
    Unk_main_struct_00457CD4_1C *temp_r0_2;

    temp_r0 = arg0->m_8c;
    if ((temp_r0 == 0) || (temp_r0->m_18 != 6)) {
        sub_00126174(0, 0, 0);
    }
    temp_r0_2 = arg0->m_1c;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_128 = arg_s0;
    }
}
