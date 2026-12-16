//! 0x0048E58C sub_main_0048E58C
#include "types.h"
#include "Unk_ActorState.h"
#include "main/sub_main_0012BB4C.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_00300CDC.h"
#include "main/Unk_sub_main_0048E58C_Arg0_40.h"
#include "main/Unk_sub_main_0048E58C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










//! 0x0048E58C sub_main_0048E58C
extern "C" void sub_main_0048E58C(Unk_sub_main_0048E58C_Arg0 *arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 temp_z;
    u32 var_r6;

    if ((arg0->m_44 != 0) || (temp_r0 = sub_main_0012BB4C(arg0->m_40->m_4, arg2, 4), arg0->m_44 = temp_r0, arg0->m_48 = arg2, (temp_r0 != 0))) {
        var_r6 = arg0->m_48;
        u32 var_r6_t72 = var_r6;
        if (var_r6 > arg2) {
            var_r6 = arg2;
        }
        temp_z = var_r6_t72 == arg2;
        if (!temp_z) {
            sub_00126174(0, 0, 0);
        }
        sub_main_00300CDC(arg0->m_44, arg1, var_r6);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
