//@flags: O2
//! DllField:0x00038B30 sub_DllField_00038B30
#include "types.h"
#include "DllField/sub_DllField_00001E98.h"
#include "DllField/Unk_sub_DllField_00038B30_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllField_00038B30(Unk_sub_DllField_00038B30_Arg0 *arg0, f32 arg_s0) {
    arg0->m_1dc = arg_s0;
    if (arg0->m_1d8 != 0) {
        sub_DllField_00001E98(arg0);
    }
}
