#include <math.h>
//! 0x004D0218 sub_main_004D0218
#include "types.h"
#include "main/Unk_sub_main_004D0218_Arg1.h"
#include "main/Unk_sub_main_004D0218_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004D0218(Unk_sub_main_004D0218_Arg0 *arg0, Unk_sub_main_004D0218_Arg1 *arg1, f32 arg_s0) {
    if (!(fabsf(arg1->m_0 - arg0->m_0) > arg_s0) && !(fabsf(arg1->m_4 - arg0->m_4) > arg_s0) && !(fabsf(arg1->m_8 - arg0->m_8) > arg_s0) && (arg_s0 >= fabsf(arg1->m_c - arg0->m_c))) {
        return 1;
    }
    return 0;
}
