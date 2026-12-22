//! 0x00460F90 sub_main_00460F90
#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/Unk_sub_main_00460F90_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_00460F90(Unk_sub_main_00460F90_Arg0 *arg0, u32 arg1, s16 arg2) {

    if (arg1 > 0x5AU) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    arg0->m_62f8[arg1] = arg2;
    if ((u32) arg2 > 0x270FU) {
        arg0->m_62f8[arg1] = 0x270F;
    }
}
