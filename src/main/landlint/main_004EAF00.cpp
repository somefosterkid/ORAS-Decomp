//! 0x004EAF00 sub_main_004EAF00
#include "types.h"
#include "main/Unk_sub_main_004EAF00_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"

extern "C" u8 sub_main_004EAF00(Unk_sub_main_004EAF00_Arg0 *arg0, s32 arg1) {
    if (arg1 < 0x64) {
        return arg0->m_4[arg1];
    }
    sub_00126174(0, 0, 0);
    return 0U;
}
