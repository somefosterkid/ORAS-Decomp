//! 0x0045F718 sub_main_0045F718
#include "types.h"
#include "main/Unk_main_struct_0045F718.h"
#include "main/sub_main_0014EA9C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_0045F718(Unk_main_struct_0045F718 *arg0, u32 arg1, s8 arg2) {
    if (arg1 < 6U) {
        arg0->m_4[arg1] = arg2;
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
