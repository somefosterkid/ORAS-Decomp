//! 0x0036010C sub_main_0036010C
#include "types.h"
#include "proto/sub_main_0041EC48.h"
#include "main/Unk_sub_main_0035FE20_Arg0.h"
#include "main/sub_main_0041F124.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" s32 sub_main_0036010C(Unk_sub_main_0035FE20_Arg0 *arg0) {
    s32 temp_r0;

    if (arg0->m_44 == 0) {
        return 1;
    }
    temp_r0 = sub_main_0041F124(arg0->m_44);
    if (temp_r0 != 0) {
        return sub_main_0041EC48(arg0->m_44);
    }
    return temp_r0;
}
