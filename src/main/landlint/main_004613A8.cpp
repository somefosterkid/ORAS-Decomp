//! 0x004613A8 sub_main_004613A8
#include "types.h"
#include "main/Unk_sub_main_004613A8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_004613A8(Unk_sub_main_004613A8_Arg0 *arg0, u32 arg1, s8 arg2) {
    if (arg1 > 0x7FU) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    arg0->m_6272[arg1] = arg2;
}
