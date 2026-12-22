//@flags: fpreg
//! 0x0014FD54 sub_main_0014FD54
#include "types.h"
#include "main/sub_main_0014FDAC.h"
#include "main/Unk_sub_main_0014FD54_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_00153260(void *);
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_00153318.h"
extern "C" s32 sub_main_0016BBF0(void *);
extern "C" s32 sub_main_00176F04(void *);






extern "C" void sub_main_0014FD54(Unk_sub_main_0014FD54_Arg0 *arg0) {
    s32 temp_r5;
    s32 temp_r6;

    if (sub_main_0016BBF0(arg0->m_c) != 0) {
        sub_main_00176F04(arg0->m_c);
        return;
    }
    temp_r6 = sub_main_00153318(arg0->m_c);
    temp_r5 = sub_main_001532E0(arg0->m_c);
    sub_main_0014FDAC(temp_r6, temp_r5, sub_main_00153260(arg0->m_c));
}
