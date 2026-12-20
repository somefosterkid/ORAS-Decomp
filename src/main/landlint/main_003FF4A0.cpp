//! 0x003FF4A0 sub_main_003FF4A0
#include "types.h"
#include "main/Unk_sub_main_003FF4A0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"

extern "C" void sub_main_003FF4A0(Unk_sub_main_003FF4A0_Arg0 *arg0, s32 arg1) {
    if (arg0->m_48 != 0x7D0) {
        sub_00126174(0, 0, 0);
    }
    arg0->m_48 = arg1;
}
