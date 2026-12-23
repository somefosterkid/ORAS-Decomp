//! 0x0041E5F4 sub_main_0041E5F4
#include "types.h"
#include "proto/sub_main_001235A8.h"
#include "main/sub_main_0041E8A4.h"
#include "main/sub_main_0041E650.h"
#include "main/Unk_main_struct_0041E5F4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_0041E834(void);

/* Warning: missing "bx $lr" in last block of sub_main_0041E5F4 (.L41E2B8). */




// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_main_0041E5F4(Unk_main_struct_0041E5F4 *arg0, s32 arg1) {
    void *var_r0;

    var_r0 = sub_main_001235A8(0x1C, arg0->m_c);
    if (var_r0 != 0) {
        var_r0 = sub_main_0041E8A4(var_r0, arg0->m_c, arg0->m_10, 1, arg1);
    }
    arg0->m_3c = var_r0;
    sub_main_0041E834();
    arg0->m_4c = (s32) (arg0->m_4c | 8);
    arg0->m_44 = 0;
    return sub_main_0041E650(arg0->m_3c, 0);
}
