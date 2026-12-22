//! 0x00460FC8 sub_main_00460FC8
#include "types.h"
#include "main/Unk_sub_main_00460FC8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" s8 sub_main_00460FC8(Unk_sub_main_00460FC8_Arg0 *arg0, u32 arg1) {
    if (arg1 > 0x7FU) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return arg0->m_6272[arg1];
}
