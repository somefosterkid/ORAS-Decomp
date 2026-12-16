//@flags: fpreg
//! 0x004EC6C0 sub_main_004EC6C0
#include "types.h"
#include "main/Unk_sub_main_004EC6C0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u32 sub_main_004EC6C0(Unk_sub_main_004EC6C0_Arg0 *arg0) {
    return (u32) (arg0->m_3F0 * (f32) arg0->m_3EC);
}
